#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <iostream>
#include <random>
#include <string>

#include "Vdsp_core_top.h"
#include "verilated.h"
#if VM_TRACE
#include "verilated_vcd_c.h"
#endif

#include "dsp_ref_model.hpp"

using namespace dsp_ref;

class TestHarness {
public:
    TestHarness(const DspConfig& cfg, bool trace_en, const char* vcd_name)
        : dut_(new Vdsp_core_top), ref_(cfg), trace_en_(trace_en) {
#if VM_TRACE
        if (trace_en_) {
            Verilated::traceEverOn(true);
            tfp_ = new VerilatedVcdC;
            dut_->trace(tfp_, 99);
            tfp_->open(vcd_name);
        }
#else
        (void)vcd_name;
#endif
        dut_->clk = 0;
        apply_inputs(DspInputs{});
        dut_->eval();
    }

    ~TestHarness() {
#if VM_TRACE
        if (tfp_) {
            tfp_->close();
            delete tfp_;
        }
#endif
        delete dut_;
    }

    void apply_inputs(const DspInputs& in) {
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

        dut_->a_in         = static_cast<uint32_t>(in.a_in & MASK27);
        dut_->b_in         = static_cast<uint32_t>(in.b_in & MASK18);
        dut_->c_in         = in.c_in & MASK48;
        dut_->d_in         = static_cast<uint32_t>(in.d_in & MASK27);
        dut_->carry_in     = in.carry_in ? 1 : 0;

        dut_->acin         = static_cast<uint32_t>(in.acin & MASK27);
        dut_->bcin         = static_cast<uint32_t>(in.bcin & MASK18);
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

    DspOutputs read_dut_outputs() const {
        DspOutputs o{};
        o.p_out            = dut_->p_out & MASK48;
        o.pcout            = dut_->pcout & MASK48;
        o.acout            = dut_->acout & MASK27;
        o.bcout            = dut_->bcout & MASK18;
        o.carry_out        = dut_->carry_out & 0x0F;
        o.carry_cas_out    = dut_->carry_cas_out != 0;
        o.overflow         = dut_->overflow != 0;
        o.underflow        = dut_->underflow != 0;
        o.pattern_detect   = dut_->pattern_detect != 0;
        o.pattern_b_detect = dut_->pattern_b_detect != 0;
        return o;
    }

    DspOutputs tick(const DspInputs& in, const std::string& tag, bool check = true) {
        dut_->clk = 0;
        apply_inputs(in);
        dut_->eval();
        dump_trace();

        dut_->clk = 1;
        dut_->eval();
        dump_trace();
        ref_.step_posedge(in);

        dut_->clk = 0;
        dut_->eval();
        dump_trace();
        ++cycles_;

        DspOutputs got = read_dut_outputs();
        DspOutputs exp = ref_.eval_comb(in).out;
        if (check) {
            compare(got, exp, tag);
        }
        return got;
    }

    void reset(int n_cycles = 3) {
        DspInputs in{};
        in.rst_n = false;
        for (int i = 0; i < n_cycles; ++i) {
            tick(in, "reset", true);
        }
    }

    void assert_eq_u64(uint64_t got, uint64_t exp, const std::string& msg) {
        ++checks_;
        if (got != exp) {
            ++errors_;
            std::fprintf(stderr,
                "[FAIL] %s (cycle %llu): got=0x%012llx exp=0x%012llx\n",
                msg.c_str(),
                static_cast<unsigned long long>(cycles_),
                static_cast<unsigned long long>(got),
                static_cast<unsigned long long>(exp));
        }
    }

    void assert_eq_bool(bool got, bool exp, const std::string& msg) {
        ++checks_;
        if (got != exp) {
            ++errors_;
            std::fprintf(stderr,
                "[FAIL] %s (cycle %llu): got=%d exp=%d\n",
                msg.c_str(),
                static_cast<unsigned long long>(cycles_),
                got ? 1 : 0, exp ? 1 : 0);
        }
    }

    uint64_t errors() const { return errors_; }
    uint64_t checks() const { return checks_; }
    uint64_t cycles() const { return cycles_; }

private:
    void dump_trace() {
#if VM_TRACE
        if (tfp_) tfp_->dump(sim_time_);
#endif
        sim_time_ += 5;
    }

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
                "[MISMATCH] %s @ cycle %llu\n"
                "  p_out     got=0x%012llx exp=0x%012llx\n"
                "  pcout     got=0x%012llx exp=0x%012llx\n"
                "  acout     got=0x%07llx      exp=0x%07llx\n"
                "  bcout     got=0x%05llx        exp=0x%05llx\n"
                "  carry_out got=0x%x            exp=0x%x (cas got=%d exp=%d)\n"
                "  ovf/udf   got=%d/%d          exp=%d/%d\n"
                "  pat/pat_b got=%d/%d          exp=%d/%d\n",
                tag.c_str(),
                static_cast<unsigned long long>(cycles_),
                static_cast<unsigned long long>(got.p_out),
                static_cast<unsigned long long>(exp.p_out),
                static_cast<unsigned long long>(got.pcout),
                static_cast<unsigned long long>(exp.pcout),
                static_cast<unsigned long long>(got.acout),
                static_cast<unsigned long long>(exp.acout),
                static_cast<unsigned long long>(got.bcout),
                static_cast<unsigned long long>(exp.bcout),
                got.carry_out, exp.carry_out,
                got.carry_cas_out ? 1 : 0, exp.carry_cas_out ? 1 : 0,
                got.overflow ? 1 : 0, got.underflow ? 1 : 0,
                exp.overflow ? 1 : 0, exp.underflow ? 1 : 0,
                got.pattern_detect ? 1 : 0, got.pattern_b_detect ? 1 : 0,
                exp.pattern_detect ? 1 : 0, exp.pattern_b_detect ? 1 : 0);
        }
    }

    Vdsp_core_top* dut_ = nullptr;
    DspRefModel    ref_;
    bool           trace_en_ = false;
