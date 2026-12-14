#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <random>
#include <string>

#include "Vdsp_core_top.h"
#include "verilated.h"
#include "dsp_ref_model.hpp"

using namespace dsp_ref;

#if !defined(PROFILE_COMB) && !defined(PROFILE_ROUND_PAT) && !defined(PROFILE_ALU_ONLY)
#define PROFILE_COMB 1
#endif

static DspConfig make_profile_config(const char*& name_out) {
    DspConfig c{};
#if defined(PROFILE_COMB)
    name_out       = "COMBINATIONAL";
    c.reg_a_stages = 0;
    c.reg_b_stages = 0;
    c.reg_c_en     = false;
    c.reg_d_en     = false;
    c.reg_ad_en    = false;
    c.reg_m_en     = false;
    c.reg_p_en     = false;
    c.reg_ctrl_en  = false;
#elif defined(PROFILE_ROUND_PAT)
    name_out       = "LOW_LATENCY_ROUND_PAT_CASCADE_ASYNC";
    c.data_a_width = 16;
    c.data_b_width = 12;
    c.data_c_width = 32;
    c.data_d_width = 16;
    c.reg_a_stages = 1;
    c.reg_b_stages = 1;
    c.reg_c_en     = true;
    c.reg_d_en     = true;
    c.reg_ad_en    = false;
    c.reg_m_en     = true;
    c.reg_p_en     = true;
    c.reg_ctrl_en  = true;
    c.a_cascade    = true;
    c.b_cascade    = true;
    c.use_mult     = true;
    c.round_shift  = 8;
    c.pattern_val  = 0x000000001234ULL;
    c.pattern_mask = 0x00000000000FULL;
    c.sync_reset   = false;
#elif defined(PROFILE_ALU_ONLY)
    name_out       = "ALU_ONLY_PIPELINED";
    c.reg_a_stages = 1;
    c.reg_b_stages = 1;
    c.reg_c_en     = true;
    c.reg_d_en     = true;
    c.reg_ad_en    = false;
    c.reg_m_en     = false;
    c.reg_p_en     = true;
    c.reg_ctrl_en  = true;
    c.use_mult     = false;
#endif
    return c;
}

class ProfileRunner {
public:
    explicit ProfileRunner(const DspConfig& cfg)
        : dut_(new Vdsp_core_top), ref_(cfg), cfg_(cfg) {
        dut_->clk = 0;
        apply(DspInputs{});
        dut_->eval();
    }

    ~ProfileRunner() { delete dut_; }

    void apply(const DspInputs& in) {
        dut_->rst_n        = in.rst_n ? 1 : 0;
        dut_->ce_a1        = in.ce_a1 ? 1 : 0;
        dut_->ce_a2        = in.ce_a2 ? 1 : 0;
        dut_->ce_b1        = in.ce_b1 ? 1 : 0;
        dut_->ce_b2        = in.ce_b2 ? 1 : 0;
        dut_->ce_c         = in.ce_c ? 1 : 0;
        dut_->ce_d         = in.ce_d ? 1 : 0;
        dut_->ce_ad        = in.ce_ad ? 1 : 0;
        dut_->ce_m         = in.ce_m ? 1 : 0;
        dut_->ce_p         = in.ce_p ? 1 : 0;
        dut_->ce_ctrl      = in.ce_ctrl ? 1 : 0;

        dut_->a_in         = static_cast<uint32_t>(in.a_in & mask_bits(cfg_.data_a_width));
        dut_->b_in         = static_cast<uint32_t>(in.b_in & mask_bits(cfg_.data_b_width));
        dut_->c_in         = in.c_in & mask_bits(cfg_.data_c_width);
        dut_->d_in         = static_cast<uint32_t>(in.d_in & mask_bits(cfg_.data_d_width));
        dut_->carry_in     = in.carry_in ? 1 : 0;

        dut_->acin         = static_cast<uint32_t>(in.acin & mask_bits(cfg_.data_a_width));
        dut_->bcin         = static_cast<uint32_t>(in.bcin & mask_bits(cfg_.data_b_width));
        dut_->pcin         = in.pcin & MASK48;
        dut_->carry_cas_in = in.carry_cas_in ? 1 : 0;

        dut_->inmode       = in.inmode & 0x1F;
        dut_->opmode       = in.opmode & 0x7F;
        dut_->alumode      = in.alumode & 0x0F;
        dut_->carryinsel   = in.carryinsel & 0x07;
        dut_->simd_mode    = in.simd_mode & 0x03;
        dut_->signed_mode  = in.signed_mode ? 1 : 0;
        dut_->round_mode   = in.round_mode & 0x03;
        dut_->sat_en       = in.sat_en ? 1 : 0;
    }

