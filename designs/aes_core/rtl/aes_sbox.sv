// ============================================================================
// File        : aes_sbox.sv
// Description : Shared GF(2^8) inversion S-Box / InvS-Box (Section 3.1.1, 3.2)
//               Shares the multiplicative inverse core between SubBytes and
//               InvSubBytes by muxing the affine / inverse-affine transforms.
// ============================================================================
`timescale 1ns/1ps

module aes_sbox (
  input  logic [7:0] data_in,
  input  logic       is_inv,   // 1'b0: Forward S-Box, 1'b1: Inverse S-Box
  output logic [7:0] data_out
);

  // GF(2^8) multiplication modulo m(x) = x^8 + x^4 + x^3 + x + 1 (0x11B)
  function automatic logic [7:0] gf_mul(input logic [7:0] a, input logic [7:0] b);
    logic [7:0] p;
    logic [7:0] aa;
    integer i;
    begin
      p  = 8'h00;
      aa = a;
      for (i = 0; i < 8; i = i + 1) begin
        if (b[i]) begin
          p = p ^ aa;
        end
        aa = aa[7] ? ({aa[6:0], 1'b0} ^ 8'h1B) : {aa[6:0], 1'b0};
      end
      gf_mul = p;
    end
  endfunction

  // GF(2^8) squaring
  function automatic logic [7:0] gf_sq(input logic [7:0] a);
    begin
      gf_sq = gf_mul(a, a);
    end
  endfunction

  // GF(2^8) multiplicative inverse via Itoh-Tsujii chain: a^254 = a^(-1), 0 -> 0
  function automatic logic [7:0] gf_inv(input logic [7:0] a);
    logic [7:0] a2, a3, a6, a12, a14, a15, a30, a60, a120, a240;
    begin
      a2     = gf_sq(a);
      a3     = gf_mul(a2, a);
      a6     = gf_sq(a3);
      a12    = gf_sq(a6);
      a14    = gf_mul(a12, a2);
      a15    = gf_mul(a12, a3);
      a30    = gf_sq(a15);
      a60    = gf_sq(a30);
      a120   = gf_sq(a60);
      a240   = gf_sq(a120);
      gf_inv = gf_mul(a240, a14);
    end
  endfunction

  // Forward affine transformation over GF(2) with constant 0x63 (8'b0110_0011)
  function automatic logic [7:0] fwd_affine(input logic [7:0] b);
    begin
      fwd_affine[0] = b[0] ^ b[4] ^ b[5] ^ b[6] ^ b[7] ^ 1'b1;
      fwd_affine[1] = b[1] ^ b[5] ^ b[6] ^ b[7] ^ b[0] ^ 1'b1;
      fwd_affine[2] = b[2] ^ b[6] ^ b[7] ^ b[0] ^ b[1] ^ 1'b0;
      fwd_affine[3] = b[3] ^ b[7] ^ b[0] ^ b[1] ^ b[2] ^ 1'b0;
      fwd_affine[4] = b[4] ^ b[0] ^ b[1] ^ b[2] ^ b[3] ^ 1'b0;
      fwd_affine[5] = b[5] ^ b[1] ^ b[2] ^ b[3] ^ b[4] ^ 1'b1;
      fwd_affine[6] = b[6] ^ b[2] ^ b[3] ^ b[4] ^ b[5] ^ 1'b1;
      fwd_affine[7] = b[7] ^ b[3] ^ b[4] ^ b[5] ^ b[6] ^ 1'b0;
    end
  endfunction

  // Inverse affine transformation over GF(2) with constant 0x05 (8'b0000_0101)
  function automatic logic [7:0] inv_affine(input logic [7:0] b);
    begin
      inv_affine[0] = b[2] ^ b[5] ^ b[7] ^ 1'b1;
      inv_affine[1] = b[3] ^ b[6] ^ b[0] ^ 1'b0;
      inv_affine[2] = b[4] ^ b[7] ^ b[1] ^ 1'b1;
      inv_affine[3] = b[5] ^ b[0] ^ b[2] ^ 1'b0;
      inv_affine[4] = b[6] ^ b[1] ^ b[3] ^ 1'b0;
      inv_affine[5] = b[7] ^ b[2] ^ b[4] ^ 1'b0;
      inv_affine[6] = b[0] ^ b[3] ^ b[5] ^ 1'b0;
      inv_affine[7] = b[1] ^ b[4] ^ b[6] ^ 1'b0;
    end
  endfunction

  logic [7:0] inv_in;
  logic [7:0] inv_out;

  always_comb begin
    inv_in   = is_inv ? inv_affine(data_in) : data_in;
    inv_out  = gf_inv(inv_in);
    data_out = is_inv ? inv_out : fwd_affine(inv_out);
  end

endmodule
