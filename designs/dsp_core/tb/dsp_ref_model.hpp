#ifndef DSP_REF_MODEL_HPP
#define DSP_REF_MODEL_HPP

#include <cstdint>

namespace dsp_ref {

constexpr uint64_t MASK48 = 0x0000FFFFFFFFFFFFULL;
constexpr uint64_t MASK45 = 0x00001FFFFFFFFFFFULL;
constexpr uint64_t MASK27 = 0x0000000007FFFFFFULL;
constexpr uint64_t MASK18 = 0x000000000003FFFFULL;
constexpr uint64_t MASK12 = 0x0000000000000FFFULL;

inline uint64_t mask_bits(int width) {
    if (width >= 64) return ~0ULL;
    return (1ULL << width) - 1ULL;
}

inline uint64_t norm_extend(uint64_t val, int src_w, int dst_w, bool is_signed) {
    uint64_t v = val & mask_bits(src_w);
    if (src_w >= dst_w) return v & mask_bits(dst_w);
    if (is_signed && ((v >> (src_w - 1)) & 1ULL)) {
        uint64_t ext = mask_bits(dst_w) ^ mask_bits(src_w);
        return (v | ext) & mask_bits(dst_w);
    }
    return v & mask_bits(dst_w);
}

inline int64_t sign_extend_64(uint64_t val, int width) {
    uint64_t m = mask_bits(width);
    uint64_t v = val & m;
    if ((v >> (width - 1)) & 1ULL) {
        return static_cast<int64_t>(v | ~m);
    }
    return static_cast<int64_t>(v);
}

struct DspConfig {
    int      data_a_width = 27;
    int      data_b_width = 18;
    int      data_c_width = 48;
    int      data_d_width = 27;
    int      reg_a_stages = 2;
    int      reg_b_stages = 2;
    bool     reg_c_en     = true;
    bool     reg_d_en     = true;
    bool     reg_ad_en    = true;
    bool     reg_m_en     = true;
    bool     reg_p_en     = true;
    bool     reg_ctrl_en  = true;
    bool     a_cascade    = false;
    bool     b_cascade    = false;
    bool     use_mult     = true; // false when USE_MULT == "NONE"
    int      round_shift  = 0;
    uint64_t pattern_val  = 0;
    uint64_t pattern_mask = 0;
    bool     sync_reset   = true;
};

struct DspInputs {
    bool     rst_n        = true;
    bool     ce_a1        = true;
    bool     ce_a2        = true;
    bool     ce_b1        = true;
    bool     ce_b2        = true;
    bool     ce_c         = true;
    bool     ce_d         = true;
    bool     ce_ad        = true;
    bool     ce_m         = true;
    bool     ce_p         = true;
    bool     ce_ctrl      = true;

    uint64_t a_in         = 0;
    uint64_t b_in         = 0;
    uint64_t c_in         = 0;
    uint64_t d_in         = 0;
    bool     carry_in     = false;

    uint64_t acin         = 0;
    uint64_t bcin         = 0;
    uint64_t pcin         = 0;
    bool     carry_cas_in = false;

    uint8_t  inmode       = 0;
    uint8_t  opmode       = 0;
    uint8_t  alumode      = 0;
    uint8_t  carryinsel   = 0;
    uint8_t  simd_mode    = 0;
    bool     signed_mode  = true;
    uint8_t  round_mode   = 0;
    bool     sat_en       = false;
};

struct DspOutputs {
    uint64_t p_out            = 0;
    uint64_t pcout            = 0;
    uint64_t acout            = 0;
    uint64_t bcout            = 0;
    uint8_t  carry_out        = 0;
    bool     carry_cas_out    = false;
    bool     overflow         = false;
    bool     underflow        = false;
    bool     pattern_detect   = false;
    bool     pattern_b_detect = false;
};

class DspRefModel {
public:
    explicit DspRefModel(const DspConfig& cfg) : cfg_(cfg) {
        clear_regs();
    }

    void clear_regs() {
        inmode_q_ = 0;
        opmode_q_ = 0;
        alumode_q_ = 0;
        carryinsel_q_ = 0;
        simd_mode_q_ = 0;
        signed_mode_q_ = false;
        round_mode_q_ = 0;
        sat_en_q_ = false;

        a1_q_ = 0;
        a2_q_ = 0;
        b1_q_ = 0;
        b2_q_ = 0;
        c_q_  = 0;
        d_q_  = 0;
        ad_q_ = 0;
        m_q_  = 0;
        mult_sign_q_ = false;

        p_q_ = 0;
        carry_out_q_ = 0;
        ovf_q_ = false;
        udf_q_ = false;
        pat_det_q_ = false;
        pat_b_det_q_ = false;
    }

