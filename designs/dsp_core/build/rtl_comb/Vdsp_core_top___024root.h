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
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VstlPhaseResult;
    CData/*0:0*/ __VicoFirstIteration;
    CData/*0:0*/ __VicoPhaseResult;
    VL_IN(a_in,26,0);
    VL_IN(b_in,17,0);
    VL_IN(d_in,26,0);
    VL_IN(acin,26,0);
    VL_IN(bcin,17,0);
    VL_OUT(acout,26,0);
    VL_OUT(bcout,17,0);
    VL_IN64(c_in,47,0);
    VL_IN64(pcin,47,0);
    VL_OUT64(pcout,47,0);
    VL_OUT64(p_out,47,0);
    VlUnpacked<QData/*63:0*/, 1> __VstlTriggered;
    VlUnpacked<QData/*63:0*/, 1> __VicoTriggered;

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
