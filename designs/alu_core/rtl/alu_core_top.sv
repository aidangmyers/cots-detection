`timescale 1ns/1ps
`include "alu_defs.svh"

// =============================================================================
// Module      : alu_core_top
// Project     : TDP-ALU-GEN-001 (Rev 1.0)
// Description : Top-level parameterizable Arithmetic Logic Unit IP core.
//               Integrates unified arithmetic/SIMD/saturation engine, bitwise
//               logic & comparisons, logarithmic funnel barrel shifter/rotator,
//               compile-time optional Zbb-class bit-manipulation unit, full
//               architectural flag generator, and 0/1/2-stage configurable
//               pipelining with synchronous or asynchronous active-low reset.
// =============================================================================
module alu_core_top #(
    parameter integer DATA_WIDTH      = 32,
    parameter integer PIPE_STAGES     = 1,
    parameter integer ENABLE_BITMANIP = 1,
    parameter integer ENABLE_SIMD     = 1,
    parameter integer ENABLE_SAT      = 1,
    parameter         ADDER_ARCH      = "AUTO",
    parameter [31:0]  PARITY_MODE     = "BYTE",
    parameter integer SYNC_RESET      = 1
) (
    // Clock, Reset, and Pipeline Control
    input  logic                     clk,
    input  logic                     rst_n,
    input  logic                     ce,
    input  logic                     valid_in,
    output logic                     valid_out,

    // Data and Control Inputs
    input  logic [DATA_WIDTH-1:0]    op_a,
    input  logic [DATA_WIDTH-1:0]    op_b,
    input  logic [5:0]               opcode,
    input  logic                     carry_in,
    input  logic                     signed_mode,
    input  logic [1:0]               simd_mode,
    input  logic                     round_avg,

    // Data Outputs and Architectural Status Flags
    output logic [DATA_WIDTH-1:0]    result,
    output logic                     flag_z,
    output logic                     flag_n,
    output logic                     flag_c,
    output logic                     flag_v,
    output logic                     flag_p,
    output logic                     flag_sat,
    output logic [(DATA_WIDTH/8)-1:0] simd_z,
    output logic [(DATA_WIDTH/8)-1:0] simd_c,
    output logic                     invalid_op
);

    localparam integer SHAMT_WIDTH = $clog2(DATA_WIDTH);
    localparam integer MAX_LANES   = DATA_WIDTH / 8;

    /* verilator lint_off WIDTHEXPAND */
    localparam [87:0] P_ADDER_ARCH = ADDER_ARCH;
    localparam [87:0] ARCH_AUTO    = "AUTO";
    localparam [87:0] ARCH_KOGGE   = "KOGGE_STONE";
    localparam [87:0] ARCH_BRENT   = "BRENT_KUNG";
    localparam [87:0] ARCH_RIPPLE  = "RIPPLE";
    /* verilator lint_on WIDTHEXPAND */

    localparam [31:0] PMODE_BYTE   = "BYTE";
    localparam [31:0] PMODE_WORD   = "WORD";

    // -------------------------------------------------------------------------
    // Elaboration-Time Parameter Validation
    // -------------------------------------------------------------------------
