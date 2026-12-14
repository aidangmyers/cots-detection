`timescale 1ns/1ps
`include "alu_defs.svh"

// =============================================================================
// Module      : alu_shifter
// Project     : TDP-ALU-GEN-001 (Rev 1.0)
// Description : Area-optimized logarithmic funnel barrel shifter & rotator.
//               Uses pre/post bit-reversal to share a unified right-shift/rotate
//               network across SLL, SRL, SRA, ROL, ROR, RCL, and RCR.
//               Supports optional sub-word SIMD lane isolation (ENABLE_SIMD).
// =============================================================================
module alu_shifter #(
    parameter integer DATA_WIDTH  = 32,
    parameter integer ENABLE_SIMD = 1,
    parameter integer SHAMT_WIDTH = $clog2(DATA_WIDTH)
) (
    input  logic [DATA_WIDTH-1:0]  op_a,
    input  logic [SHAMT_WIDTH-1:0] shamt,
    input  logic [5:0]             opcode,
    input  logic                   carry_in,
    input  logic [1:0]             simd_mode,

    output logic [DATA_WIDTH-1:0]  shift_result,
    output logic                   shift_c,
    output logic                   shift_v
);

    logic is_left;
    logic is_sra;
    logic is_rot;
    logic is_rotc;
    logic is_left_v_op;

    always_comb begin
        is_left      = (opcode == `OP_SLL) || (opcode == `OP_ROL) || (opcode == `OP_RCL);
        is_sra       = (opcode == `OP_SRA);
        is_rot       = (opcode == `OP_ROL) || (opcode == `OP_ROR);
        is_rotc      = (opcode == `OP_RCL) || (opcode == `OP_RCR);
        is_left_v_op = (opcode == `OP_SLL) || (opcode == `OP_ROL);
    end

    // -------------------------------------------------------------------------
    // Full-width (SIMD_FULL / Scalar) logarithmic right funnel shifter
    // Single always_comb eliminates unpacked stage arrays & Verilator UNOPTFLAT
    // -------------------------------------------------------------------------
    logic [DATA_WIDTH-1:0]  full_res;
    logic                   full_c;
    logic                   full_v;
    logic [DATA_WIDTH-1:0]  f_a_rev;
    logic [DATA_WIDTH-1:0]  f_a_in;
    logic [DATA_WIDTH-1:0]  f_cur_s;
    logic [DATA_WIDTH:0]    f_cur_e;
    logic [DATA_WIDTH-1:0]  f_raw_out;
    logic [DATA_WIDTH-1:0]  f_out_rev;
    logic                   f_fill_b;
    logic                   f_c_shift;
    logic [SHAMT_WIDTH-1:0] f_shamt_m1;
    integer                 fi, fs;

    always_comb begin
        f_a_rev   = {DATA_WIDTH{1'b0}};
        f_out_rev = {DATA_WIDTH{1'b0}};
        for (fi = 0; fi < DATA_WIDTH; fi = fi + 1) begin
            f_a_rev[fi] = op_a[DATA_WIDTH - 1 - fi];
        end
        f_a_in     = is_left ? f_a_rev : op_a;
        f_fill_b   = is_sra ? op_a[DATA_WIDTH - 1] : 1'b0;
        f_shamt_m1 = shamt - {{(SHAMT_WIDTH-1){1'b0}}, 1'b1};

        f_cur_s = f_a_in;
        f_cur_e = {carry_in, f_a_in};

        for (fs = 0; fs < SHAMT_WIDTH; fs = fs + 1) begin
            if (shamt[fs]) begin
                if (is_rot) begin
                    f_cur_s = (f_cur_s >> (1 << fs)) | (f_cur_s << (DATA_WIDTH - (1 << fs)));
                end else if (f_fill_b) begin
                    f_cur_s = (f_cur_s >> (1 << fs)) | ({DATA_WIDTH{1'b1}} << (DATA_WIDTH - (1 << fs)));
                end else begin
                    f_cur_s = (f_cur_s >> (1 << fs));
                end
                f_cur_e = (f_cur_e >> (1 << fs)) | (f_cur_e << (DATA_WIDTH + 1 - (1 << fs)));
            end
        end

        f_raw_out = is_rotc ? f_cur_e[DATA_WIDTH-1:0] : f_cur_s;
        for (fi = 0; fi < DATA_WIDTH; fi = fi + 1) begin
            f_out_rev[fi] = f_raw_out[DATA_WIDTH - 1 - fi];
        end
        full_res  = is_left ? f_out_rev : f_raw_out;
        f_c_shift = (shamt == {SHAMT_WIDTH{1'b0}}) ? carry_in : f_a_in[f_shamt_m1];
        full_c    = is_rotc ? f_cur_e[DATA_WIDTH] : f_c_shift;
        full_v    = (is_left_v_op && (shamt == {{(SHAMT_WIDTH-1){1'b0}}, 1'b1})) ?
                    (full_res[DATA_WIDTH - 1] ^ full_c) : 1'b0;
    end

    // -------------------------------------------------------------------------
    // Optional SIMD sub-word funnel shifters (Half, Quarter, Byte lanes)
    // -------------------------------------------------------------------------
    generate
        if ((ENABLE_SIMD != 0) && (DATA_WIDTH >= 16)) begin : gen_simd_shift
            localparam integer HALF_W    = DATA_WIDTH / 2;
            localparam integer HALF_LOG  = $clog2(HALF_W);
            localparam integer BYTE_N    = DATA_WIDTH / 8;

            logic [DATA_WIDTH-1:0] half_res;
            logic [1:0]            half_c_vec;
            logic [1:0]            half_v_vec;
            logic [DATA_WIDTH-1:0] byte_res;
            logic [BYTE_N-1:0]     byte_c_vec;
            logic [BYTE_N-1:0]     byte_v_vec;
            logic [DATA_WIDTH-1:0] qtr_res;
            logic                  qtr_c_top;
            logic                  qtr_v_top;
            logic                  _unused_simd_cv;

            genvar hl, bl;

            // Half-width lanes (2 x DATA_WIDTH/2)
            for (hl = 0; hl < 2; hl = hl + 1) begin : gen_half_lane
                logic [HALF_W-1:0]   la, la_rev, la_in, lcur_s, lraw, lrev, lres;
                logic [HALF_W:0]     lcur_e;
                logic [HALF_LOG-1:0] lsh, lsh_m1;
                logic                lfill, lc_sh;
                integer              hi, hs;

                assign la  = op_a[hl*HALF_W +: HALF_W];
                assign lsh = shamt[HALF_LOG-1:0];

                always_comb begin
                    la_rev = {HALF_W{1'b0}};
                    lrev   = {HALF_W{1'b0}};
                    for (hi = 0; hi < HALF_W; hi = hi + 1) begin
                        la_rev[hi] = la[HALF_W - 1 - hi];
                    end
                    la_in  = is_left ? la_rev : la;
                    lfill  = is_sra ? la[HALF_W - 1] : 1'b0;
                    lsh_m1 = lsh - {{(HALF_LOG-1){1'b0}}, 1'b1};

                    lcur_s = la_in;
                    lcur_e = {carry_in, la_in};

                    for (hs = 0; hs < HALF_LOG; hs = hs + 1) begin
                        if (lsh[hs]) begin
                            if (is_rot) begin
                                lcur_s = (lcur_s >> (1 << hs)) | (lcur_s << (HALF_W - (1 << hs)));
                            end else if (lfill) begin
                                lcur_s = (lcur_s >> (1 << hs)) | ({HALF_W{1'b1}} << (HALF_W - (1 << hs)));
                            end else begin
                                lcur_s = (lcur_s >> (1 << hs));
                            end
                            lcur_e = (lcur_e >> (1 << hs)) | (lcur_e << (HALF_W + 1 - (1 << hs)));
                        end
                    end

                    lraw = is_rotc ? lcur_e[HALF_W-1:0] : lcur_s;
                    for (hi = 0; hi < HALF_W; hi = hi + 1) begin
                        lrev[hi] = lraw[HALF_W - 1 - hi];
                    end
                    lres = is_left ? lrev : lraw;
                    half_res[hl*HALF_W +: HALF_W] = lres;
                    lc_sh          = (lsh == {HALF_LOG{1'b0}}) ? carry_in : la_in[lsh_m1];
                    half_c_vec[hl] = is_rotc ? lcur_e[HALF_W] : lc_sh;
                    half_v_vec[hl] = (is_left_v_op && (lsh == {{(HALF_LOG-1){1'b0}}, 1'b1})) ?
                                     (lres[HALF_W - 1] ^ half_c_vec[hl]) : 1'b0;
                end
            end

            // Byte-width lanes (BYTE_N x 8)
            for (bl = 0; bl < BYTE_N; bl = bl + 1) begin : gen_byte_lane
                logic [7:0] la, la_rev, la_in, lcur_s, lraw, lrev, lres;
                logic [8:0] lcur_e;
                logic [2:0] lsh, lsh_m1;
                logic       lfill, lc_sh;
                integer     bi, bs;

                assign la  = op_a[bl*8 +: 8];
                assign lsh = shamt[2:0];

                always_comb begin
                    la_rev = 8'd0;
                    lrev   = 8'd0;
                    for (bi = 0; bi < 8; bi = bi + 1) begin
                        la_rev[bi] = la[7 - bi];
                    end
                    la_in  = is_left ? la_rev : la;
                    lfill  = is_sra ? la[7] : 1'b0;
                    lsh_m1 = lsh - 3'd1;

                    lcur_s = la_in;
                    lcur_e = {carry_in, la_in};

                    for (bs = 0; bs < 3; bs = bs + 1) begin
                        if (lsh[bs]) begin
                            if (is_rot) begin
                                lcur_s = (lcur_s >> (1 << bs)) | (lcur_s << (8 - (1 << bs)));
                            end else if (lfill) begin
                                lcur_s = (lcur_s >> (1 << bs)) | (8'hFF << (8 - (1 << bs)));
                            end else begin
                                lcur_s = (lcur_s >> (1 << bs));
                            end
                            lcur_e = (lcur_e >> (1 << bs)) | (lcur_e << (9 - (1 << bs)));
                        end
                    end

                    lraw = is_rotc ? lcur_e[7:0] : lcur_s;
                    for (bi = 0; bi < 8; bi = bi + 1) begin
                        lrev[bi] = lraw[7 - bi];
                    end
                    lres = is_left ? lrev : lraw;
                    byte_res[bl*8 +: 8] = lres;
                    lc_sh          = (lsh == 3'd0) ? carry_in : la_in[lsh_m1];
                    byte_c_vec[bl] = is_rotc ? lcur_e[8] : lc_sh;
                    byte_v_vec[bl] = (is_left_v_op && (lsh == 3'd1)) ?
                                     (lres[7] ^ byte_c_vec[bl]) : 1'b0;
                end
            end

            // Quarter-width lanes (4 x DATA_WIDTH/4 when DATA_WIDTH >= 32, else byte lanes)
            if (DATA_WIDTH >= 32) begin : gen_qtr_lanes
                localparam integer QTR_W   = DATA_WIDTH / 4;
                localparam integer QTR_LOG = $clog2(QTR_W);
                logic [3:0] qtr_c_vec;
                logic [3:0] qtr_v_vec;
                logic       _unused_qtr_cv;
                genvar      ql;

                for (ql = 0; ql < 4; ql = ql + 1) begin : gen_qtr_lane
                    logic [QTR_W-1:0]   la, la_rev, la_in, lcur_s, lraw, lrev, lres;
                    logic [QTR_W:0]     lcur_e;
                    logic [QTR_LOG-1:0] lsh, lsh_m1;
                    logic               lfill, lc_sh;
                    integer             qi, qs;

                    assign la  = op_a[ql*QTR_W +: QTR_W];
                    assign lsh = shamt[QTR_LOG-1:0];

                    always_comb begin
                        la_rev = {QTR_W{1'b0}};
                        lrev   = {QTR_W{1'b0}};
                        for (qi = 0; qi < QTR_W; qi = qi + 1) begin
                            la_rev[qi] = la[QTR_W - 1 - qi];
                        end
                        la_in  = is_left ? la_rev : la;
                        lfill  = is_sra ? la[QTR_W - 1] : 1'b0;
                        lsh_m1 = lsh - {{(QTR_LOG-1){1'b0}}, 1'b1};

                        lcur_s = la_in;
                        lcur_e = {carry_in, la_in};

                        for (qs = 0; qs < QTR_LOG; qs = qs + 1) begin
                            if (lsh[qs]) begin
                                if (is_rot) begin
                                    lcur_s = (lcur_s >> (1 << qs)) | (lcur_s << (QTR_W - (1 << qs)));
                                end else if (lfill) begin
                                    lcur_s = (lcur_s >> (1 << qs)) | ({QTR_W{1'b1}} << (QTR_W - (1 << qs)));
                                end else begin
                                    lcur_s = (lcur_s >> (1 << qs));
                                end
                                lcur_e = (lcur_e >> (1 << qs)) | (lcur_e << (QTR_W + 1 - (1 << qs)));
                            end
                        end

                        lraw = is_rotc ? lcur_e[QTR_W-1:0] : lcur_s;
                        for (qi = 0; qi < QTR_W; qi = qi + 1) begin
                            lrev[qi] = lraw[QTR_W - 1 - qi];
                        end
                        lres = is_left ? lrev : lraw;
                        qtr_res[ql*QTR_W +: QTR_W] = lres;
                        lc_sh         = (lsh == {QTR_LOG{1'b0}}) ? carry_in : la_in[lsh_m1];
                        qtr_c_vec[ql] = is_rotc ? lcur_e[QTR_W] : lc_sh;
                        qtr_v_vec[ql] = (is_left_v_op && (lsh == {{(QTR_LOG-1){1'b0}}, 1'b1})) ?
                                        (lres[QTR_W - 1] ^ qtr_c_vec[ql]) : 1'b0;
                    end
                end

                assign qtr_c_top      = qtr_c_vec[3];
                assign qtr_v_top      = qtr_v_vec[3];
                assign _unused_qtr_cv = &{1'b0, qtr_c_vec[2:0], qtr_v_vec[2:0]};
            end else begin : gen_qtr_fallback_byte
                assign qtr_res   = byte_res;
                assign qtr_c_top = byte_c_vec[BYTE_N - 1];
                assign qtr_v_top = byte_v_vec[BYTE_N - 1];
            end

            assign _unused_simd_cv = &{1'b0, half_c_vec[0], half_v_vec[0],
                                       byte_c_vec[BYTE_N-2:0], byte_v_vec[BYTE_N-2:0]};

            always_comb begin
                case (simd_mode)
                    `SIMD_FULL: begin
                        shift_result = full_res;
                        shift_c      = full_c;
                        shift_v      = full_v;
                    end
                    `SIMD_HALF: begin
                        shift_result = half_res;
                        shift_c      = half_c_vec[1];
                        shift_v      = half_v_vec[1];
                    end
                    `SIMD_QUARTER: begin
                        shift_result = qtr_res;
                        shift_c      = qtr_c_top;
                        shift_v      = qtr_v_top;
                    end
                    `SIMD_BYTE: begin
                        shift_result = byte_res;
                        shift_c      = byte_c_vec[BYTE_N - 1];
                        shift_v      = byte_v_vec[BYTE_N - 1];
                    end
                    default: begin
                        shift_result = full_res;
                        shift_c      = full_c;
                        shift_v      = full_v;
                    end
                endcase
            end
        end else begin : gen_scalar_shift
            logic _unused_simd_mode;
            assign _unused_simd_mode = &{1'b0, simd_mode};
            assign shift_result      = full_res;
            assign shift_c           = full_c;
            assign shift_v           = full_v;
        end
    endgenerate

endmodule
