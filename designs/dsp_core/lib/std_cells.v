`timescale 1ns/1ps
`default_nettype none

// ============================================================================
// Generic Standard Cell Library (Behavioral Verilog Models for Netlist Sim)
// Project : TDP-DSP-48E-001 (Rev 1.0) - Reconfigurable DSP Block
// Notes   : Pure IEEE 1364-2005 Verilog (no UDPs) for clean Verilator
//           gate-level netlist simulation matching lib/std_cells.lib.
// ============================================================================

module BUF_X1 (
    input  wire A,
    output wire Y
);
    assign Y = A;
endmodule

module INV_X1 (
    input  wire A,
    output wire Y
);
    assign Y = ~A;
endmodule

module NAND2_X1 (
    input  wire A,
    input  wire B,
    output wire Y
);
    assign Y = ~(A & B);
endmodule

module NOR2_X1 (
    input  wire A,
    input  wire B,
    output wire Y
);
    assign Y = ~(A | B);
endmodule

module AND2_X1 (
    input  wire A,
    input  wire B,
    output wire Y
);
    assign Y = (A & B);
endmodule

module OR2_X1 (
    input  wire A,
    input  wire B,
    output wire Y
);
    assign Y = (A | B);
endmodule

module XOR2_X1 (
    input  wire A,
    input  wire B,
    output wire Y
);
    assign Y = (A ^ B);
endmodule

module XNOR2_X1 (
    input  wire A,
    input  wire B,
    output wire Y
);
    assign Y = ~(A ^ B);
endmodule

module NAND3_X1 (
    input  wire A,
    input  wire B,
    input  wire C,
    output wire Y
);
    assign Y = ~(A & B & C);
endmodule

module NOR3_X1 (
    input  wire A,
    input  wire B,
    input  wire C,
    output wire Y
);
    assign Y = ~(A | B | C);
endmodule

module AOI21_X1 (
    input  wire A1,
    input  wire A2,
    input  wire B,
    output wire Y
);
    assign Y = ~((A1 & A2) | B);
endmodule

module OAI21_X1 (
    input  wire A1,
    input  wire A2,
    input  wire B,
    output wire Y
);
    assign Y = ~((A1 | A2) & B);
endmodule

module MUX2_X1 (
    input  wire A,
    input  wire B,
    input  wire S,
    output wire Y
);
    assign Y = S ? B : A;
endmodule

module DFF_X1 (
    input  wire CLK,
    input  wire D,
    output reg  Q
);
    always @(posedge CLK) begin
        Q <= D;
    end
endmodule

module DFFR_X1 (
    input  wire CLK,
    input  wire RN,
    input  wire D,
    output reg  Q
);
    always @(posedge CLK or negedge RN) begin
        if (!RN) begin
            Q <= 1'b0;
        end else begin
            Q <= D;
        end
    end
endmodule

module DFFS_X1 (
    input  wire CLK,
    input  wire SN,
    input  wire D,
    output reg  Q
);
    always @(posedge CLK or negedge SN) begin
        if (!SN) begin
            Q <= 1'b1;
        end else begin
            Q <= D;
        end
    end
endmodule

module DFFSR_X1 (
    input  wire CLK,
    input  wire SN,
    input  wire RN,
    input  wire D,
    output reg  Q
);
    always @(posedge CLK or negedge RN or negedge SN) begin
        if (!RN) begin
            Q <= 1'b0;
        end else if (!SN) begin
            Q <= 1'b1;
        end else begin
            Q <= D;
        end
    end
endmodule

`default_nettype wire
