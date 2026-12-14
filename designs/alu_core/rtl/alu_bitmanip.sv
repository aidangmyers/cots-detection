`timescale 1ns/1ps
`include "alu_defs.svh"

// =============================================================================
// Module      : alu_bitmanip
// Project     : TDP-ALU-GEN-001 (Rev 1.0)
// Description : Zbb-class bit-manipulation execution unit (instantiated when
//               ENABLE_BITMANIP == 1):
//                 - CLZ / CTZ via shared O(log2(W)) divide-and-conquer LZC tree
//                 - POPCNT via 4-FA + 3-HA Wallace 3:2 CSA byte compressors +
//                   balanced binary reduction tree
//                 - Wire-only BREV, BSWAP, SEXT_B, SEXT_H
//                 - Shared one-hot bitmask BSET, BCLR, BINV and BEXT
// =============================================================================
module alu_bitmanip #(
    parameter integer DATA_WIDTH  = 32,
    parameter integer SHAMT_WIDTH = $clog2(DATA_WIDTH),
    parameter integer MAX_LANES   = DATA_WIDTH / 8
) (
    input  logic [DATA_WIDTH-1:0]  op_a,
    input  logic [SHAMT_WIDTH-1:0] bit_idx,
    input  logic [5:0]             opcode,

    output logic [DATA_WIDTH-1:0]  bm_result
);

    // -------------------------------------------------------------------------
    // Wire-only BREV & BSWAP
    // -------------------------------------------------------------------------
    logic [DATA_WIDTH-1:0] brev_out;
    logic [DATA_WIDTH-1:0] bswap_out;
    integer                bi, bb;

    always_comb begin
        brev_out  = {DATA_WIDTH{1'b0}};
        bswap_out = {DATA_WIDTH{1'b0}};
        for (bi = 0; bi < DATA_WIDTH; bi = bi + 1) begin
            brev_out[bi] = op_a[DATA_WIDTH - 1 - bi];
        end
        for (bb = 0; bb < MAX_LANES; bb = bb + 1) begin
            bswap_out[bb*8 +: 8] = op_a[(MAX_LANES - 1 - bb)*8 +: 8];
        end
    end

    // -------------------------------------------------------------------------
    // Shared O(log2(DATA_WIDTH)) Divide-and-Conquer LZC Tree (CLZ & CTZ)
    // Single always_comb eliminates unpacked stage arrays & Verilator UNOPTFLAT
    // -------------------------------------------------------------------------
    logic [DATA_WIDTH-1:0]             lzc_in;
    logic [DATA_WIDTH-1:0]             lzc_v_cur, lzc_v_nxt;
    logic [DATA_WIDTH*SHAMT_WIDTH-1:0] lzc_c_cur, lzc_c_nxt;
    logic                              lzc_v_hi, lzc_v_lo;
    logic [SHAMT_WIDTH-1:0]            lzc_c_hi, lzc_c_lo, lzc_c_merged;
    logic [SHAMT_WIDTH:0]              lzc_count;
    integer                            li, lvl_i, lj;

    assign lzc_in = (opcode == `OP_CTZ) ? brev_out : op_a;

    always_comb begin
        lzc_v_cur    = {DATA_WIDTH{1'b0}};
        lzc_c_cur    = {(DATA_WIDTH*SHAMT_WIDTH){1'b0}};
        lzc_v_nxt    = {DATA_WIDTH{1'b0}};
        lzc_c_nxt    = {(DATA_WIDTH*SHAMT_WIDTH){1'b0}};
        lzc_v_hi     = 1'b0;
        lzc_v_lo     = 1'b0;
        lzc_c_hi     = {SHAMT_WIDTH{1'b0}};
        lzc_c_lo     = {SHAMT_WIDTH{1'b0}};
        lzc_c_merged = {SHAMT_WIDTH{1'b0}};

        for (li = 0; li < DATA_WIDTH; li = li + 1) begin
            lzc_v_cur[li] = lzc_in[DATA_WIDTH - 1 - li];
        end

        for (lvl_i = 0; lvl_i < SHAMT_WIDTH; lvl_i = lvl_i + 1) begin
            lzc_v_nxt = {DATA_WIDTH{1'b0}};
            lzc_c_nxt = {(DATA_WIDTH*SHAMT_WIDTH){1'b0}};
            for (lj = 0; lj < (DATA_WIDTH >> 1); lj = lj + 1) begin
                if (lj < (DATA_WIDTH >> (lvl_i + 1))) begin
                    lzc_v_hi     = lzc_v_cur[2*lj];
                    lzc_v_lo     = lzc_v_cur[2*lj + 1];
                    lzc_c_hi     = lzc_c_cur[(2*lj)*SHAMT_WIDTH +: SHAMT_WIDTH];
                    lzc_c_lo     = lzc_c_cur[(2*lj + 1)*SHAMT_WIDTH +: SHAMT_WIDTH];
                    lzc_v_nxt[lj] = lzc_v_hi | lzc_v_lo;
                    lzc_c_merged  = lzc_v_hi ? lzc_c_hi :
                                    (lzc_c_lo | ({{(SHAMT_WIDTH-1){1'b0}}, 1'b1} << lvl_i));
                    lzc_c_nxt[lj*SHAMT_WIDTH +: SHAMT_WIDTH] = lzc_c_merged;
                end
            end
            lzc_v_cur = lzc_v_nxt;
            lzc_c_cur = lzc_c_nxt;
        end

        lzc_count = lzc_v_cur[0] ?
                    {1'b0, lzc_c_cur[0 +: SHAMT_WIDTH]} :
                    {1'b1, {SHAMT_WIDTH{1'b0}}};
    end

    // -------------------------------------------------------------------------
    // Hierarchical POPCNT: Per-Byte 3:2 CSA Wallace Compressor (4 FA + 3 HA)
    // followed by Balanced Binary Adder Reduction Tree
    // -------------------------------------------------------------------------
    logic [3:0] pop8 [0:MAX_LANES-1];

    genvar pb;
    generate
        for (pb = 0; pb < MAX_LANES; pb = pb + 1) begin : gen_pop8_csa
            logic [7:0] x;
            logic s0, c0, s1, c1, s2, c2, r0, c3;
            logic w2_s, w4_0, r1, w4_1, r2, r3;

            assign x = op_a[pb*8 +: 8];
            always_comb begin
                s0   = x[0] ^ x[1] ^ x[2];
                c0   = (x[0] & x[1]) | (x[1] & x[2]) | (x[0] & x[2]);
                s1   = x[3] ^ x[4] ^ x[5];
                c1   = (x[3] & x[4]) | (x[4] & x[5]) | (x[3] & x[5]);
                s2   = s0 ^ s1 ^ x[6];
                c2   = (s0 & s1) | (s1 & x[6]) | (s0 & x[6]);
                r0   = s2 ^ x[7];
                c3   = s2 & x[7];
                w2_s = c0 ^ c1 ^ c2;
                w4_0 = (c0 & c1) | (c1 & c2) | (c0 & c2);
                r1   = w2_s ^ c3;
                w4_1 = w2_s & c3;
                r2   = w4_0 ^ w4_1;
                r3   = w4_0 & w4_1;

                pop8[pb] = {r3, r2, r1, r0};
            end
        end
    endgenerate

    logic [SHAMT_WIDTH:0] popcnt_total;
    generate
        if (MAX_LANES == 1) begin : gen_pop_8
            assign popcnt_total = pop8[0];
        end else if (MAX_LANES == 2) begin : gen_pop_16
            assign popcnt_total = {1'b0, pop8[0]} + {1'b0, pop8[1]};
        end else if (MAX_LANES == 4) begin : gen_pop_32
            logic [4:0] s1_0, s1_1;
            assign s1_0         = {1'b0, pop8[0]} + {1'b0, pop8[1]};
            assign s1_1         = {1'b0, pop8[2]} + {1'b0, pop8[3]};
            assign popcnt_total = {1'b0, s1_0} + {1'b0, s1_1};
        end else if (MAX_LANES == 8) begin : gen_pop_64
            logic [4:0] s1 [0:3];
            logic [5:0] s2 [0:1];
            genvar      k;
            for (k = 0; k < 4; k = k + 1) begin : gen_p64_l1
                assign s1[k] = {1'b0, pop8[2*k]} + {1'b0, pop8[2*k+1]};
            end
            for (k = 0; k < 2; k = k + 1) begin : gen_p64_l2
                assign s2[k] = {1'b0, s1[2*k]} + {1'b0, s1[2*k+1]};
            end
            assign popcnt_total = {1'b0, s2[0]} + {1'b0, s2[1]};
        end else begin : gen_pop_128
            logic [4:0] s1 [0:7];
            logic [5:0] s2 [0:3];
            logic [6:0] s3 [0:1];
            genvar      k;
            for (k = 0; k < 8; k = k + 1) begin : gen_p128_l1
                assign s1[k] = {1'b0, pop8[2*k]} + {1'b0, pop8[2*k+1]};
            end
            for (k = 0; k < 4; k = k + 1) begin : gen_p128_l2
                assign s2[k] = {1'b0, s1[2*k]} + {1'b0, s1[2*k+1]};
            end
            for (k = 0; k < 2; k = k + 1) begin : gen_p128_l3
                assign s3[k] = {1'b0, s2[2*k]} + {1'b0, s2[2*k+1]};
            end
            assign popcnt_total = {1'b0, s3[0]} + {1'b0, s3[1]};
        end
    endgenerate

    // -------------------------------------------------------------------------
    // Sign-Extensions (SEXT_B, SEXT_H)
    // -------------------------------------------------------------------------
    logic [DATA_WIDTH-1:0] sext_b_out;
    logic [DATA_WIDTH-1:0] sext_h_out;

    generate
        if (DATA_WIDTH > 8) begin : gen_sext_b_wide
            assign sext_b_out = {{(DATA_WIDTH-8){op_a[7]}}, op_a[7:0]};
        end else begin : gen_sext_b_8
            assign sext_b_out = op_a[7:0];
        end

        if (DATA_WIDTH > 16) begin : gen_sext_h_wide
            assign sext_h_out = {{(DATA_WIDTH-16){op_a[15]}}, op_a[15:0]};
        end else if (DATA_WIDTH == 16) begin : gen_sext_h_16
            assign sext_h_out = op_a[15:0];
        end else begin : gen_sext_h_8
            assign sext_h_out = {DATA_WIDTH{1'b0}};
        end
    endgenerate

    // -------------------------------------------------------------------------
    // Shared One-Hot Single-Bit Mask & Bit Extract
    // -------------------------------------------------------------------------
    logic [DATA_WIDTH-1:0] bit_mask;
    assign bit_mask = {{(DATA_WIDTH-1){1'b0}}, 1'b1} << bit_idx;

    always_comb begin
        bm_result = {DATA_WIDTH{1'b0}};
        case (opcode)
            `OP_CLZ,
            `OP_CTZ:    bm_result = {{(DATA_WIDTH - SHAMT_WIDTH - 1){1'b0}}, lzc_count};
            `OP_POPCNT: bm_result = {{(DATA_WIDTH - SHAMT_WIDTH - 1){1'b0}}, popcnt_total};
            `OP_BREV:   bm_result = brev_out;
            `OP_BSWAP:  bm_result = bswap_out;
            `OP_SEXT_B: bm_result = sext_b_out;
            `OP_SEXT_H: bm_result = sext_h_out;
            `OP_BSET:   bm_result = op_a | bit_mask;
            `OP_BCLR:   bm_result = op_a & (~bit_mask);
            `OP_BINV:   bm_result = op_a ^ bit_mask;
            `OP_BEXT:   bm_result = {{(DATA_WIDTH-1){1'b0}}, op_a[bit_idx]};
            default:    bm_result = {DATA_WIDTH{1'b0}};
        endcase
    end

endmodule
