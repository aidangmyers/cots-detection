// ============================================================================
// File        : aes_key_exp.sv
// Description : Runtime-selectable AES-128 / AES-192 / AES-256 Key Expansion
//               Computes 4 words (128 bits) per clock cycle during KEY_EXP.
//               Shares 4 forward S-Box instances with aes_round_dp.
// ============================================================================
`timescale 1ns/1ps

module aes_key_exp (
  input  logic         clk,
  input  logic         rst_n,
  input  logic         scrub_en,      // Synchronous scrub (zeroize or scan_en rise)
  input  logic         key_load,      // Pulse on IDLE key handshake
  input  logic         key_exp_en,    // High during ST_KEY_EXP
  input  logic         key_exp_last,  // High on final cycle of ST_KEY_EXP
  input  logic [1:0]   key_len_in,    // Raw key_len sampled on key_load
  input  logic [1:0]   key_len_r,     // Registered normalized key_len
  input  logic [255:0] key_in,        // MSB-aligned cipher key
  input  logic [3:0]   round_cnt,     // Current round-key index [0..Nr]
  output logic         sbox_en,       // Operand isolation enable for shared 4 S-Boxes
  output logic [31:0]  sbox_in_word,  // 4-byte word sent to shared S-Boxes
  input  logic [31:0]  sbox_out_word, // 4-byte substituted result from shared S-Boxes
  output logic [127:0] rk_wdata       // 128-bit round key written to aes_key_rf
);

  `include "aes_defs.svh"

  // GF(2^8) multiplication by x (xtime)
  function automatic logic [7:0] xtime(input logic [7:0] b);
    begin
      xtime = b[7] ? ({b[6:0], 1'b0} ^ 8'h1B) : {b[6:0], 1'b0};
    end
  endfunction

  // Cyclic left byte rotation of a 32-bit word: [a0,a1,a2,a3] -> [a1,a2,a3,a0]
  function automatic logic [31:0] rot_word(input logic [31:0] w);
    begin
      rot_word = {w[23:0], w[31:24]};
    end
  endfunction

  // Rolling 8-word working buffer:
  //   AES-128 uses kw4..kw7
  //   AES-192 uses kw2..kw7
  //   AES-256 uses kw0..kw7
  logic [31:0] kw0, kw1, kw2, kw3, kw4, kw5, kw6, kw7;
  logic [31:0] kw0_next, kw1_next, kw2_next, kw3_next;
  logic [31:0] kw4_next, kw5_next, kw6_next, kw7_next;

  logic [7:0]  rcon, rcon_next;
  logic [1:0]  phase_192, phase_192_next; // 2'd3: round 1; then cycles 2 -> 0 -> 1 -> 2

  logic [31:0] nw0, nw1, nw2, nw3;
  logic [31:0] g_word;

  // Combinational next-round-key calculation
  always_comb begin
    sbox_en        = 1'b0;
    sbox_in_word   = 32'h0;
    rk_wdata       = 128'h0;
    nw0            = 32'h0;
    nw1            = 32'h0;
    nw2            = 32'h0;
    nw3            = 32'h0;
    g_word         = 32'h0;
    rcon_next      = rcon;
    phase_192_next = phase_192;

    kw0_next = kw0;
    kw1_next = kw1;
    kw2_next = kw2;
    kw3_next = kw3;
    kw4_next = kw4;
    kw5_next = kw5;
    kw6_next = kw6;
    kw7_next = kw7;

    if (key_exp_en) begin
      case (key_len_r)
        // ------------------------------------------------------------------
        // AES-128: Nk = 4, Nr = 10 (11 cycles total)
        // ------------------------------------------------------------------
        KEY_128: begin
          if (round_cnt == 4'd0) begin
            rk_wdata = {kw4, kw5, kw6, kw7};
          end else begin
            sbox_en      = 1'b1;
            sbox_in_word = rot_word(kw7);
            g_word       = sbox_out_word ^ {rcon, 24'h0};
            nw0          = kw4 ^ g_word;
            nw1          = kw5 ^ nw0;
            nw2          = kw6 ^ nw1;
            nw3          = kw7 ^ nw2;
            rk_wdata     = {nw0, nw1, nw2, nw3};
            kw4_next     = nw0;
            kw5_next     = nw1;
            kw6_next     = nw2;
            kw7_next     = nw3;
            rcon_next    = xtime(rcon);
          end
        end

        // ------------------------------------------------------------------
        // AES-192: Nk = 6, Nr = 12 (13 cycles total)
        // ------------------------------------------------------------------
        KEY_192: begin
          if (round_cnt == 4'd0) begin
            rk_wdata = {kw2, kw3, kw4, kw5};
          end else begin
            case (phase_192)
              // Round 1: output {w4, w5, w6, w7}
              2'd3: begin
                sbox_en        = 1'b1;
                sbox_in_word   = rot_word(kw7);
                g_word         = sbox_out_word ^ {rcon, 24'h0};
                nw2            = kw2 ^ g_word; // w6
                nw3            = kw3 ^ nw2;    // w7
                rk_wdata       = {kw6, kw7, nw2, nw3};
                kw2_next       = kw4;
                kw3_next       = kw5;
                kw4_next       = kw6;
                kw5_next       = kw7;
                kw6_next       = nw2;
                kw7_next       = nw3;
                rcon_next      = xtime(rcon);
                phase_192_next = 2'd2;
              end

              // Rounds 2, 5, 8, 11: no multiple of 6 -> pure XOR
              2'd2: begin
                nw0            = kw2 ^ kw7;
                nw1            = kw3 ^ nw0;
                nw2            = kw4 ^ nw1;
                nw3            = kw5 ^ nw2;
                rk_wdata       = {nw0, nw1, nw2, nw3};
                kw2_next       = kw6;
                kw3_next       = kw7;
                kw4_next       = nw0;
                kw5_next       = nw1;
                kw6_next       = nw2;
                kw7_next       = nw3;
                phase_192_next = 2'd0;
              end

              // Rounds 3, 6, 9, 12: multiple of 6 at position 0 (nw0)
              2'd0: begin
                sbox_en        = 1'b1;
                sbox_in_word   = rot_word(kw7);
                g_word         = sbox_out_word ^ {rcon, 24'h0};
                nw0            = kw2 ^ g_word;
                nw1            = kw3 ^ nw0;
                nw2            = kw4 ^ nw1;
                nw3            = kw5 ^ nw2;
                rk_wdata       = {nw0, nw1, nw2, nw3};
                kw2_next       = kw6;
                kw3_next       = kw7;
                kw4_next       = nw0;
                kw5_next       = nw1;
                kw6_next       = nw2;
                kw7_next       = nw3;
                rcon_next      = xtime(rcon);
                phase_192_next = 2'd1;
              end

              // Rounds 4, 7, 10: multiple of 6 at position 2 (nw2)
              default: begin
                nw0            = kw2 ^ kw7;
                nw1            = kw3 ^ nw0;
                sbox_en        = 1'b1;
                sbox_in_word   = rot_word(nw1);
                g_word         = sbox_out_word ^ {rcon, 24'h0};
                nw2            = kw4 ^ g_word;
                nw3            = kw5 ^ nw2;
                rk_wdata       = {nw0, nw1, nw2, nw3};
                kw2_next       = kw6;
                kw3_next       = kw7;
                kw4_next       = nw0;
                kw5_next       = nw1;
                kw6_next       = nw2;
                kw7_next       = nw3;
                rcon_next      = xtime(rcon);
                phase_192_next = 2'd2;
              end
            endcase
          end
        end

        // ------------------------------------------------------------------
        // AES-256: Nk = 8, Nr = 14 (15 cycles total)
        // ------------------------------------------------------------------
        default: begin
          if (round_cnt == 4'd0) begin
            rk_wdata = {kw0, kw1, kw2, kw3};
          end else if (round_cnt == 4'd1) begin
            rk_wdata = {kw4, kw5, kw6, kw7};
          end else begin
            sbox_en = 1'b1;
            if (!round_cnt[0]) begin
              // Even rounds (i mod 8 == 0): SubWord(RotWord(w[i-1])) ^ Rcon
              sbox_in_word = rot_word(kw7);
              g_word       = sbox_out_word ^ {rcon, 24'h0};
              rcon_next    = xtime(rcon);
            end else begin
              // Odd rounds (i mod 8 == 4): SubWord(w[i-1]) only
              sbox_in_word = kw7;
              g_word       = sbox_out_word;
            end
            nw0      = kw0 ^ g_word;
            nw1      = kw1 ^ nw0;
            nw2      = kw2 ^ nw1;
            nw3      = kw3 ^ nw2;
            rk_wdata = {nw0, nw1, nw2, nw3};
            kw0_next = kw4;
            kw1_next = kw5;
            kw2_next = kw6;
            kw3_next = kw7;
            kw4_next = nw0;
            kw5_next = nw1;
            kw6_next = nw2;
            kw7_next = nw3;
          end
        end
      endcase
    end
  end

  // Working registers with automatic scrub on zeroize, scan_en rise, or completion
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      kw0       <= 32'h0;
      kw1       <= 32'h0;
      kw2       <= 32'h0;
      kw3       <= 32'h0;
      kw4       <= 32'h0;
      kw5       <= 32'h0;
      kw6       <= 32'h0;
      kw7       <= 32'h0;
      rcon      <= 8'h01;
      phase_192 <= 2'd3;
    end else if (scrub_en) begin
      kw0       <= 32'h0;
      kw1       <= 32'h0;
      kw2       <= 32'h0;
      kw3       <= 32'h0;
      kw4       <= 32'h0;
      kw5       <= 32'h0;
      kw6       <= 32'h0;
      kw7       <= 32'h0;
      rcon      <= 8'h01;
      phase_192 <= 2'd3;
    end else if (key_load) begin
      rcon      <= 8'h01;
      phase_192 <= 2'd3;
      case (key_len_in)
        KEY_128: begin
          kw0 <= 32'h0;
          kw1 <= 32'h0;
          kw2 <= 32'h0;
          kw3 <= 32'h0;
          kw4 <= key_in[255:224];
          kw5 <= key_in[223:192];
          kw6 <= key_in[191:160];
          kw7 <= key_in[159:128];
        end
        KEY_192: begin
          kw0 <= 32'h0;
          kw1 <= 32'h0;
          kw2 <= key_in[255:224];
          kw3 <= key_in[223:192];
          kw4 <= key_in[191:160];
          kw5 <= key_in[159:128];
          kw6 <= key_in[127:96];
          kw7 <= key_in[95:64];
        end
        default: begin // KEY_256 or reserved 2'b11
          kw0 <= key_in[255:224];
          kw1 <= key_in[223:192];
          kw2 <= key_in[191:160];
          kw3 <= key_in[159:128];
          kw4 <= key_in[127:96];
          kw5 <= key_in[95:64];
          kw6 <= key_in[63:32];
          kw7 <= key_in[31:0];
        end
      endcase
    end else if (key_exp_en) begin
      if (key_exp_last) begin
        // Clear working key material once full schedule resides in aes_key_rf
        kw0       <= 32'h0;
        kw1       <= 32'h0;
        kw2       <= 32'h0;
        kw3       <= 32'h0;
        kw4       <= 32'h0;
        kw5       <= 32'h0;
        kw6       <= 32'h0;
        kw7       <= 32'h0;
        rcon      <= 8'h01;
        phase_192 <= 2'd3;
      end else begin
        kw0       <= kw0_next;
        kw1       <= kw1_next;
        kw2       <= kw2_next;
        kw3       <= kw3_next;
        kw4       <= kw4_next;
        kw5       <= kw5_next;
        kw6       <= kw6_next;
        kw7       <= kw7_next;
        rcon      <= rcon_next;
        phase_192 <= phase_192_next;
      end
    end
  end

endmodule
