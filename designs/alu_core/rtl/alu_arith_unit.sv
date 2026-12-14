`timescale 1ns/1ps
`include "alu_defs.svh"

// =============================================================================
// Module      : alu_arith_unit
// Project     : TDP-ALU-GEN-001 (Rev 1.0)
// Description : Shared DATA_WIDTH-bit unified arithmetic execution engine with:
//                 - Selectable adder topology (AUTO, KOGGE_STONE, BRENT_KUNG, RIPPLE)
//                 - Optional byte-granular SIMD carry-chain segmentation
//                 - Operand pre-conditioning for ADD/ADC/SUB/SBB/RSUB/NEG/INC/
//                   DEC/ABS/MIN/MAX/ADD_SAT/SUB_SAT/AVG and shared compare subtractor
//                 - Optional per-lane signed/unsigned saturation clamping
// =============================================================================
module alu_arith_unit #(
    parameter integer DATA_WIDTH  = 32,
    parameter integer ENABLE_SIMD = 1,
    parameter integer ENABLE_SAT  = 1,
    parameter         ADDER_ARCH  = "AUTO",
    parameter integer MAX_LANES   = DATA_WIDTH / 8
) (
    input  logic [DATA_WIDTH-1:0] op_a,
    input  logic [DATA_WIDTH-1:0] op_b,
    input  logic [5:0]            opcode,
    input  logic                  carry_in,
    input  logic                  signed_mode,
    input  logic [1:0]            simd_mode,
    input  logic                  round_avg,

    output logic [DATA_WIDTH-1:0] arith_result,
    output logic                  arith_cout,
    output logic                  arith_v,
    output logic                  arith_sat,
    output logic [MAX_LANES-1:0]  arith_simd_c,

    // Shared relational comparison predicates (always full scalar DATA_WIDTH)
    output logic                  cmp_lt_signed,
    output logic                  cmp_lt_unsigned,
    output logic                  cmp_eq
);

    localparam integer QTR_STEP = (MAX_LANES >= 4) ? (MAX_LANES / 4) : 1;

    /* verilator lint_off WIDTHEXPAND */
    localparam [87:0] P_ADDER_ARCH = ADDER_ARCH;
    localparam [87:0] ARCH_KOGGE   = "KOGGE_STONE";
    localparam [87:0] ARCH_BRENT   = "BRENT_KUNG";
    localparam [87:0] ARCH_RIPPLE  = "RIPPLE";
    /* verilator lint_on WIDTHEXPAND */

    // Effective SIMD mode: forced to FULL during non-arithmetic ops (e.g. Group 01 comparisons)
    logic [1:0] eff_simd_mode;
    always_comb begin
        if ((ENABLE_SIMD != 0) && (opcode[5:4] == `GRP_ARITH)) begin
            eff_simd_mode = simd_mode;
        end else begin
            eff_simd_mode = `SIMD_FULL;
        end
    end

    // Per-byte carry-break controls and lane-boundary metadata
    logic [MAX_LANES-1:0]  break_carry;
    logic [MAX_LANES-1:0]  is_lane_end;
    logic [MAX_LANES-1:0]  lane_a_neg;
    logic [MAX_LANES-1:0]  lane_cin;
    logic [DATA_WIDTH-1:0] adder_a;
    logic [DATA_WIDTH-1:0] adder_b;

    logic [DATA_WIDTH-1:0] raw_sum;
    logic [MAX_LANES-1:0]  byte_cout;
    logic [MAX_LANES-1:0]  byte_v;

    // -------------------------------------------------------------------------
    // Per-byte lane boundary determination (static per-byte end-index helpers)
    // -------------------------------------------------------------------------
    genvar gb;
    generate
        for (gb = 0; gb < MAX_LANES; gb = gb + 1) begin : gen_lane_meta
            localparam integer HALF_END = (MAX_LANES >= 2) ?
                ((gb < (MAX_LANES / 2)) ? ((MAX_LANES / 2) - 1) : (MAX_LANES - 1)) : 0;
            localparam integer QTR_END  = (MAX_LANES >= 4) ?
                (((gb / QTR_STEP) + 1) * QTR_STEP - 1) : gb;

            always_comb begin
                if (gb == 0) begin
                    break_carry[gb] = 1'b1;
                end else begin
                    case (eff_simd_mode)
                        `SIMD_FULL:    break_carry[gb] = 1'b0;
                        `SIMD_HALF:    break_carry[gb] = (MAX_LANES >= 2) && (gb == (MAX_LANES / 2));
                        `SIMD_QUARTER: break_carry[gb] = (MAX_LANES >= 4) ? ((gb % QTR_STEP) == 0) : 1'b1;
                        `SIMD_BYTE:    break_carry[gb] = 1'b1;
                        default:       break_carry[gb] = 1'b0;
                    endcase
                end

                case (eff_simd_mode)
                    `SIMD_FULL:    is_lane_end[gb] = (gb == (MAX_LANES - 1));
                    `SIMD_HALF:    is_lane_end[gb] = (gb == HALF_END);
                    `SIMD_QUARTER: is_lane_end[gb] = (gb == QTR_END);
                    `SIMD_BYTE:    is_lane_end[gb] = 1'b1;
                    default:       is_lane_end[gb] = (gb == (MAX_LANES - 1));
                endcase

                case (eff_simd_mode)
                    `SIMD_FULL:    lane_a_neg[gb] = op_a[(MAX_LANES - 1) * 8 + 7];
                    `SIMD_HALF:    lane_a_neg[gb] = op_a[HALF_END * 8 + 7];
                    `SIMD_QUARTER: lane_a_neg[gb] = op_a[QTR_END * 8 + 7];
                    `SIMD_BYTE:    lane_a_neg[gb] = op_a[gb * 8 + 7];
                    default:       lane_a_neg[gb] = op_a[(MAX_LANES - 1) * 8 + 7];
                endcase
            end

            // Operand pre-conditioning per byte
            always_comb begin
                adder_a[gb*8 +: 8] = op_a[gb*8 +: 8];
                adder_b[gb*8 +: 8] = op_b[gb*8 +: 8];
                lane_cin[gb]       = 1'b0;

                if (opcode[5:4] == `GRP_ARITH) begin
                    case (opcode)
                        `OP_ADD,
                        `OP_ADD_SAT: begin
                            adder_a[gb*8 +: 8] = op_a[gb*8 +: 8];
                            adder_b[gb*8 +: 8] = op_b[gb*8 +: 8];
                            lane_cin[gb]       = 1'b0;
                        end
                        `OP_ADC: begin
                            adder_a[gb*8 +: 8] = op_a[gb*8 +: 8];
                            adder_b[gb*8 +: 8] = op_b[gb*8 +: 8];
                            lane_cin[gb]       = carry_in;
                        end
                        `OP_SUB,
                        `OP_MIN,
                        `OP_MAX,
                        `OP_SUB_SAT: begin
                            adder_a[gb*8 +: 8] = op_a[gb*8 +: 8];
                            adder_b[gb*8 +: 8] = ~op_b[gb*8 +: 8];
                            lane_cin[gb]       = 1'b1;
                        end
                        `OP_SBB: begin
                            adder_a[gb*8 +: 8] = op_a[gb*8 +: 8];
                            adder_b[gb*8 +: 8] = ~op_b[gb*8 +: 8];
                            lane_cin[gb]       = carry_in;
                        end
                        `OP_RSUB: begin
                            adder_a[gb*8 +: 8] = ~op_a[gb*8 +: 8];
                            adder_b[gb*8 +: 8] = op_b[gb*8 +: 8];
                            lane_cin[gb]       = 1'b1;
                        end
                        `OP_NEG: begin
                            adder_a[gb*8 +: 8] = ~op_a[gb*8 +: 8];
                            adder_b[gb*8 +: 8] = 8'h00;
                            lane_cin[gb]       = 1'b1;
                        end
                        `OP_INC: begin
                            adder_a[gb*8 +: 8] = op_a[gb*8 +: 8];
                            adder_b[gb*8 +: 8] = 8'h00;
                            lane_cin[gb]       = 1'b1;
                        end
                        `OP_DEC: begin
                            adder_a[gb*8 +: 8] = op_a[gb*8 +: 8];
                            adder_b[gb*8 +: 8] = 8'hFF;
                            lane_cin[gb]       = 1'b0;
                        end
                        `OP_ABS: begin
                            adder_a[gb*8 +: 8] = lane_a_neg[gb] ? ~op_a[gb*8 +: 8] : op_a[gb*8 +: 8];
                            adder_b[gb*8 +: 8] = 8'h00;
                            lane_cin[gb]       = lane_a_neg[gb] ? 1'b1 : 1'b0;
                        end
                        `OP_AVG: begin
                            adder_a[gb*8 +: 8] = op_a[gb*8 +: 8];
                            adder_b[gb*8 +: 8] = op_b[gb*8 +: 8];
                            lane_cin[gb]       = round_avg;
                        end
                        default: begin
                            adder_a[gb*8 +: 8] = op_a[gb*8 +: 8];
                            adder_b[gb*8 +: 8] = 8'h00;
                            lane_cin[gb]       = 1'b0;
                        end
                    endcase
                end else begin
                    adder_a[gb*8 +: 8] = op_a[gb*8 +: 8];
                    adder_b[gb*8 +: 8] = ~op_b[gb*8 +: 8];
                    lane_cin[gb]       = 1'b1;
                end
            end
        end
    endgenerate

    // -------------------------------------------------------------------------
    // Core Adder Implementation (SIMD byte-segmented OR full-width scalar)
    // -------------------------------------------------------------------------
    generate
        if (ENABLE_SIMD != 0) begin : gen_simd_adder
            logic [MAX_LANES-1:0] byte_cin;
            logic                 _unused_bc0;
            assign _unused_bc0 = break_carry[0];

            for (gb = 0; gb < MAX_LANES; gb = gb + 1) begin : gen_byte_adder
                if (gb == 0) begin : gen_cin0
                    assign byte_cin[0] = lane_cin[0];
                end else begin : gen_cinn
                    assign byte_cin[gb] = break_carry[gb] ? lane_cin[gb] : byte_cout[gb-1];
                end

                if (P_ADDER_ARCH == ARCH_KOGGE) begin : gen_ks8
                    logic [7:0] a8, b8;
                    logic [7:0] p0, g0, p1, g1, p2, g2, p3, g3;
                    logic [8:0] c8;
                    integer     i;
                    assign a8 = adder_a[gb*8 +: 8];
                    assign b8 = adder_b[gb*8 +: 8];
                    always_comb begin
                        p0 = a8 ^ b8;
                        g0 = a8 & b8;
                        p1 = p0;
                        g1 = g0;
                        for (i = 1; i < 8; i = i + 1) begin
                            g1[i] = g0[i] | (p0[i] & g0[i-1]);
                            p1[i] = p0[i] & p0[i-1];
                        end
                        p2 = p1;
                        g2 = g1;
                        for (i = 2; i < 8; i = i + 1) begin
                            g2[i] = g1[i] | (p1[i] & g1[i-2]);
                            p2[i] = p1[i] & p1[i-2];
                        end
                        p3 = p2;
                        g3 = g2;
                        for (i = 4; i < 8; i = i + 1) begin
                            g3[i] = g2[i] | (p2[i] & g2[i-4]);
                            p3[i] = p2[i] & p2[i-4];
                        end
                        c8    = 9'd0;
                        c8[0] = byte_cin[gb];
                        for (i = 0; i < 8; i = i + 1) begin
                            c8[i+1] = g3[i] | (p3[i] & byte_cin[gb]);
                        end
                        raw_sum[gb*8 +: 8] = p0 ^ c8[7:0];
                        byte_cout[gb]      = c8[8];
                    end
                end else if (P_ADDER_ARCH == ARCH_BRENT) begin : gen_bk8
                    logic [7:0] a8, b8;
                    logic [7:0] p0, p_w, g_w;
                    logic [8:0] c8;
                    integer     i;
                    assign a8 = adder_a[gb*8 +: 8];
                    assign b8 = adder_b[gb*8 +: 8];
                    always_comb begin
                        p0  = a8 ^ b8;
                        p_w = p0;
                        g_w = a8 & b8;
                        for (i = 1; i < 8; i = i + 2) begin
                            g_w[i] = g_w[i] | (p_w[i] & g_w[i-1]);
                            p_w[i] = p_w[i] & p_w[i-1];
                        end
                        for (i = 3; i < 8; i = i + 4) begin
                            g_w[i] = g_w[i] | (p_w[i] & g_w[i-2]);
                            p_w[i] = p_w[i] & p_w[i-2];
                        end
                        g_w[7] = g_w[7] | (p_w[7] & g_w[3]);
                        p_w[7] = p_w[7] & p_w[3];
                        g_w[5] = g_w[5] | (p_w[5] & g_w[3]);
                        p_w[5] = p_w[5] & p_w[3];
                        for (i = 2; i < 8; i = i + 2) begin
                            g_w[i] = g_w[i] | (p_w[i] & g_w[i-1]);
                            p_w[i] = p_w[i] & p_w[i-1];
                        end
                        c8    = 9'd0;
                        c8[0] = byte_cin[gb];
                        for (i = 0; i < 8; i = i + 1) begin
                            c8[i+1] = g_w[i] | (p_w[i] & byte_cin[gb]);
                        end
                        raw_sum[gb*8 +: 8] = p0 ^ c8[7:0];
                        byte_cout[gb]      = c8[8];
                    end
                end else if (P_ADDER_ARCH == ARCH_RIPPLE) begin : gen_rca8
                    logic [7:0] a8, b8;
                    logic       c_bit;
                    integer     i;
                    assign a8 = adder_a[gb*8 +: 8];
                    assign b8 = adder_b[gb*8 +: 8];
                    always_comb begin
                        raw_sum[gb*8 +: 8] = 8'd0;
                        c_bit              = byte_cin[gb];
                        for (i = 0; i < 8; i = i + 1) begin
                            raw_sum[gb*8 + i] = a8[i] ^ b8[i] ^ c_bit;
                            c_bit             = (a8[i] & b8[i]) | (a8[i] & c_bit) | (b8[i] & c_bit);
                        end
                        byte_cout[gb] = c_bit;
                    end
                end else begin : gen_auto8
                    assign {byte_cout[gb], raw_sum[gb*8 +: 8]} =
                        {1'b0, adder_a[gb*8 +: 8]} + {1'b0, adder_b[gb*8 +: 8]} + {8'd0, byte_cin[gb]};
                end
            end
        end else begin : gen_scalar_adder
            logic _unused_simd_inputs;
            assign _unused_simd_inputs = &{1'b0, simd_mode, break_carry, lane_cin, byte_v, byte_cout};

            if (P_ADDER_ARCH == ARCH_KOGGE) begin : gen_ks_full
                localparam integer LOG2_W = $clog2(DATA_WIDTH);
                logic [DATA_WIDTH-1:0] p0, p_cur, g_cur, p_nxt, g_nxt;
                logic [DATA_WIDTH:0]   c_vec;
                integer                ks_s, si, k_i;

                always_comb begin
                    p0    = adder_a ^ adder_b;
                    p_cur = p0;
                    g_cur = adder_a & adder_b;
                    p_nxt = p0;
                    g_nxt = g_cur;
                    for (ks_s = 0; ks_s < LOG2_W; ks_s = ks_s + 1) begin
                        p_nxt = p_cur;
                        g_nxt = g_cur;
                        for (si = 0; si < DATA_WIDTH; si = si + 1) begin
                            if (si >= (1 << ks_s)) begin
                                g_nxt[si] = g_cur[si] | (p_cur[si] & g_cur[si - (1 << ks_s)]);
                                p_nxt[si] = p_cur[si] & p_cur[si - (1 << ks_s)];
                            end
                        end
                        p_cur = p_nxt;
                        g_cur = g_nxt;
                    end
                    c_vec    = {(DATA_WIDTH+1){1'b0}};
                    c_vec[0] = lane_cin[0];
                    for (k_i = 0; k_i < DATA_WIDTH; k_i = k_i + 1) begin
                        c_vec[k_i+1] = g_cur[k_i] | (p_cur[k_i] & lane_cin[0]);
                    end
                    raw_sum                = p0 ^ c_vec[DATA_WIDTH-1:0];
                    byte_cout              = {MAX_LANES{1'b0}};
                    byte_cout[MAX_LANES-1] = c_vec[DATA_WIDTH];
                end
            end else if (P_ADDER_ARCH == ARCH_BRENT) begin : gen_bk_full
                localparam integer LOG2_W = $clog2(DATA_WIDTH);
                logic [DATA_WIDTH-1:0] p0, p_w, g_w;
                logic [DATA_WIDTH:0]   c_vec;
                integer                lvl, idx, bi;
                always_comb begin
                    p0  = adder_a ^ adder_b;
                    p_w = p0;
                    g_w = adder_a & adder_b;
                    for (lvl = 0; lvl < LOG2_W; lvl = lvl + 1) begin
                        for (idx = 0; idx < DATA_WIDTH; idx = idx + 1) begin
                            if ((idx >= (1 << lvl)) &&
                                (((idx + 1) & ((1 << (lvl + 1)) - 1)) == 0)) begin
                                g_w[idx] = g_w[idx] | (p_w[idx] & g_w[idx - (1 << lvl)]);
                                p_w[idx] = p_w[idx] & p_w[idx - (1 << lvl)];
                            end
                        end
                    end
                    for (lvl = LOG2_W - 2; lvl >= 0; lvl = lvl - 1) begin
                        for (idx = 0; idx < DATA_WIDTH; idx = idx + 1) begin
                            if ((idx >= ((1 << (lvl + 1)) + (1 << lvl) - 1)) &&
                                (((idx + 1 - (1 << lvl)) & ((1 << (lvl + 1)) - 1)) == 0)) begin
                                g_w[idx] = g_w[idx] | (p_w[idx] & g_w[idx - (1 << lvl)]);
                                p_w[idx] = p_w[idx] & p_w[idx - (1 << lvl)];
                            end
                        end
                    end
                    c_vec    = {(DATA_WIDTH+1){1'b0}};
                    c_vec[0] = lane_cin[0];
                    for (bi = 0; bi < DATA_WIDTH; bi = bi + 1) begin
                        c_vec[bi+1] = g_w[bi] | (p_w[bi] & lane_cin[0]);
                    end
                    raw_sum                = p0 ^ c_vec[DATA_WIDTH-1:0];
                    byte_cout              = {MAX_LANES{1'b0}};
                    byte_cout[MAX_LANES-1] = c_vec[DATA_WIDTH];
                end
            end else if (P_ADDER_ARCH == ARCH_RIPPLE) begin : gen_rca_full
                logic   c_bit;
                integer ri;
                always_comb begin
                    raw_sum = {DATA_WIDTH{1'b0}};
                    c_bit   = lane_cin[0];
                    for (ri = 0; ri < DATA_WIDTH; ri = ri + 1) begin
                        raw_sum[ri] = adder_a[ri] ^ adder_b[ri] ^ c_bit;
                        c_bit       = (adder_a[ri] & adder_b[ri]) |
                                      (adder_a[ri] & c_bit) |
                                      (adder_b[ri] & c_bit);
                    end
                    byte_cout              = {MAX_LANES{1'b0}};
                    byte_cout[MAX_LANES-1] = c_bit;
                end
            end else begin : gen_auto_full
                logic scalar_cout;
                assign {scalar_cout, raw_sum} =
                    {1'b0, adder_a} + {1'b0, adder_b} + {{DATA_WIDTH{1'b0}}, lane_cin[0]};
                always_comb begin
                    byte_cout              = {MAX_LANES{1'b0}};
                    byte_cout[MAX_LANES-1] = scalar_cout;
                end
            end
        end
    endgenerate

    // Per-byte signed overflow candidate (valid on every lane-end byte)
    generate
        for (gb = 0; gb < MAX_LANES; gb = gb + 1) begin : gen_byte_v
            assign byte_v[gb] = (adder_a[gb*8 + 7] == adder_b[gb*8 + 7]) &&
                                (raw_sum[gb*8 + 7] != adder_a[gb*8 + 7]);
        end
    endgenerate

    // -------------------------------------------------------------------------
    // Per-byte post-processing: MIN/MAX, AVG, Saturation clamping, PASS_A/B
    // -------------------------------------------------------------------------
    logic [MAX_LANES-1:0] byte_sat_hit;

    generate
        for (gb = 0; gb < MAX_LANES; gb = gb + 1) begin : gen_post_byte
            localparam integer HALF_END     = (MAX_LANES >= 2) ?
                ((gb < (MAX_LANES / 2)) ? ((MAX_LANES / 2) - 1) : (MAX_LANES - 1)) : 0;
            localparam integer QTR_END      = (MAX_LANES >= 4) ?
                (((gb / QTR_STEP) + 1) * QTR_STEP - 1) : gb;
            localparam integer NEXT_LSB_IDX = (gb < (MAX_LANES - 1)) ? ((gb + 1) * 8) : 0;

            logic lane_v_b;
            logic lane_cout_b;
            logic lane_sum_msb_b;
            logic lane_lt_b;
            logic avg_msb_ext_b;

            always_comb begin
                case (eff_simd_mode)
                    `SIMD_FULL: begin
                        lane_v_b       = byte_v[MAX_LANES - 1];
                        lane_cout_b    = byte_cout[MAX_LANES - 1];
                        lane_sum_msb_b = raw_sum[(MAX_LANES - 1) * 8 + 7];
                    end
                    `SIMD_HALF: begin
                        lane_v_b       = byte_v[HALF_END];
                        lane_cout_b    = byte_cout[HALF_END];
                        lane_sum_msb_b = raw_sum[HALF_END * 8 + 7];
                    end
                    `SIMD_QUARTER: begin
                        lane_v_b       = byte_v[QTR_END];
                        lane_cout_b    = byte_cout[QTR_END];
                        lane_sum_msb_b = raw_sum[QTR_END * 8 + 7];
                    end
                    `SIMD_BYTE: begin
                        lane_v_b       = byte_v[gb];
                        lane_cout_b    = byte_cout[gb];
                        lane_sum_msb_b = raw_sum[gb * 8 + 7];
                    end
                    default: begin
                        lane_v_b       = byte_v[MAX_LANES - 1];
                        lane_cout_b    = byte_cout[MAX_LANES - 1];
                        lane_sum_msb_b = raw_sum[(MAX_LANES - 1) * 8 + 7];
                    end
                endcase

                lane_lt_b     = signed_mode ? (lane_sum_msb_b ^ lane_v_b) : (~lane_cout_b);
                avg_msb_ext_b = signed_mode ?
                    ((op_a[gb*8 + 7] ^ op_b[gb*8 + 7]) ? raw_sum[gb*8 + 7] : op_a[gb*8 + 7]) :
                    byte_cout[gb];

                arith_result[gb*8 +: 8] = raw_sum[gb*8 +: 8];
                byte_sat_hit[gb]        = 1'b0;

                case (opcode)
                    `OP_MIN: begin
                        arith_result[gb*8 +: 8] = lane_lt_b ? op_a[gb*8 +: 8] : op_b[gb*8 +: 8];
                    end
                    `OP_MAX: begin
                        arith_result[gb*8 +: 8] = lane_lt_b ? op_b[gb*8 +: 8] : op_a[gb*8 +: 8];
                    end
                    `OP_AVG: begin
                        if (is_lane_end[gb]) begin
                            arith_result[gb*8 +: 8] = {avg_msb_ext_b, raw_sum[gb*8 + 1 +: 7]};
                        end else begin
                            arith_result[gb*8 +: 8] = {raw_sum[NEXT_LSB_IDX], raw_sum[gb*8 + 1 +: 7]};
                        end
                    end
                    `OP_ADD_SAT: begin
                        if (ENABLE_SAT != 0) begin
                            if (signed_mode) begin
                                if (lane_v_b) begin
                                    byte_sat_hit[gb] = is_lane_end[gb];
                                    if (lane_sum_msb_b) begin
                                        arith_result[gb*8 +: 8] = is_lane_end[gb] ? 8'h7F : 8'hFF;
                                    end else begin
                                        arith_result[gb*8 +: 8] = is_lane_end[gb] ? 8'h80 : 8'h00;
                                    end
                                end
                            end else begin
                                if (lane_cout_b) begin
                                    byte_sat_hit[gb]        = is_lane_end[gb];
                                    arith_result[gb*8 +: 8] = 8'hFF;
                                end
                            end
                        end else begin
                            arith_result[gb*8 +: 8] = 8'h00;
                        end
                    end
                    `OP_SUB_SAT: begin
                        if (ENABLE_SAT != 0) begin
                            if (signed_mode) begin
                                if (lane_v_b) begin
                                    byte_sat_hit[gb] = is_lane_end[gb];
                                    if (lane_sum_msb_b) begin
                                        arith_result[gb*8 +: 8] = is_lane_end[gb] ? 8'h7F : 8'hFF;
                                    end else begin
                                        arith_result[gb*8 +: 8] = is_lane_end[gb] ? 8'h80 : 8'h00;
                                    end
                                end
                            end else begin
                                if (!lane_cout_b) begin
                                    byte_sat_hit[gb]        = is_lane_end[gb];
                                    arith_result[gb*8 +: 8] = 8'h00;
                                end
                            end
                        end else begin
                            arith_result[gb*8 +: 8] = 8'h00;
                        end
                    end
                    `OP_ABS: begin
                        if ((ENABLE_SAT != 0) && lane_v_b) begin
                            byte_sat_hit[gb]        = is_lane_end[gb];
                            arith_result[gb*8 +: 8] = is_lane_end[gb] ? 8'h7F : 8'hFF;
                        end
                    end
                    `OP_PASS_A: begin
                        arith_result[gb*8 +: 8] = op_a[gb*8 +: 8];
                    end
                    `OP_PASS_B: begin
                        arith_result[gb*8 +: 8] = op_b[gb*8 +: 8];
                    end
                    default: begin
                        arith_result[gb*8 +: 8] = raw_sum[gb*8 +: 8];
                    end
                endcase
            end
        end
    endgenerate

    // Top-level arithmetic flags & shared comparison outputs
    assign arith_cout      = byte_cout[MAX_LANES - 1];
    assign arith_v         = byte_v[MAX_LANES - 1];
    assign arith_sat       = |byte_sat_hit;
    assign arith_simd_c    = (ENABLE_SIMD != 0) ? byte_cout : {MAX_LANES{1'b0}};

    assign cmp_lt_signed   = raw_sum[DATA_WIDTH - 1] ^ byte_v[MAX_LANES - 1];
    assign cmp_lt_unsigned = ~byte_cout[MAX_LANES - 1];
    assign cmp_eq          = (raw_sum == {DATA_WIDTH{1'b0}});

endmodule