    DspOutputs read_out() const {
        DspOutputs o{};
        o.p_out            = dut_->p_out & MASK48;
        o.pcout            = dut_->pcout & MASK48;
        o.acout            = dut_->acout & mask_bits(cfg_.data_a_width);
        o.bcout            = dut_->bcout & mask_bits(cfg_.data_b_width);
        o.carry_out        = dut_->carry_out & 0x0F;
        o.carry_cas_out    = dut_->carry_cas_out != 0;
        o.overflow         = dut_->overflow != 0;
        o.underflow        = dut_->underflow != 0;
        o.pattern_detect   = dut_->pattern_detect != 0;
        o.pattern_b_detect = dut_->pattern_b_detect != 0;
        return o;
    }

    DspOutputs eval_and_check(const DspInputs& in, const std::string& tag) {
        apply(in);
        dut_->eval();
        DspOutputs got = read_out();
        DspOutputs exp = ref_.eval_comb(in).out;
        compare(got, exp, tag);
        return got;
    }

    DspOutputs tick(const DspInputs& in, const std::string& tag) {
        dut_->clk = 0;
        apply(in);
        dut_->eval();
        dut_->clk = 1;
        dut_->eval();
        ref_.step_posedge(in);
        dut_->clk = 0;
        dut_->eval();
        ++cycles_;
        DspOutputs got = read_out();
        DspOutputs exp = ref_.eval_comb(in).out;
        compare(got, exp, tag);
        return got;
    }

    void reset(int n = 2) {
        DspInputs in{};
        in.rst_n = false;
        for (int i = 0; i < n; ++i) tick(in, "reset");
    }

    void assert_eq_u64(uint64_t got, uint64_t exp, const std::string& msg) {
        ++checks_;
        if (got != exp) {
            ++errors_;
            std::fprintf(stderr, "[FAIL] %s: got=0x%012llx exp=0x%012llx\n",
                msg.c_str(),
                static_cast<unsigned long long>(got),
                static_cast<unsigned long long>(exp));
        }
    }

    void assert_eq_bool(bool got, bool exp, const std::string& msg) {
        ++checks_;
        if (got != exp) {
            ++errors_;
            std::fprintf(stderr, "[FAIL] %s: got=%d exp=%d\n",
                msg.c_str(), got ? 1 : 0, exp ? 1 : 0);
        }
    }

    uint64_t errors() const { return errors_; }
    uint64_t checks() const { return checks_; }
    uint64_t cycles() const { return cycles_; }

private:
    void compare(const DspOutputs& got, const DspOutputs& exp, const std::string& tag) {
        ++checks_;
        bool ok = (got.p_out            == exp.p_out) &&
                  (got.pcout            == exp.pcout) &&
                  (got.acout            == exp.acout) &&
                  (got.bcout            == exp.bcout) &&
                  (got.carry_out        == exp.carry_out) &&
                  (got.carry_cas_out    == exp.carry_cas_out) &&
                  (got.overflow         == exp.overflow) &&
                  (got.underflow        == exp.underflow) &&
                  (got.pattern_detect   == exp.pattern_detect) &&
                  (got.pattern_b_detect == exp.pattern_b_detect);
        if (!ok) {
            ++errors_;
            std::fprintf(stderr,
                "[MISMATCH] %s: p_out got=0x%012llx exp=0x%012llx "
                "acout got=0x%llx exp=0x%llx bcout got=0x%llx exp=0x%llx "
                "co got=0x%x exp=0x%x ovf/udf got=%d/%d exp=%d/%d pat got=%d/%d exp=%d/%d\n",
                tag.c_str(),
                static_cast<unsigned long long>(got.p_out),
                static_cast<unsigned long long>(exp.p_out),
                static_cast<unsigned long long>(got.acout),
                static_cast<unsigned long long>(exp.acout),
                static_cast<unsigned long long>(got.bcout),
                static_cast<unsigned long long>(exp.bcout),
                got.carry_out, exp.carry_out,
                got.overflow ? 1 : 0, got.underflow ? 1 : 0,
                exp.overflow ? 1 : 0, exp.underflow ? 1 : 0,
                got.pattern_detect ? 1 : 0, got.pattern_b_detect ? 1 : 0,
                exp.pattern_detect ? 1 : 0, exp.pattern_b_detect ? 1 : 0);
        }
    }