    struct CombState {
        uint64_t a_norm, b_norm, c_norm, d_norm;
        uint64_t a1_out, a2_out, b1_out, b2_out, c_out, d_out;
        uint64_t ad_comb, ad_out;
        uint64_t m_raw, m_ext;
        bool     mult_sign_comb, mult_sign_out;
        uint64_t p_next;
        uint8_t  alu_carry_out;
        bool     ovf_comb, udf_comb, pat_det_comb, pat_b_det_comb;
        DspOutputs out;
    };

    CombState eval_comb(const DspInputs& in) {
        if (!cfg_.sync_reset && !in.rst_n) {
            clear_regs();
        }

        CombState s{};

        // Control signals
        const uint8_t inmode_eff     = cfg_.reg_ctrl_en ? inmode_q_     : (in.inmode & 0x1F);
        const uint8_t opmode_eff     = cfg_.reg_ctrl_en ? opmode_q_     : (in.opmode & 0x7F);
        const uint8_t alumode_eff    = cfg_.reg_ctrl_en ? alumode_q_    : (in.alumode & 0x0F);
        const uint8_t carryinsel_eff = cfg_.reg_ctrl_en ? carryinsel_q_ : (in.carryinsel & 0x07);
        const uint8_t simd_mode_eff  = cfg_.reg_ctrl_en ? simd_mode_q_  : (in.simd_mode & 0x03);
        const bool    signed_eff     = cfg_.reg_ctrl_en ? signed_mode_q_: in.signed_mode;
        const uint8_t round_eff      = cfg_.reg_ctrl_en ? round_mode_q_ : (in.round_mode & 0x03);
        const bool    sat_eff        = cfg_.reg_ctrl_en ? sat_en_q_     : in.sat_en;

        // Stage 1: Input conditioning & pipeline outputs
        const uint64_t a_src = cfg_.a_cascade ? in.acin : in.a_in;
        const uint64_t b_src = cfg_.b_cascade ? in.bcin : in.b_in;

        s.a_norm = norm_extend(a_src,   cfg_.data_a_width, 27, in.signed_mode);
        s.b_norm = norm_extend(b_src,   cfg_.data_b_width, 18, in.signed_mode);
        s.c_norm = norm_extend(in.c_in, cfg_.data_c_width, 48, in.signed_mode);
        s.d_norm = norm_extend(in.d_in, cfg_.data_d_width, 27, in.signed_mode);

        s.a1_out = (cfg_.reg_a_stages == 2) ? a1_q_ : s.a_norm;
        s.a2_out = (cfg_.reg_a_stages >= 1) ? a2_q_ : s.a_norm;
        s.b1_out = (cfg_.reg_b_stages == 2) ? b1_q_ : s.b_norm;
        s.b2_out = (cfg_.reg_b_stages >= 1) ? b2_q_ : s.b_norm;
        s.c_out  = cfg_.reg_c_en ? c_q_ : s.c_norm;
        s.d_out  = cfg_.reg_d_en ? d_q_ : s.d_norm;

        const uint64_t ab_concat =
            (((s.d_out & 0x7ULL) << 45) | ((s.a2_out & MASK27) << 18) | (s.b2_out & MASK18)) & MASK48;

        // Stage 2: Pre-Adder
        const bool     a_sel1   = (inmode_eff & 0x01) != 0;
        const bool     a_zero   = (inmode_eff & 0x02) != 0;
        const bool     d_en     = (inmode_eff & 0x04) != 0;
        const bool     ad_sub   = (inmode_eff & 0x08) != 0;
        const bool     b_sel1   = (inmode_eff & 0x10) != 0;

        const uint64_t a_pre = a_zero ? 0ULL : (a_sel1 ? s.a1_out : s.a2_out);
        const uint64_t d_pre = d_en   ? s.d_out : 0ULL;
        s.ad_comb = (ad_sub ? (d_pre - a_pre) : (d_pre + a_pre)) & MASK27;
        s.ad_out  = cfg_.reg_ad_en ? ad_q_ : s.ad_comb;

        // Stage 3: Multiplier
        const uint64_t b_mult = b_sel1 ? s.b1_out : s.b2_out;
        if (!cfg_.use_mult) {
            s.m_raw          = 0;
            s.m_ext          = 0;
            s.mult_sign_comb = false;
            s.mult_sign_out  = false;
        } else {
            int64_t a_s = signed_eff ? sign_extend_64(s.ad_out, 27)
                                     : static_cast<int64_t>(s.ad_out & MASK27);
            int64_t b_s = signed_eff ? sign_extend_64(b_mult, 18)
                                     : static_cast<int64_t>(b_mult & MASK18);
            int64_t prod = a_s * b_s;
            s.m_raw          = static_cast<uint64_t>(prod) & MASK45;
            s.mult_sign_comb = (((s.ad_out >> 26) ^ (b_mult >> 17)) & 1ULL) != 0;

            uint64_t m_val  = cfg_.reg_m_en ? m_q_ : s.m_raw;
            s.mult_sign_out = cfg_.reg_m_en ? mult_sign_q_ : s.mult_sign_comb;

            if (signed_eff && ((m_val >> 44) & 1ULL)) {
                s.m_ext = (m_val | (0x7ULL << 45)) & MASK48;
            } else {
                s.m_ext = m_val & MASK45;
            }
        }

        // Stage 4: X, Y, Z muxes
        const uint64_t p_fb         = cfg_.reg_p_en ? p_q_ : 0ULL;
        const bool     carry_cas_fb = cfg_.reg_p_en ? (((carry_out_q_ >> 3) & 1U) != 0) : false;
        const uint64_t pcin         = in.pcin & MASK48;
        const uint64_t round_bias   = (cfg_.round_shift > 0) ? (1ULL << (cfg_.round_shift - 1)) : 0ULL;

        auto shr17 = [&](uint64_t v) -> uint64_t {
            if (signed_eff && ((v >> 47) & 1ULL)) {
                return ((v >> 17) | (0x1FFFFULL << 31)) & MASK48;
            }
            return (v >> 17) & MASK48;
        };

        uint64_t x_op = 0;
        switch (opmode_eff & 0x03) {
            case 0: x_op = 0ULL; break;
            case 1: x_op = s.m_ext; break;
            case 2: x_op = p_fb; break;
            case 3: x_op = ab_concat; break;
        }

        uint64_t y_op = 0;
        switch ((opmode_eff >> 2) & 0x03) {
            case 0: y_op = 0ULL; break;
            case 1: y_op = s.c_out; break;
            case 2: y_op = MASK48; break;
            case 3: y_op = round_bias; break;
        }

        uint64_t z_op = 0;
        switch ((opmode_eff >> 4) & 0x07) {
            case 0: z_op = 0ULL; break;
            case 1: z_op = pcin; break;
            case 2: z_op = p_fb; break;
            case 3: z_op = s.c_out; break;
            case 4: z_op = shr17(p_fb); break;
            case 5: z_op = shr17(pcin); break;
            default: z_op = 0ULL; break;
        }

        bool alu_cin = false;
        switch (carryinsel_eff & 0x07) {
            case 0: alu_cin = in.carry_in; break;
            case 1: alu_cin = (((pcin >> 47) & 1ULL) == 0); break;
            case 2: alu_cin = in.carry_cas_in; break;
            case 3: alu_cin = (((pcin >> 47) & 1ULL) != 0); break;
            case 4: alu_cin = carry_cas_fb; break;
            case 5: alu_cin = (((p_fb >> 47) & 1ULL) == 0); break;
            case 6: alu_cin = s.mult_sign_out; break;
            case 7: alu_cin = (((p_fb >> 47) & 1ULL) != 0); break;
        }

        // Normalize alumode
        uint8_t alu_norm = 0;
        switch (alumode_eff) {
            case 0x0: case 0x1: case 0x2: case 0x3:
            case 0x4: case 0x5: case 0xC: case 0xD:
            case 0xE: case 0xF:
                alu_norm = alumode_eff;
                break;
            default:
                alu_norm = 0x0;
                break;
        }

        const bool is_inv_z   = (alu_norm == 0x1);
        const bool is_inv_sum = (alu_norm == 0x2);
        const bool is_sub     = (alu_norm == 0x3);
        const bool is_logic   = ((alu_norm & 0x4) != 0);

        const uint64_t z_alu = is_inv_z ? (~z_op & MASK48) : z_op;
        const uint64_t x_alu = is_sub   ? (~x_op & MASK48) : x_op;
        const uint64_t y_alu = is_sub   ? (~y_op & MASK48) : y_op;

        const uint32_t cin_init = is_sub ? (alu_cin ? 1U : 2U) : (alu_cin ? 1U : 0U);
        const bool break_l[4] = {
            true,
            (simd_mode_eff == 2),
            (simd_mode_eff == 1 || simd_mode_eff == 2),
            (simd_mode_eff == 2)
        };

        uint64_t arith_raw = 0;
        uint32_t c_prev = cin_init;
        bool co[4] = {false, false, false, false};

        for (int k = 0; k < 4; ++k) {
            uint32_t cin_k = break_l[k] ? cin_init : c_prev;
            uint32_t zk = static_cast<uint32_t>((z_alu >> (12 * k)) & MASK12);
            uint32_t xk = static_cast<uint32_t>((x_alu >> (12 * k)) & MASK12);
            uint32_t yk = static_cast<uint32_t>((y_alu >> (12 * k)) & MASK12);
            uint32_t sumk = zk + xk + yk + cin_k;
            arith_raw |= (static_cast<uint64_t>(sumk & 0xFFFU) << (12 * k));
            c_prev = (sumk >> 12) & 0x3U;
            co[k] = is_sub ? (((c_prev >> 1) & 1U) != 0) : (c_prev != 0);
        }

        uint64_t arith_res = is_inv_sum ? (~arith_raw & MASK48) : arith_raw;

        uint64_t logic_res = 0;
        switch (alu_norm) {
            case 0x4: logic_res = (x_op ^ z_op) & MASK48; break;
            case 0x5: logic_res = (~(x_op ^ z_op)) & MASK48; break;
            case 0xC: logic_res = (x_op & z_op) & MASK48; break;
            case 0xD: logic_res = (~(x_op & z_op)) & MASK48; break;
            case 0xE: logic_res = (x_op | z_op) & MASK48; break;
            case 0xF: logic_res = (~(x_op | z_op)) & MASK48; break;
            default:  logic_res = 0; break;
        }

        const uint64_t alu_res = is_logic ? logic_res : arith_res;

        uint8_t alu_co = 0;
        if (!is_logic) {
            if (simd_mode_eff == 1) {
                alu_co = static_cast<uint8_t>((co[3] ? 8U : 0U) | (co[1] ? 2U : 0U));
            } else if (simd_mode_eff == 2) {
                alu_co = static_cast<uint8_t>((co[3] ? 8U : 0U) | (co[2] ? 4U : 0U) |
                                              (co[1] ? 2U : 0U) | (co[0] ? 1U : 0U));
            } else {
                alu_co = static_cast<uint8_t>(co[3] ? 8U : 0U);
            }
        }
        s.alu_carry_out = alu_co;

        // Stage 6A: Rounding
        uint64_t p_rounded = alu_res;
        if (cfg_.round_shift > 0 && simd_mode_eff == 0 &&
            (round_eff == 1 || round_eff == 2)) {
            bool y_is_bias = (((opmode_eff >> 2) & 0x03) == 3);
            uint64_t s_biased = y_is_bias ? alu_res : ((alu_res + round_bias) & MASK48);
            uint64_t low_mask = mask_bits(cfg_.round_shift);
            if (round_eff == 1) {
                p_rounded = s_biased & (~low_mask & MASK48);
            } else {
                bool tie = ((s_biased & low_mask) == 0);
                p_rounded = s_biased & (~low_mask & MASK48);
                if (tie) {
                    p_rounded &= ~(1ULL << cfg_.round_shift);
                }
            }
        }

        // Stage 6B: Overflow / Underflow & Saturation
        const bool z_sign  = ((z_op >> 47) & 1ULL) != 0;
        const bool xy_sign = (((x_op + y_op) >> 47) & 1ULL) != 0;
        const bool s_r     = ((alu_res >> 47) & 1ULL) != 0;
        const bool arith48 = (simd_mode_eff == 0) && ((alu_norm & 0xC) == 0);

        s.ovf_comb = false;
        s.udf_comb = false;
        if (arith48) {
            if (signed_eff) {
                if (alu_norm == 0x0) {
                    s.ovf_comb = (!z_sign) && (!xy_sign) && s_r;
                    s.udf_comb = z_sign && xy_sign && (!s_r);
                } else if (alu_norm == 0x3) {
                    s.ovf_comb = (!z_sign) && xy_sign && s_r;
                    s.udf_comb = z_sign && (!xy_sign) && (!s_r);
                }
            } else {
                if (alu_norm == 0x0) {
                    s.ovf_comb = ((alu_co >> 3) & 1U) != 0;
                    s.udf_comb = false;
                } else if (alu_norm == 0x3) {
                    s.ovf_comb = false;
                    s.udf_comb = ((alu_co >> 3) & 1U) == 0;
                }
            }
        }

        s.p_next = p_rounded;
        if (sat_eff) {
            if (s.ovf_comb) {
                s.p_next = signed_eff ? 0x00007FFFFFFFFFFFULL : MASK48;
            } else if (s.udf_comb) {
                s.p_next = signed_eff ? 0x0000800000000000ULL : 0ULL;
            }
        }

        // Stage 6C: Pattern Detection
        const uint64_t pval  = cfg_.pattern_val  & MASK48;
        const uint64_t pmask = cfg_.pattern_mask & MASK48;
        s.pat_det_comb   = ((s.p_next & (~pmask & MASK48)) == (pval & (~pmask & MASK48)));
        s.pat_b_det_comb = ((s.p_next & (~pmask & MASK48)) == ((~pval & MASK48) & (~pmask & MASK48)));

        // Stage 7: Output muxing
        s.out.acout = s.a2_out & mask_bits(cfg_.data_a_width);
        s.out.bcout = s.b2_out & mask_bits(cfg_.data_b_width);

        if (cfg_.reg_p_en) {
            s.out.p_out            = p_q_;
            s.out.carry_out        = carry_out_q_;
            s.out.overflow         = ovf_q_;
            s.out.underflow        = udf_q_;
            s.out.pattern_detect   = pat_det_q_;
            s.out.pattern_b_detect = pat_b_det_q_;
        } else {
            s.out.p_out            = s.p_next;
            s.out.carry_out        = s.alu_carry_out;
            s.out.overflow         = s.ovf_comb;
            s.out.underflow        = s.udf_comb;
            s.out.pattern_detect   = s.pat_det_comb;
            s.out.pattern_b_detect = s.pat_b_det_comb;
        }
        s.out.pcout         = s.out.p_out;
        s.out.carry_cas_out = ((s.out.carry_out >> 3) & 1U) != 0;

        return s;
    }