#if VM_TRACE
    VerilatedVcdC* tfp_ = nullptr;
#endif
    uint64_t       sim_time_ = 0;
    uint64_t       cycles_   = 0;
    uint64_t       checks_   = 0;
    uint64_t       errors_   = 0;
};

int main(int argc, char** argv) {
    Verilated::commandArgs(argc, argv);

    bool trace_en = false;
    const char* mode_label = "RTL";
    for (int i = 1; i < argc; ++i) {
        if (std::strcmp(argv[i], "--trace") == 0) trace_en = true;
        if (std::strcmp(argv[i], "--netlist") == 0) mode_label = "NETLIST";
    }

    DspConfig cfg{}; // Default Max-Frequency Systolic profile
    TestHarness tb(cfg, trace_en, "build/dsp_core_default.vcd");

    std::printf("=== TDP-DSP-48E-001 Default Profile Testbench [%s] ===\n", mode_label);

    // ------------------------------------------------------------------------
    // Test 1: Reset & All-Zero Verification
    // ------------------------------------------------------------------------
    tb.reset(3);
    {
        DspInputs idle{};
        DspOutputs o = tb.tick(idle, "post_reset_idle");
        tb.assert_eq_u64(o.p_out, 0, "post_reset p_out==0");
    }

    // ------------------------------------------------------------------------
    // Test 2: Reference Mode 1 - Standard Multiply (Signed & Unsigned)
    //   Using inmode[0]=1 (A1->AD aligns with B1->B2 in 4-cycle systolic pipe)
    // ------------------------------------------------------------------------
    tb.reset(2);
    {
        DspInputs in{};
        in.signed_mode = true;
        in.inmode      = 0b00001; // A1_REG -> AD_REG (2 cyc) aligned with B1->B2 (2 cyc)
        in.opmode      = 0b0000001; // X=M, Y=0, Z=0
        in.alumode     = 0b0000;
        in.simd_mode   = 0b00;
        // Signed: (-12345) * 6789 = -83810205
        in.a_in = static_cast<uint64_t>(-12345LL) & MASK27;
        in.b_in = 6789ULL;
        tb.tick(in, "std_mult_signed_c1");
        in.a_in = 0; in.b_in = 0;
        tb.tick(in, "std_mult_signed_c2");
        tb.tick(in, "std_mult_signed_c3");
        DspOutputs o = tb.tick(in, "std_mult_signed_c4");
        uint64_t exp_signed = static_cast<uint64_t>(-12345LL * 6789LL) & MASK48;
        tb.assert_eq_u64(o.p_out, exp_signed, "Standard Multiply Signed (-12345 * 6789)");

        // Unsigned max boundary: (2^27 - 1) * (2^18 - 1)
        tb.reset(2);
        in.signed_mode = false;
        in.a_in = MASK27;
        in.b_in = MASK18;
        tb.tick(in, "std_mult_unsigned_c1");
        in.a_in = 0; in.b_in = 0;
        tb.tick(in, "std_mult_unsigned_c2");
        tb.tick(in, "std_mult_unsigned_c3");
        o = tb.tick(in, "std_mult_unsigned_c4");
        uint64_t exp_u = (MASK27 * MASK18) & MASK48;
        tb.assert_eq_u64(o.p_out, exp_u, "Standard Multiply Unsigned Max");
    }

    // ------------------------------------------------------------------------
    // Test 3: Reference Mode 2 - MAC (Accumulate: P_n = P_{n-1} + A * B)
    // ------------------------------------------------------------------------
    tb.reset(2);
    {
        DspInputs in{};
        in.signed_mode = true;
        in.inmode      = 0b00001;
        in.opmode      = 0b0100001; // Z=P, X=M, Y=0
        in.alumode     = 0b0000;
        int64_t pairs[4][2] = {{10, 20}, {-5, 30}, {100, 4}, {7, -8}};
        int64_t running = 0;
        for (int i = 0; i < 4; ++i) {
            in.a_in = static_cast<uint64_t>(pairs[i][0]) & MASK27;
            in.b_in = static_cast<uint64_t>(pairs[i][1]) & MASK18;
            tb.tick(in, "mac_feed_" + std::to_string(i));
            running += pairs[i][0] * pairs[i][1];
        }
        in.a_in = 0; in.b_in = 0;
        tb.tick(in, "mac_flush_1");
        tb.tick(in, "mac_flush_2");
        DspOutputs o = tb.tick(in, "mac_flush_3");
        tb.assert_eq_u64(o.p_out, static_cast<uint64_t>(running) & MASK48, "MAC Accumulate Sum");
    }

    // ------------------------------------------------------------------------
    // Test 4: Reference Mode 3 - MACC (P = C + A * B)
    // ------------------------------------------------------------------------
    tb.reset(2);
    {
        DspInputs in{};
        in.signed_mode = true;
        in.inmode      = 0b00001;
        in.opmode      = 0b0110001; // Z=C, X=M, Y=0
        in.a_in        = 1000;
        in.b_in        = 250;
        tb.tick(in, "macc_c1");
        in.a_in = 0; in.b_in = 0;
        tb.tick(in, "macc_c2");
        // C enters C_REG on cycle 3 to meet M_REG at ALU on cycle 4
        in.c_in = 500000ULL;
        tb.tick(in, "macc_c3");
        in.c_in = 0;
        DspOutputs o = tb.tick(in, "macc_c4");
        tb.assert_eq_u64(o.p_out, 750000ULL, "MACC: 500000 + 1000*250 = 750000");
    }

    // ------------------------------------------------------------------------
    // Test 5: Reference Modes 4 & 5 - Symmetric & Anti-Symmetric FIR Tap
    //   Symmetric:      inmode=5'b00101, opmode=7'b001_00_01 -> PCIN + (D + A) * B
    //   Anti-Symmetric: inmode=5'b01101, opmode=7'b001_00_01 -> PCIN + (D - A) * B
    // ------------------------------------------------------------------------
    tb.reset(2);
    {
        DspInputs in{};
        in.signed_mode = true;
        in.inmode      = 0b00101;
        in.opmode      = 0b0010001;
        in.a_in        = 150;
        in.d_in        = 250;
        in.b_in        = 40;
        tb.tick(in, "sym_fir_c1");
        in.a_in = 0; in.d_in = 0; in.b_in = 0;
        tb.tick(in, "sym_fir_c2");
        tb.tick(in, "sym_fir_c3");
        in.pcin = 10000ULL;
        DspOutputs o = tb.tick(in, "sym_fir_c4");
        tb.assert_eq_u64(o.p_out, 10000ULL + (250ULL + 150ULL) * 40ULL, "Symmetric FIR Tap");

        // Anti-Symmetric FIR Tap: PCIN + (D - A) * B
        tb.reset(2);
        in = DspInputs{};
        in.signed_mode = true;
        in.inmode      = 0b01101;
        in.opmode      = 0b0010001;
        in.a_in        = 400;
        in.d_in        = 150;
        in.b_in        = 20;
        tb.tick(in, "antisym_fir_c1");
        in.a_in = 0; in.d_in = 0; in.b_in = 0;
        tb.tick(in, "antisym_fir_c2");
        tb.tick(in, "antisym_fir_c3");
        in.pcin = 1000ULL;
        o = tb.tick(in, "antisym_fir_c4");
        uint64_t exp_anti = static_cast<uint64_t>(1000LL + (150LL - 400LL) * 20LL) & MASK48;
        tb.assert_eq_u64(o.p_out, exp_anti, "Anti-Symmetric FIR Tap");
    }

    // ------------------------------------------------------------------------
    // Test 6: Reference Mode 6 - Wide Mult Partial Sum ((PCIN >> 17) + A * B)
    // ------------------------------------------------------------------------
    tb.reset(2);
    {
        DspInputs in{};
        in.signed_mode = true;
        in.inmode      = 0b00001;
        in.opmode      = 0b1010001; // Z=pcin_shr17, X=M
        in.a_in        = 300;
        in.b_in        = 50;
        tb.tick(in, "wide_mult_c1");
        in.a_in = 0; in.b_in = 0;
        tb.tick(in, "wide_mult_c2");
        tb.tick(in, "wide_mult_c3");
        // Negative pcin to verify arithmetic right shift by 17
        in.pcin = (static_cast<uint64_t>(-1024LL) << 17) & MASK48;
        DspOutputs o = tb.tick(in, "wide_mult_c4");
        uint64_t exp_wm = static_cast<uint64_t>(-1024LL + 300LL * 50LL) & MASK48;
        tb.assert_eq_u64(o.p_out, exp_wm, "Wide Mult Partial Sum (signed shr17)");
    }

    // ------------------------------------------------------------------------
    // Test 7: Reference Mode 7 - 3-Input 48-Bit Add (P = P_{n-1} + C + (A:B))
    // ------------------------------------------------------------------------
    tb.reset(2);
    {
        DspInputs in{};
        in.signed_mode = false;
        in.inmode      = 0b00000;
        in.opmode      = 0b0100111; // Z=P, Y=C, X=A:B
        // Load A:B = {D[2:0]=3'h5, A=27'h12345, B=18'h00ABC}
        in.a_in = 0x0012345ULL;
        in.b_in = 0x00ABCULL;
        tb.tick(in, "add3_c1");
        // D_REG and C_REG have 1-cycle latency while A2/B2 have 2-cycle latency
        in.d_in = 0x5ULL;
        in.c_in = 0x000000010000ULL;
        tb.tick(in, "add3_c2");
        in.c_in = 0; in.d_in = 0; in.a_in = 0; in.b_in = 0;
        DspOutputs o = tb.tick(in, "add3_c3");
        uint64_t ab = ((0x5ULL << 45) | (0x0012345ULL << 18) | 0x00ABCULL) & MASK48;
        tb.assert_eq_u64(o.p_out, (ab + 0x10000ULL) & MASK48, "3-Input 48-Bit Add step 1");
    }

    // ------------------------------------------------------------------------
    // Test 8: Reference Mode 8 - Quad 12-Bit & Dual 24-Bit SIMD Vector Add/Sub
    // ------------------------------------------------------------------------
    tb.reset(2);
    {
        DspInputs in{};
        in.signed_mode = false;
        in.inmode      = 0b00000;
        in.opmode      = 0b0110011; // Z=C, Y=0, X=A:B
        in.alumode     = 0b0000;
        in.simd_mode   = 0b10; // Quad 12-bit

        // Construct ab_concat = {0xFFF, 0x001, 0xFFF, 0x002}
        uint64_t ab_vec = (0xFFFULL << 36) | (0x001ULL << 24) | (0xFFFULL << 12) | 0x002ULL;
        uint64_t c_vec  = (0x002ULL << 36) | (0x003ULL << 24) | (0x001ULL << 12) | 0x004ULL;
        in.a_in = (ab_vec >> 18) & MASK27;
        in.b_in = ab_vec & MASK18;
        tb.tick(in, "quad12_c1");
        in.d_in = (ab_vec >> 45) & 0x7ULL;
        in.c_in = c_vec;
        tb.tick(in, "quad12_c2");
        DspOutputs o = tb.tick(in, "quad12_c3");
        // Lane 0: 2+4=6 (co=0), Lane 1: FFF+1=000 (co=1, NO carry to lane 2!),
        // Lane 2: 1+3=4 (co=0), Lane 3: FFF+2=001 (co=1)
        uint64_t exp_q12 = (0x001ULL << 36) | (0x004ULL << 24) | (0x000ULL << 12) | 0x006ULL;
        tb.assert_eq_u64(o.p_out, exp_q12, "Quad 12-Bit SIMD Vector Add");
        tb.assert_eq_u64(o.carry_out, 0b1010ULL, "Quad 12-Bit SIMD carry_out[3:0] == 4'b1010");

        // Dual 24-bit SIMD: verify carry propagates L0->L1 and breaks L1->L2
        tb.reset(2);
        in = DspInputs{};
        in.signed_mode = false;
        in.opmode      = 0b0110011;
        in.alumode     = 0b0000;
        in.simd_mode   = 0b01; // Dual 24-bit
        uint64_t ab24  = (0x000001ULL << 24) | 0xFFFFFFULL;
        uint64_t c24   = (0xFFFFFFULL << 24) | 0x000002ULL;
        in.a_in = (ab24 >> 18) & MASK27;
        in.b_in = ab24 & MASK18;
        tb.tick(in, "dual24_c1");
        in.d_in = (ab24 >> 45) & 0x7ULL;
        in.c_in = c24;
        tb.tick(in, "dual24_c2");
        o = tb.tick(in, "dual24_c3");
        // Lower 24: FFFFFF + 2 = 000001 (co1=1); Upper 24: 1 + FFFFFF = 000000 (co3=1)
        uint64_t exp_d24 = (0x000000ULL << 24) | 0x000001ULL;
        tb.assert_eq_u64(o.p_out, exp_d24, "Dual 24-Bit SIMD Vector Add");
        tb.assert_eq_u64(o.carry_out, 0b1010ULL, "Dual 24-Bit SIMD carry_out == 4'b1010");
    }

    // ------------------------------------------------------------------------
    // Test 9: All Bitwise Logic Modes, Subtract, Inv-Z, Inv-Sum, CarryInSel
    // ------------------------------------------------------------------------
    tb.reset(2);
    {
        const uint8_t modes[] = {0x0, 0x1, 0x2, 0x3, 0x4, 0x5, 0xC, 0xD, 0xE, 0xF, 0x6, 0x9};
        for (uint8_t m : modes) {
            DspInputs in{};
            in.signed_mode = true;
            in.opmode      = 0b0110011; // Z=C, X=A:B, Y=0
            in.alumode     = m;
            in.carryinsel  = m & 0x7;
            in.carry_in    = (m & 1) != 0;
            in.carry_cas_in = (m & 2) != 0;
            in.pcin        = (m & 4) ? 0x800000000001ULL : 0x000000000005ULL;
            in.a_in        = 0x05A5A5AULL;
            in.b_in        = 0x12345ULL;
            in.c_in        = 0x00F0F0F0F0F0ULL;
            in.d_in        = 0x3ULL;
            tb.tick(in, "alumode_test_" + std::to_string(m));
            tb.tick(in, "alumode_test_p2_" + std::to_string(m));
            tb.tick(in, "alumode_test_p3_" + std::to_string(m));
        }
    }

    // ------------------------------------------------------------------------
    // Test 10: Signed & Unsigned Overflow, Underflow, and Saturation Clamping
    // ------------------------------------------------------------------------
    tb.reset(2);
    {
        // Signed positive overflow with saturation: (+2^47 - 1) + 1 -> clamp +2^47 - 1
        DspInputs in{};
        in.signed_mode = true;
        in.sat_en      = true;
        in.opmode      = 0b0110011; // Z=C, X=A:B
        in.alumode     = 0b0000;
        uint64_t max_pos = 0x00007FFFFFFFFFFFULL;
        in.a_in = (1ULL >> 18) & MASK27;
        in.b_in = 1ULL;
        tb.tick(in, "sat_s_ovf_c1");
        in.d_in = 0;
        in.c_in = max_pos;
        tb.tick(in, "sat_s_ovf_c2");
        DspOutputs o = tb.tick(in, "sat_s_ovf_c3");
        tb.assert_eq_bool(o.overflow, true, "Signed overflow flag asserted");
        tb.assert_eq_bool(o.underflow, false, "Signed underflow flag deasserted");
        tb.assert_eq_u64(o.p_out, max_pos, "Signed overflow clamped to 48'h7FFF_FFFF_FFFF");

        // Signed negative underflow with saturation: (-2^47) - 1 -> clamp -2^47
        tb.reset(2);
        in = DspInputs{};
        in.signed_mode = true;
        in.sat_en      = true;
        in.opmode      = 0b0110011;
        in.alumode     = 0b0011; // Z - (X + Y + C_in)
        uint64_t min_neg = 0x0000800000000000ULL;
        in.a_in = 0;
        in.b_in = 1ULL;
        tb.tick(in, "sat_s_udf_c1");
        in.d_in = 0;
        in.c_in = min_neg;
        tb.tick(in, "sat_s_udf_c2");
        o = tb.tick(in, "sat_s_udf_c3");
        tb.assert_eq_bool(o.underflow, true, "Signed underflow flag asserted");
        tb.assert_eq_u64(o.p_out, min_neg, "Signed underflow clamped to 48'h8000_0000_0000");

        // Unsigned underflow (borrow) with saturation: 5 - 10 -> clamp 0
        tb.reset(2);
        in = DspInputs{};
        in.signed_mode = false;
        in.sat_en      = true;
        in.opmode      = 0b0110011;
        in.alumode     = 0b0011;
        in.b_in        = 10ULL;
        tb.tick(in, "sat_u_udf_c1");
        in.c_in        = 5ULL;
        tb.tick(in, "sat_u_udf_c2");
        o = tb.tick(in, "sat_u_udf_c3");
        tb.assert_eq_bool(o.underflow, true, "Unsigned borrow underflow asserted");
        tb.assert_eq_u64(o.p_out, 0ULL, "Unsigned underflow clamped to 0");
    }

    // ------------------------------------------------------------------------
    // Test 11: Independent Clock Enables & Cascade Outputs (acout, bcout)
    // ------------------------------------------------------------------------
    tb.reset(2);
    {
        DspInputs in{};
        in.a_in = 0x0123456ULL;
        in.b_in = 0x1BEEFULL;
        tb.tick(in, "ce_load_1");
        in.a_in = 0x0777777ULL;
        in.b_in = 0x2CAFEULL;
        tb.tick(in, "ce_load_2");
        DspOutputs o = tb.tick(in, "ce_check_cascade");
        tb.assert_eq_u64(o.acout, 0x0777777ULL, "acout matches A2_REG");
        tb.assert_eq_u64(o.bcout, 0x2CAFEULL, "bcout matches B2_REG");

        // Stall ce_a2 and ce_b2 and ensure acout/bcout hold
        in.ce_a2 = false;
        in.ce_b2 = false;
        in.a_in  = 0x0000001ULL;
        in.b_in  = 0x00001ULL;
        o = tb.tick(in, "ce_stall_1");
        tb.assert_eq_u64(o.acout, 0x0777777ULL, "acout held when ce_a2=0");
        tb.assert_eq_u64(o.bcout, 0x2CAFEULL, "bcout held when ce_b2=0");
    }

    // ------------------------------------------------------------------------
    // Test 12: 1000-Cycle Constrained-Random Stress Test vs Golden Model
    // ------------------------------------------------------------------------
    tb.reset(2);
    {
        std::mt19937_64 rng(0xD5B48E001ULL);
        for (int cyc = 0; cyc < 1000; ++cyc) {
            DspInputs in{};
            in.rst_n        = (cyc % 250 != 249);
            in.ce_a1        = (rng() % 8) != 0;
            in.ce_a2        = (rng() % 8) != 0;
            in.ce_b1        = (rng() % 8) != 0;
            in.ce_b2        = (rng() % 8) != 0;
            in.ce_c         = (rng() % 8) != 0;
            in.ce_d         = (rng() % 8) != 0;
            in.ce_ad        = (rng() % 8) != 0;
            in.ce_m         = (rng() % 8) != 0;
            in.ce_p         = (rng() % 8) != 0;
            in.ce_ctrl      = (rng() % 8) != 0;

            in.a_in         = rng() & MASK27;
            in.b_in         = rng() & MASK18;
            in.c_in         = rng() & MASK48;
            in.d_in         = rng() & MASK27;
            in.carry_in     = (rng() & 1ULL) != 0;
            in.acin         = rng() & MASK27;
            in.bcin         = rng() & MASK18;
            in.pcin         = rng() & MASK48;
            in.carry_cas_in = (rng() & 1ULL) != 0;

            in.inmode       = static_cast<uint8_t>(rng() & 0x1F);
            in.simd_mode    = static_cast<uint8_t>(rng() & 0x03);
            in.opmode       = static_cast<uint8_t>(rng() & 0x7F);
            // Spec 4.5 constraint: when simd_mode != 2'b00, multiplier must not be selected
            if (in.simd_mode != 0 && (in.opmode & 0x03) == 1) {
                in.opmode = static_cast<uint8_t>((in.opmode & ~0x03) | 0x03);
            }
            in.alumode      = static_cast<uint8_t>(rng() & 0x0F);
            in.carryinsel   = static_cast<uint8_t>(rng() & 0x07);
            in.signed_mode  = (rng() & 1ULL) != 0;
            in.round_mode   = static_cast<uint8_t>(rng() & 0x03);
            in.sat_en       = (rng() & 1ULL) != 0;

            tb.tick(in, "rand_" + std::to_string(cyc));
        }
    }

    std::printf("Summary [%s]: cycles=%llu checks=%llu errors=%llu -> %s\n",
        mode_label,
        static_cast<unsigned long long>(tb.cycles()),
        static_cast<unsigned long long>(tb.checks()),
        static_cast<unsigned long long>(tb.errors()),
        tb.errors() == 0 ? "PASS" : "FAIL");

    return (tb.errors() == 0) ? 0 : 1;
}
