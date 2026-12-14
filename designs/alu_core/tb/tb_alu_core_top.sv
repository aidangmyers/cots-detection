`timescale 1ns/1ps
`include "alu_defs.svh"

// =============================================================================
// Testbench   : tb_alu_core_top
// Project     : TDP-ALU-GEN-001 (Rev 1.0)
// Description : Comprehensive self-checking testbench for default 32-bit,
//               1-stage pipelined alu_core_top. Supports both RTL simulation
//               and post-Yosys flattened netlist simulation (-DNETLIST_SIM).
//               Plusarg: +NUM_RAND=<N> (default 50000; pass 1000000 for full
//               1M-transaction sign-off regression).
// =============================================================================
module tb_alu_core_top;

    localparam integer DATA_WIDTH      = 32;
`ifndef NETLIST_SIM
    localparam integer PIPE_STAGES     = 1;
`endif
    localparam integer ENABLE_BITMANIP = 1;
    localparam integer ENABLE_SIMD     = 1;
    localparam integer ENABLE_SAT      = 1;
    localparam [31:0]  PARITY_MODE     = "BYTE";
    localparam integer SHAMT_WIDTH     = $clog2(DATA_WIDTH);
    localparam integer MAX_LANES       = DATA_WIDTH / 8;

    logic                  clk;
    logic                  rst_n;
    logic                  ce;
    logic                  valid_in;
    logic                  valid_out;
    logic [DATA_WIDTH-1:0] op_a;
    logic [DATA_WIDTH-1:0] op_b;
    logic [5:0]            opcode;
    logic                  carry_in;
    logic                  signed_mode;
    logic [1:0]            simd_mode;
    logic                  round_avg;

    logic [DATA_WIDTH-1:0] result;
    logic                  flag_z;
    logic                  flag_n;
    logic                  flag_c;
    logic                  flag_v;
    logic                  flag_p;
    logic                  flag_sat;
    logic [MAX_LANES-1:0]  simd_z;
    logic [MAX_LANES-1:0]  simd_c;
    logic                  invalid_op;

`ifdef NETLIST_SIM
    alu_core_top u_dut (
        .clk         (clk),
        .rst_n       (rst_n),
        .ce          (ce),
        .valid_in    (valid_in),
        .valid_out   (valid_out),
        .op_a        (op_a),
        .op_b        (op_b),
        .opcode      (opcode),
        .carry_in    (carry_in),
        .signed_mode (signed_mode),
        .simd_mode   (simd_mode),
        .round_avg   (round_avg),
        .result      (result),
        .flag_z      (flag_z),
        .flag_n      (flag_n),
        .flag_c      (flag_c),
        .flag_v      (flag_v),
        .flag_p      (flag_p),
        .flag_sat    (flag_sat),
        .simd_z      (simd_z),
        .simd_c      (simd_c),
        .invalid_op  (invalid_op)
    );
`else
    alu_core_top #(
        .DATA_WIDTH      (DATA_WIDTH),
        .PIPE_STAGES     (PIPE_STAGES),
        .ENABLE_BITMANIP (ENABLE_BITMANIP),
        .ENABLE_SIMD     (ENABLE_SIMD),
        .ENABLE_SAT      (ENABLE_SAT),
        .ADDER_ARCH      ("AUTO"),
        .PARITY_MODE     (PARITY_MODE),
        .SYNC_RESET      (1)
    ) u_dut (
        .clk         (clk),
        .rst_n       (rst_n),
        .ce          (ce),
        .valid_in    (valid_in),
        .valid_out   (valid_out),
        .op_a        (op_a),
        .op_b        (op_b),
        .opcode      (opcode),
        .carry_in    (carry_in),
        .signed_mode (signed_mode),
        .simd_mode   (simd_mode),
        .round_avg   (round_avg),
        .result      (result),
        .flag_z      (flag_z),
        .flag_n      (flag_n),
        .flag_c      (flag_c),
        .flag_v      (flag_v),
        .flag_p      (flag_p),
        .flag_sat    (flag_sat),
        .simd_z      (simd_z),
        .simd_c      (simd_c),
        .invalid_op  (invalid_op)
    );
