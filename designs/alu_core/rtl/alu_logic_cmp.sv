`timescale 1ns/1ps
`include "alu_defs.svh"

// =============================================================================
// Module      : alu_logic_cmp
// Project     : TDP-ALU-GEN-001 (Rev 1.0)
// Description : Group 01 bitwise logic primitives (AND, OR, XOR, NOT, NAND,
//               NOR, XNOR, ANDN, ORN) and relational set-on-condition predicates
//               (SLT, SLTU, SEQ, SNE, SGE, SGEU) driven by the shared subtractor.
// =============================================================================
module alu_logic_cmp #(
    parameter integer DATA_WIDTH = 32
) (
    input  logic [DATA_WIDTH-1:0] op_a,
    input  logic [DATA_WIDTH-1:0] op_b,
    input  logic [5:0]            opcode,
    input  logic                  cmp_lt_signed,
    input  logic                  cmp_lt_unsigned,
    input  logic                  cmp_eq,

    output logic [DATA_WIDTH-1:0] logic_result
);

    always_comb begin
        logic_result = {DATA_WIDTH{1'b0}};
        case (opcode)
            `OP_AND:  logic_result = op_a & op_b;
            `OP_OR:   logic_result = op_a | op_b;
            `OP_XOR:  logic_result = op_a ^ op_b;
            `OP_NOT:  logic_result = ~op_a;
            `OP_NAND: logic_result = ~(op_a & op_b);
            `OP_NOR:  logic_result = ~(op_a | op_b);
            `OP_XNOR: logic_result = ~(op_a ^ op_b);
            `OP_ANDN: logic_result = op_a & (~op_b);
            `OP_ORN:  logic_result = op_a | (~op_b);
            `OP_SLT:  logic_result = {{(DATA_WIDTH-1){1'b0}}, cmp_lt_signed};
            `OP_SLTU: logic_result = {{(DATA_WIDTH-1){1'b0}}, cmp_lt_unsigned};
            `OP_SEQ:  logic_result = {{(DATA_WIDTH-1){1'b0}}, cmp_eq};
            `OP_SNE:  logic_result = {{(DATA_WIDTH-1){1'b0}}, ~cmp_eq};
            `OP_SGE:  logic_result = {{(DATA_WIDTH-1){1'b0}}, ~cmp_lt_signed};
            `OP_SGEU: logic_result = {{(DATA_WIDTH-1){1'b0}}, ~cmp_lt_unsigned};
            default:  logic_result = {DATA_WIDTH{1'b0}};
        endcase
    end

endmodule
