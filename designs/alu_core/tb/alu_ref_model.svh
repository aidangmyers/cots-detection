// =============================================================================
// File        : alu_ref_model.svh
// Project     : TDP-ALU-GEN-001 (Rev 1.0)
// Description : Reusable bit-exact golden reference model task for alu_core_top.
//               Include inside a testbench module that defines localparams:
//                 DATA_WIDTH, ENABLE_BITMANIP, ENABLE_SIMD, ENABLE_SAT,
//                 PARITY_MODE, SHAMT_WIDTH, MAX_LANES
// =============================================================================

task automatic alu_golden_eval(
    input  logic [DATA_WIDTH-1:0]  t_op_a,
    input  logic [DATA_WIDTH-1:0]  t_op_b,
    input  logic [5:0]             t_opcode,
    input  logic                   t_carry_in,
    input  logic                   t_signed_mode,
    input  logic [1:0]             t_simd_mode,
    input  logic                   t_round_avg,
    output logic [DATA_WIDTH-1:0]  exp_result,
    output logic                   exp_flag_z,
    output logic                   exp_flag_n,
    output logic                   exp_flag_c,
    output logic                   exp_flag_v,
    output logic                   exp_flag_p,
    output logic                   exp_flag_sat,
    output logic [MAX_LANES-1:0]   exp_simd_z,
    output logic [MAX_LANES-1:0]   exp_simd_c,
    output logic                   exp_invalid_op
);
    localparam [31:0]  REF_PMODE_WORD = "WORD";
    localparam integer REF_QTR_STEP   = (MAX_LANES >= 4) ? (MAX_LANES / 4) : 1;
    localparam integer SEXT_H_SIGN    = (DATA_WIDTH >= 16) ? 15 : 0;

    logic [1:0]            eff_simd;
    logic [DATA_WIDTH-1:0] add_a, add_b, sum_raw;
    logic [MAX_LANES-1:0]  b_cout, b_v, b_cin_lane, b_break;
    logic                  top_c, top_v, any_sat;
    logic                  lt_s, lt_u, eq_w;
    logic [DATA_WIDTH-1:0] res_tmp;
    logic                  c_tmp, v_tmp, sat_tmp, inv_tmp;
    integer                b, end_b, i, lane_w, n_lanes, l, sh_mask, eff_sh;
    logic [8:0]            tot9;
    logic [DATA_WIDTH-1:0] lmask;
    logic [DATA_WIDTH:0]   ext_vec, rot_ext;
    logic [DATA_WIDTH-1:0] lane_a, lane_r, mask_one;
    logic                  l_fill, l_c, l_v;
    integer                cnt_val;
    logic                  found_one;

    // 1. Invalid opcode decode
    inv_tmp = 1'b0;
    case (t_opcode[5:4])
        `GRP_ARITH: begin
            if ((ENABLE_SAT == 0) && ((t_opcode == `OP_ADD_SAT) || (t_opcode == `OP_SUB_SAT))) begin
                inv_tmp = 1'b1;
            end
        end
        `GRP_LOGIC: begin
            if (t_opcode[3:0] == 4'b1111) inv_tmp = 1'b1;
        end
        `GRP_SHIFT: begin
            if (t_opcode[3:0] >= 4'd7) inv_tmp = 1'b1;
        end
        `GRP_BITMANIP: begin
            if ((ENABLE_BITMANIP == 0) ||
                (t_opcode[3:0] >= 4'd11) ||
                ((DATA_WIDTH == 8) && (t_opcode == `OP_SEXT_H))) begin
                inv_tmp = 1'b1;
            end
        end
        default: inv_tmp = 1'b1;
    endcase

    eff_simd = ((ENABLE_SIMD != 0) && (t_opcode[5:4] == `GRP_ARITH)) ? t_simd_mode : `SIMD_FULL;

    // 2. Shared byte-segmented adder model
    add_a      = {DATA_WIDTH{1'b0}};
    add_b      = {DATA_WIDTH{1'b0}};
    sum_raw    = {DATA_WIDTH{1'b0}};
    b_cout     = {MAX_LANES{1'b0}};
    b_v        = {MAX_LANES{1'b0}};
    b_cin_lane = {MAX_LANES{1'b0}};
    b_break    = {MAX_LANES{1'b0}};

    for (b = 0; b < MAX_LANES; b = b + 1) begin
        if ((eff_simd == `SIMD_FULL) || (MAX_LANES == 1)) begin
            end_b      = MAX_LANES - 1;
            b_break[b] = (b == 0);
        end else if (eff_simd == `SIMD_HALF) begin
            end_b      = (b < (MAX_LANES / 2)) ? ((MAX_LANES / 2) - 1) : (MAX_LANES - 1);
            b_break[b] = (b == 0) || (b == (MAX_LANES / 2));
        end else if (eff_simd == `SIMD_QUARTER) begin
            if (MAX_LANES >= 4) begin
                end_b      = ((b / REF_QTR_STEP) + 1) * REF_QTR_STEP - 1;
                b_break[b] = (b == 0) || ((b % REF_QTR_STEP) == 0);
            end else begin
                end_b      = b;
                b_break[b] = 1'b1;
            end
        end else begin
            end_b      = b;
            b_break[b] = 1'b1;
        end

        if (t_opcode[5:4] == `GRP_ARITH) begin
            case (t_opcode)
                `OP_ADD, `OP_ADD_SAT: begin
                    add_a[b*8 +: 8] = t_op_a[b*8 +: 8];
                    add_b[b*8 +: 8] = t_op_b[b*8 +: 8];
                    b_cin_lane[b]   = 1'b0;
                end
                `OP_ADC: begin
                    add_a[b*8 +: 8] = t_op_a[b*8 +: 8];
                    add_b[b*8 +: 8] = t_op_b[b*8 +: 8];
                    b_cin_lane[b]   = t_carry_in;
                end
                `OP_SUB, `OP_MIN, `OP_MAX, `OP_SUB_SAT: begin
                    add_a[b*8 +: 8] = t_op_a[b*8 +: 8];
                    add_b[b*8 +: 8] = ~t_op_b[b*8 +: 8];
                    b_cin_lane[b]   = 1'b1;
                end
                `OP_SBB: begin
                    add_a[b*8 +: 8] = t_op_a[b*8 +: 8];
                    add_b[b*8 +: 8] = ~t_op_b[b*8 +: 8];
                    b_cin_lane[b]   = t_carry_in;
                end
                `OP_RSUB: begin
                    add_a[b*8 +: 8] = ~t_op_a[b*8 +: 8];
                    add_b[b*8 +: 8] = t_op_b[b*8 +: 8];
                    b_cin_lane[b]   = 1'b1;
                end
                `OP_NEG: begin
                    add_a[b*8 +: 8] = ~t_op_a[b*8 +: 8];
                    add_b[b*8 +: 8] = 8'h00;
                    b_cin_lane[b]   = 1'b1;
                end
                `OP_INC: begin
                    add_a[b*8 +: 8] = t_op_a[b*8 +: 8];
                    add_b[b*8 +: 8] = 8'h00;
                    b_cin_lane[b]   = 1'b1;
                end
                `OP_DEC: begin
                    add_a[b*8 +: 8] = t_op_a[b*8 +: 8];
                    add_b[b*8 +: 8] = 8'hFF;
                    b_cin_lane[b]   = 1'b0;
                end
                `OP_ABS: begin
                    if (t_op_a[end_b*8 + 7]) begin
                        add_a[b*8 +: 8] = ~t_op_a[b*8 +: 8];
                        add_b[b*8 +: 8] = 8'h00;
                        b_cin_lane[b]   = 1'b1;
                    end else begin
                        add_a[b*8 +: 8] = t_op_a[b*8 +: 8];
                        add_b[b*8 +: 8] = 8'h00;
                        b_cin_lane[b]   = 1'b0;
                    end
                end
                `OP_AVG: begin
                    add_a[b*8 +: 8] = t_op_a[b*8 +: 8];
                    add_b[b*8 +: 8] = t_op_b[b*8 +: 8];
                    b_cin_lane[b]   = t_round_avg;
                end
                default: begin
                    add_a[b*8 +: 8] = t_op_a[b*8 +: 8];
                    add_b[b*8 +: 8] = 8'h00;
                    b_cin_lane[b]   = 1'b0;
                end
            endcase
        end else begin
            add_a[b*8 +: 8] = t_op_a[b*8 +: 8];
            add_b[b*8 +: 8] = ~t_op_b[b*8 +: 8];
            b_cin_lane[b]   = 1'b1;
        end

        if (b_break[b]) begin
            tot9 = {1'b0, add_a[b*8 +: 8]} + {1'b0, add_b[b*8 +: 8]} + {8'd0, b_cin_lane[b]};
        end else begin
            tot9 = {1'b0, add_a[b*8 +: 8]} + {1'b0, add_b[b*8 +: 8]} + {8'd0, b_cout[(b > 0) ? (b - 1) : 0]};
        end
        sum_raw[b*8 +: 8] = tot9[7:0];
        b_cout[b]         = tot9[8];
        b_v[b]            = (add_a[b*8 + 7] == add_b[b*8 + 7]) &&
                            (sum_raw[b*8 + 7] != add_a[b*8 + 7]);
    end

    top_c       = b_cout[MAX_LANES - 1];
    top_v       = b_v[MAX_LANES - 1];
    lt_s        = sum_raw[DATA_WIDTH - 1] ^ top_v;
    lt_u        = ~top_c;
    eq_w        = (sum_raw == {DATA_WIDTH{1'b0}});

    // 3. Functional group evaluation
    res_tmp = {DATA_WIDTH{1'b0}};
    c_tmp   = 1'b0;
    v_tmp   = 1'b0;
    sat_tmp = 1'b0;
    any_sat = 1'b0;

    if (!inv_tmp) begin
        case (t_opcode[5:4])
            `GRP_ARITH: begin
                for (b = 0; b < MAX_LANES; b = b + 1) begin
                    if ((eff_simd == `SIMD_FULL) || (MAX_LANES == 1))
                        end_b = MAX_LANES - 1;
                    else if (eff_simd == `SIMD_HALF)
                        end_b = (b < (MAX_LANES / 2)) ? ((MAX_LANES / 2) - 1) : (MAX_LANES - 1);
                    else if (eff_simd == `SIMD_QUARTER)
                        end_b = (MAX_LANES >= 4) ? (((b / REF_QTR_STEP) + 1) * REF_QTR_STEP - 1) : b;
                    else
                        end_b = b;

                    res_tmp[b*8 +: 8] = sum_raw[b*8 +: 8];
                    case (t_opcode)
                        `OP_MIN: begin
                            if (t_signed_mode ? (sum_raw[end_b*8+7] ^ b_v[end_b]) : (~b_cout[end_b]))
                                res_tmp[b*8 +: 8] = t_op_a[b*8 +: 8];
                            else
                                res_tmp[b*8 +: 8] = t_op_b[b*8 +: 8];
                        end
                        `OP_MAX: begin
                            if (t_signed_mode ? (sum_raw[end_b*8+7] ^ b_v[end_b]) : (~b_cout[end_b]))
                                res_tmp[b*8 +: 8] = t_op_b[b*8 +: 8];
                            else
                                res_tmp[b*8 +: 8] = t_op_a[b*8 +: 8];
                        end
                        `OP_AVG: begin
                            if (b == end_b) begin
                                if (t_signed_mode) begin
                                    res_tmp[b*8 +: 8] = {((t_op_a[b*8+7] ^ t_op_b[b*8+7]) ?
                                                          sum_raw[b*8+7] : t_op_a[b*8+7]),
                                                         sum_raw[b*8 + 1 +: 7]};
                                end else begin
                                    res_tmp[b*8 +: 8] = {b_cout[b], sum_raw[b*8 + 1 +: 7]};
                                end
                            end else begin
                                res_tmp[b*8 +: 8] = {(b < (MAX_LANES - 1)) ? sum_raw[(b+1)*8] : 1'b0, sum_raw[b*8 + 1 +: 7]};
                            end
                        end
                        `OP_ADD_SAT: begin
                            if (t_signed_mode) begin
                                if (b_v[end_b]) begin
                                    if (b == end_b) any_sat = 1'b1;
                                    if (sum_raw[end_b*8 + 7])
                                        res_tmp[b*8 +: 8] = (b == end_b) ? 8'h7F : 8'hFF;
                                    else
                                        res_tmp[b*8 +: 8] = (b == end_b) ? 8'h80 : 8'h00;
                                end
                            end else if (b_cout[end_b]) begin
                                if (b == end_b) any_sat = 1'b1;
                                res_tmp[b*8 +: 8] = 8'hFF;
                            end
                        end
                        `OP_SUB_SAT: begin
                            if (t_signed_mode) begin
                                if (b_v[end_b]) begin
                                    if (b == end_b) any_sat = 1'b1;
                                    if (sum_raw[end_b*8 + 7])
                                        res_tmp[b*8 +: 8] = (b == end_b) ? 8'h7F : 8'hFF;
                                    else
                                        res_tmp[b*8 +: 8] = (b == end_b) ? 8'h80 : 8'h00;
                                end
                            end else if (!b_cout[end_b]) begin
                                if (b == end_b) any_sat = 1'b1;
                                res_tmp[b*8 +: 8] = 8'h00;
                            end
                        end
                        `OP_ABS: begin
                            if ((ENABLE_SAT != 0) && b_v[end_b]) begin
                                if (b == end_b) any_sat = 1'b1;
                                res_tmp[b*8 +: 8] = (b == end_b) ? 8'h7F : 8'hFF;
                            end
                        end
                        `OP_PASS_A: res_tmp[b*8 +: 8] = t_op_a[b*8 +: 8];
                        `OP_PASS_B: res_tmp[b*8 +: 8] = t_op_b[b*8 +: 8];
                        default:    res_tmp[b*8 +: 8] = sum_raw[b*8 +: 8];
                    endcase
                end

                case (t_opcode)
                    `OP_ADD, `OP_ADC, `OP_SUB, `OP_SBB, `OP_RSUB, `OP_NEG, `OP_INC, `OP_DEC: begin
                        c_tmp   = top_c;
                        v_tmp   = top_v;
                        sat_tmp = 1'b0;
                    end
                    `OP_ADD_SAT, `OP_SUB_SAT: begin
                        c_tmp   = top_c;
                        v_tmp   = top_v;
                        sat_tmp = any_sat;
                    end
                    `OP_ABS: begin
                        c_tmp   = 1'b0;
                        v_tmp   = top_v;
                        sat_tmp = (ENABLE_SAT != 0) ? any_sat : 1'b0;
                    end
                    default: begin
                        c_tmp   = 1'b0;
                        v_tmp   = 1'b0;
                        sat_tmp = 1'b0;
                    end
                endcase
            end

            `GRP_LOGIC: begin
                case (t_opcode)
                    `OP_AND:  res_tmp = t_op_a & t_op_b;
                    `OP_OR:   res_tmp = t_op_a | t_op_b;
                    `OP_XOR:  res_tmp = t_op_a ^ t_op_b;
                    `OP_NOT:  res_tmp = ~t_op_a;
                    `OP_NAND: res_tmp = ~(t_op_a & t_op_b);
                    `OP_NOR:  res_tmp = ~(t_op_a | t_op_b);
                    `OP_XNOR: res_tmp = ~(t_op_a ^ t_op_b);
                    `OP_ANDN: res_tmp = t_op_a & (~t_op_b);
                    `OP_ORN:  res_tmp = t_op_a | (~t_op_b);
                    `OP_SLT:  res_tmp = {{(DATA_WIDTH-1){1'b0}}, lt_s};
                    `OP_SLTU: res_tmp = {{(DATA_WIDTH-1){1'b0}}, lt_u};
                    `OP_SEQ:  res_tmp = {{(DATA_WIDTH-1){1'b0}}, eq_w};
                    `OP_SNE:  res_tmp = {{(DATA_WIDTH-1){1'b0}}, ~eq_w};
                    `OP_SGE:  res_tmp = {{(DATA_WIDTH-1){1'b0}}, ~lt_s};
                    `OP_SGEU: res_tmp = {{(DATA_WIDTH-1){1'b0}}, ~lt_u};
                    default:  res_tmp = {DATA_WIDTH{1'b0}};
                endcase
            end

            `GRP_SHIFT: begin
                if ((ENABLE_SIMD == 0) || (t_simd_mode == `SIMD_FULL) || (DATA_WIDTH == 8)) begin
                    lane_w = DATA_WIDTH;
                end else if (t_simd_mode == `SIMD_HALF) begin
                    lane_w = DATA_WIDTH / 2;
                end else if (t_simd_mode == `SIMD_QUARTER) begin
                    lane_w = (DATA_WIDTH >= 32) ? (DATA_WIDTH / 4) : 8;
                end else begin
                    lane_w = 8;
                end
                n_lanes = DATA_WIDTH / lane_w;
                sh_mask = lane_w - 1;
                eff_sh  = int'(t_op_b[SHAMT_WIDTH-1:0]) & sh_mask;
                lmask   = (lane_w == DATA_WIDTH) ? {DATA_WIDTH{1'b1}} :
                          (({{(DATA_WIDTH-1){1'b0}}, 1'b1} << lane_w) - {{(DATA_WIDTH-1){1'b0}}, 1'b1});

                for (l = 0; l < n_lanes; l = l + 1) begin
                    lane_a = (t_op_a >> (l * lane_w)) & lmask;
                    lane_r = lane_a;
                    l_c    = t_carry_in;
                    l_v    = 1'b0;
                    l_fill = lane_a[lane_w - 1];

                    if (eff_sh != 0) begin
                        case (t_opcode)
                            `OP_SLL: begin
                                lane_r = (lane_a << eff_sh) & lmask;
                                l_c    = lane_a[lane_w - eff_sh];
                                l_v    = (eff_sh == 1) ? (lane_r[lane_w - 1] ^ l_c) : 1'b0;
                            end
                            `OP_SRL: begin
                                lane_r = (lane_a >> eff_sh) & lmask;
                                l_c    = lane_a[eff_sh - 1];
                            end
                            `OP_SRA: begin
                                lane_r = (lane_a >> eff_sh) & lmask;
                                if (l_fill) begin
                                    lane_r = lane_r | ((lmask << (lane_w - eff_sh)) & lmask);
                                end
                                l_c    = lane_a[eff_sh - 1];
                            end
                            `OP_ROL: begin
                                lane_r = ((lane_a << eff_sh) | (lane_a >> (lane_w - eff_sh))) & lmask;
                                l_c    = lane_r[0];
                                l_v    = (eff_sh == 1) ? (lane_r[lane_w - 1] ^ l_c) : 1'b0;
                            end
                            `OP_ROR: begin
                                lane_r = ((lane_a >> eff_sh) | (lane_a << (lane_w - eff_sh))) & lmask;
                                l_c    = lane_r[lane_w - 1];
                            end
                            `OP_RCL: begin
                                ext_vec = {1'b0, lane_a} | ({{DATA_WIDTH{1'b0}}, t_carry_in} << lane_w);
                                rot_ext = (ext_vec << eff_sh) | (ext_vec >> (lane_w + 1 - eff_sh));
                                lane_r  = rot_ext[DATA_WIDTH-1:0] & lmask;
                                l_c     = rot_ext[lane_w];
                            end
                            `OP_RCR: begin
                                ext_vec = ({lane_a, 1'b0} | {{DATA_WIDTH{1'b0}}, t_carry_in});
                                rot_ext = (ext_vec >> eff_sh) | (ext_vec << (lane_w + 1 - eff_sh));
                                lane_r  = (rot_ext[DATA_WIDTH:1]) & lmask;
                                l_c     = rot_ext[0];
                            end
                            default: begin
                                lane_r = {DATA_WIDTH{1'b0}};
                                l_c    = 1'b0;
                            end
                        endcase
                    end

                    res_tmp = res_tmp | ((lane_r & lmask) << (l * lane_w));
                    if (l == (n_lanes - 1)) begin
                        c_tmp = l_c;
                        v_tmp = l_v;
                    end
                end
            end

            `GRP_BITMANIP: begin
                mask_one = {{(DATA_WIDTH-1){1'b0}}, 1'b1} << t_op_b[SHAMT_WIDTH-1:0];
                case (t_opcode)
                    `OP_CLZ: begin
                        cnt_val   = 0;
                        found_one = 1'b0;
                        for (i = DATA_WIDTH - 1; i >= 0; i = i - 1) begin
                            if (!found_one) begin
                                if (t_op_a[i]) found_one = 1'b1;
                                else cnt_val = cnt_val + 1;
                            end
                        end
                        res_tmp = DATA_WIDTH'(cnt_val);
                    end
                    `OP_CTZ: begin
                        cnt_val   = 0;
                        found_one = 1'b0;
                        for (i = 0; i < DATA_WIDTH; i = i + 1) begin
                            if (!found_one) begin
                                if (t_op_a[i]) found_one = 1'b1;
                                else cnt_val = cnt_val + 1;
                            end
                        end
                        res_tmp = DATA_WIDTH'(cnt_val);
                    end
                    `OP_POPCNT: begin
                        cnt_val = 0;
                        for (i = 0; i < DATA_WIDTH; i = i + 1) begin
                            if (t_op_a[i]) cnt_val = cnt_val + 1;
                        end
                        res_tmp = DATA_WIDTH'(cnt_val);
                    end
                    `OP_BREV: begin
                        for (i = 0; i < DATA_WIDTH; i = i + 1) begin
                            res_tmp[i] = t_op_a[DATA_WIDTH - 1 - i];
                        end
                    end
                    `OP_BSWAP: begin
                        for (b = 0; b < MAX_LANES; b = b + 1) begin
                            res_tmp[b*8 +: 8] = t_op_a[(MAX_LANES - 1 - b)*8 +: 8];
                        end
                    end
                    `OP_SEXT_B: begin
                        for (i = 0; i < DATA_WIDTH; i = i + 1) begin
                            res_tmp[i] = (i < 8) ? t_op_a[i] : t_op_a[7];
                        end
                    end
                    `OP_SEXT_H: begin
                        if (DATA_WIDTH >= 16) begin
                            for (i = 0; i < DATA_WIDTH; i = i + 1) begin
                                res_tmp[i] = (i < 16) ? t_op_a[i] : t_op_a[SEXT_H_SIGN];
                            end
                        end else begin
                            res_tmp = {DATA_WIDTH{1'b0}};
                        end
                    end
                    `OP_BSET: res_tmp = t_op_a | mask_one;
                    `OP_BCLR: res_tmp = t_op_a & (~mask_one);
                    `OP_BINV: res_tmp = t_op_a ^ mask_one;
                    `OP_BEXT: res_tmp = {{(DATA_WIDTH-1){1'b0}}, t_op_a[t_op_b[SHAMT_WIDTH-1:0]]};
                    default:  res_tmp = {DATA_WIDTH{1'b0}};
                endcase
            end

            default: res_tmp = {DATA_WIDTH{1'b0}};
        endcase
    end

    // 4. Post-op flags
    exp_result     = res_tmp;
    exp_flag_z     = (res_tmp == {DATA_WIDTH{1'b0}});
    exp_flag_n     = res_tmp[DATA_WIDTH - 1];
    exp_flag_c     = c_tmp;
    exp_flag_v     = v_tmp;
    exp_flag_p     = (PARITY_MODE == REF_PMODE_WORD) ? (~(^res_tmp)) : (~(^res_tmp[7:0]));
    exp_flag_sat   = sat_tmp;
    exp_invalid_op = inv_tmp;

    if (ENABLE_SIMD != 0) begin
        for (b = 0; b < MAX_LANES; b = b + 1) begin
            exp_simd_z[b] = (res_tmp[b*8 +: 8] == 8'h00);
        end
        if (!inv_tmp && (t_opcode[5:4] == `GRP_ARITH) &&
            (t_opcode != `OP_PASS_A) && (t_opcode != `OP_PASS_B)) begin
            exp_simd_c = b_cout;
        end else begin
            exp_simd_c = {MAX_LANES{1'b0}};
        end
    end else begin
        exp_simd_z = {MAX_LANES{1'b0}};
        exp_simd_c = {MAX_LANES{1'b0}};
    end
endtask
