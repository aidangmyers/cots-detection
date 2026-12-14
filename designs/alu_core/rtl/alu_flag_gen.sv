`timescale 1ns/1ps
`include "alu_defs.svh"

// =============================================================================
// Module      : alu_flag_gen
// Project     : TDP-ALU-GEN-001 (Rev 1.0)
// Description : Architectural post-operation, post-saturation status flag
//               generator (Z, N, C, V, P, SAT, simd_z, simd_c, invalid_op).
// =============================================================================
module alu_flag_gen #(
    parameter integer DATA_WIDTH  = 32,
    parameter integer ENABLE_SIMD = 1,
    parameter integer ENABLE_SAT  = 1,
    parameter [31:0]  PARITY_MODE = "BYTE",
    parameter integer MAX_LANES   = DATA_WIDTH / 8
) (
    input  logic [5:0]            opcode,
    input  logic [DATA_WIDTH-1:0] final_result,
    input  logic                  invalid_op_in,
    input  logic                  arith_cout,
    input  logic                  arith_v,
    input  logic                  arith_sat,
    input  logic [MAX_LANES-1:0]  arith_simd_c,
    input  logic                  shift_c,
    input  logic                  shift_v,

    output logic                  flag_z,
    output logic                  flag_n,
    output logic                  flag_c,
    output logic                  flag_v,
    output logic                  flag_p,
    output logic                  flag_sat,
    output logic [MAX_LANES-1:0]  simd_z,
    output logic [MAX_LANES-1:0]  simd_c,
    output logic                  invalid_op
);

    localparam [31:0] PMODE_WORD = "WORD";

    assign flag_z     = (final_result == {DATA_WIDTH{1'b0}});
    assign flag_n     = final_result[DATA_WIDTH - 1];
    assign invalid_op = invalid_op_in;

    // Even parity flag (1 when number of set bits in parity scope is even)
    generate
        if (PARITY_MODE == PMODE_WORD) begin : gen_parity_word
            assign flag_p = ~(^final_result);
        end else begin : gen_parity_byte
            assign flag_p = ~(^final_result[7:0]);
        end
    endgenerate

    // Per-byte-lane SIMD zero and carry vectors
    generate
        if (ENABLE_SIMD != 0) begin : gen_simd_flags
            genvar b;
            for (b = 0; b < MAX_LANES; b = b + 1) begin : gen_simd_z_lane
                assign simd_z[b] = (final_result[b*8 +: 8] == 8'h00);
            end
            always_comb begin
                if (!invalid_op_in &&
                    (opcode[5:4] == `GRP_ARITH) &&
                    (opcode != `OP_PASS_A) &&
                    (opcode != `OP_PASS_B)) begin
                    simd_c = arith_simd_c;
                end else begin
                    simd_c = {MAX_LANES{1'b0}};
                end
            end
        end else begin : gen_no_simd_flags
            logic _unused_simd_c;
            assign _unused_simd_c = &{1'b0, arith_simd_c};
            assign simd_z         = {MAX_LANES{1'b0}};
            assign simd_c         = {MAX_LANES{1'b0}};
        end
    endgenerate

    generate
        if (ENABLE_SAT == 0) begin : gen_unused_sat
            logic _unused_arith_sat;
            assign _unused_arith_sat = &{1'b0, arith_sat};
        end
    endgenerate

    // Carry (C), Signed Overflow (V), and Saturation (SAT) flags
    always_comb begin
        flag_c   = 1'b0;
        flag_v   = 1'b0;
        flag_sat = 1'b0;

        if (!invalid_op_in) begin
            if (opcode[5:4] == `GRP_ARITH) begin
                case (opcode)
                    `OP_ADD,
                    `OP_ADC,
                    `OP_SUB,
                    `OP_SBB,
                    `OP_RSUB,
                    `OP_NEG,
                    `OP_INC,
                    `OP_DEC: begin
                        flag_c   = arith_cout;
                        flag_v   = arith_v;
                        flag_sat = 1'b0;
                    end
                    `OP_ADD_SAT,
                    `OP_SUB_SAT: begin
                        flag_c   = arith_cout;
                        flag_v   = arith_v;
                        flag_sat = (ENABLE_SAT != 0) ? arith_sat : 1'b0;
                    end
                    `OP_ABS: begin
                        flag_c   = 1'b0;
                        flag_v   = arith_v;
                        flag_sat = (ENABLE_SAT != 0) ? arith_sat : 1'b0;
                    end
                    default: begin
                        flag_c   = 1'b0;
                        flag_v   = 1'b0;
                        flag_sat = 1'b0;
                    end
                endcase
            end else if (opcode[5:4] == `GRP_SHIFT) begin
                flag_c   = shift_c;
                flag_v   = shift_v;
                flag_sat = 1'b0;
            end else begin
                flag_c   = 1'b0;
                flag_v   = 1'b0;
                flag_sat = 1'b0;
            end
        end
    end

endmodule
