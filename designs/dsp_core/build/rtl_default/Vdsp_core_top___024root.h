// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vdsp_core_top.h for the primary calling header

#ifndef VERILATED_VDSP_CORE_TOP___024ROOT_H_
#define VERILATED_VDSP_CORE_TOP___024ROOT_H_  // guard

#include "verilated.h"


class Vdsp_core_top__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vdsp_core_top___024root final {
  public:

    // DESIGN SPECIFIC STATE
    // Anonymous structures to workaround compiler member-count bugs
    struct {
        VL_IN8(clk,0,0);
        VL_IN8(rst_n,0,0);
        VL_IN8(ce_a1,0,0);
        VL_IN8(ce_a2,0,0);
        VL_IN8(ce_b1,0,0);
        VL_IN8(ce_b2,0,0);
        VL_IN8(ce_c,0,0);
        VL_IN8(ce_d,0,0);
        VL_IN8(ce_ad,0,0);
        VL_IN8(ce_m,0,0);
        VL_IN8(ce_p,0,0);
        VL_IN8(ce_ctrl,0,0);
        VL_IN8(carry_in,0,0);
        VL_IN8(carry_cas_in,0,0);
        VL_OUT8(carry_cas_out,0,0);
        VL_IN8(inmode,4,0);
        VL_IN8(opmode,6,0);
        VL_IN8(alumode,3,0);
        VL_IN8(carryinsel,2,0);
        VL_IN8(simd_mode,1,0);
        VL_IN8(signed_mode,0,0);
        VL_IN8(round_mode,1,0);
        VL_IN8(sat_en,0,0);
        VL_OUT8(carry_out,3,0);
        VL_OUT8(overflow,0,0);
        VL_OUT8(underflow,0,0);
        VL_OUT8(pattern_detect,0,0);
        VL_OUT8(pattern_b_detect,0,0);
        CData/*0:0*/ dsp_core_top__DOT__xy_sign;
        CData/*4:0*/ dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q;
        CData/*6:0*/ dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q;
        CData/*3:0*/ dsp_core_top__DOT__gen_ctrl_reg__DOT__alumode_q;
        CData/*2:0*/ dsp_core_top__DOT__gen_ctrl_reg__DOT__carryinsel_q;
        CData/*1:0*/ dsp_core_top__DOT__gen_ctrl_reg__DOT__simd_mode_q;
        CData/*0:0*/ dsp_core_top__DOT__gen_ctrl_reg__DOT__signed_mode_q;
        CData/*0:0*/ dsp_core_top__DOT__gen_ctrl_reg__DOT__sat_en_q;
        CData/*0:0*/ dsp_core_top__DOT__u_multiplier__DOT__gen_mult_active__DOT__gen_m_reg__DOT__mult_sign_reg;
        CData/*3:0*/ dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff;
        CData/*3:0*/ dsp_core_top__DOT__u_alu_simd__DOT__carry_out_comb;
        CData/*0:0*/ dsp_core_top__DOT__u_post_proc__DOT__arith_48_mode;
        CData/*0:0*/ dsp_core_top__DOT__u_post_proc__DOT__ovf_comb;
        CData/*0:0*/ dsp_core_top__DOT__u_post_proc__DOT__udf_comb;
        CData/*3:0*/ dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__carry_out_reg;
        CData/*0:0*/ dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__ovf_reg;
        CData/*0:0*/ dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__udf_reg;
        CData/*0:0*/ dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__pat_det_reg;
        CData/*0:0*/ dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__pat_b_det_reg;
        CData/*0:0*/ __VstlFirstIteration;
        CData/*0:0*/ __VstlPhaseResult;
        CData/*0:0*/ __VicoFirstIteration;
        CData/*0:0*/ __VicoPhaseResult;
        CData/*0:0*/ __Vtrigprevexpr___TOP__clk__0;
        CData/*0:0*/ __VactPhaseResult;
        CData/*0:0*/ __VnbaPhaseResult;
        VL_IN(a_in,26,0);
        VL_IN(b_in,17,0);
        VL_IN(d_in,26,0);
        VL_IN(acin,26,0);
        VL_IN(bcin,17,0);
        VL_OUT(acout,26,0);
        VL_OUT(bcout,17,0);
        IData/*17:0*/ dsp_core_top__DOT__b_mult_in;
        IData/*26:0*/ dsp_core_top__DOT__u_input_stage__DOT__gen_a_reg2__DOT__a1_reg;
        IData/*26:0*/ dsp_core_top__DOT__u_input_stage__DOT__gen_a_reg2__DOT__a2_reg;
    };
    struct {
        IData/*17:0*/ dsp_core_top__DOT__u_input_stage__DOT__gen_b_reg2__DOT__b1_reg;
        IData/*17:0*/ dsp_core_top__DOT__u_input_stage__DOT__gen_b_reg2__DOT__b2_reg;
        IData/*26:0*/ dsp_core_top__DOT__u_input_stage__DOT__gen_d_reg__DOT__d_reg;
        IData/*26:0*/ dsp_core_top__DOT__u_pre_adder__DOT__a_gated;
        IData/*26:0*/ dsp_core_top__DOT__u_pre_adder__DOT__d_gated;
        IData/*26:0*/ dsp_core_top__DOT__u_pre_adder__DOT__gen_ad_reg__DOT__ad_reg;
        IData/*31:0*/ __VactIterCount;
        VL_IN64(c_in,47,0);
        VL_IN64(pcin,47,0);
        VL_OUT64(pcout,47,0);
        VL_OUT64(p_out,47,0);
        QData/*47:0*/ dsp_core_top__DOT__u_input_stage__DOT__gen_c_reg__DOT__c_reg;
        QData/*44:0*/ dsp_core_top__DOT__u_multiplier__DOT__gen_mult_active__DOT__gen_m_reg__DOT__m_reg;
        QData/*47:0*/ dsp_core_top__DOT__u_alu_simd__DOT__x_op;
        QData/*47:0*/ dsp_core_top__DOT__u_alu_simd__DOT__x_alu;
        QData/*47:0*/ dsp_core_top__DOT__u_alu_simd__DOT__y_alu;
        QData/*47:0*/ dsp_core_top__DOT__u_post_proc__DOT__p_next;
        QData/*47:0*/ dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg;
        VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VactTriggered;
        VlUnpacked<QData/*63:0*/, 1> __VnbaTriggered;
    };

    // INTERNAL VARIABLES
    Vdsp_core_top__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vdsp_core_top___024root(Vdsp_core_top__Syms* symsp, const char* namep);
    ~Vdsp_core_top___024root();
    VL_UNCOPYABLE(Vdsp_core_top___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
