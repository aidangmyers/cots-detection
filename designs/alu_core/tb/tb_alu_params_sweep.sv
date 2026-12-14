`timescale 1ns/1ps
`include "alu_defs.svh"

// =============================================================================
// Top Testbench : tb_alu_params_sweep
// Project       : TDP-ALU-GEN-001 (Rev 1.0)
// Description   : Sweeps 6 diverse configurations covering W=8/16/32/64/128,
//                 PIPE_STAGES=0/1/2, SYNC_RESET=0/1 (separate reset nets to
//                 prevent Verilator SYNCASYNCNET), all ADDER_ARCH modes,
//                 PARITY_MODE, and stripped feature flags.
// =============================================================================
module tb_alu_params_sweep;

    logic clk;
    logic rst_n_sync;
    logic rst_n_async;

    logic [5:0] cfg_done;
    logic [5:0] cfg_pass;

    always #5 clk = ~clk;

    // Config 0: 8-bit, Combinational (PIPE=0), RIPPLE, WORD parity (also tests SEXT_H invalid_op on W=8)
    alu_cfg_checker #(
        .DATA_WIDTH(8), .PIPE_STAGES(0), .ENABLE_BITMANIP(1), .ENABLE_SIMD(1),
        .ENABLE_SAT(1), .ADDER_ARCH("RIPPLE"), .PARITY_MODE("WORD"), .SYNC_RESET(1),
        .NUM_RAND(1000), .SEED_OFFSET(1)
    ) u_cfg0 (.clk(clk), .rst_n(rst_n_sync), .done(cfg_done[0]), .pass(cfg_pass[0]));

    // Config 1: 16-bit, PIPE=1, BRENT_KUNG, BYTE parity, ASYNC reset (SYNC_RESET=0)
    alu_cfg_checker #(
        .DATA_WIDTH(16), .PIPE_STAGES(1), .ENABLE_BITMANIP(1), .ENABLE_SIMD(1),
        .ENABLE_SAT(1), .ADDER_ARCH("BRENT_KUNG"), .PARITY_MODE("BYTE"), .SYNC_RESET(0),
        .NUM_RAND(1000), .SEED_OFFSET(2)
    ) u_cfg1 (.clk(clk), .rst_n(rst_n_async), .done(cfg_done[1]), .pass(cfg_pass[1]));

    // Config 2: 32-bit, PIPE=2, KOGGE_STONE, WORD parity, SYNC reset
    alu_cfg_checker #(
        .DATA_WIDTH(32), .PIPE_STAGES(2), .ENABLE_BITMANIP(1), .ENABLE_SIMD(1),
        .ENABLE_SAT(1), .ADDER_ARCH("KOGGE_STONE"), .PARITY_MODE("WORD"), .SYNC_RESET(1),
        .NUM_RAND(1500), .SEED_OFFSET(3)
    ) u_cfg2 (.clk(clk), .rst_n(rst_n_sync), .done(cfg_done[2]), .pass(cfg_pass[2]));

    // Config 3: 32-bit, Stripped minimal scalar (BM=0, SIMD=0, SAT=0), KOGGE_STONE full-width
    alu_cfg_checker #(
        .DATA_WIDTH(32), .PIPE_STAGES(1), .ENABLE_BITMANIP(0), .ENABLE_SIMD(0),
        .ENABLE_SAT(0), .ADDER_ARCH("KOGGE_STONE"), .PARITY_MODE("BYTE"), .SYNC_RESET(1),
        .NUM_RAND(1500), .SEED_OFFSET(4)
    ) u_cfg3 (.clk(clk), .rst_n(rst_n_sync), .done(cfg_done[3]), .pass(cfg_pass[3]));

    // Config 4: 64-bit, PIPE=2, BRENT_KUNG scalar (SIMD=0), BYTE parity
    alu_cfg_checker #(
        .DATA_WIDTH(64), .PIPE_STAGES(2), .ENABLE_BITMANIP(1), .ENABLE_SIMD(0),
        .ENABLE_SAT(1), .ADDER_ARCH("BRENT_KUNG"), .PARITY_MODE("BYTE"), .SYNC_RESET(1),
        .NUM_RAND(1000), .SEED_OFFSET(5)
    ) u_cfg4 (.clk(clk), .rst_n(rst_n_sync), .done(cfg_done[4]), .pass(cfg_pass[4]));

    // Config 5: 128-bit, PIPE=1, AUTO, SIMD=1, WORD parity
    alu_cfg_checker #(
        .DATA_WIDTH(128), .PIPE_STAGES(1), .ENABLE_BITMANIP(1), .ENABLE_SIMD(1),
        .ENABLE_SAT(1), .ADDER_ARCH("AUTO"), .PARITY_MODE("WORD"), .SYNC_RESET(1),
        .NUM_RAND(1000), .SEED_OFFSET(6)
    ) u_cfg5 (.clk(clk), .rst_n(rst_n_sync), .done(cfg_done[5]), .pass(cfg_pass[5]));

    initial begin
        clk         = 1'b0;
        rst_n_sync  = 1'b0;
        rst_n_async = 1'b0;

        repeat (3) @(posedge clk);
        @(negedge clk);
        rst_n_sync  = 1'b1;
        rst_n_async = 1'b1;

        wait (&cfg_done);
        @(posedge clk);

        $display("=====================================================================");
        $display("tb_alu_params_sweep COMPLETE: pass_mask=%06b", cfg_pass);
        $display("=====================================================================");
        if (!(&cfg_pass)) begin
            $fatal(1, "tb_alu_params_sweep FAILED: pass_mask=%06b", cfg_pass);
        end
        $finish;
    end

endmodule
