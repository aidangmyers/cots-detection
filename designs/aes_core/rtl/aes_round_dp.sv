// ============================================================================
// File        : aes_round_dp.sv
// Description : 128-bit Iterative Cipher Round Datapath
//               - 16 parallel shared-inversion S-Boxes (bytes 0..3 shared with
//                 aes_key_exp; operand-isolated to 0 when inactive)
//               - ShiftRows / InvShiftRows pure wire permutation
//               - Shared MixColumns / InvMixColumns via {04}/{05} PreProc
//               - Clock-enable-gated State Register & masked data_out
// ============================================================================
`timescale 1ns/1ps

module aes_round_dp (
  input  logic         clk,
  input  logic         rst_n,
  input  logic         scrub_en,        // Synchronous scrub (zeroize or scan_en rise)
  input  logic [2:0]   fsm_state,       // Current control FSM state
  input  logic         enc_dec_r,       // 0: Encrypt, 1: Decrypt (registered)
  input  logic         data_load,       // Pulse on data input handshake
  input  logic         out_clear,       // Pulse when DONE output handshake completes
  input  logic         data_out_valid,  // Output gating control
  input  logic [127:0] data_in,         // External 128-bit input block
  input  logic [127:0] rk_rdata,        // Round key from aes_key_rf
  // Shared 4-byte S-Box interface with aes_key_exp
  input  logic         kexp_sbox_en,
  input  logic [31:0]  kexp_sbox_in,
  output logic [31:0]  kexp_sbox_out,
  // Masked 128-bit cipher output
  output logic [127:0] data_out
);

  `include "aes_defs.svh"

  // GF(2^8) multiplication by x (xtime)
  function automatic logic [7:0] xtime(input logic [7:0] b);
    begin
      xtime = b[7] ? ({b[6:0], 1'b0} ^ 8'h1B) : {b[6:0], 1'b0};
    end
  endfunction

  // ShiftRows / InvShiftRows: pure wire permutation on big-endian column-major state
  // Byte k occupies s[127 - 8*k -: 8], where k = 4*col + row
  function automatic logic [127:0] shift_rows(input logic [127:0] s, input logic inv);
    logic [7:0] b0,  b1,  b2,  b3;
    logic [7:0] b4,  b5,  b6,  b7;
    logic [7:0] b8,  b9,  b10, b11;
    logic [7:0] b12, b13, b14, b15;
    begin
      b0  = s[127:120]; b1  = s[119:112]; b2  = s[111:104]; b3  = s[103:96];
      b4  = s[95:88];   b5  = s[87:80];   b6  = s[79:72];   b7  = s[71:64];
      b8  = s[63:56];   b9  = s[55:48];   b10 = s[47:40];   b11 = s[39:32];
      b12 = s[31:24];   b13 = s[23:16];   b14 = s[15:8];    b15 = s[7:0];

      if (!inv) begin
        // Forward ShiftRows: row r left-shifted by r bytes
        shift_rows = {b0,  b5,  b10, b15,
                      b4,  b9,  b14, b3,
                      b8,  b13, b2,  b7,
                      b12, b1,  b6,  b11};
      end else begin
        // Inverse ShiftRows: row r right-shifted by r bytes
        shift_rows = {b0,  b13, b10, b7,
                      b4,  b1,  b14, b11,
                      b8,  b5,  b2,  b15,
                      b12, b9,  b6,  b3};
      end
    end
  endfunction

  // Shared MixColumns / InvMixColumns (Section 4.1)
  // InvMixColumns(s) = MixColumns(PreProc(s)) using u = {04}*(s0^s2), v = {04}*(s1^s3)
  function automatic logic [31:0] mix_single_col(input logic [31:0] col, input logic inv);
    logic [7:0] s0, s1, s2, s3;
    logic [7:0] u, v;
    logic [7:0] p0, p1, p2, p3;
    logic [7:0] t;
    logic [7:0] m0, m1, m2, m3;
    begin
      s0 = col[31:24];
      s1 = col[23:16];
      s2 = col[15:8];
      s3 = col[7:0];

      u  = xtime(xtime(s0 ^ s2));
      v  = xtime(xtime(s1 ^ s3));

      p0 = inv ? (s0 ^ u) : s0;
      p1 = inv ? (s1 ^ v) : s1;
      p2 = inv ? (s2 ^ u) : s2;
      p3 = inv ? (s3 ^ v) : s3;

      t  = p0 ^ p1 ^ p2 ^ p3;
      m0 = p0 ^ t ^ xtime(p0 ^ p1);
      m1 = p1 ^ t ^ xtime(p1 ^ p2);
      m2 = p2 ^ t ^ xtime(p2 ^ p3);
      m3 = p3 ^ t ^ xtime(p3 ^ p0);

      mix_single_col = {m0, m1, m2, m3};
    end
  endfunction

  logic [127:0] data_in_buf;
  logic [127:0] state_reg;
  logic [127:0] data_out_reg;

  logic         in_round_exec;
  logic         sbox_is_inv;
  logic [127:0] sbox_in_bus;
  logic [127:0] sbox_out_bus;
  logic [127:0] sr_state;
  logic [127:0] sr_xor_rk;
  logic [127:0] mix_in;
  logic [127:0] mix_out;
  logic [127:0] round_next_state;

  assign in_round_exec = (fsm_state == ST_ROUND_N) || (fsm_state == ST_ROUND_LAST);
  assign sbox_is_inv   = in_round_exec ? enc_dec_r : 1'b0;

  // Operand isolation & 4-byte S-Box sharing with aes_key_exp
  always_comb begin
    sbox_in_bus = 128'h0;
    if (fsm_state == ST_KEY_EXP) begin
      if (kexp_sbox_en) begin
        sbox_in_bus[127:96] = kexp_sbox_in;
      end
    end else if (in_round_exec) begin
      sbox_in_bus = state_reg;
    end
  end

  // Instantiate 16 parallel shared-inversion S-Box / InvS-Box units
  genvar gi;
  generate
    for (gi = 0; gi < 16; gi = gi + 1) begin : gen_sbox
      aes_sbox u_sbox (
        .data_in  (sbox_in_bus[127 - 8*gi -: 8]),
        .is_inv   (sbox_is_inv),
        .data_out (sbox_out_bus[127 - 8*gi -: 8])
      );
    end
  endgenerate

  assign kexp_sbox_out = sbox_out_bus[127:96];

  always_comb begin
    sr_state  = shift_rows(sbox_out_bus, enc_dec_r);
    sr_xor_rk = sr_state ^ rk_rdata;

    // Decryption applies AddRoundKey before InvMixColumns;
    // Encryption applies MixColumns before AddRoundKey.
    mix_in = enc_dec_r ? sr_xor_rk : sr_state;

    mix_out[127:96] = mix_single_col(mix_in[127:96], enc_dec_r);
    mix_out[95:64]  = mix_single_col(mix_in[95:64],  enc_dec_r);
    mix_out[63:32]  = mix_single_col(mix_in[63:32],  enc_dec_r);
    mix_out[31:0]   = mix_single_col(mix_in[31:0],   enc_dec_r);

    if (fsm_state == ST_ROUND_LAST) begin
      round_next_state = sr_xor_rk;
    end else begin
      round_next_state = enc_dec_r ? mix_out : (mix_out ^ rk_rdata);
    end
  end

  // Input buffer register
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      data_in_buf <= 128'h0;
    end else if (scrub_en) begin
      data_in_buf <= 128'h0;
    end else if (data_load) begin
      data_in_buf <= data_in;
    end else if (fsm_state == ST_ROUND_0) begin
      data_in_buf <= 128'h0;
    end
  end

  // State register enabled only during ROUND_0, ROUND_N, ROUND_LAST, and scrub
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      state_reg <= 128'h0;
    end else if (scrub_en) begin
      state_reg <= 128'h0;
    end else if (fsm_state == ST_ROUND_0) begin
      state_reg <= data_in_buf ^ rk_rdata;
    end else if (fsm_state == ST_ROUND_N) begin
      state_reg <= round_next_state;
    end else if (fsm_state == ST_ROUND_LAST) begin
      state_reg <= 128'h0;
    end
  end

  // Output holding register
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      data_out_reg <= 128'h0;
    end else if (scrub_en || out_clear) begin
      data_out_reg <= 128'h0;
    end else if (fsm_state == ST_ROUND_LAST) begin
      data_out_reg <= round_next_state;
    end
  end

  // Section 2.1 & 6.1: Drive data_out to 0 whenever data_out_valid is low
  assign data_out = data_out_valid ? data_out_reg : 128'h0;

endmodule