    Vdsp_core_top* dut_ = nullptr;
    DspRefModel    ref_;
    DspConfig      cfg_;
    uint64_t       cycles_ = 0;
    uint64_t       checks_ = 0;
    uint64_t       errors_ = 0;
};

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);
    const char* mode_label = "RTL";
    for (int i = 1; i < argc; ++i) {
        if (std::strcmp(argv[i], "--netlist") == 0) mode_label = "NETLIST";
    }

    const char* prof_name = "";
    DspConfig cfg = make_profile_config(prof_name);
    ProfileRunner tb(cfg);

    std::printf("=== TDP-DSP-48E-001 Profile [%s] (%s) ===\n", prof_name, mode_label);

#if defined(PROFILE_COMB)
    // Purely 0-cycle combinational tests
    {
        DspInputs in{};
        in.signed_mode = true;
        in.inmode      = 0b00100; // D + A
        in.opmode      = 0b0010001; // PCIN + (D + A) * B
        in.a_in        = static_cast<uint64_t>(-100LL) & MASK27;
        in.d_in        = 350ULL;
        in.b_in        = 25ULL;
        in.pcin        = 1000ULL;
        DspOutputs o = tb.eval_and_check(in, "comb_fir");
        tb.assert_eq_u64(o.p_out, 1000ULL + 250ULL * 25ULL, "Comb 0-cycle FIR");

        std::mt19937_64 rng(0xC0AB0001ULL);
        for (int i = 0; i < 500; ++i) {
            DspInputs r{};
            r.a_in         = rng() & MASK27;
            r.b_in         = rng() & MASK18;
            r.c_in         = rng() & MASK48;
            r.d_in         = rng() & MASK27;
            r.pcin         = rng() & MASK48;
            r.carry_in     = (rng() & 1ULL) != 0;
            r.carry_cas_in = (rng() & 1ULL) != 0;
            r.inmode       = static_cast<uint8_t>(rng() & 0x1F);
            r.simd_mode    = static_cast<uint8_t>(rng() & 0x03);
            r.opmode       = static_cast<uint8_t>(rng() & 0x7F);
            if (r.simd_mode != 0 && (r.opmode & 0x03) == 1) {
                r.opmode = static_cast<uint8_t>((r.opmode & ~0x03) | 0x03);
            }
            r.alumode      = static_cast<uint8_t>(rng() & 0x0F);
            r.carryinsel   = static_cast<uint8_t>(rng() & 0x07);
            r.signed_mode  = (rng() & 1ULL) != 0;
            r.sat_en       = (rng() & 1ULL) != 0;
            tb.eval_and_check(r, "comb_rand_" + std::to_string(i));
        }
    }