    void step_posedge(const DspInputs& in) {
        if (!in.rst_n) {
            clear_regs();
            return;
        }

        CombState s = eval_comb(in);

        // Control registers
        if (cfg_.reg_ctrl_en && in.ce_ctrl) {
            inmode_q_      = in.inmode & 0x1F;
            opmode_q_      = in.opmode & 0x7F;
            alumode_q_     = in.alumode & 0x0F;
            carryinsel_q_  = in.carryinsel & 0x07;
            simd_mode_q_   = in.simd_mode & 0x03;
            signed_mode_q_ = in.signed_mode;
            round_mode_q_  = in.round_mode & 0x03;
            sat_en_q_      = in.sat_en;
        }

        // Stage 1 registers (simultaneous NBA semantics)
        const uint64_t prev_a1 = a1_q_;
        const uint64_t prev_b1 = b1_q_;

        if (cfg_.reg_a_stages == 2) {
            if (in.ce_a1) a1_q_ = s.a_norm;
            if (in.ce_a2) a2_q_ = prev_a1;
        } else if (cfg_.reg_a_stages == 1) {
            if (in.ce_a2) a2_q_ = s.a_norm;
        }

        if (cfg_.reg_b_stages == 2) {
            if (in.ce_b1) b1_q_ = s.b_norm;
            if (in.ce_b2) b2_q_ = prev_b1;
        } else if (cfg_.reg_b_stages == 1) {
            if (in.ce_b2) b2_q_ = s.b_norm;
        }

        if (cfg_.reg_c_en && in.ce_c) c_q_ = s.c_norm;
        if (cfg_.reg_d_en && in.ce_d) d_q_ = s.d_norm;

        // Stage 2 AD register
        if (cfg_.reg_ad_en && in.ce_ad) ad_q_ = s.ad_comb;

        // Stage 3 M register
        if (cfg_.use_mult && cfg_.reg_m_en && in.ce_m) {
            m_q_         = s.m_raw;
            mult_sign_q_ = s.mult_sign_comb;
        }

        // Stage 7 P register
        if (cfg_.reg_p_en && in.ce_p) {
            p_q_         = s.p_next;
            carry_out_q_ = s.alu_carry_out;
            ovf_q_       = s.ovf_comb;
            udf_q_       = s.udf_comb;
            pat_det_q_   = s.pat_det_comb;
            pat_b_det_q_ = s.pat_b_det_comb;
        }
    }

private:
    DspConfig cfg_;

    uint8_t  inmode_q_, opmode_q_, alumode_q_, carryinsel_q_, simd_mode_q_, round_mode_q_;
    bool     signed_mode_q_, sat_en_q_;

    uint64_t a1_q_, a2_q_, b1_q_, b2_q_, c_q_, d_q_, ad_q_, m_q_;
    bool     mult_sign_q_;

    uint64_t p_q_;
    uint8_t  carry_out_q_;
    bool     ovf_q_, udf_q_, pat_det_q_, pat_b_det_q_;
};

} // namespace dsp_ref

#endif // DSP_REF_MODEL_HPP
