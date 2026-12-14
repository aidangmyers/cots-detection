// =============================================================================
// File        : alu_defs.svh
// Project     : TDP-ALU-GEN-001 (Rev 1.0) - Parameterizable ALU (alu_core_top)
// Description : Architectural opcode encodings, functional group selectors,
//               and sub-word SIMD lane mode definitions.
// Standard    : IEEE 1800-2012 (SystemVerilog) / Yosys read_verilog -sv clean
// =============================================================================
`ifndef ALU_DEFS_SVH
`define ALU_DEFS_SVH

// -----------------------------------------------------------------------------
// Opcode Functional Groups (opcode[5:4])
// -----------------------------------------------------------------------------
`define GRP_ARITH       2'b00
`define GRP_LOGIC       2'b01
`define GRP_SHIFT       2'b10
`define GRP_BITMANIP    2'b11

// -----------------------------------------------------------------------------
// Group 00 (opcode[5:4] == 2'b00): Arithmetic Operations
// -----------------------------------------------------------------------------
`define OP_ADD          6'b00_0000
`define OP_ADC          6'b00_0001
`define OP_SUB          6'b00_0010
`define OP_SBB          6'b00_0011
`define OP_RSUB         6'b00_0100
`define OP_NEG          6'b00_0101
`define OP_INC          6'b00_0110
`define OP_DEC          6'b00_0111
`define OP_ABS          6'b00_1000
`define OP_MIN          6'b00_1001
`define OP_MAX          6'b00_1010
`define OP_ADD_SAT      6'b00_1011
`define OP_SUB_SAT      6'b00_1100
`define OP_AVG          6'b00_1101
`define OP_PASS_A       6'b00_1110
`define OP_PASS_B       6'b00_1111

// -----------------------------------------------------------------------------
// Group 01 (opcode[5:4] == 2'b01): Bitwise Logic & Comparisons
// -----------------------------------------------------------------------------
`define OP_AND          6'b01_0000
`define OP_OR           6'b01_0001
`define OP_XOR          6'b01_0010
`define OP_NOT          6'b01_0011
`define OP_NAND         6'b01_0100
`define OP_NOR          6'b01_0101
`define OP_XNOR         6'b01_0110
`define OP_ANDN         6'b01_0111
`define OP_ORN          6'b01_1000
`define OP_SLT          6'b01_1001
`define OP_SLTU         6'b01_1010
`define OP_SEQ          6'b01_1011
`define OP_SNE          6'b01_1100
`define OP_SGE          6'b01_1101
`define OP_SGEU         6'b01_1110
// 6'b01_1111 RESERVED

// -----------------------------------------------------------------------------
// Group 10 (opcode[5:4] == 2'b10): Barrel Shifter & Rotator Operations
// -----------------------------------------------------------------------------
`define OP_SLL          6'b10_0000
`define OP_SRL          6'b10_0001
`define OP_SRA          6'b10_0010
`define OP_ROL          6'b10_0011
`define OP_ROR          6'b10_0100
`define OP_RCL          6'b10_0101
`define OP_RCR          6'b10_0110
// 6'b10_0111 .. 6'b10_1111 RESERVED

// -----------------------------------------------------------------------------
// Group 11 (opcode[5:4] == 2'b11): Bit-Manipulation Operations
// -----------------------------------------------------------------------------
`define OP_CLZ          6'b11_0000
`define OP_CTZ          6'b11_0001
`define OP_POPCNT       6'b11_0010
`define OP_BREV         6'b11_0011
`define OP_BSWAP        6'b11_0100
`define OP_SEXT_B       6'b11_0101
`define OP_SEXT_H       6'b11_0110
`define OP_BSET         6'b11_0111
`define OP_BCLR         6'b11_1000
`define OP_BINV         6'b11_1001
`define OP_BEXT         6'b11_1010
// 6'b11_1011 .. 6'b11_1111 RESERVED

// -----------------------------------------------------------------------------
// Sub-word SIMD Lane Modes (simd_mode[1:0])
// -----------------------------------------------------------------------------
`define SIMD_FULL       2'b00
`define SIMD_HALF       2'b01
`define SIMD_QUARTER    2'b10
`define SIMD_BYTE       2'b11

`endif // ALU_DEFS_SVH