#elif defined(PROFILE_ROUND_PAT)
    // 1. Test Async Reset between clock edges
    tb.reset(2);
    {
        // 3-cycle Low-Latency MAC using CASCADE acin/bcin + narrow widths (16b, 12b)
        DspInputs in{};
        in.signed_mode = true;
        in.inmode      = 0b00000;
        in.opmode      = 0b0000001; // X=M
        in.acin        = static_cast<uint64_t>(-200LL) & mask_bits(16);
        in.bcin        = static_cast<uint64_t>(-15LL)  & mask_bits(12);
        tb.tick(in, "ll_mac_c1"); // A2/B2 capture
        in.acin = 0; in.bcin = 0;
        tb.tick(in, "ll_mac_c2"); // M_REG captures (-200)*(-15) = +3000
        DspOutputs o = tb.tick(in, "ll_mac_c3"); // P_REG captures 3000
        tb.assert_eq_u64(o.p_out, 3000ULL, "Low-Latency 3-cycle Cascade Signed Mult");

        // Async reset check WITHOUT rising clock edge
        in.rst_n = false;
        o = tb.eval_and_check(in, "async_reset_immediate");
        tb.assert_eq_u64(o.p_out, 0ULL, "Async reset clears p_out immediately");
        in.rst_n = true;
    }

    // 2. Rounding tests (ROUND_SHIFT = 8 -> midpoint = 0x80, LSB of integer = bit 8 = 0x100)
    tb.reset(2);
    {
        auto test_round = [&](uint64_t val, uint8_t rmode, bool use_ymux_bias,
                              uint64_t expected, const std::string& label) {
            DspInputs in{};
            in.signed_mode = false;
            in.opmode      = use_ymux_bias ? 0b0011100 : 0b0010000; // Z=pcin, Y=bias or 0
            in.round_mode  = rmode;
            in.pcin        = val;
            tb.tick(in, label + "_c1"); // ctrl_reg captures opmode/round_mode
            DspOutputs o = tb.tick(in, label + "_c2"); // P_REG captures rounded pcin
            tb.assert_eq_u64(o.p_out, expected, label);
        };

        // Round-Half-Up (2'b01): 0x0280 (2.5) -> 0x0300, 0x0380 (3.5) -> 0x0400, 0x027F -> 0x0200
        test_round(0x0280ULL, 1, false, 0x0300ULL, "RHU post-inc 2.5 -> 3.0");
        test_round(0x0280ULL, 1, true,  0x0300ULL, "RHU Y-mux    2.5 -> 3.0");
        test_round(0x0380ULL, 1, false, 0x0400ULL, "RHU post-inc 3.5 -> 4.0");
        test_round(0x027FULL, 1, false, 0x0200ULL, "RHU post-inc 2.496 -> 2.0");

        // Convergent Round-Half-to-Even (2'b10):
        //   0x0280 (2.5, even tie) -> 0x0200 (2.0)
        //   0x0380 (3.5, odd tie)  -> 0x0400 (4.0)
        //   0x0281 (2.504, > half) -> 0x0300 (3.0)
        test_round(0x0280ULL, 2, false, 0x0200ULL, "Conv post-inc 2.5 -> 2.0 (even)");
        test_round(0x0280ULL, 2, true,  0x0200ULL, "Conv Y-mux    2.5 -> 2.0 (even)");
        test_round(0x0380ULL, 2, false, 0x0400ULL, "Conv post-inc 3.5 -> 4.0 (even)");
        test_round(0x0380ULL, 2, true,  0x0400ULL, "Conv Y-mux    3.5 -> 4.0 (even)");
        test_round(0x0281ULL, 2, false, 0x0300ULL, "Conv post-inc 2.504 -> 3.0");
    }

    // 3. Pattern Detect & Pattern-B Detect (PATTERN_VAL=0x1234, PATTERN_MASK=0x000F)
    tb.reset(2);
    {
        DspInputs in{};
        in.opmode = 0b0010000; // Z=pcin
        in.pcin   = 0x00000000123BULL; // matches 0x1234 under mask 0x000F
        tb.tick(in, "pat_match_c1");
        DspOutputs o = tb.tick(in, "pat_match_c2");
        tb.assert_eq_bool(o.pattern_detect, true, "pattern_detect matches masked 0x123B");
        tb.assert_eq_bool(o.pattern_b_detect, false, "pattern_b_detect false on 0x123B");

        in.pcin = (~0x000000001234ULL & MASK48) ^ 0x5ULL; // matches ~PATTERN_VAL under mask 0xF
        tb.tick(in, "pat_b_match_c1");
        o = tb.tick(in, "pat_b_match_c2");
        tb.assert_eq_bool(o.pattern_detect, false, "pattern_detect false on ~PATTERN_VAL");
        tb.assert_eq_bool(o.pattern_b_detect, true, "pattern_b_detect matches masked ~PATTERN_VAL");
    }

    // 4. 500-Cycle Random Stress Test
    tb.reset(2);
    {
        std::mt19937_64 rng(0x12345678ULL);
        for (int cyc = 0; cyc < 500; ++cyc) {
            DspInputs in{};
            in.rst_n        = (cyc % 120 != 119);
            in.ce_a2        = (rng() % 6) != 0;
            in.ce_b2        = (rng() % 6) != 0;
            in.ce_c         = (rng() % 6) != 0;
            in.ce_d         = (rng() % 6) != 0;
            in.ce_m         = (rng() % 6) != 0;
            in.ce_p         = (rng() % 6) != 0;
            in.ce_ctrl      = (rng() % 6) != 0;
            in.acin         = rng() & mask_bits(16);
            in.bcin         = rng() & mask_bits(12);
            in.c_in         = rng() & mask_bits(32);
            in.d_in         = rng() & mask_bits(16);
            in.pcin         = rng() & MASK48;
            in.inmode       = static_cast<uint8_t>(rng() & 0x1F);
            in.simd_mode    = static_cast<uint8_t>(rng() & 0x03);
            in.opmode       = static_cast<uint8_t>(rng() & 0x7F);
            if (in.simd_mode != 0 && (in.opmode & 0x03) == 1) {
                in.opmode = static_cast<uint8_t>((in.opmode & ~0x03) | 0x03);
            }
            in.alumode      = static_cast<uint8_t>(rng() & 0x0F);
            in.carryinsel   = static_cast<uint8_t>(rng() & 0x07);
            in.signed_mode  = (rng() & 1ULL) != 0;
            in.round_mode   = static_cast<uint8_t>(rng() & 0x03);
            in.sat_en       = (rng() & 1ULL) != 0;
            tb.tick(in, "rp_rand_" + std::to_string(cyc));
        }
    }