`ifndef SYNTHESIS
    initial begin
        if ((DATA_WIDTH != 8) && (DATA_WIDTH != 16) && (DATA_WIDTH != 32) &&
            (DATA_WIDTH != 64) && (DATA_WIDTH != 128)) begin
            $fatal(1, "alu_core_top: Invalid DATA_WIDTH=%0d (must be 8, 16, 32, 64, or 128)", DATA_WIDTH);
        end
        if ((PIPE_STAGES < 0) || (PIPE_STAGES > 2)) begin
            $fatal(1, "alu_core_top: Invalid PIPE_STAGES=%0d (must be 0, 1, or 2)", PIPE_STAGES);
        end
        if ((ENABLE_BITMANIP != 0) && (ENABLE_BITMANIP != 1)) begin
            $fatal(1, "alu_core_top: Invalid ENABLE_BITMANIP=%0d (must be 0 or 1)", ENABLE_BITMANIP);
        end
        if ((ENABLE_SIMD != 0) && (ENABLE_SIMD != 1)) begin
            $fatal(1, "alu_core_top: Invalid ENABLE_SIMD=%0d (must be 0 or 1)", ENABLE_SIMD);
        end
        if ((ENABLE_SAT != 0) && (ENABLE_SAT != 1)) begin
            $fatal(1, "alu_core_top: Invalid ENABLE_SAT=%0d (must be 0 or 1)", ENABLE_SAT);
        end
        if ((SYNC_RESET != 0) && (SYNC_RESET != 1)) begin
            $fatal(1, "alu_core_top: Invalid SYNC_RESET=%0d (must be 0 or 1)", SYNC_RESET);
        end
        if ((P_ADDER_ARCH != ARCH_AUTO) && (P_ADDER_ARCH != ARCH_KOGGE) &&
            (P_ADDER_ARCH != ARCH_BRENT) && (P_ADDER_ARCH != ARCH_RIPPLE)) begin
            $fatal(1, "alu_core_top: Invalid ADDER_ARCH (must be AUTO, KOGGE_STONE, BRENT_KUNG, or RIPPLE)");
        end
        if ((PARITY_MODE != PMODE_BYTE) && (PARITY_MODE != PMODE_WORD)) begin
            $fatal(1, "alu_core_top: Invalid PARITY_MODE (must be BYTE or WORD)");
        end
    end
`endif

    // -------------------------------------------------------------------------
    // Invalid Opcode & Disabled-Feature Decode
    // -------------------------------------------------------------------------
    logic invalid_op_dec;
    always_comb begin
        invalid_op_dec = 1'b0;
        case (opcode[5:4])
            `GRP_ARITH: begin
                if ((ENABLE_SAT == 0) && ((opcode == `OP_ADD_SAT) || (opcode == `OP_SUB_SAT))) begin
                    invalid_op_dec = 1'b1;
                end
            end
            `GRP_LOGIC: begin
                if (opcode[3:0] == 4'b1111) begin
                    invalid_op_dec = 1'b1;
                end
            end
            `GRP_SHIFT: begin
                if (opcode[3:0] >= 4'd7) begin
                    invalid_op_dec = 1'b1;
                end
            end
            `GRP_BITMANIP: begin
                if ((ENABLE_BITMANIP == 0) ||
                    (opcode[3:0] >= 4'd11) ||
                    ((DATA_WIDTH == 8) && (opcode == `OP_SEXT_H))) begin
                    invalid_op_dec = 1'b1;
                end
            end
            default: invalid_op_dec = 1'b1;
        endcase
    end

    // -------------------------------------------------------------------------
    // Parallel Functional Units
    // -------------------------------------------------------------------------
    logic [DATA_WIDTH-1:0] arith_res;
    logic                  arith_cout;
    logic                  arith_v;
    logic                  arith_sat;
    logic [MAX_LANES-1:0]  arith_simd_c;
    logic                  cmp_lt_signed;
    logic                  cmp_lt_unsigned;
    logic                  cmp_eq;

    alu_arith_unit #(
        .DATA_WIDTH  (DATA_WIDTH),
        .ENABLE_SIMD (ENABLE_SIMD),
        .ENABLE_SAT  (ENABLE_SAT),
        .ADDER_ARCH  (ADDER_ARCH),
        .MAX_LANES   (MAX_LANES)
    ) u_arith (
        .op_a            (op_a),
        .op_b            (op_b),
        .opcode          (opcode),
        .carry_in        (carry_in),
        .signed_mode     (signed_mode),
        .simd_mode       (simd_mode),
        .round_avg       (round_avg),
        .arith_result    (arith_res),
        .arith_cout      (arith_cout),
        .arith_v         (arith_v),
        .arith_sat       (arith_sat),
        .arith_simd_c    (arith_simd_c),
        .cmp_lt_signed   (cmp_lt_signed),
        .cmp_lt_unsigned (cmp_lt_unsigned),
        .cmp_eq          (cmp_eq)
    );

    logic [DATA_WIDTH-1:0] logic_res;

    alu_logic_cmp #(
        .DATA_WIDTH (DATA_WIDTH)
    ) u_logic_cmp (
        .op_a            (op_a),
        .op_b            (op_b),
        .opcode          (opcode),
        .cmp_lt_signed   (cmp_lt_signed),
        .cmp_lt_unsigned (cmp_lt_unsigned),
        .cmp_eq          (cmp_eq),
        .logic_result    (logic_res)
    );

    logic [DATA_WIDTH-1:0] shift_res;
    logic                  shift_c;
    logic                  shift_v;

    alu_shifter #(
        .DATA_WIDTH  (DATA_WIDTH),
        .ENABLE_SIMD (ENABLE_SIMD),
        .SHAMT_WIDTH (SHAMT_WIDTH)
    ) u_shifter (
        .op_a         (op_a),
        .shamt        (op_b[SHAMT_WIDTH-1:0]),
        .opcode       (opcode),
        .carry_in     (carry_in),
        .simd_mode    (simd_mode),
        .shift_result (shift_res),
        .shift_c      (shift_c),
        .shift_v      (shift_v)
    );

    logic [DATA_WIDTH-1:0] bm_res;

    generate
        if (ENABLE_BITMANIP != 0) begin : gen_bitmanip
            alu_bitmanip #(
                .DATA_WIDTH  (DATA_WIDTH),
                .SHAMT_WIDTH (SHAMT_WIDTH),
                .MAX_LANES   (MAX_LANES)
            ) u_bitmanip (
                .op_a      (op_a),
                .bit_idx   (op_b[SHAMT_WIDTH-1:0]),
                .opcode    (opcode),
                .bm_result (bm_res)
            );
        end else begin : gen_no_bitmanip
            assign bm_res = {DATA_WIDTH{1'b0}};
        end
    endgenerate

    // -------------------------------------------------------------------------
    // Mid-Stage Signals (Direct for PIPE_STAGES = 0/1; Registered for PIPE_STAGES = 2)
    // -------------------------------------------------------------------------
    logic [DATA_WIDTH-1:0] arith_res_m;
    logic                  arith_cout_m;
    logic                  arith_v_m;
    logic                  arith_sat_m;
    logic [MAX_LANES-1:0]  arith_simd_c_m;
    logic [DATA_WIDTH-1:0] logic_res_m;
    logic [DATA_WIDTH-1:0] shift_res_m;
    logic                  shift_c_m;
    logic                  shift_v_m;
    logic [DATA_WIDTH-1:0] bm_res_m;
    logic [5:0]            opcode_m;
    logic                  invalid_op_m;
    logic                  valid_m;

    generate
        if (PIPE_STAGES == 2) begin : gen_pipe_s1
            if (SYNC_RESET != 0) begin : gen_s1_sync
                always_ff @(posedge clk) begin
                    if (!rst_n) begin
                        arith_res_m    <= {DATA_WIDTH{1'b0}};
                        arith_cout_m   <= 1'b0;
                        arith_v_m      <= 1'b0;
                        arith_sat_m    <= 1'b0;
                        arith_simd_c_m <= {MAX_LANES{1'b0}};
                        logic_res_m    <= {DATA_WIDTH{1'b0}};
                        shift_res_m    <= {DATA_WIDTH{1'b0}};
                        shift_c_m      <= 1'b0;
                        shift_v_m      <= 1'b0;
                        bm_res_m       <= {DATA_WIDTH{1'b0}};
                        opcode_m       <= 6'd0;
                        invalid_op_m   <= 1'b0;
                        valid_m        <= 1'b0;
                    end else if (ce) begin
                        arith_res_m    <= arith_res;
                        arith_cout_m   <= arith_cout;
                        arith_v_m      <= arith_v;
                        arith_sat_m    <= arith_sat;
                        arith_simd_c_m <= arith_simd_c;
                        logic_res_m    <= logic_res;
                        shift_res_m    <= shift_res;
                        shift_c_m      <= shift_c;
                        shift_v_m      <= shift_v;
                        bm_res_m       <= bm_res;
                        opcode_m       <= opcode;
                        invalid_op_m   <= invalid_op_dec;
                        valid_m        <= valid_in;
                    end
                end
            end else begin : gen_s1_async
                always_ff @(posedge clk or negedge rst_n) begin
                    if (!rst_n) begin
                        arith_res_m    <= {DATA_WIDTH{1'b0}};
                        arith_cout_m   <= 1'b0;
                        arith_v_m      <= 1'b0;
                        arith_sat_m    <= 1'b0;
                        arith_simd_c_m <= {MAX_LANES{1'b0}};
                        logic_res_m    <= {DATA_WIDTH{1'b0}};
                        shift_res_m    <= {DATA_WIDTH{1'b0}};
                        shift_c_m      <= 1'b0;
                        shift_v_m      <= 1'b0;
                        bm_res_m       <= {DATA_WIDTH{1'b0}};
                        opcode_m       <= 6'd0;
                        invalid_op_m   <= 1'b0;
                        valid_m        <= 1'b0;
                    end else if (ce) begin
                        arith_res_m    <= arith_res;
                        arith_cout_m   <= arith_cout;
                        arith_v_m      <= arith_v;
                        arith_sat_m    <= arith_sat;
                        arith_simd_c_m <= arith_simd_c;
                        logic_res_m    <= logic_res;
                        shift_res_m    <= shift_res;
                        shift_c_m      <= shift_c;
                        shift_v_m      <= shift_v;
                        bm_res_m       <= bm_res;
                        opcode_m       <= opcode;
                        invalid_op_m   <= invalid_op_dec;
                        valid_m        <= valid_in;
                    end
                end
            end
        end else begin : gen_no_pipe_s1
            assign arith_res_m    = arith_res;
            assign arith_cout_m   = arith_cout;
            assign arith_v_m      = arith_v;
            assign arith_sat_m    = arith_sat;
            assign arith_simd_c_m = arith_simd_c;
            assign logic_res_m    = logic_res;
            assign shift_res_m    = shift_res;
            assign shift_c_m      = shift_c;
            assign shift_v_m      = shift_v;
            assign bm_res_m       = bm_res;
            assign opcode_m       = opcode;
            assign invalid_op_m   = invalid_op_dec;
            assign valid_m        = valid_in;
        end
    endgenerate

    // -------------------------------------------------------------------------
    // Final Result Multiplexer & Architectural Flag Generation
    // -------------------------------------------------------------------------
    logic [DATA_WIDTH-1:0] result_comb;
    logic                  flag_z_comb;
    logic                  flag_n_comb;
    logic                  flag_c_comb;
    logic                  flag_v_comb;
    logic                  flag_p_comb;
    logic                  flag_sat_comb;
    logic [MAX_LANES-1:0]  simd_z_comb;
    logic [MAX_LANES-1:0]  simd_c_comb;
    logic                  invalid_op_comb;

    always_comb begin
        if (invalid_op_m) begin
            result_comb = {DATA_WIDTH{1'b0}};
        end else begin
            case (opcode_m[5:4])
                `GRP_ARITH:    result_comb = arith_res_m;
                `GRP_LOGIC:    result_comb = logic_res_m;
                `GRP_SHIFT:    result_comb = shift_res_m;
                `GRP_BITMANIP: result_comb = bm_res_m;
                default:       result_comb = {DATA_WIDTH{1'b0}};
            endcase
        end
    end

    alu_flag_gen #(
        .DATA_WIDTH  (DATA_WIDTH),
        .ENABLE_SIMD (ENABLE_SIMD),
        .ENABLE_SAT  (ENABLE_SAT),
        .PARITY_MODE (PARITY_MODE),
        .MAX_LANES   (MAX_LANES)
    ) u_flag_gen (
        .opcode        (opcode_m),
        .final_result  (result_comb),
        .invalid_op_in (invalid_op_m),
        .arith_cout    (arith_cout_m),
        .arith_v       (arith_v_m),
        .arith_sat     (arith_sat_m),
        .arith_simd_c  (arith_simd_c_m),
        .shift_c       (shift_c_m),
        .shift_v       (shift_v_m),
        .flag_z        (flag_z_comb),
        .flag_n        (flag_n_comb),
        .flag_c        (flag_c_comb),
        .flag_v        (flag_v_comb),
        .flag_p        (flag_p_comb),
        .flag_sat      (flag_sat_comb),
        .simd_z        (simd_z_comb),
        .simd_c        (simd_c_comb),
        .invalid_op    (invalid_op_comb)
    );

    // -------------------------------------------------------------------------
    // Output Stage (Combinational for PIPE_STAGES == 0; Registered for 1 or 2)
    // -------------------------------------------------------------------------
    generate
        if (PIPE_STAGES == 0) begin : gen_pipe_comb
            logic _unused_clk_rst_ce;
            assign _unused_clk_rst_ce = &{1'b0, clk, rst_n, ce};

            assign valid_out  = valid_m;
            assign result     = result_comb;
            assign flag_z     = flag_z_comb;
            assign flag_n     = flag_n_comb;
            assign flag_c     = flag_c_comb;
            assign flag_v     = flag_v_comb;
            assign flag_p     = flag_p_comb;
            assign flag_sat   = flag_sat_comb;
            assign simd_z     = simd_z_comb;
            assign simd_c     = simd_c_comb;
            assign invalid_op = invalid_op_comb;
        end else if (SYNC_RESET != 0) begin : gen_out_sync
            always_ff @(posedge clk) begin
                if (!rst_n) begin
                    valid_out  <= 1'b0;
                    result     <= {DATA_WIDTH{1'b0}};
                    flag_z     <= 1'b0;
                    flag_n     <= 1'b0;
                    flag_c     <= 1'b0;
                    flag_v     <= 1'b0;
                    flag_p     <= 1'b0;
                    flag_sat   <= 1'b0;
                    simd_z     <= {MAX_LANES{1'b0}};
                    simd_c     <= {MAX_LANES{1'b0}};
                    invalid_op <= 1'b0;
                end else if (ce) begin
                    valid_out  <= valid_m;
                    result     <= result_comb;
                    flag_z     <= flag_z_comb;
                    flag_n     <= flag_n_comb;
                    flag_c     <= flag_c_comb;
                    flag_v     <= flag_v_comb;
                    flag_p     <= flag_p_comb;
                    flag_sat   <= flag_sat_comb;
                    simd_z     <= simd_z_comb;
                    simd_c     <= simd_c_comb;
                    invalid_op <= invalid_op_comb;
                end
            end
        end else begin : gen_out_async
            always_ff @(posedge clk or negedge rst_n) begin
                if (!rst_n) begin
                    valid_out  <= 1'b0;
                    result     <= {DATA_WIDTH{1'b0}};
                    flag_z     <= 1'b0;
                    flag_n     <= 1'b0;
                    flag_c     <= 1'b0;
                    flag_v     <= 1'b0;
                    flag_p     <= 1'b0;
                    flag_sat   <= 1'b0;
                    simd_z     <= {MAX_LANES{1'b0}};
                    simd_c     <= {MAX_LANES{1'b0}};
                    invalid_op <= 1'b0;
                end else if (ce) begin
                    valid_out  <= valid_m;
                    result     <= result_comb;
                    flag_z     <= flag_z_comb;
                    flag_n     <= flag_n_comb;
                    flag_c     <= flag_c_comb;
                    flag_v     <= flag_v_comb;
                    flag_p     <= flag_p_comb;
                    flag_sat   <= flag_sat_comb;
                    simd_z     <= simd_z_comb;
                    simd_c     <= simd_c_comb;
                    invalid_op <= invalid_op_comb;
                end
            end
        end
    endgenerate

endmodule
