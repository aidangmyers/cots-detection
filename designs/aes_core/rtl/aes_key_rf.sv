// ============================================================================
// File        : aes_key_rf.sv
// Description : 15 x 128-bit Round-Key Register File (1,920 bits)
//               Synthesis-inferable clock enable (active only during KEY_EXP
//               and scrub/zeroize). Read output gated when inactive.
// ============================================================================
`timescale 1ns/1ps

module aes_key_rf (
  input  logic         clk,
  input  logic         rst_n,
  input  logic         scrub_en,   // Synchronous scrub (zeroize or scan_en rise)
  input  logic         we,         // Write enable (asserted only during KEY_EXP)
  input  logic [3:0]   waddr,      // Round-key write index [0..14]
  input  logic [127:0] wdata,      // 128-bit round key to store
  input  logic         re,         // Read enable (key isolation gating)
  input  logic [3:0]   raddr,      // Round-key read index [0..14]
  output logic [127:0] rdata       // Selected 128-bit round key
);

  logic [127:0] rk_mem [0:14];

  // Clock-enable-gated register bank (ICG inferred on we | scrub_en)
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      rk_mem[0]  <= 128'h0;
      rk_mem[1]  <= 128'h0;
      rk_mem[2]  <= 128'h0;
      rk_mem[3]  <= 128'h0;
      rk_mem[4]  <= 128'h0;
      rk_mem[5]  <= 128'h0;
      rk_mem[6]  <= 128'h0;
      rk_mem[7]  <= 128'h0;
      rk_mem[8]  <= 128'h0;
      rk_mem[9]  <= 128'h0;
      rk_mem[10] <= 128'h0;
      rk_mem[11] <= 128'h0;
      rk_mem[12] <= 128'h0;
      rk_mem[13] <= 128'h0;
      rk_mem[14] <= 128'h0;
    end else if (scrub_en) begin
      rk_mem[0]  <= 128'h0;
      rk_mem[1]  <= 128'h0;
      rk_mem[2]  <= 128'h0;
      rk_mem[3]  <= 128'h0;
      rk_mem[4]  <= 128'h0;
      rk_mem[5]  <= 128'h0;
      rk_mem[6]  <= 128'h0;
      rk_mem[7]  <= 128'h0;
      rk_mem[8]  <= 128'h0;
      rk_mem[9]  <= 128'h0;
      rk_mem[10] <= 128'h0;
      rk_mem[11] <= 128'h0;
      rk_mem[12] <= 128'h0;
      rk_mem[13] <= 128'h0;
      rk_mem[14] <= 128'h0;
    end else if (we) begin
      if (waddr <= 4'd14) begin
        rk_mem[waddr] <= wdata;
      end
    end
  end

  // Key isolation: gate round-key output to 0 outside active cipher rounds
  always_comb begin
    if (re && (raddr <= 4'd14)) begin
      rdata = rk_mem[raddr];
    end else begin
      rdata = 128'h0;
    end
  end

endmodule