#elif defined(PROFILE_ALU_ONLY)
    // Verify USE_MULT="NONE" forces m_ext == 0 and 2-cycle ALU-only SIMD works
    tb.reset(2);
    {
        DspInputs in{};
        in.opmode      = 0b0000001; // X=M -> must be 0!
        in.a_in        = 9999;
        in.b_in        = 8888;
        tb.tick(in, "alu_only_mult_bypass_c1");
        DspOutputs o = tb.tick(in, "alu_only_mult_bypass_c2");
        tb.assert_eq_u64(o.p_out, 0ULL, "USE_MULT=NONE forces m_ext to 0");

        // 2-cycle Quad-12 SIMD add
        in = DspInputs{};
        in.opmode    = 0b0110011; // Z=C, X=A:B
        in.simd_mode = 0b10;
        uint64_t ab  = (0x100ULL << 36) | (0x200ULL << 24) | (0x300ULL << 12) | 0x400ULL;
        uint64_t cv  = (0x010ULL << 36) | (0x020ULL << 24) | (0x030ULL << 12) | 0x040ULL;
        in.d_in      = (ab >> 45) & 0x7ULL;
        in.a_in      = (ab >> 18) & MASK27;
        in.b_in      = ab & MASK18;
        in.c_in      = cv;
        tb.tick(in, "alu_only_simd_c1");
        o = tb.tick(in, "alu_only_simd_c2");
        uint64_t exp = (0x110ULL << 36) | (0x220ULL << 24) | (0x330ULL << 12) | 0x440ULL;
        tb.assert_eq_u64(o.p_out, exp, "ALU-Only 2-cycle Quad-12 SIMD Add");

        std::mt19937_64 rng(0xA1000001ULL);
        for (int cyc = 0; cyc < 500; ++cyc) {
            DspInputs r{};
            r.rst_n       = (cyc % 100 != 99);
            r.a_in        = rng() & MASK27;
            r.b_in        = rng() & MASK18;
            r.c_in        = rng() & MASK48;
            r.d_in        = rng() & MASK27;
            r.pcin        = rng() & MASK48;
            r.opmode      = static_cast<uint8_t>(rng() & 0x7F);
            r.simd_mode   = static_cast<uint8_t>(rng() & 0x03);
            if (r.simd_mode != 0 && (r.opmode & 0x03) == 1) {
                r.opmode = static_cast<uint8_t>((r.opmode & ~0x03) | 0x03);
            }
            r.alumode     = static_cast<uint8_t>(rng() & 0x0F);
            r.carryinsel  = static_cast<uint8_t>(rng() & 0x07);
            r.signed_mode = (rng() & 1ULL) != 0;
            r.sat_en      = (rng() & 1ULL) != 0;
            tb.tick(r, "alu_only_rand_" + std::to_string(cyc));
        }
    }
#endif

    std::printf("Summary [%s / %s]: cycles=%llu checks=%llu errors=%llu -> %s\n",
        prof_name, mode_label,
        static_cast<unsigned long long>(tb.cycles()),
        static_cast<unsigned long long>(tb.checks()),
        static_cast<unsigned long long>(tb.errors()),
        tb.errors() == 0 ? "PASS" : "FAIL");

    return (tb.errors() == 0) ? 0 : 1;
}