`endif

    `include "alu_ref_model.svh"

    integer total_checks;
    integer err_count;
    integer num_rand;
    integer cov_opcode [0:63];
    logic [31:0] lfsr;

    // 100 MHz clock (10 ns period)
    always #5 clk = ~clk;

    function automatic logic [31:0] next_rand(input logic [31:0] s);
        logic [31:0] x;
        x = s;
        x = x ^ (x << 13);
        x = x ^ (x >> 17);
        x = x ^ (x << 5);
        return x;
    endfunction

    task automatic apply_and_check(
        input logic [DATA_WIDTH-1:0] t_a,
        input logic [DATA_WIDTH-1:0] t_b,
        input logic [5:0]            t_op,
        input logic                  t_cin,
        input logic                  t_smode,
        input logic [1:0]            t_simd,
        input logic                  t_ravg,
        input logic                  t_vin
    );
        logic [DATA_WIDTH-1:0] e_res;
        logic                  e_z, e_n, e_c, e_v, e_p, e_sat, e_inv;
        logic [MAX_LANES-1:0]  e_sz, e_sc;

        @(negedge clk);
        op_a        = t_a;
        op_b        = t_b;
        opcode      = t_op;
        carry_in    = t_cin;
        signed_mode = t_smode;
        simd_mode   = t_simd;
        round_avg   = t_ravg;
        valid_in    = t_vin;
        ce          = 1'b1;

        alu_golden_eval(
            t_a, t_b, t_op, t_cin, t_smode, t_simd, t_ravg,
            e_res, e_z, e_n, e_c, e_v, e_p, e_sat, e_sz, e_sc, e_inv
        );

        @(posedge clk);
        #1;
        total_checks = total_checks + 1;
        cov_opcode[t_op] = cov_opcode[t_op] + 1;

        if ((valid_out  !== t_vin) ||
            (result     !== e_res) ||
            (flag_z     !== e_z)   ||
            (flag_n     !== e_n)   ||
            (flag_c     !== e_c)   ||
            (flag_v     !== e_v)   ||
            (flag_p     !== e_p)   ||
            (flag_sat   !== e_sat) ||
            (simd_z     !== e_sz)  ||
            (simd_c     !== e_sc)  ||
            (invalid_op !== e_inv)) begin
            err_count = err_count + 1;
            if (err_count <= 20) begin
                $display("FAIL [chk=%0d] op=%06b simd=%02b smode=%0b cin=%0b ravg=%0b A=%08h B=%08h",
                         total_checks, t_op, t_simd, t_smode, t_cin, t_ravg, t_a, t_b);
                $display("  GOT: res=%08h Z=%0b N=%0b C=%0b V=%0b P=%0b SAT=%0b sz=%01h sc=%01h inv=%0b vout=%0b",
                         result, flag_z, flag_n, flag_c, flag_v, flag_p, flag_sat, simd_z, simd_c, invalid_op, valid_out);
                $display("  EXP: res=%08h Z=%0b N=%0b C=%0b V=%0b P=%0b SAT=%0b sz=%01h sc=%01h inv=%0b vout=%0b",
                         e_res, e_z, e_n, e_c, e_v, e_p, e_sat, e_sz, e_sc, e_inv, t_vin);
            end
        end
    endtask

    integer idx, op_i, sm_i, bit_i, cov_hit;
    logic [31:0] corners [0:7];
    logic [31:0] saved_res;
    logic        saved_vout;
    logic [31:0] ra, rb;
    logic [11:0] rc;

    initial begin
        clk          = 1'b0;
        rst_n        = 1'b0;
        ce           = 1'b1;
        valid_in     = 1'b0;
        op_a         = 32'd0;
        op_b         = 32'd0;
        opcode       = 6'd0;
        carry_in     = 1'b0;
        signed_mode  = 1'b0;
        simd_mode    = `SIMD_FULL;
        round_avg    = 1'b0;
        total_checks = 0;
        err_count    = 0;
        lfsr         = 32'hACE1_BEEF;

        for (op_i = 0; op_i < 64; op_i = op_i + 1) begin
            cov_opcode[op_i] = 0;
        end

        num_rand = 50000;
        if ($value$plusargs("NUM_RAND=%d", num_rand)) begin
            $display("INFO: Using +NUM_RAND=%0d", num_rand);
        end

        // ---------------------------------------------------------------------
        // Test 1: Synchronous Reset Verification
        // ---------------------------------------------------------------------
        repeat (3) @(posedge clk);
        #1;
        if ((valid_out !== 1'b0) || (result !== 32'd0) || (flag_z !== 1'b0) ||
            (flag_n !== 1'b0) || (flag_c !== 1'b0) || (flag_v !== 1'b0) ||
            (flag_p !== 1'b0) || (flag_sat !== 1'b0) || (simd_z !== 4'd0) ||
            (simd_c !== 4'd0) || (invalid_op !== 1'b0)) begin
            $display("FAIL: Reset state not zero!");
            err_count = err_count + 1;
        end

        @(negedge clk);
        rst_n = 1'b1;

        // ---------------------------------------------------------------------
        // Test 2: Directed Boundary & Corner Cases across ALL 64 Opcodes
        // ---------------------------------------------------------------------
        corners[0] = 32'h0000_0000;
        corners[1] = 32'h0000_0001;
        corners[2] = 32'hFFFF_FFFF;
        corners[3] = 32'h7FFF_FFFF; // INT_MAX
        corners[4] = 32'h8000_0000; // INT_MIN
        corners[5] = 32'h7F80_FF00; // SIMD byte boundaries (INT_MAX/INT_MIN/UINT_MAX/0)
        corners[6] = 32'h807F_00FF;
        corners[7] = 32'hA55A_5AA5;

        for (op_i = 0; op_i < 64; op_i = op_i + 1) begin
            for (sm_i = 0; sm_i < 4; sm_i = sm_i + 1) begin
                for (idx = 0; idx < 8; idx = idx + 1) begin
                    apply_and_check(
                        corners[idx],
                        corners[(idx + 3) & 7],
                        op_i[5:0],
                        idx[0],
                        idx[1],
                        sm_i[1:0],
                        idx[2],
                        1'b1
                    );
                end
            end
        end

        // Targeted walking-1 tests for CLZ, CTZ, POPCNT, BSET, BCLR, BINV, BEXT, Shifts
        for (bit_i = 0; bit_i < 32; bit_i = bit_i + 1) begin
            apply_and_check(32'h0000_0001 << bit_i, bit_i[31:0], `OP_CLZ,    1'b0, 1'b0, `SIMD_FULL, 1'b0, 1'b1);
            apply_and_check(32'h0000_0001 << bit_i, bit_i[31:0], `OP_CTZ,    1'b0, 1'b0, `SIMD_FULL, 1'b0, 1'b1);
            apply_and_check(32'hFFFF_FFFF >> bit_i, bit_i[31:0], `OP_POPCNT, 1'b0, 1'b0, `SIMD_FULL, 1'b0, 1'b1);
            apply_and_check(32'hA5A5_5A5A,          bit_i[31:0], `OP_SLL,    bit_i[0], 1'b0, `SIMD_FULL, 1'b0, 1'b1);
            apply_and_check(32'hA5A5_5A5A,          bit_i[31:0], `OP_SRL,    bit_i[0], 1'b0, `SIMD_FULL, 1'b0, 1'b1);
            apply_and_check(32'hA5A5_5A5A,          bit_i[31:0], `OP_SRA,    bit_i[0], 1'b0, `SIMD_FULL, 1'b0, 1'b1);
            apply_and_check(32'hA5A5_5A5A,          bit_i[31:0], `OP_ROL,    bit_i[0], 1'b0, `SIMD_FULL, 1'b0, 1'b1);
            apply_and_check(32'hA5A5_5A5A,          bit_i[31:0], `OP_ROR,    bit_i[0], 1'b0, `SIMD_FULL, 1'b0, 1'b1);
            apply_and_check(32'hA5A5_5A5A,          bit_i[31:0], `OP_RCL,    bit_i[0], 1'b0, `SIMD_FULL, 1'b0, 1'b1);
            apply_and_check(32'hA5A5_5A5A,          bit_i[31:0], `OP_RCR,    bit_i[0], 1'b0, `SIMD_FULL, 1'b0, 1'b1);
            apply_and_check(32'h1234_5678,          bit_i[31:0], `OP_BSET,   1'b0, 1'b0, `SIMD_FULL, 1'b0, 1'b1);
            apply_and_check(32'h1234_5678,          bit_i[31:0], `OP_BCLR,   1'b0, 1'b0, `SIMD_FULL, 1'b0, 1'b1);
            apply_and_check(32'h1234_5678,          bit_i[31:0], `OP_BINV,   1'b0, 1'b0, `SIMD_FULL, 1'b0, 1'b1);
            apply_and_check(32'h1234_5678,          bit_i[31:0], `OP_BEXT,   1'b0, 1'b0, `SIMD_FULL, 1'b0, 1'b1);
        end

        // ---------------------------------------------------------------------
        // Test 3: Clock Enable (ce == 0) Stall & Hold Verification
        // ---------------------------------------------------------------------
        apply_and_check(32'h1234_5678, 32'h0000_0001, `OP_ADD, 1'b0, 1'b0, `SIMD_FULL, 1'b0, 1'b1);
        saved_res  = result;
        saved_vout = valid_out;

        @(negedge clk);
        ce       = 1'b0;
        op_a     = 32'hDEAD_BEEF;
        op_b     = 32'hCAFE_BABE;
        opcode   = `OP_XOR;
        valid_in = 1'b0;

        repeat (4) begin
            @(posedge clk);
            #1;
            if ((result !== saved_res) || (valid_out !== saved_vout)) begin
                $display("FAIL: Pipeline did not hold outputs while ce==0!");
                err_count = err_count + 1;
            end
        end
        @(negedge clk);
        ce = 1'b1;

        // ---------------------------------------------------------------------
        // Test 4: Constrained-Random Regression
        // ---------------------------------------------------------------------
        for (idx = 0; idx < num_rand; idx = idx + 1) begin
            lfsr = next_rand(lfsr); ra = lfsr;
            lfsr = next_rand(lfsr); rb = lfsr;
            lfsr = next_rand(lfsr); rc = lfsr[11:0];

            apply_and_check(
                ra, rb, rc[5:0], rc[6], rc[7], rc[9:8], rc[10], rc[11]
            );
        end

        // Coverage summary
        cov_hit = 0;
        for (op_i = 0; op_i < 64; op_i = op_i + 1) begin
            if (cov_opcode[op_i] > 0) cov_hit = cov_hit + 1;
        end

        $display("=====================================================================");
`ifdef NETLIST_SIM
        $display("tb_alu_core_top [NETLIST] COMPLETE");
`else
        $display("tb_alu_core_top [RTL] COMPLETE");
`endif
        $display("  Total Transactions Checked : %0d", total_checks);
        $display("  Opcode Coverage            : %0d / 64", cov_hit);
        $display("  Errors                     : %0d", err_count);
        $display("=====================================================================");

        if ((err_count != 0) || (cov_hit != 64)) begin
            $fatal(1, "tb_alu_core_top FAILED with %0d errors (cov=%0d/64)", err_count, cov_hit);
        end
        $finish;
    end

endmodule
