`timescale 1ns/1ps
`include "alu_defs.svh"

// =============================================================================
// Module      : alu_cfg_checker
// Project     : TDP-ALU-GEN-001 (Rev 1.0)
// Description : Parameterizable self-checking harness for a single alu_core_top
//               configuration. Instantiated across the parameter matrix by
//               tb_alu_params_sweep.
// =============================================================================
module alu_cfg_checker #(
    parameter integer DATA_WIDTH      = 32,
    parameter integer PIPE_STAGES     = 1,
    parameter integer ENABLE_BITMANIP = 1,
    parameter integer ENABLE_SIMD     = 1,
    parameter integer ENABLE_SAT      = 1,
    parameter         ADDER_ARCH      = "AUTO",
    parameter [31:0]  PARITY_MODE     = "BYTE",
    parameter integer SYNC_RESET      = 1,
    parameter integer NUM_RAND        = 2000,
    parameter integer SEED_OFFSET     = 1
) (
    input  logic clk,
    input  logic rst_n,
    output logic done,
    output logic pass
);
    localparam integer SHAMT_WIDTH = $clog2(DATA_WIDTH);
    localparam integer MAX_LANES   = DATA_WIDTH / 8;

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

    alu_core_top #(
        .DATA_WIDTH      (DATA_WIDTH),
        .PIPE_STAGES     (PIPE_STAGES),
        .ENABLE_BITMANIP (ENABLE_BITMANIP),
        .ENABLE_SIMD     (ENABLE_SIMD),
        .ENABLE_SAT      (ENABLE_SAT),
        .ADDER_ARCH      (ADDER_ARCH),
        .PARITY_MODE     (PARITY_MODE),
        .SYNC_RESET      (SYNC_RESET)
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

    `include "alu_ref_model.svh"

    logic [31:0] lfsr;
    integer      errs;
    integer      checks;

    function automatic logic [31:0] xorshift32(input logic [31:0] s);
        logic [31:0] x;
        x = s;
        x = x ^ (x << 13);
        x = x ^ (x >> 17);
        x = x ^ (x << 5);
        return x;
    endfunction

    task automatic run_vec(
        input logic [DATA_WIDTH-1:0] ta,
        input logic [DATA_WIDTH-1:0] tb,
        input logic [5:0]            top,
        input logic                  tcin,
        input logic                  tsm,
        input logic [1:0]            tsimd,
        input logic                  travg,
        input logic                  tvin
    );
        logic [DATA_WIDTH-1:0] e_res;
        logic                  e_z, e_n, e_c, e_v, e_p, e_sat, e_inv;
        logic [MAX_LANES-1:0]  e_sz, e_sc;

        alu_golden_eval(
            ta, tb, top, tcin, tsm, tsimd, travg,
            e_res, e_z, e_n, e_c, e_v, e_p, e_sat, e_sz, e_sc, e_inv
        );

        @(negedge clk);
        op_a        = ta;
        op_b        = tb;
        opcode      = top;
        carry_in    = tcin;
        signed_mode = tsm;
        simd_mode   = tsimd;
        round_avg   = travg;
        valid_in    = tvin;
        ce          = 1'b1;

        if (PIPE_STAGES == 0) begin
            #1;
        end else if (PIPE_STAGES == 1) begin
            @(posedge clk);
            #1;
        end else begin
            @(posedge clk);
            @(posedge clk);
            #1;
        end

        checks = checks + 1;
        if ((valid_out  !== tvin)  ||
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
            errs = errs + 1;
            if (errs <= 5) begin
                $display("CFG FAIL [W=%0d PIPE=%0d BM=%0d SIMD=%0d SAT=%0d SRST=%0d] op=%06b simd=%02b",
                         DATA_WIDTH, PIPE_STAGES, ENABLE_BITMANIP, ENABLE_SIMD, ENABLE_SAT, SYNC_RESET, top, tsimd);
                $display("  A=%h B=%h GOT res=%h inv=%0b Z=%0b N=%0b C=%0b V=%0b P=%0b SAT=%0b",
                         ta, tb, result, invalid_op, flag_z, flag_n, flag_c, flag_v, flag_p, flag_sat);
                $display("  EXP res=%h inv=%0b Z=%0b N=%0b C=%0b V=%0b P=%0b SAT=%0b",
                         e_res, e_inv, e_z, e_n, e_c, e_v, e_p, e_sat);
            end
        end
    endtask

    integer                k, op_i, b_i;
    logic [DATA_WIDTH-1:0] va, vb;
    logic [11:0]           ctrl;
    logic [DATA_WIDTH-1:0] int_min, int_max;

    initial begin
        done        = 1'b0;
        pass        = 1'b0;
        ce          = 1'b1;
        valid_in    = 1'b0;
        op_a        = {DATA_WIDTH{1'b0}};
        op_b        = {DATA_WIDTH{1'b0}};
        opcode      = 6'd0;
        carry_in    = 1'b0;
        signed_mode = 1'b0;
        simd_mode   = `SIMD_FULL;
        round_avg   = 1'b0;
        errs        = 0;
        checks      = 0;
        lfsr        = 32'h1357_2468 ^ (SEED_OFFSET * 32'h9E37_79B9);
        int_min     = {1'b1, {(DATA_WIDTH-1){1'b0}}};
        int_max     = {1'b0, {(DATA_WIDTH-1){1'b1}}};

        @(posedge rst_n);
        @(posedge clk);

        for (op_i = 0; op_i < 64; op_i = op_i + 1) begin
            run_vec({DATA_WIDTH{1'b0}}, {DATA_WIDTH{1'b0}}, op_i[5:0], 1'b0, 1'b0, `SIMD_FULL,    1'b0, 1'b1);
            run_vec(int_min,            int_max,            op_i[5:0], 1'b1, 1'b1, `SIMD_HALF,    1'b1, 1'b1);
            run_vec({DATA_WIDTH{1'b1}}, int_min,            op_i[5:0], 1'b0, 1'b1, `SIMD_QUARTER, 1'b0, 1'b1);
            run_vec(int_max,            {DATA_WIDTH{1'b1}}, op_i[5:0], 1'b1, 1'b0, `SIMD_BYTE,    1'b1, 1'b1);
        end

        for (k = 0; k < NUM_RAND; k = k + 1) begin
            va = {DATA_WIDTH{1'b0}};
            vb = {DATA_WIDTH{1'b0}};
            for (b_i = 0; b_i < MAX_LANES; b_i = b_i + 1) begin
                lfsr           = xorshift32(lfsr);
                va[b_i*8 +: 8] = lfsr[7:0];
                vb[b_i*8 +: 8] = lfsr[15:8];
            end
            lfsr = xorshift32(lfsr);
            ctrl = lfsr[11:0];
            run_vec(va, vb, ctrl[5:0], ctrl[6], ctrl[7], ctrl[9:8], ctrl[10], ctrl[11]);
        end

        $display("CFG [W=%3d PIPE=%0d BM=%0d SIMD=%0d SAT=%0d SRST=%0d] : %0d checks, %0d errors",
                 DATA_WIDTH, PIPE_STAGES, ENABLE_BITMANIP, ENABLE_SIMD, ENABLE_SAT, SYNC_RESET, checks, errs);
        pass = (errs == 0);
        done = 1'b1;
    end
endmodule
