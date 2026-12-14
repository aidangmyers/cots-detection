// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdsp_core_top.h for the primary calling header

#include "Vdsp_core_top__pch.h"

VL_ATTR_COLD void Vdsp_core_top___024root___eval_static(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_static\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__dsp_core_top__DOT__ab_concat__0 
        = vlSelfRef.dsp_core_top__DOT__ab_concat;
    vlSelfRef.__Vtrigprevexpr___TOP__dsp_core_top__DOT__ab_concat__1 
        = vlSelfRef.dsp_core_top__DOT__ab_concat;
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_n__0 = vlSelfRef.rst_n;
}

VL_ATTR_COLD void Vdsp_core_top___024root___eval_initial(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_initial\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

VL_ATTR_COLD void Vdsp_core_top___024root___eval_final(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_final\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdsp_core_top___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vdsp_core_top___024root___eval_phase__stl(Vdsp_core_top___024root* vlSelf);

VL_ATTR_COLD void Vdsp_core_top___024root___eval_settle(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_settle\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vdsp_core_top___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("build/synth/dsp_core_round_pat_synth.v", 3, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 100 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vdsp_core_top___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD void Vdsp_core_top___024root___eval_triggers_vec__stl(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_triggers_vec__stl\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[1U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[1U]) 
                                     | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
    vlSelfRef.__VstlTriggered[0U] = (QData)((IData)(
                                                    (vlSelfRef.dsp_core_top__DOT__ab_concat 
                                                     != vlSelfRef.__Vtrigprevexpr___TOP__dsp_core_top__DOT__ab_concat__0)));
    vlSelfRef.__Vtrigprevexpr___TOP__dsp_core_top__DOT__ab_concat__0 
        = vlSelfRef.dsp_core_top__DOT__ab_concat;
    if (VL_UNLIKELY(((1U & (~ (IData)(vlSelfRef.__VstlDidInit)))))) {
        vlSelfRef.__VstlDidInit = 1U;
        vlSelfRef.__VstlTriggered[0U] = (1ULL | vlSelfRef.__VstlTriggered[0U]);
    }
}

VL_ATTR_COLD bool Vdsp_core_top___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 2> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdsp_core_top___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 2> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vdsp_core_top___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @([hybrid] dsp_core_top.ab_concat)\n");
    }
    if ((1U & (IData)(triggers[1U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 64 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vdsp_core_top___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 2> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___trigger_anySet__stl\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((IData)(1U) + n);
    } while ((2U > n));
    return (0U);
}

VL_ATTR_COLD void Vdsp_core_top___024root___stl_sequent__TOP__0(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___stl_sequent__TOP__0\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ dsp_core_top__DOT___00209_;
    dsp_core_top__DOT___00209_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00216_;
    dsp_core_top__DOT___00216_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00218_;
    dsp_core_top__DOT___00218_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00221_;
    dsp_core_top__DOT___00221_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00222_;
    dsp_core_top__DOT___00222_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00226_;
    dsp_core_top__DOT___00226_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00228_;
    dsp_core_top__DOT___00228_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00230_;
    dsp_core_top__DOT___00230_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00231_;
    dsp_core_top__DOT___00231_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00232_;
    dsp_core_top__DOT___00232_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00233_;
    dsp_core_top__DOT___00233_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00234_;
    dsp_core_top__DOT___00234_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00235_;
    dsp_core_top__DOT___00235_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00237_;
    dsp_core_top__DOT___00237_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00238_;
    dsp_core_top__DOT___00238_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00240_;
    dsp_core_top__DOT___00240_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00242_;
    dsp_core_top__DOT___00242_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00244_;
    dsp_core_top__DOT___00244_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00248_;
    dsp_core_top__DOT___00248_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00250_;
    dsp_core_top__DOT___00250_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00255_;
    dsp_core_top__DOT___00255_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00256_;
    dsp_core_top__DOT___00256_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00258_;
    dsp_core_top__DOT___00258_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00260_;
    dsp_core_top__DOT___00260_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00261_;
    dsp_core_top__DOT___00261_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00263_;
    dsp_core_top__DOT___00263_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00264_;
    dsp_core_top__DOT___00264_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00265_;
    dsp_core_top__DOT___00265_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00266_;
    dsp_core_top__DOT___00266_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00269_;
    dsp_core_top__DOT___00269_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00270_;
    dsp_core_top__DOT___00270_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00274_;
    dsp_core_top__DOT___00274_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00275_;
    dsp_core_top__DOT___00275_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00277_;
    dsp_core_top__DOT___00277_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00278_;
    dsp_core_top__DOT___00278_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00279_;
    dsp_core_top__DOT___00279_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00283_;
    dsp_core_top__DOT___00283_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00284_;
    dsp_core_top__DOT___00284_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00286_;
    dsp_core_top__DOT___00286_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00287_;
    dsp_core_top__DOT___00287_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00288_;
    dsp_core_top__DOT___00288_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00292_;
    dsp_core_top__DOT___00292_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00294_;
    dsp_core_top__DOT___00294_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00296_;
    dsp_core_top__DOT___00296_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00297_;
    dsp_core_top__DOT___00297_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00301_;
    dsp_core_top__DOT___00301_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00302_;
    dsp_core_top__DOT___00302_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00304_;
    dsp_core_top__DOT___00304_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00305_;
    dsp_core_top__DOT___00305_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00308_;
    dsp_core_top__DOT___00308_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00309_;
    dsp_core_top__DOT___00309_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00311_;
    dsp_core_top__DOT___00311_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00313_;
    dsp_core_top__DOT___00313_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00315_;
    dsp_core_top__DOT___00315_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00316_;
    dsp_core_top__DOT___00316_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00319_;
    dsp_core_top__DOT___00319_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00321_;
    dsp_core_top__DOT___00321_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00322_;
    dsp_core_top__DOT___00322_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00323_;
    dsp_core_top__DOT___00323_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00324_;
    dsp_core_top__DOT___00324_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00326_;
    dsp_core_top__DOT___00326_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00329_;
    dsp_core_top__DOT___00329_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00362_;
    dsp_core_top__DOT___00362_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00378_;
    dsp_core_top__DOT___00378_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00424_;
    dsp_core_top__DOT___00424_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00547_;
    dsp_core_top__DOT___00547_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00552_;
    dsp_core_top__DOT___00552_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00559_;
    dsp_core_top__DOT___00559_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00564_;
    dsp_core_top__DOT___00564_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00568_;
    dsp_core_top__DOT___00568_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00641_;
    dsp_core_top__DOT___00641_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00642_;
    dsp_core_top__DOT___00642_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00650_;
    dsp_core_top__DOT___00650_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00657_;
    dsp_core_top__DOT___00657_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00659_;
    dsp_core_top__DOT___00659_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00665_;
    dsp_core_top__DOT___00665_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00666_;
    dsp_core_top__DOT___00666_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00675_;
    dsp_core_top__DOT___00675_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00676_;
    dsp_core_top__DOT___00676_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00683_;
    dsp_core_top__DOT___00683_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00684_;
    dsp_core_top__DOT___00684_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00691_;
    dsp_core_top__DOT___00691_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00692_;
    dsp_core_top__DOT___00692_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00705_;
    dsp_core_top__DOT___00705_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00707_;
    dsp_core_top__DOT___00707_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00708_;
    dsp_core_top__DOT___00708_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00717_;
    dsp_core_top__DOT___00717_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00724_;
    dsp_core_top__DOT___00724_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00725_;
    dsp_core_top__DOT___00725_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00731_;
    dsp_core_top__DOT___00731_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00732_;
    dsp_core_top__DOT___00732_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00739_;
    dsp_core_top__DOT___00739_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00741_;
    dsp_core_top__DOT___00741_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00754_;
    dsp_core_top__DOT___00754_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00755_;
    dsp_core_top__DOT___00755_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00770_;
    dsp_core_top__DOT___00770_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00772_;
    dsp_core_top__DOT___00772_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00786_;
    dsp_core_top__DOT___00786_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00787_;
    dsp_core_top__DOT___00787_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00803_;
    dsp_core_top__DOT___00803_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00808_;
    dsp_core_top__DOT___00808_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00809_;
    dsp_core_top__DOT___00809_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00810_;
    dsp_core_top__DOT___00810_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00811_;
    dsp_core_top__DOT___00811_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00818_;
    dsp_core_top__DOT___00818_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00819_;
    dsp_core_top__DOT___00819_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00828_;
    dsp_core_top__DOT___00828_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00833_;
    dsp_core_top__DOT___00833_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00835_;
    dsp_core_top__DOT___00835_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00843_;
    dsp_core_top__DOT___00843_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00844_;
    dsp_core_top__DOT___00844_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00845_;
    dsp_core_top__DOT___00845_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00846_;
    dsp_core_top__DOT___00846_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00847_;
    dsp_core_top__DOT___00847_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00848_;
    dsp_core_top__DOT___00848_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00849_;
    dsp_core_top__DOT___00849_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00850_;
    dsp_core_top__DOT___00850_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00851_;
    dsp_core_top__DOT___00851_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00852_;
    dsp_core_top__DOT___00852_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00853_;
    dsp_core_top__DOT___00853_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00855_;
    dsp_core_top__DOT___00855_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00856_;
    dsp_core_top__DOT___00856_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00857_;
    dsp_core_top__DOT___00857_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00858_;
    dsp_core_top__DOT___00858_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00864_;
    dsp_core_top__DOT___00864_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00865_;
    dsp_core_top__DOT___00865_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00868_;
    dsp_core_top__DOT___00868_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00869_;
    dsp_core_top__DOT___00869_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00872_;
    dsp_core_top__DOT___00872_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00874_;
    dsp_core_top__DOT___00874_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00878_;
    dsp_core_top__DOT___00878_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00882_;
    dsp_core_top__DOT___00882_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00884_;
    dsp_core_top__DOT___00884_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00888_;
    dsp_core_top__DOT___00888_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00893_;
    dsp_core_top__DOT___00893_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00897_;
    dsp_core_top__DOT___00897_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00901_;
    dsp_core_top__DOT___00901_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00902_;
    dsp_core_top__DOT___00902_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00906_;
    dsp_core_top__DOT___00906_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00910_;
    dsp_core_top__DOT___00910_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00914_;
    dsp_core_top__DOT___00914_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00918_;
    dsp_core_top__DOT___00918_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00919_;
    dsp_core_top__DOT___00919_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00923_;
    dsp_core_top__DOT___00923_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00924_;
    dsp_core_top__DOT___00924_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00926_;
    dsp_core_top__DOT___00926_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00930_;
    dsp_core_top__DOT___00930_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00931_;
    dsp_core_top__DOT___00931_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00932_;
    dsp_core_top__DOT___00932_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00935_;
    dsp_core_top__DOT___00935_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00938_;
    dsp_core_top__DOT___00938_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00941_;
    dsp_core_top__DOT___00941_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00942_;
    dsp_core_top__DOT___00942_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00943_;
    dsp_core_top__DOT___00943_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00946_;
    dsp_core_top__DOT___00946_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00947_;
    dsp_core_top__DOT___00947_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00950_;
    dsp_core_top__DOT___00950_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00951_;
    dsp_core_top__DOT___00951_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00952_;
    dsp_core_top__DOT___00952_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00955_;
    dsp_core_top__DOT___00955_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00956_;
    dsp_core_top__DOT___00956_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00957_;
    dsp_core_top__DOT___00957_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00965_;
    dsp_core_top__DOT___00965_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00966_;
    dsp_core_top__DOT___00966_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00967_;
    dsp_core_top__DOT___00967_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00969_;
    dsp_core_top__DOT___00969_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00970_;
    dsp_core_top__DOT___00970_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00971_;
    dsp_core_top__DOT___00971_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00972_;
    dsp_core_top__DOT___00972_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00973_;
    dsp_core_top__DOT___00973_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00974_;
    dsp_core_top__DOT___00974_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00975_;
    dsp_core_top__DOT___00975_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00976_;
    dsp_core_top__DOT___00976_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00977_;
    dsp_core_top__DOT___00977_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00978_;
    dsp_core_top__DOT___00978_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00979_;
    dsp_core_top__DOT___00979_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00980_;
    dsp_core_top__DOT___00980_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00981_;
    dsp_core_top__DOT___00981_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00982_;
    dsp_core_top__DOT___00982_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00983_;
    dsp_core_top__DOT___00983_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00984_;
    dsp_core_top__DOT___00984_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00985_;
    dsp_core_top__DOT___00985_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00986_;
    dsp_core_top__DOT___00986_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00987_;
    dsp_core_top__DOT___00987_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00988_;
    dsp_core_top__DOT___00988_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00989_;
    dsp_core_top__DOT___00989_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00990_;
    dsp_core_top__DOT___00990_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01074_;
    dsp_core_top__DOT___01074_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01075_;
    dsp_core_top__DOT___01075_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01099_;
    dsp_core_top__DOT___01099_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01180_;
    dsp_core_top__DOT___01180_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01181_;
    dsp_core_top__DOT___01181_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01188_;
    dsp_core_top__DOT___01188_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01212_;
    dsp_core_top__DOT___01212_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01213_;
    dsp_core_top__DOT___01213_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01780_;
    dsp_core_top__DOT___01780_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02152_;
    dsp_core_top__DOT___02152_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02182_;
    dsp_core_top__DOT___02182_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02183_;
    dsp_core_top__DOT___02183_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04964_;
    dsp_core_top__DOT___04964_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04965_;
    dsp_core_top__DOT___04965_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04966_;
    dsp_core_top__DOT___04966_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04971_;
    dsp_core_top__DOT___04971_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04972_;
    dsp_core_top__DOT___04972_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04973_;
    dsp_core_top__DOT___04973_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04976_;
    dsp_core_top__DOT___04976_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04977_;
    dsp_core_top__DOT___04977_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04978_;
    dsp_core_top__DOT___04978_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04979_;
    dsp_core_top__DOT___04979_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04983_;
    dsp_core_top__DOT___04983_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04984_;
    dsp_core_top__DOT___04984_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04992_;
    dsp_core_top__DOT___04992_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04994_;
    dsp_core_top__DOT___04994_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05001_;
    dsp_core_top__DOT___05001_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05004_;
    dsp_core_top__DOT___05004_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05010_;
    dsp_core_top__DOT___05010_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05015_;
    dsp_core_top__DOT___05015_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05017_;
    dsp_core_top__DOT___05017_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05022_;
    dsp_core_top__DOT___05022_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05027_;
    dsp_core_top__DOT___05027_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05037_;
    dsp_core_top__DOT___05037_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05047_;
    dsp_core_top__DOT___05047_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05049_;
    dsp_core_top__DOT___05049_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05058_;
    dsp_core_top__DOT___05058_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05068_;
    dsp_core_top__DOT___05068_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05070_;
    dsp_core_top__DOT___05070_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05073_;
    dsp_core_top__DOT___05073_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05079_;
    dsp_core_top__DOT___05079_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05084_;
    dsp_core_top__DOT___05084_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05085_;
    dsp_core_top__DOT___05085_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05087_;
    dsp_core_top__DOT___05087_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05088_;
    dsp_core_top__DOT___05088_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05090_;
    dsp_core_top__DOT___05090_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05091_;
    dsp_core_top__DOT___05091_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05093_;
    dsp_core_top__DOT___05093_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05094_;
    dsp_core_top__DOT___05094_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05096_;
    dsp_core_top__DOT___05096_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05097_;
    dsp_core_top__DOT___05097_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05099_;
    dsp_core_top__DOT___05099_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05101_;
    dsp_core_top__DOT___05101_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05103_;
    dsp_core_top__DOT___05103_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05108_;
    dsp_core_top__DOT___05108_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05113_;
    dsp_core_top__DOT___05113_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05115_;
    dsp_core_top__DOT___05115_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05117_;
    dsp_core_top__DOT___05117_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05118_;
    dsp_core_top__DOT___05118_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05119_;
    dsp_core_top__DOT___05119_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05120_;
    dsp_core_top__DOT___05120_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05121_;
    dsp_core_top__DOT___05121_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05122_;
    dsp_core_top__DOT___05122_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05123_;
    dsp_core_top__DOT___05123_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05124_;
    dsp_core_top__DOT___05124_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05125_;
    dsp_core_top__DOT___05125_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05127_;
    dsp_core_top__DOT___05127_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05129_;
    dsp_core_top__DOT___05129_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05131_;
    dsp_core_top__DOT___05131_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05132_;
    dsp_core_top__DOT___05132_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05155_;
    dsp_core_top__DOT___05155_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05157_;
    dsp_core_top__DOT___05157_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05162_;
    dsp_core_top__DOT___05162_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05165_;
    dsp_core_top__DOT___05165_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05167_;
    dsp_core_top__DOT___05167_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05176_;
    dsp_core_top__DOT___05176_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05181_;
    dsp_core_top__DOT___05181_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05194_;
    dsp_core_top__DOT___05194_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05202_;
    dsp_core_top__DOT___05202_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05207_;
    dsp_core_top__DOT___05207_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05223_;
    dsp_core_top__DOT___05223_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05237_;
    dsp_core_top__DOT___05237_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05252_;
    dsp_core_top__DOT___05252_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05269_;
    dsp_core_top__DOT___05269_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05284_;
    dsp_core_top__DOT___05284_ = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_0;
    __VdfgRegularize_he50b618e_0_0 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_1;
    __VdfgRegularize_he50b618e_0_1 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_2;
    __VdfgRegularize_he50b618e_0_2 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_3;
    __VdfgRegularize_he50b618e_0_3 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_4;
    __VdfgRegularize_he50b618e_0_4 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_13;
    __VdfgRegularize_he50b618e_0_13 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_14;
    __VdfgRegularize_he50b618e_0_14 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_15;
    __VdfgRegularize_he50b618e_0_15 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_16;
    __VdfgRegularize_he50b618e_0_16 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_17;
    __VdfgRegularize_he50b618e_0_17 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_18;
    __VdfgRegularize_he50b618e_0_18 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_19;
    __VdfgRegularize_he50b618e_0_19 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_128;
    __VdfgRegularize_he50b618e_0_128 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_129;
    __VdfgRegularize_he50b618e_0_129 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_238;
    __VdfgRegularize_he50b618e_0_238 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_239;
    __VdfgRegularize_he50b618e_0_239 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_240;
    __VdfgRegularize_he50b618e_0_240 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_241;
    __VdfgRegularize_he50b618e_0_241 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_247;
    __VdfgRegularize_he50b618e_0_247 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_249;
    __VdfgRegularize_he50b618e_0_249 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_250;
    __VdfgRegularize_he50b618e_0_250 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_251;
    __VdfgRegularize_he50b618e_0_251 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_252;
    __VdfgRegularize_he50b618e_0_252 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_253;
    __VdfgRegularize_he50b618e_0_253 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_254;
    __VdfgRegularize_he50b618e_0_254 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_255;
    __VdfgRegularize_he50b618e_0_255 = 0;
    // Body
    if (vlSelfRef.ce_ctrl) {
        vlSelfRef.dsp_core_top__DOT___00000_ = (1U 
                                                & (IData)(vlSelfRef.simd_mode));
        vlSelfRef.dsp_core_top__DOT___00001_ = (1U 
                                                & ((IData)(vlSelfRef.inmode) 
                                                   >> 3U));
        vlSelfRef.dsp_core_top__DOT___00002_ = (1U 
                                                & ((IData)(vlSelfRef.inmode) 
                                                   >> 2U));
        vlSelfRef.dsp_core_top__DOT___00003_ = (1U 
                                                & ((IData)(vlSelfRef.inmode) 
                                                   >> 1U));
        vlSelfRef.dsp_core_top__DOT___00004_ = (1U 
                                                & (IData)(vlSelfRef.inmode));
        vlSelfRef.dsp_core_top__DOT___00022_ = (1U 
                                                & ((IData)(vlSelfRef.opmode) 
                                                   >> 5U));
        vlSelfRef.dsp_core_top__DOT___00023_ = (1U 
                                                & ((IData)(vlSelfRef.opmode) 
                                                   >> 4U));
        vlSelfRef.dsp_core_top__DOT___00024_ = (1U 
                                                & ((IData)(vlSelfRef.opmode) 
                                                   >> 3U));
        vlSelfRef.dsp_core_top__DOT___00025_ = (1U 
                                                & ((IData)(vlSelfRef.opmode) 
                                                   >> 2U));
        vlSelfRef.dsp_core_top__DOT___00026_ = (1U 
                                                & ((IData)(vlSelfRef.opmode) 
                                                   >> 1U));
        vlSelfRef.dsp_core_top__DOT___00027_ = (1U 
                                                & (IData)(vlSelfRef.opmode));
        vlSelfRef.dsp_core_top__DOT___00121_ = (1U 
                                                & ((IData)(vlSelfRef.carryinsel) 
                                                   >> 1U));
        vlSelfRef.dsp_core_top__DOT___00122_ = (1U 
                                                & (IData)(vlSelfRef.carryinsel));
        vlSelfRef.dsp_core_top__DOT___00143_ = (1U 
                                                & ((IData)(vlSelfRef.alumode) 
                                                   >> 2U));
        vlSelfRef.dsp_core_top__DOT___00144_ = (1U 
                                                & ((IData)(vlSelfRef.alumode) 
                                                   >> 1U));
        vlSelfRef.dsp_core_top__DOT___00145_ = (1U 
                                                & (IData)(vlSelfRef.alumode));
        vlSelfRef.dsp_core_top__DOT___00190_ = (1U 
                                                & (IData)(vlSelfRef.round_mode));
        vlSelfRef.dsp_core_top__DOT___00192_ = (1U 
                                                & ((IData)(vlSelfRef.round_mode) 
                                                   >> 1U));
        vlSelfRef.dsp_core_top__DOT___00195_ = (1U 
                                                & ((IData)(vlSelfRef.alumode) 
                                                   >> 3U));
        vlSelfRef.dsp_core_top__DOT___00197_ = (1U 
                                                & ((IData)(vlSelfRef.carryinsel) 
                                                   >> 2U));
        vlSelfRef.dsp_core_top__DOT___00199_ = vlSelfRef.sat_en;
        vlSelfRef.dsp_core_top__DOT___00201_ = (1U 
                                                & ((IData)(vlSelfRef.opmode) 
                                                   >> 6U));
        vlSelfRef.dsp_core_top__DOT___00203_ = vlSelfRef.signed_mode;
        vlSelfRef.dsp_core_top__DOT___00205_ = (1U 
                                                & ((IData)(vlSelfRef.inmode) 
                                                   >> 4U));
        vlSelfRef.dsp_core_top__DOT___00206_ = (1U 
                                                & ((IData)(vlSelfRef.simd_mode) 
                                                   >> 1U));
    } else {
        vlSelfRef.dsp_core_top__DOT___00000_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__));
        vlSelfRef.dsp_core_top__DOT___00001_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub));
        vlSelfRef.dsp_core_top__DOT___00002_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en));
        vlSelfRef.dsp_core_top__DOT___00003_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero));
        vlSelfRef.dsp_core_top__DOT___00004_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1));
        vlSelfRef.dsp_core_top__DOT___00022_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10793___Q));
        vlSelfRef.dsp_core_top__DOT___00023_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10792___Q));
        vlSelfRef.dsp_core_top__DOT___00024_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10791___Q));
        vlSelfRef.dsp_core_top__DOT___00025_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10790___Q));
        vlSelfRef.dsp_core_top__DOT___00026_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10789___Q));
        vlSelfRef.dsp_core_top__DOT___00027_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eopmode_q__BRA__0__KET__));
        vlSelfRef.dsp_core_top__DOT___00121_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10690___Q));
        vlSelfRef.dsp_core_top__DOT___00122_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__));
        vlSelfRef.dsp_core_top__DOT___00143_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10666___Q));
        vlSelfRef.dsp_core_top__DOT___00144_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10665___Q));
        vlSelfRef.dsp_core_top__DOT___00145_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__));
        vlSelfRef.dsp_core_top__DOT___00190_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eround_mode_q__BRA__0__KET__));
        vlSelfRef.dsp_core_top__DOT___00192_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10617___Q));
        vlSelfRef.dsp_core_top__DOT___00195_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10667___Q));
        vlSelfRef.dsp_core_top__DOT___00197_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10691___Q));
        vlSelfRef.dsp_core_top__DOT___00199_ = vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esat_en_q;
        vlSelfRef.dsp_core_top__DOT___00201_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10794___Q));
        vlSelfRef.dsp_core_top__DOT___00203_ = vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q;
        vlSelfRef.dsp_core_top__DOT___00205_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10612___Q));
        vlSelfRef.dsp_core_top__DOT___00206_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10614___Q));
    }
    if (vlSelfRef.ce_a2) {
        vlSelfRef.dsp_core_top__DOT___00006_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 0x0000000fU));
        vlSelfRef.dsp_core_top__DOT___00007_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 0x0000000eU));
        vlSelfRef.dsp_core_top__DOT___00008_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 0x0000000dU));
        vlSelfRef.dsp_core_top__DOT___00009_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 0x0000000cU));
        vlSelfRef.dsp_core_top__DOT___00010_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 0x0000000bU));
        vlSelfRef.dsp_core_top__DOT___00011_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 0x0000000aU));
        vlSelfRef.dsp_core_top__DOT___00012_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 9U));
        vlSelfRef.dsp_core_top__DOT___00013_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 8U));
        vlSelfRef.dsp_core_top__DOT___00014_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 7U));
        vlSelfRef.dsp_core_top__DOT___00015_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 6U));
        vlSelfRef.dsp_core_top__DOT___00016_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 5U));
        vlSelfRef.dsp_core_top__DOT___00017_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 4U));
        vlSelfRef.dsp_core_top__DOT___00018_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 3U));
        vlSelfRef.dsp_core_top__DOT___00019_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 2U));
        vlSelfRef.dsp_core_top__DOT___00020_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 1U));
        vlSelfRef.dsp_core_top__DOT___00021_ = (1U 
                                                & (IData)(vlSelfRef.acin));
    } else {
        vlSelfRef.dsp_core_top__DOT___00006_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10604___Q));
        vlSelfRef.dsp_core_top__DOT___00007_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10603___Q));
        vlSelfRef.dsp_core_top__DOT___00008_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10602___Q));
        vlSelfRef.dsp_core_top__DOT___00009_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10601___Q));
        vlSelfRef.dsp_core_top__DOT___00010_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10600___Q));
        vlSelfRef.dsp_core_top__DOT___00011_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10599___Q));
        vlSelfRef.dsp_core_top__DOT___00012_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10598___Q));
        vlSelfRef.dsp_core_top__DOT___00013_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10597___Q));
        vlSelfRef.dsp_core_top__DOT___00014_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10596___Q));
        vlSelfRef.dsp_core_top__DOT___00015_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10595___Q));
        vlSelfRef.dsp_core_top__DOT___00016_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10594___Q));
        vlSelfRef.dsp_core_top__DOT___00017_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10593___Q));
        vlSelfRef.dsp_core_top__DOT___00018_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10592___Q));
        vlSelfRef.dsp_core_top__DOT___00019_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10798___Q));
        vlSelfRef.dsp_core_top__DOT___00020_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10797___Q));
        vlSelfRef.dsp_core_top__DOT___00021_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10796___Q));
    }
    if (vlSelfRef.ce_b2) {
        vlSelfRef.dsp_core_top__DOT___00029_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 0x0000000bU));
        vlSelfRef.dsp_core_top__DOT___00030_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 0x0000000aU));
        vlSelfRef.dsp_core_top__DOT___00031_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 9U));
        vlSelfRef.dsp_core_top__DOT___00032_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 8U));
        vlSelfRef.dsp_core_top__DOT___00033_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 7U));
        vlSelfRef.dsp_core_top__DOT___00034_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 6U));
        vlSelfRef.dsp_core_top__DOT___00035_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 5U));
        vlSelfRef.dsp_core_top__DOT___00036_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 4U));
        vlSelfRef.dsp_core_top__DOT___00037_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 3U));
        vlSelfRef.dsp_core_top__DOT___00038_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 2U));
        vlSelfRef.dsp_core_top__DOT___00039_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 1U));
        vlSelfRef.dsp_core_top__DOT___00040_ = (1U 
                                                & (IData)(vlSelfRef.bcin));
    } else {
        vlSelfRef.dsp_core_top__DOT___00029_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10785___Q));
        vlSelfRef.dsp_core_top__DOT___00030_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10784___Q));
        vlSelfRef.dsp_core_top__DOT___00031_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10783___Q));
        vlSelfRef.dsp_core_top__DOT___00032_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10782___Q));
        vlSelfRef.dsp_core_top__DOT___00033_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10781___Q));
        vlSelfRef.dsp_core_top__DOT___00034_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10780___Q));
        vlSelfRef.dsp_core_top__DOT___00035_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10779___Q));
        vlSelfRef.dsp_core_top__DOT___00036_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10778___Q));
        vlSelfRef.dsp_core_top__DOT___00037_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10777___Q));
        vlSelfRef.dsp_core_top__DOT___00038_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10776___Q));
        vlSelfRef.dsp_core_top__DOT___00039_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10775___Q));
        vlSelfRef.dsp_core_top__DOT___00040_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10774___Q));
    }
    if (vlSelfRef.ce_c) {
        vlSelfRef.dsp_core_top__DOT___00089_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x0000001fU));
        vlSelfRef.dsp_core_top__DOT___00090_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x0000001eU));
        vlSelfRef.dsp_core_top__DOT___00091_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x0000001dU));
        vlSelfRef.dsp_core_top__DOT___00092_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x0000001cU));
        vlSelfRef.dsp_core_top__DOT___00093_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x0000001bU));
        vlSelfRef.dsp_core_top__DOT___00094_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x0000001aU));
        vlSelfRef.dsp_core_top__DOT___00095_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x00000019U));
        vlSelfRef.dsp_core_top__DOT___00096_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x00000018U));
        vlSelfRef.dsp_core_top__DOT___00097_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x00000017U));
        vlSelfRef.dsp_core_top__DOT___00098_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x00000016U));
        vlSelfRef.dsp_core_top__DOT___00099_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x00000015U));
        vlSelfRef.dsp_core_top__DOT___00100_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x00000014U));
        vlSelfRef.dsp_core_top__DOT___00101_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x00000013U));
        vlSelfRef.dsp_core_top__DOT___00102_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x00000012U));
        vlSelfRef.dsp_core_top__DOT___00103_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x00000011U));
        vlSelfRef.dsp_core_top__DOT___00104_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x00000010U));
        vlSelfRef.dsp_core_top__DOT___00105_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x0000000fU));
        vlSelfRef.dsp_core_top__DOT___00106_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x0000000eU));
        vlSelfRef.dsp_core_top__DOT___00107_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x0000000dU));
        vlSelfRef.dsp_core_top__DOT___00108_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x0000000cU));
        vlSelfRef.dsp_core_top__DOT___00109_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x0000000bU));
        vlSelfRef.dsp_core_top__DOT___00110_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 0x0000000aU));
        vlSelfRef.dsp_core_top__DOT___00111_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 9U));
        vlSelfRef.dsp_core_top__DOT___00112_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 8U));
        vlSelfRef.dsp_core_top__DOT___00113_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 7U));
        vlSelfRef.dsp_core_top__DOT___00114_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 6U));
        vlSelfRef.dsp_core_top__DOT___00115_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 5U));
        vlSelfRef.dsp_core_top__DOT___00116_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 4U));
        vlSelfRef.dsp_core_top__DOT___00117_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 3U));
        vlSelfRef.dsp_core_top__DOT___00118_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 2U));
        vlSelfRef.dsp_core_top__DOT___00119_ = (1U 
                                                & (vlSelfRef.c_in 
                                                   >> 1U));
        vlSelfRef.dsp_core_top__DOT___00120_ = (1U 
                                                & vlSelfRef.c_in);
    } else {
        vlSelfRef.dsp_core_top__DOT___00089_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10723___Q));
        vlSelfRef.dsp_core_top__DOT___00090_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10722___Q));
        vlSelfRef.dsp_core_top__DOT___00091_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10721___Q));
        vlSelfRef.dsp_core_top__DOT___00092_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10720___Q));
        vlSelfRef.dsp_core_top__DOT___00093_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10719___Q));
        vlSelfRef.dsp_core_top__DOT___00094_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10718___Q));
        vlSelfRef.dsp_core_top__DOT___00095_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10717___Q));
        vlSelfRef.dsp_core_top__DOT___00096_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10716___Q));
        vlSelfRef.dsp_core_top__DOT___00097_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10715___Q));
        vlSelfRef.dsp_core_top__DOT___00098_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10714___Q));
        vlSelfRef.dsp_core_top__DOT___00099_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10713___Q));
        vlSelfRef.dsp_core_top__DOT___00100_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10712___Q));
        vlSelfRef.dsp_core_top__DOT___00101_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10711___Q));
        vlSelfRef.dsp_core_top__DOT___00102_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10710___Q));
        vlSelfRef.dsp_core_top__DOT___00103_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10709___Q));
        vlSelfRef.dsp_core_top__DOT___00104_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10708___Q));
        vlSelfRef.dsp_core_top__DOT___00105_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10707___Q));
        vlSelfRef.dsp_core_top__DOT___00106_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10706___Q));
        vlSelfRef.dsp_core_top__DOT___00107_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10705___Q));
        vlSelfRef.dsp_core_top__DOT___00108_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10704___Q));
        vlSelfRef.dsp_core_top__DOT___00109_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10703___Q));
        vlSelfRef.dsp_core_top__DOT___00110_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10702___Q));
        vlSelfRef.dsp_core_top__DOT___00111_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10701___Q));
        vlSelfRef.dsp_core_top__DOT___00112_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10700___Q));
        vlSelfRef.dsp_core_top__DOT___00113_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10699___Q));
        vlSelfRef.dsp_core_top__DOT___00114_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10698___Q));
        vlSelfRef.dsp_core_top__DOT___00115_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10697___Q));
        vlSelfRef.dsp_core_top__DOT___00116_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10696___Q));
        vlSelfRef.dsp_core_top__DOT___00117_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10695___Q));
        vlSelfRef.dsp_core_top__DOT___00118_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10694___Q));
        vlSelfRef.dsp_core_top__DOT___00119_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10693___Q));
        vlSelfRef.dsp_core_top__DOT___00120_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT__c_pipe__BRA__0__KET__));
    }
    if (vlSelfRef.ce_d) {
        vlSelfRef.dsp_core_top__DOT___00124_ = (1U 
                                                & ((IData)(vlSelfRef.d_in) 
                                                   >> 0x0000000fU));
        vlSelfRef.dsp_core_top__DOT___00125_ = (1U 
                                                & ((IData)(vlSelfRef.d_in) 
                                                   >> 0x0000000eU));
        vlSelfRef.dsp_core_top__DOT___00126_ = (1U 
                                                & ((IData)(vlSelfRef.d_in) 
                                                   >> 0x0000000dU));
        vlSelfRef.dsp_core_top__DOT___00127_ = (1U 
                                                & ((IData)(vlSelfRef.d_in) 
                                                   >> 0x0000000cU));
        vlSelfRef.dsp_core_top__DOT___00128_ = (1U 
                                                & ((IData)(vlSelfRef.d_in) 
                                                   >> 0x0000000bU));
        vlSelfRef.dsp_core_top__DOT___00129_ = (1U 
                                                & ((IData)(vlSelfRef.d_in) 
                                                   >> 0x0000000aU));
        vlSelfRef.dsp_core_top__DOT___00130_ = (1U 
                                                & ((IData)(vlSelfRef.d_in) 
                                                   >> 9U));
        vlSelfRef.dsp_core_top__DOT___00131_ = (1U 
                                                & ((IData)(vlSelfRef.d_in) 
                                                   >> 8U));
        vlSelfRef.dsp_core_top__DOT___00132_ = (1U 
                                                & ((IData)(vlSelfRef.d_in) 
                                                   >> 7U));
        vlSelfRef.dsp_core_top__DOT___00133_ = (1U 
                                                & ((IData)(vlSelfRef.d_in) 
                                                   >> 6U));
        vlSelfRef.dsp_core_top__DOT___00134_ = (1U 
                                                & ((IData)(vlSelfRef.d_in) 
                                                   >> 5U));
        vlSelfRef.dsp_core_top__DOT___00135_ = (1U 
                                                & ((IData)(vlSelfRef.d_in) 
                                                   >> 4U));
        vlSelfRef.dsp_core_top__DOT___00136_ = (1U 
                                                & ((IData)(vlSelfRef.d_in) 
                                                   >> 3U));
    } else {
        vlSelfRef.dsp_core_top__DOT___00124_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10687___Q));
        vlSelfRef.dsp_core_top__DOT___00125_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10686___Q));
        vlSelfRef.dsp_core_top__DOT___00126_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10685___Q));
        vlSelfRef.dsp_core_top__DOT___00127_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10684___Q));
        vlSelfRef.dsp_core_top__DOT___00128_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10683___Q));
        vlSelfRef.dsp_core_top__DOT___00129_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10682___Q));
        vlSelfRef.dsp_core_top__DOT___00130_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10681___Q));
        vlSelfRef.dsp_core_top__DOT___00131_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10680___Q));
        vlSelfRef.dsp_core_top__DOT___00132_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10679___Q));
        vlSelfRef.dsp_core_top__DOT___00133_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10678___Q));
        vlSelfRef.dsp_core_top__DOT___00134_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10677___Q));
        vlSelfRef.dsp_core_top__DOT___00135_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10676___Q));
        vlSelfRef.dsp_core_top__DOT___00136_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10675___Q));
    }
    vlSelfRef.carry_out = ((((IData)(vlSelfRef.carry_cas_out) 
                             << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10670___Q) 
                                       << 2U)) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10669___Q) 
                                                   << 1U) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10668___Q)));
    vlSelfRef.dsp_core_top__DOT___00088_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.signed_mode) 
                                                     & ((vlSelfRef.c_in 
                                                         >> 0x0000001fU) 
                                                        & (IData)(vlSelfRef.ce_c)))) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10724___Q)) 
                                                      | (IData)(vlSelfRef.ce_c)))));
    vlSelfRef.dsp_core_top__DOT___00123_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.signed_mode) 
                                                     & (((IData)(vlSelfRef.d_in) 
                                                         >> 0x0000000fU) 
                                                        & (IData)(vlSelfRef.ce_d)))) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10688___Q)) 
                                                      | (IData)(vlSelfRef.ce_d)))));
    vlSelfRef.pcout = (((QData)((IData)((((((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10772___Q) 
                                                << 3U) 
                                               | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10771___Q) 
                                                  << 2U)) 
                                              | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10770___Q) 
                                                  << 1U) 
                                                 | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10769___Q))) 
                                             << 0x0000000cU) 
                                            | (((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10768___Q) 
                                                  << 3U) 
                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10767___Q) 
                                                    << 2U)) 
                                                | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10766___Q) 
                                                    << 1U) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10765___Q))) 
                                               << 8U)) 
                                           | ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10764___Q) 
                                                  << 3U) 
                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10763___Q) 
                                                    << 2U)) 
                                                | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10762___Q) 
                                                    << 1U) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10761___Q))) 
                                               << 4U) 
                                              | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10760___Q) 
                                                   << 3U) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10759___Q) 
                                                     << 2U)) 
                                                 | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10758___Q) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10757___Q))))) 
                                          << 0x00000010U) 
                                         | (((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10756___Q) 
                                                 << 3U) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10755___Q) 
                                                   << 2U)) 
                                               | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10754___Q) 
                                                   << 1U) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10753___Q))) 
                                              << 0x0000000cU) 
                                             | (((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10752___Q) 
                                                   << 3U) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10751___Q) 
                                                     << 2U)) 
                                                 | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10750___Q) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10749___Q))) 
                                                << 8U)) 
                                            | ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10748___Q) 
                                                   << 3U) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10747___Q) 
                                                     << 2U)) 
                                                 | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10746___Q) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10745___Q))) 
                                                << 4U) 
                                               | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10744___Q) 
                                                    << 3U) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10743___Q) 
                                                      << 2U)) 
                                                  | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10742___Q) 
                                                      << 1U) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10741___Q)))))))) 
                        << 0x00000010U) | (QData)((IData)(
                                                          (((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10740___Q) 
                                                                << 3U) 
                                                               | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10739___Q) 
                                                                  << 2U)) 
                                                              | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10738___Q) 
                                                                  << 1U) 
                                                                 | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10737___Q))) 
                                                             << 0x0000000cU) 
                                                            | (((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10736___Q) 
                                                                  << 3U) 
                                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10735___Q) 
                                                                    << 2U)) 
                                                                | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10734___Q) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10733___Q))) 
                                                               << 8U)) 
                                                           | ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10732___Q) 
                                                                  << 3U) 
                                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10731___Q) 
                                                                    << 2U)) 
                                                                | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10730___Q) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10729___Q))) 
                                                               << 4U) 
                                                              | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10728___Q) 
                                                                   << 3U) 
                                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10727___Q) 
                                                                     << 2U)) 
                                                                 | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10726___Q) 
                                                                     << 1U) 
                                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10725___Q))))))));
    vlSelfRef.dsp_core_top__DOT___01804_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10790___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10791___Q))));
    dsp_core_top__DOT___04964_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10614___Q) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__))));
    vlSelfRef.dsp_core_top__DOT___04967_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10666___Q)) 
                                                   | ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10667___Q)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10665___Q)))));
    vlSelfRef.dsp_core_top__DOT___04968_ = (1U & (~ 
                                                  (((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10665___Q)) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10667___Q)) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10666___Q))));
    dsp_core_top__DOT___01212_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10666___Q)) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10667___Q))));
    dsp_core_top__DOT___01180_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10665___Q) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__))));
    dsp_core_top__DOT___01213_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10667___Q)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10666___Q))));
    dsp_core_top__DOT___01181_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10665___Q)) 
                                           & (~ (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__)))));
    dsp_core_top__DOT___01188_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10665___Q)) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__))));
    dsp_core_top__DOT___04965_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10666___Q)) 
                                           | (~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10667___Q)))));
    dsp_core_top__DOT___04966_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10666___Q) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10667___Q))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_20 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10614___Q) 
                                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__));
    if (vlSelfRef.dsp_core_top__DOT____Vcellout___10612___Q) {
        vlSelfRef.dsp_core_top__DOT___02536_ = (1U 
                                                & (IData)(vlSelfRef.bcin));
        vlSelfRef.dsp_core_top__DOT___02390_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.bcin) 
                                                    >> 0x0000000bU)));
        vlSelfRef.dsp_core_top__DOT___02393_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 0x0000000aU));
        vlSelfRef.dsp_core_top__DOT___02426_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 7U));
        vlSelfRef.dsp_core_top__DOT___02391_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 0x0000000bU));
        vlSelfRef.dsp_core_top__DOT___02454_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 4U));
        vlSelfRef.dsp_core_top__DOT___02427_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 9U));
        vlSelfRef.dsp_core_top__DOT___02428_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 8U));
        vlSelfRef.dsp_core_top__DOT___02516_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 1U));
        vlSelfRef.dsp_core_top__DOT___02444_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 5U));
        vlSelfRef.dsp_core_top__DOT___02449_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 6U));
        vlSelfRef.dsp_core_top__DOT___02509_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 3U));
        vlSelfRef.dsp_core_top__DOT___02510_ = (1U 
                                                & ((IData)(vlSelfRef.bcin) 
                                                   >> 2U));
    } else {
        vlSelfRef.dsp_core_top__DOT___02536_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10774___Q));
        vlSelfRef.dsp_core_top__DOT___02390_ = (1U 
                                                & (~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10785___Q)));
        vlSelfRef.dsp_core_top__DOT___02393_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10784___Q));
        vlSelfRef.dsp_core_top__DOT___02426_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10781___Q));
        vlSelfRef.dsp_core_top__DOT___02391_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10785___Q));
        vlSelfRef.dsp_core_top__DOT___02454_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10778___Q));
        vlSelfRef.dsp_core_top__DOT___02427_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10783___Q));
        vlSelfRef.dsp_core_top__DOT___02428_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10782___Q));
        vlSelfRef.dsp_core_top__DOT___02516_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10775___Q));
        vlSelfRef.dsp_core_top__DOT___02444_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10779___Q));
        vlSelfRef.dsp_core_top__DOT___02449_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10780___Q));
        vlSelfRef.dsp_core_top__DOT___02509_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10777___Q));
        vlSelfRef.dsp_core_top__DOT___02510_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10776___Q));
    }
    vlSelfRef.dsp_core_top__DOT___05149_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__)) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10614___Q))));
    vlSelfRef.dsp_core_top__DOT___05148_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10614___Q)) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__))));
    vlSelfRef.dsp_core_top__DOT___05144_ = (1U & ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10691___Q)
                                                   ? 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__)
                                                    ? 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10690___Q) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10772___Q))
                                                    : 
                                                   (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10690___Q)
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT__mult_sign_out)
                                                      : (IData)(vlSelfRef.carry_cas_out))))
                                                   : 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__)
                                                    ? 
                                                   ((IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000002fU)) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10690___Q))
                                                    : 
                                                   (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10690___Q)
                                                      ? (IData)(vlSelfRef.carry_cas_in)
                                                      : (IData)(vlSelfRef.carry_in))))));
    vlSelfRef.dsp_core_top__DOT___00894_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10699___Q) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10790___Q)) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10791___Q))));
    dsp_core_top__DOT___04976_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10791___Q)) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10790___Q))));
    dsp_core_top__DOT___04978_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10790___Q)) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10791___Q))));
    vlSelfRef.dsp_core_top__DOT___04962_ = ((IData)(vlSelfRef.signed_mode) 
                                            & ((IData)(vlSelfRef.bcin) 
                                               >> 0x0000000bU));
    vlSelfRef.dsp_core_top__DOT___02343_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10687___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___02339_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10688___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___02345_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                       ? 
                                                      ((IData)(vlSelfRef.acin) 
                                                       >> 0x0000000fU)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10604___Q)))));
    vlSelfRef.dsp_core_top__DOT___02300_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10685___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___04961_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.acin) 
                                                    >> 0x0000000fU) 
                                                   & (IData)(vlSelfRef.signed_mode))));
    vlSelfRef.dsp_core_top__DOT___02318_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10686___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___02321_ = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                      ? 
                                                     ((IData)(vlSelfRef.acin) 
                                                      >> 0x0000000eU)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10603___Q))));
    vlSelfRef.dsp_core_top__DOT___02302_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                       ? 
                                                      ((IData)(vlSelfRef.acin) 
                                                       >> 0x0000000dU)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10602___Q)))));
    dsp_core_top__DOT___04977_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10790___Q)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10791___Q))));
    dsp_core_top__DOT___04979_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10791___Q)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10790___Q))));
    vlSelfRef.dsp_core_top__DOT___02138_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10684___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___02140_ = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                      ? 
                                                     ((IData)(vlSelfRef.acin) 
                                                      >> 0x0000000cU)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10601___Q))));
    vlSelfRef.dsp_core_top__DOT___02151_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10682___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_230 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10681___Q) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en));
    vlSelfRef.dsp_core_top__DOT___02162_ = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                      ? 
                                                     ((IData)(vlSelfRef.acin) 
                                                      >> 9U)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10598___Q))));
    vlSelfRef.dsp_core_top__DOT___02145_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10683___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    if (vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1) {
        vlSelfRef.dsp_core_top__DOT___02215_ = (1U 
                                                & (IData)(vlSelfRef.acin));
        dsp_core_top__DOT___02152_ = (1U & ((IData)(vlSelfRef.acin) 
                                            >> 0x0000000aU));
        dsp_core_top__DOT___02182_ = (1U & ((IData)(vlSelfRef.acin) 
                                            >> 6U));
        vlSelfRef.dsp_core_top__DOT___02210_ = (1U 
                                                & ((IData)(vlSelfRef.acin) 
                                                   >> 1U));
    } else {
        vlSelfRef.dsp_core_top__DOT___02215_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10796___Q));
        dsp_core_top__DOT___02152_ = (1U & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10599___Q));
        dsp_core_top__DOT___02182_ = (1U & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10595___Q));
        vlSelfRef.dsp_core_top__DOT___02210_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10797___Q));
    }
    vlSelfRef.dsp_core_top__DOT___02194_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10676___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___02181_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10678___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_229 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10677___Q) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en));
    vlSelfRef.dsp_core_top__DOT___02191_ = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                      ? 
                                                     ((IData)(vlSelfRef.acin) 
                                                      >> 5U)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10594___Q))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_157 = (1U 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                     & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                         ? 
                                                        ((IData)(vlSelfRef.acin) 
                                                         >> 4U)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10593___Q))));
    vlSelfRef.dsp_core_top__DOT___02147_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                       ? 
                                                      ((IData)(vlSelfRef.acin) 
                                                       >> 0x0000000bU)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10600___Q)))));
    vlSelfRef.dsp_core_top__DOT___02166_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10680___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_228 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10675___Q) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en));
    vlSelfRef.dsp_core_top__DOT___02201_ = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                      ? 
                                                     ((IData)(vlSelfRef.acin) 
                                                      >> 3U)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10592___Q))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_158 = (1U 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                     & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                         ? 
                                                        ((IData)(vlSelfRef.acin) 
                                                         >> 2U)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10798___Q))));
    vlSelfRef.dsp_core_top__DOT___02168_ = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                      ? 
                                                     ((IData)(vlSelfRef.acin) 
                                                      >> 8U)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10597___Q))));
    vlSelfRef.dsp_core_top__DOT___02175_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10679___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_156 = (1U 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                     & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                         ? 
                                                        ((IData)(vlSelfRef.acin) 
                                                         >> 7U)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10596___Q))));
    dsp_core_top__DOT___04973_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10665___Q) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__))));
    dsp_core_top__DOT___04983_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__)) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10665___Q))));
    dsp_core_top__DOT___04984_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10665___Q)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__))));
    vlSelfRef.dsp_core_top__DOT__ab_concat = ((0x0000ffffffffefffULL 
                                               & vlSelfRef.dsp_core_top__DOT__ab_concat) 
                                              | ((QData)((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10786___Q)) 
                                                 << 0x0000000cU));
    vlSelfRef.dsp_core_top__DOT__ab_concat = ((0x00001fffffffffffULL 
                                               & vlSelfRef.dsp_core_top__DOT__ab_concat) 
                                              | ((QData)((IData)(
                                                                 (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10674___Q) 
                                                                   << 2U) 
                                                                  | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10673___Q) 
                                                                      << 1U) 
                                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10672___Q))))) 
                                                 << 0x0000002dU));
    vlSelfRef.bcout = ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10785___Q) 
                           << 5U) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10784___Q) 
                                      << 4U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10783___Q) 
                                                << 3U))) 
                         | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10782___Q) 
                             << 2U) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10781___Q) 
                                        << 1U) | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10780___Q)))) 
                        << 6U) | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10779___Q) 
                                    << 5U) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10778___Q) 
                                               << 4U) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10777___Q) 
                                                 << 3U))) 
                                  | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10776___Q) 
                                      << 2U) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10775___Q) 
                                                 << 1U) 
                                                | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10774___Q)))));
    vlSelfRef.acout = (((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10604___Q) 
                            << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10603___Q) 
                                      << 2U)) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10602___Q) 
                                                  << 1U) 
                                                 | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10601___Q))) 
                         << 0x0000000cU) | (((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10600___Q) 
                                               << 3U) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10599___Q) 
                                                 << 2U)) 
                                             | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10598___Q) 
                                                 << 1U) 
                                                | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10597___Q))) 
                                            << 8U)) 
                       | ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10596___Q) 
                              << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10595___Q) 
                                        << 2U)) | (
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10594___Q) 
                                                    << 1U) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10593___Q))) 
                           << 4U) | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10592___Q) 
                                       << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10798___Q) 
                                                 << 2U)) 
                                     | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10797___Q) 
                                         << 1U) | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10796___Q)))));
    vlSelfRef.dsp_core_top__DOT___05003_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eopmode_q__BRA__0__KET__)) 
                                                   | (~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10789___Q)))));
    vlSelfRef.dsp_core_top__DOT___05005_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10789___Q)) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eopmode_q__BRA__0__KET__))));
    vlSelfRef.dsp_core_top__DOT___05002_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eopmode_q__BRA__0__KET__)) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10789___Q))));
    dsp_core_top__DOT___04972_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10666___Q)) 
                                           & (~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10667___Q)))));
    vlSelfRef.dsp_core_top__DOT___04996_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10793___Q)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10792___Q) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10794___Q)))));
    vlSelfRef.dsp_core_top__DOT___04987_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10793___Q) 
                                                   | ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10794___Q)) 
                                                      | (~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10792___Q))))));
    vlSelfRef.dsp_core_top__DOT___04989_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10793___Q) 
                                                   | ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10794___Q)) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10792___Q)))));
    dsp_core_top__DOT___04971_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10666___Q) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10667___Q))));
    __VdfgRegularize_he50b618e_0_255 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10792___Q)) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10794___Q)));
    vlSelfRef.p_out = vlSelfRef.pcout;
    vlSelfRef.dsp_core_top__DOT___01803_ = ((IData)(dsp_core_top__DOT___04964_) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10617___Q) 
                                               ^ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eround_mode_q__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___02126_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                   & (IData)(vlSelfRef.ce_p))));
    vlSelfRef.dsp_core_top__DOT___04969_ = ((IData)(dsp_core_top__DOT___04964_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___04968_));
    vlSelfRef.dsp_core_top__DOT___01215_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01180_) 
                                                   & (IData)(dsp_core_top__DOT___01212_))));
    vlSelfRef.dsp_core_top__DOT___01214_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01181_) 
                                                   | (IData)(dsp_core_top__DOT___01213_))));
    vlSelfRef.dsp_core_top__DOT___01201_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04965_) 
                                                   & (IData)(dsp_core_top__DOT___01188_))));
    vlSelfRef.dsp_core_top__DOT___01209_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04965_) 
                                                   & (IData)(dsp_core_top__DOT___01180_))));
    vlSelfRef.dsp_core_top__DOT___01208_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04966_) 
                                                   | (IData)(dsp_core_top__DOT___01181_))));
    vlSelfRef.dsp_core_top__DOT___01200_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10665___Q)) 
                                                   | ((IData)(dsp_core_top__DOT___04966_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__)))));
    vlSelfRef.dsp_core_top__DOT___00994_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05149_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___05144_))));
    dsp_core_top__DOT___00559_ = (1U & (~ ((IData)(dsp_core_top__DOT___04976_) 
                                           | ((IData)(dsp_core_top__DOT___04978_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10713___Q)))));
    vlSelfRef.dsp_core_top__DOT___04980_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04976_) 
                                                   | ((IData)(dsp_core_top__DOT___04978_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10724___Q)))));
    vlSelfRef.dsp_core_top__DOT___00600_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04976_) 
                                                   | ((IData)(dsp_core_top__DOT___04978_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10704___Q)))));
    vlSelfRef.dsp_core_top__DOT___00911_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04976_) 
                                                   | ((IData)(dsp_core_top__DOT___04978_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10695___Q)))));
    vlSelfRef.dsp_core_top__DOT___00915_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04976_) 
                                                   | ((IData)(dsp_core_top__DOT___04978_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10694___Q)))));
    vlSelfRef.dsp_core_top__DOT___02349_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02343_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___02345_));
    vlSelfRef.dsp_core_top__DOT___00005_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.ce_a2) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10605___Q))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04961_) 
                                                      & (IData)(vlSelfRef.ce_a2)))));
    vlSelfRef.dsp_core_top__DOT___02341_ = (1U & (~ 
                                                  ((~ 
                                                    (((IData)(vlSelfRef.dsp_core_top__DOT___04961_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10605___Q) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)))));
    vlSelfRef.dsp_core_top__DOT___02324_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___02318_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___02321_)));
    vlSelfRef.dsp_core_top__DOT___02305_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02300_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___02302_));
    dsp_core_top__DOT___00547_ = (1U & (~ ((IData)(dsp_core_top__DOT___04977_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10715___Q)) 
                                              | (IData)(dsp_core_top__DOT___04979_)))));
    dsp_core_top__DOT___00288_ = (1U & (~ ((IData)(dsp_core_top__DOT___04977_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10719___Q)) 
                                              | (IData)(dsp_core_top__DOT___04979_)))));
    dsp_core_top__DOT___00270_ = (1U & (~ ((IData)(dsp_core_top__DOT___04977_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10723___Q)) 
                                              | (IData)(dsp_core_top__DOT___04979_)))));
    dsp_core_top__DOT___00275_ = (1U & (~ ((IData)(dsp_core_top__DOT___04977_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10722___Q)) 
                                              | (IData)(dsp_core_top__DOT___04979_)))));
    dsp_core_top__DOT___00302_ = (1U & (~ ((IData)(dsp_core_top__DOT___04977_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10716___Q)) 
                                              | (IData)(dsp_core_top__DOT___04979_)))));
    dsp_core_top__DOT___00279_ = (1U & (~ ((IData)(dsp_core_top__DOT___04977_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10721___Q)) 
                                              | (IData)(dsp_core_top__DOT___04979_)))));
    dsp_core_top__DOT___00552_ = (1U & (~ ((IData)(dsp_core_top__DOT___04977_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10714___Q)) 
                                              | (IData)(dsp_core_top__DOT___04979_)))));
    dsp_core_top__DOT___00284_ = (1U & (~ ((IData)(dsp_core_top__DOT___04977_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10720___Q)) 
                                              | (IData)(dsp_core_top__DOT___04979_)))));
    dsp_core_top__DOT___00294_ = (1U & (~ ((IData)(dsp_core_top__DOT___04977_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10718___Q)) 
                                              | (IData)(dsp_core_top__DOT___04979_)))));
    dsp_core_top__DOT___00297_ = (1U & (~ ((IData)(dsp_core_top__DOT___04977_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10717___Q)) 
                                              | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00875_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10703___Q)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    dsp_core_top__DOT___00564_ = (1U & (~ ((IData)(dsp_core_top__DOT___04977_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10712___Q)) 
                                              | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00885_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10701___Q)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    dsp_core_top__DOT___00568_ = (1U & (~ ((IData)(dsp_core_top__DOT___04977_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10711___Q)) 
                                              | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00879_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10702___Q)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00572_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10710___Q)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00578_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10709___Q)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00582_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10708___Q)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00903_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10697___Q)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00587_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10707___Q)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00592_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10706___Q)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00889_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10700___Q)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00595_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10705___Q)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00898_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10698___Q)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00927_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__c_pipe__BRA__0__KET__)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00907_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10696___Q)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___00920_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04977_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10693___Q)) 
                                                      | (IData)(dsp_core_top__DOT___04979_)))));
    vlSelfRef.dsp_core_top__DOT___02144_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02138_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___02140_));
    vlSelfRef.dsp_core_top__DOT___02242_ = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_230)) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___02162_)));
    vlSelfRef.dsp_core_top__DOT___02243_ = ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_230)) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02162_));
    vlSelfRef.dsp_core_top__DOT___02216_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02215_))));
    vlSelfRef.dsp_core_top__DOT___02248_ = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_229)) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___02191_)));
    vlSelfRef.dsp_core_top__DOT___02276_ = (1U ^ ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_229) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___02191_)));
    vlSelfRef.dsp_core_top__DOT___02271_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___02194_) 
                                                  ^ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_157)));
    vlSelfRef.dsp_core_top__DOT___02148_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02145_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___02147_))));
    vlSelfRef.dsp_core_top__DOT___02149_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02145_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02147_));
    vlSelfRef.dsp_core_top__DOT___02252_ = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_228)) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___02201_)));
    vlSelfRef.dsp_core_top__DOT___02268_ = (1U ^ ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_228) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___02201_)));
    vlSelfRef.dsp_core_top__DOT___02155_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___02151_) 
                                                      & (IData)(dsp_core_top__DOT___02152_)))));
    vlSelfRef.dsp_core_top__DOT___02153_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & (IData)(dsp_core_top__DOT___02152_))));
    vlSelfRef.dsp_core_top__DOT___02170_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02166_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02168_));
    vlSelfRef.dsp_core_top__DOT___02171_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02166_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___02168_));
    vlSelfRef.dsp_core_top__DOT___02185_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___02181_) 
                                               & (IData)(dsp_core_top__DOT___02182_)));
    dsp_core_top__DOT___02183_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                           & (IData)(dsp_core_top__DOT___02182_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_159 = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02210_));
    vlSelfRef.dsp_core_top__DOT___02178_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02175_) 
                                                   | (~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_156)))));
    vlSelfRef.dsp_core_top__DOT___02179_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02175_) 
                                            & (~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_156)));
    vlSelfRef.dsp_core_top__DOT___01203_ = ((IData)(dsp_core_top__DOT___04966_) 
                                            | (IData)(dsp_core_top__DOT___04973_));
    vlSelfRef.dsp_core_top__DOT___01217_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04983_) 
                                                   & (IData)(dsp_core_top__DOT___01212_))));
    vlSelfRef.dsp_core_top__DOT___01207_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04965_) 
                                                   & (IData)(dsp_core_top__DOT___04983_))));
    vlSelfRef.dsp_core_top__DOT___01206_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04966_) 
                                                   | (IData)(dsp_core_top__DOT___04984_))));
    vlSelfRef.dsp_core_top__DOT___01216_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04984_) 
                                                   | (IData)(dsp_core_top__DOT___01213_))));
    dsp_core_top__DOT___05004_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10605___Q))));
    dsp_core_top__DOT___00250_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10760___Q))));
    dsp_core_top__DOT___05017_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10767___Q))));
    dsp_core_top__DOT___05157_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10759___Q))));
    dsp_core_top__DOT___05049_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10764___Q))));
    __VdfgRegularize_he50b618e_0_250 = ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10758___Q));
    dsp_core_top__DOT___05070_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10762___Q))));
    __VdfgRegularize_he50b618e_0_249 = ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10757___Q));
    vlSelfRef.dsp_core_top__DOT___01117_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10662___Q) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)))));
    __VdfgRegularize_he50b618e_0_247 = ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10653___Q));
    __VdfgRegularize_he50b618e_0_254 = ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10660___Q));
    __VdfgRegularize_he50b618e_0_251 = ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10652___Q));
    vlSelfRef.dsp_core_top__DOT___00349_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10594___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10641___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10748___Q)))))));
    __VdfgRegularize_he50b618e_0_253 = ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10657___Q));
    __VdfgRegularize_he50b618e_0_1 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10604___Q))) 
                                            & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10651___Q)))));
    __VdfgRegularize_he50b618e_0_252 = ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10655___Q));
    __VdfgRegularize_he50b618e_0_2 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10603___Q))) 
                                            & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10650___Q)))));
    vlSelfRef.dsp_core_top__DOT___00646_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10785___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10629___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10736___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00366_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10593___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10747___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10640___Q)))))));
    vlSelfRef.dsp_core_top__DOT___05198_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10756___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10602___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10649___Q)))))));
    vlSelfRef.dsp_core_top__DOT___05211_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10601___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10755___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10648___Q)))))));
    vlSelfRef.dsp_core_top__DOT___05227_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10600___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10647___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10754___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00382_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10592___Q))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10639___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10746___Q)))));
    vlSelfRef.dsp_core_top__DOT___00663_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10784___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10628___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10735___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00398_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10798___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10745___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10638___Q)))))));
    vlSelfRef.dsp_core_top__DOT___05241_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10599___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10646___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10753___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00213_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10595___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10642___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10749___Q)))))));
    vlSelfRef.dsp_core_top__DOT___05257_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10752___Q))) 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10598___Q))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10645___Q))))));
    vlSelfRef.dsp_core_top__DOT___05273_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10597___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10751___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10644___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00412_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10797___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10744___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10637___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00680_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10783___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10627___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10734___Q)))))));
    vlSelfRef.dsp_core_top__DOT___05288_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10750___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10596___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10643___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00428_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10796___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10743___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10636___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00696_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10782___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10626___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10733___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00713_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10781___Q))) 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10625___Q))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10732___Q))))));
    vlSelfRef.dsp_core_top__DOT___00729_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10780___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10624___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10731___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00745_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10779___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10623___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10730___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00759_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10778___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10622___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10729___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00776_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10621___Q))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10728___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10777___Q)))));
    vlSelfRef.dsp_core_top__DOT___00792_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10776___Q))) 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10620___Q))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10727___Q))))));
    vlSelfRef.dsp_core_top__DOT___00840_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10774___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT__m_ext__BRA__0__KET__))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10725___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00815_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05003_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10775___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10619___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10726___Q)))))));
    vlSelfRef.dsp_core_top__DOT___04974_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04972_) 
                                                   | (IData)(dsp_core_top__DOT___04973_))));
    vlSelfRef.dsp_core_top__DOT___04985_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04972_) 
                                                   | (IData)(dsp_core_top__DOT___04984_))));
    vlSelfRef.dsp_core_top__DOT___00826_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10725___Q));
    vlSelfRef.dsp_core_top__DOT___00798_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10726___Q));
    __VdfgRegularize_he50b618e_0_0 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                & (IData)(
                                                          (vlSelfRef.pcin 
                                                           >> 0x0000002fU)))) 
                                            & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10772___Q)))));
    vlSelfRef.dsp_core_top__DOT___00821_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10742___Q));
    vlSelfRef.dsp_core_top__DOT___00796_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10743___Q));
    vlSelfRef.dsp_core_top__DOT___01182_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                   | ((IData)(dsp_core_top__DOT___04971_) 
                                                      & (IData)(dsp_core_top__DOT___01181_)))));
    vlSelfRef.dsp_core_top__DOT___01190_ = ((IData)(dsp_core_top__DOT___04971_) 
                                            & (IData)(dsp_core_top__DOT___01188_));
    vlSelfRef.dsp_core_top__DOT___04986_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04971_) 
                                                   & (IData)(dsp_core_top__DOT___04983_))));
    vlSelfRef.dsp_core_top__DOT___04975_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10665___Q) 
                                                   & ((IData)(dsp_core_top__DOT___04971_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__)))));
    vlSelfRef.dsp_core_top__DOT___04995_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10793___Q) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_255))));
    vlSelfRef.dsp_core_top__DOT___04993_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10793___Q)) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_255))));
    vlSelfRef.dsp_core_top__DOT___01816_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01804_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___01803_))));
    vlSelfRef.dsp_core_top__DOT___02127_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05149_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___02126_))));
    vlSelfRef.dsp_core_top__DOT___02352_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02339_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___02341_))));
    vlSelfRef.dsp_core_top__DOT___02353_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02339_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02341_));
    vlSelfRef.dsp_core_top__DOT___02240_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02148_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___02149_))));
    vlSelfRef.dsp_core_top__DOT___02157_ = ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___02153_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10682___Q)));
    vlSelfRef.dsp_core_top__DOT___02174_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02170_)) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02171_));
    vlSelfRef.dsp_core_top__DOT___02223_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02181_) 
                                                   | (IData)(dsp_core_top__DOT___02183_))));
    vlSelfRef.dsp_core_top__DOT___02187_ = ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                            & ((IData)(dsp_core_top__DOT___02183_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10678___Q)));
    vlSelfRef.dsp_core_top__DOT___02226_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02178_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___02179_));
    vlSelfRef.dsp_core_top__DOT___05111_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05004_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10662___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10769___Q)))));
    vlSelfRef.dsp_core_top__DOT___05008_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05004_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10768___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10661___Q)))));
    vlSelfRef.dsp_core_top__DOT___05031_ = ((IData)(dsp_core_top__DOT___05004_) 
                                            & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10659___Q))) 
                                               & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10766___Q)))));
    vlSelfRef.dsp_core_top__DOT___05041_ = ((IData)(dsp_core_top__DOT___05004_) 
                                            & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10658___Q))) 
                                               & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10765___Q)))));
    vlSelfRef.dsp_core_top__DOT___05082_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05004_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10761___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10654___Q)))));
    vlSelfRef.dsp_core_top__DOT___05062_ = ((IData)(dsp_core_top__DOT___05004_) 
                                            & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___05002_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10656___Q))) 
                                               & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05005_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10763___Q)))));
    vlSelfRef.dsp_core_top__DOT___00252_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05004_) 
                                                     & (IData)(dsp_core_top__DOT___00250_))) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_247))));
    vlSelfRef.dsp_core_top__DOT___00253_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05004_) 
                                                   & ((~ (IData)(__VdfgRegularize_he50b618e_0_247)) 
                                                      & (IData)(dsp_core_top__DOT___00250_)))));
    vlSelfRef.dsp_core_top__DOT___05019_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05004_) 
                                                     & (IData)(dsp_core_top__DOT___05017_))) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_254))));
    vlSelfRef.dsp_core_top__DOT___05020_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05004_) 
                                                   & ((~ (IData)(__VdfgRegularize_he50b618e_0_254)) 
                                                      & (IData)(dsp_core_top__DOT___05017_)))));
    vlSelfRef.dsp_core_top__DOT___05159_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05004_) 
                                                     & (IData)(dsp_core_top__DOT___05157_))) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_251))));
    vlSelfRef.dsp_core_top__DOT___05160_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05004_) 
                                                   & ((~ (IData)(__VdfgRegularize_he50b618e_0_251)) 
                                                      & (IData)(dsp_core_top__DOT___05157_)))));
    vlSelfRef.dsp_core_top__DOT___01306_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00349_) 
                                                   | (IData)(dsp_core_top__DOT___00547_))));
    vlSelfRef.dsp_core_top__DOT___01307_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00349_) 
                                                   & (IData)(dsp_core_top__DOT___00547_))));
    vlSelfRef.dsp_core_top__DOT___05051_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05004_) 
                                                     & (IData)(dsp_core_top__DOT___05049_))) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_253))));
    vlSelfRef.dsp_core_top__DOT___05052_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05004_) 
                                                   & ((~ (IData)(__VdfgRegularize_he50b618e_0_253)) 
                                                      & (IData)(dsp_core_top__DOT___05049_)))));
    vlSelfRef.dsp_core_top__DOT___05172_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_1)) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_250))));
    vlSelfRef.dsp_core_top__DOT___05173_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_250)) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_1))));
    vlSelfRef.dsp_core_top__DOT___05072_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05004_) 
                                                     & (IData)(dsp_core_top__DOT___05070_))) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_252))));
    dsp_core_top__DOT___05073_ = (1U & (~ ((IData)(dsp_core_top__DOT___05004_) 
                                           & ((~ (IData)(__VdfgRegularize_he50b618e_0_252)) 
                                              & (IData)(dsp_core_top__DOT___05070_)))));
    vlSelfRef.dsp_core_top__DOT___05186_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_2)) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_249))));
    vlSelfRef.dsp_core_top__DOT___05187_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_249)) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_2))));
    vlSelfRef.dsp_core_top__DOT___01303_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00366_) 
                                                   & (IData)(dsp_core_top__DOT___00552_))));
    vlSelfRef.dsp_core_top__DOT___01289_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05198_) 
                                                   & (IData)(dsp_core_top__DOT___00270_))));
    vlSelfRef.dsp_core_top__DOT___01293_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05198_) 
                                                   | (IData)(dsp_core_top__DOT___00270_))));
    vlSelfRef.dsp_core_top__DOT___01291_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05211_) 
                                                   & (IData)(dsp_core_top__DOT___00275_))));
    vlSelfRef.dsp_core_top__DOT___01311_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___00398_) 
                                                     & (IData)(dsp_core_top__DOT___00564_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___00382_) 
                                                      | (IData)(dsp_core_top__DOT___00559_)))));
    vlSelfRef.dsp_core_top__DOT___01299_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05241_) 
                                                     & (IData)(dsp_core_top__DOT___00284_))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___05227_) 
                                                       & (IData)(dsp_core_top__DOT___00279_))))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_27 = ((IData)(vlSelfRef.dsp_core_top__DOT___00213_) 
                                                 | (IData)(dsp_core_top__DOT___00302_));
    vlSelfRef.dsp_core_top__DOT___01276_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05257_)) 
                                                   & (IData)(dsp_core_top__DOT___00288_))));
    vlSelfRef.dsp_core_top__DOT___01279_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05257_)) 
                                                   | (IData)(dsp_core_top__DOT___00288_))));
    vlSelfRef.dsp_core_top__DOT___01277_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05273_) 
                                                   & (IData)(dsp_core_top__DOT___00294_))));
    vlSelfRef.dsp_core_top__DOT___01270_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00412_) 
                                                   | (IData)(dsp_core_top__DOT___00568_))));
    vlSelfRef.dsp_core_top__DOT___01272_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00412_) 
                                            & (IData)(dsp_core_top__DOT___00568_));
    vlSelfRef.dsp_core_top__DOT___01287_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___00213_) 
                                                    & (IData)(dsp_core_top__DOT___00302_)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___05288_) 
                                                      & (IData)(dsp_core_top__DOT___00297_)))));
    vlSelfRef.dsp_core_top__DOT___00560_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(dsp_core_top__DOT___00559_))));
    vlSelfRef.dsp_core_top__DOT___04982_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04980_))));
    vlSelfRef.dsp_core_top__DOT___00921_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00920_))));
    vlSelfRef.dsp_core_top__DOT___00880_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00879_))));
    vlSelfRef.dsp_core_top__DOT___00601_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00600_))));
    vlSelfRef.dsp_core_top__DOT___00895_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00894_))));
    vlSelfRef.dsp_core_top__DOT___00890_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00889_))));
    vlSelfRef.dsp_core_top__DOT___00912_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00911_))));
    vlSelfRef.dsp_core_top__DOT___00899_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00898_))));
    vlSelfRef.dsp_core_top__DOT___00928_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00927_))));
    vlSelfRef.dsp_core_top__DOT___00908_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00907_))));
    vlSelfRef.dsp_core_top__DOT___05242_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05241_))));
    vlSelfRef.dsp_core_top__DOT___00682_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00680_));
    vlSelfRef.dsp_core_top__DOT___00841_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00840_))));
    vlSelfRef.dsp_core_top__DOT___00816_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00815_))));
    vlSelfRef.dsp_core_top__DOT___00730_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00729_))));
    vlSelfRef.dsp_core_top__DOT___00777_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00776_))));
    vlSelfRef.dsp_core_top__DOT___00793_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00792_)))));
    dsp_core_top__DOT___04992_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_0))));
    vlSelfRef.dsp_core_top__DOT___00549_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(dsp_core_top__DOT___00547_));
    vlSelfRef.dsp_core_top__DOT___00289_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(dsp_core_top__DOT___00288_))));
    vlSelfRef.dsp_core_top__DOT___00271_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(dsp_core_top__DOT___00270_))));
    vlSelfRef.dsp_core_top__DOT___00276_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(dsp_core_top__DOT___00275_))));
    vlSelfRef.dsp_core_top__DOT___00303_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(dsp_core_top__DOT___00302_))));
    vlSelfRef.dsp_core_top__DOT___00280_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(dsp_core_top__DOT___00279_))));
    vlSelfRef.dsp_core_top__DOT___00351_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00349_));
    vlSelfRef.dsp_core_top__DOT___00554_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(dsp_core_top__DOT___00552_));
    vlSelfRef.dsp_core_top__DOT___00285_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(dsp_core_top__DOT___00284_))));
    vlSelfRef.dsp_core_top__DOT___04981_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04980_))));
    vlSelfRef.dsp_core_top__DOT___05147_ = (1U & ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                  | (~ (IData)(vlSelfRef.dsp_core_top__DOT___05144_))));
    vlSelfRef.dsp_core_top__DOT___00295_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(dsp_core_top__DOT___00294_))));
    vlSelfRef.dsp_core_top__DOT___00298_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(dsp_core_top__DOT___00297_))));
    vlSelfRef.dsp_core_top__DOT___00876_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00875_))));
    vlSelfRef.dsp_core_top__DOT___00565_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(dsp_core_top__DOT___00564_))));
    vlSelfRef.dsp_core_top__DOT___00886_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00885_))));
    vlSelfRef.dsp_core_top__DOT___00569_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(dsp_core_top__DOT___00568_))));
    vlSelfRef.dsp_core_top__DOT___00574_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00572_));
    vlSelfRef.dsp_core_top__DOT___00648_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00646_));
    vlSelfRef.dsp_core_top__DOT___00579_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00578_))));
    vlSelfRef.dsp_core_top__DOT___00584_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00582_));
    vlSelfRef.dsp_core_top__DOT___00367_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00366_))));
    vlSelfRef.dsp_core_top__DOT___00904_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00903_))));
    vlSelfRef.dsp_core_top__DOT___00588_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00587_))));
    vlSelfRef.dsp_core_top__DOT___05200_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05198_));
    vlSelfRef.dsp_core_top__DOT___00593_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00592_))));
    vlSelfRef.dsp_core_top__DOT___00596_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00595_))));
    vlSelfRef.dsp_core_top__DOT___00916_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00915_))));
    vlSelfRef.dsp_core_top__DOT___05213_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05211_));
    vlSelfRef.dsp_core_top__DOT___05228_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05227_))));
    vlSelfRef.dsp_core_top__DOT___00383_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00382_))));
    vlSelfRef.dsp_core_top__DOT___00664_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00663_))));
    vlSelfRef.dsp_core_top__DOT___00399_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00398_))));
    vlSelfRef.dsp_core_top__DOT___00215_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00213_));
    vlSelfRef.dsp_core_top__DOT___05259_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05257_)));
    vlSelfRef.dsp_core_top__DOT___00922_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00920_))));
    vlSelfRef.dsp_core_top__DOT___05275_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05273_));
    vlSelfRef.dsp_core_top__DOT___00414_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00412_));
    vlSelfRef.dsp_core_top__DOT___05290_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05288_));
    vlSelfRef.dsp_core_top__DOT___00430_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00428_));
    vlSelfRef.dsp_core_top__DOT___00698_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00696_));
    vlSelfRef.dsp_core_top__DOT___00715_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00713_)));
    vlSelfRef.dsp_core_top__DOT___00746_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00745_))));
    vlSelfRef.dsp_core_top__DOT___00761_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00759_));
    vlSelfRef.dsp_core_top__DOT___00817_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00815_))));
    dsp_core_top__DOT___00705_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                               & (IData)(
                                                         (vlSelfRef.pcin 
                                                          >> 7U)))) 
                                           & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                 & (IData)(
                                                           (vlSelfRef.pcin 
                                                            >> 0x00000018U)))))));
    dsp_core_top__DOT___00828_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                            & (IData)(vlSelfRef.pcin))) 
                                        & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                              & (IData)(
                                                        (vlSelfRef.pcin 
                                                         >> 0x00000011U))))));
    dsp_core_top__DOT___00803_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                            & (IData)(
                                                      (vlSelfRef.pcin 
                                                       >> 1U)))) 
                                        & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                              & (IData)(
                                                        (vlSelfRef.pcin 
                                                         >> 0x00000012U))))));
    vlSelfRef.dsp_core_top__DOT___00344_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10765___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10748___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000017U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000028U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10715___Q))))))));
    dsp_core_top__DOT___00641_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                               & (IData)(
                                                         (vlSelfRef.pcin 
                                                          >> 0x0000000bU)))) 
                                           & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10753___Q))) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000001cU)))) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10736___Q))))) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10703___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00360_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10764___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10747___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000016U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000027U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10714___Q))))))));
    vlSelfRef.dsp_core_top__DOT___05206_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x0000001eU)))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10722___Q))) 
                                                      & (~ 
                                                         ((~ (IData)(__VdfgRegularize_he50b618e_0_0)) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10755___Q))))))));
    vlSelfRef.dsp_core_top__DOT___05221_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10771___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10754___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x0000001dU)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x0000002eU)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10721___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00377_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000015U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000026U)))))) 
                                                   | (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10763___Q))) 
                                                       & ((~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10746___Q))) 
                                                          & (~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10713___Q)))))))));
    dsp_core_top__DOT___00657_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10752___Q))) 
                                           & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10735___Q))) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000000aU)))) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x0000001bU)))))) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10702___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00392_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10762___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10745___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000014U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000025U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10712___Q))))))));
    vlSelfRef.dsp_core_top__DOT___05236_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x0000001cU)))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10770___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x0000002dU)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10753___Q))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10720___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00208_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10766___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10749___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000018U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000029U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10716___Q))))))));
    vlSelfRef.dsp_core_top__DOT___05251_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000001bU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000002cU)))))) 
                                                   | (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10769___Q))) 
                                                       & ((~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10752___Q))) 
                                                          & (~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10719___Q)))))))));
    vlSelfRef.dsp_core_top__DOT___05268_ = (1U & ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000001aU)))) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x0000002bU)))))) 
                                                  | (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10768___Q))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10751___Q))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10718___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00407_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10761___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10744___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000013U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000024U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10711___Q))))))));
    dsp_core_top__DOT___00675_ = (1U & ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                & (IData)(
                                                          (vlSelfRef.pcin 
                                                           >> 9U)))) 
                                            & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000001aU)))))) 
                                        | (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10751___Q))) 
                                              & ((~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10734___Q))) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10701___Q))))))));
    vlSelfRef.dsp_core_top__DOT___05283_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10767___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10750___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000019U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x0000002aU)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10717___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00423_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10760___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10743___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000012U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000023U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10710___Q))))))));
    dsp_core_top__DOT___00691_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10750___Q))) 
                                           & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10733___Q))) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 8U)))) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000019U)))))) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10700___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00439_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x00000011U)))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10759___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000022U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10742___Q))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10709___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00706_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10749___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10732___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10699___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00454_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x00000010U)))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10758___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000021U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10741___Q))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10708___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00507_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000000cU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000001dU)))))) 
                                                   | (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10754___Q))) 
                                                       & ((~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10704___Q))) 
                                                          & (~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10737___Q)))))))));
    dsp_core_top__DOT___00724_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10748___Q))) 
                                           & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10731___Q))) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 6U)))) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000017U)))))) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10698___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00467_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10757___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10740___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x0000000fU)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000020U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10707___Q))))))));
    dsp_core_top__DOT___00739_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10747___Q))) 
                                           & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10730___Q))) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 5U)))) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000016U)))))) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10697___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00481_ = (1U & ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000000eU)))) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x0000001fU)))))) 
                                                  | (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10756___Q))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10739___Q))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10706___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00493_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10705___Q))) 
                                                   & ((~ 
                                                       (((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000000dU))) 
                                                        | ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                           & (IData)(
                                                                     (vlSelfRef.pcin 
                                                                      >> 0x0000001eU))))) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10738___Q)) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10755___Q))))))));
    dsp_core_top__DOT___00754_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10746___Q))) 
                                           & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10729___Q))) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 4U)))) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000015U)))))) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10696___Q))))))));
    dsp_core_top__DOT___00770_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                   & (IData)(
                                                             (vlSelfRef.pcin 
                                                              >> 3U)))) 
                                               & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                   & (IData)(
                                                             (vlSelfRef.pcin 
                                                              >> 0x00000014U)))))) 
                                           | (~ ((~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10745___Q))) 
                                                 & ((~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10695___Q))) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10728___Q)))))))));
    dsp_core_top__DOT___00786_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                   & (IData)(
                                                             (vlSelfRef.pcin 
                                                              >> 2U)))) 
                                               & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                   & (IData)(
                                                             (vlSelfRef.pcin 
                                                              >> 0x00000013U)))))) 
                                           | (~ ((~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10744___Q))) 
                                                 & ((~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10694___Q))) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10727___Q)))))))));
    vlSelfRef.dsp_core_top__DOT___00823_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT__c_pipe__BRA__0__KET__));
    vlSelfRef.dsp_core_top__DOT___00801_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10693___Q));
    vlSelfRef.dsp_core_top__DOT___02354_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02352_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___02353_));
    vlSelfRef.dsp_core_top__DOT___02159_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02155_) 
                                            & (~ (IData)(vlSelfRef.dsp_core_top__DOT___02157_)));
    vlSelfRef.dsp_core_top__DOT___02188_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02185_)) 
                                                   & (~ (IData)(vlSelfRef.dsp_core_top__DOT___02187_)))));
    vlSelfRef.dsp_core_top__DOT___05112_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05111_))));
    vlSelfRef.dsp_core_top__DOT___05009_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05008_))));
    vlSelfRef.dsp_core_top__DOT___05032_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___05031_)))));
    vlSelfRef.dsp_core_top__DOT___05042_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___05041_)))));
    vlSelfRef.dsp_core_top__DOT___05083_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05082_))));
    vlSelfRef.dsp_core_top__DOT___05063_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___05062_)))));
    vlSelfRef.dsp_core_top__DOT___00254_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00253_))));
    vlSelfRef.dsp_core_top__DOT___05021_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05020_))));
    vlSelfRef.dsp_core_top__DOT___05161_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05160_))));
    vlSelfRef.dsp_core_top__DOT___05053_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05052_))));
    vlSelfRef.dsp_core_top__DOT___05174_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05173_))));
    vlSelfRef.dsp_core_top__DOT___01336_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05052_) 
                                                   | ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05062_)) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___05072_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT___05082_)))))));
    vlSelfRef.dsp_core_top__DOT___01340_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05073_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___05082_))));
    vlSelfRef.dsp_core_top__DOT___05074_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(dsp_core_top__DOT___05073_))));
    vlSelfRef.dsp_core_top__DOT___01338_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05160_) 
                                                   | (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___05172_) 
                                                       & ((IData)(vlSelfRef.dsp_core_top__DOT___05186_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT___00252_)))))));
    vlSelfRef.dsp_core_top__DOT___05188_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05187_))));
    vlSelfRef.dsp_core_top__DOT___01309_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___01303_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___00382_) 
                                                         & (IData)(dsp_core_top__DOT___00559_))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___01306_) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01307_) 
                                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___00366_) 
                                                             | (IData)(dsp_core_top__DOT___00552_))))))));
    vlSelfRef.dsp_core_top__DOT___01296_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___01289_) 
                                                     & ((IData)(vlSelfRef.dsp_core_top__DOT___05227_) 
                                                        | (IData)(dsp_core_top__DOT___00279_)))) 
                                                   | (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___01291_) 
                                                       & (~ 
                                                          ((~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___05211_) 
                                                             | (IData)(dsp_core_top__DOT___00275_))) 
                                                           | (IData)(vlSelfRef.dsp_core_top__DOT___01293_))))))));
    vlSelfRef.dsp_core_top__DOT___01282_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01276_) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___01277_) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___05288_) 
                                                            | (IData)(dsp_core_top__DOT___00297_))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___01279_) 
                                                             | (~ 
                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___05273_) 
                                                                 | (IData)(dsp_core_top__DOT___00294_))))))))));
    vlSelfRef.dsp_core_top__DOT___05193_ = (1U & ((IData)(dsp_core_top__DOT___04992_) 
                                                  | (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10756___Q))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10723___Q))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                             & (IData)(
                                                                       (vlSelfRef.pcin 
                                                                        >> 0x0000001fU)))))))));
    dsp_core_top__DOT___04994_ = (1U & (~ ((IData)(dsp_core_top__DOT___04992_) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___04993_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10724___Q)))));
    vlSelfRef.dsp_core_top__DOT___05150_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05147_)) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___05148_))));
    vlSelfRef.dsp_core_top__DOT___00345_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00344_))));
    dsp_core_top__DOT___00642_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (IData)(dsp_core_top__DOT___00641_))));
    dsp_core_top__DOT___00362_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00360_));
    dsp_core_top__DOT___05207_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05206_))));
    dsp_core_top__DOT___05223_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05221_));
    dsp_core_top__DOT___00378_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00377_))));
    dsp_core_top__DOT___00659_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                  ^ (IData)(dsp_core_top__DOT___00657_));
    vlSelfRef.dsp_core_top__DOT___00394_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00392_));
    dsp_core_top__DOT___05237_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05236_))));
    dsp_core_top__DOT___00209_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00208_))));
    dsp_core_top__DOT___05252_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05251_))));
    dsp_core_top__DOT___05269_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                           ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___05268_)))));
    vlSelfRef.dsp_core_top__DOT___00408_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00407_))));
    dsp_core_top__DOT___00676_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___00675_)))));
    dsp_core_top__DOT___05284_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05283_))));
    dsp_core_top__DOT___00424_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00423_))));
    dsp_core_top__DOT___00692_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (IData)(dsp_core_top__DOT___00691_))));
    vlSelfRef.dsp_core_top__DOT___00441_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00439_));
    __VdfgRegularize_he50b618e_0_129 = (1U & ((IData)(dsp_core_top__DOT___00705_) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___00706_) 
                                                 | (~ (IData)(vlSelfRef.dsp_core_top__DOT___00713_)))));
    dsp_core_top__DOT___00707_ = (1U & (~ ((IData)(dsp_core_top__DOT___00705_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___00706_))));
    vlSelfRef.dsp_core_top__DOT___00455_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00454_))));
    vlSelfRef.dsp_core_top__DOT___00508_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00507_))));
    dsp_core_top__DOT___00725_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (IData)(dsp_core_top__DOT___00724_))));
    vlSelfRef.dsp_core_top__DOT___00468_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00467_))));
    dsp_core_top__DOT___00741_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                  ^ (IData)(dsp_core_top__DOT___00739_));
    vlSelfRef.dsp_core_top__DOT___00482_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00481_)))));
    vlSelfRef.dsp_core_top__DOT___00494_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00493_))));
    dsp_core_top__DOT___00755_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (IData)(dsp_core_top__DOT___00754_))));
    dsp_core_top__DOT___00772_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                  ^ (IData)(dsp_core_top__DOT___00770_));
    dsp_core_top__DOT___00787_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                           ^ (IData)(dsp_core_top__DOT___00786_))));
    __VdfgRegularize_he50b618e_0_15 = (1U & ((~ (IData)(dsp_core_top__DOT___00828_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00821_)) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00823_)) 
                                                      & (~ (IData)(vlSelfRef.dsp_core_top__DOT___00826_)))))));
    __VdfgRegularize_he50b618e_0_240 = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00821_) 
                                            | ((IData)(vlSelfRef.dsp_core_top__DOT___00823_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00826_)))) 
                                        & (IData)(dsp_core_top__DOT___00828_));
    __VdfgRegularize_he50b618e_0_14 = (1U & ((~ (IData)(dsp_core_top__DOT___00803_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00796_)) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00798_)) 
                                                      & (~ (IData)(vlSelfRef.dsp_core_top__DOT___00801_)))))));
    __VdfgRegularize_he50b618e_0_241 = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00796_) 
                                            | ((IData)(vlSelfRef.dsp_core_top__DOT___00798_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00801_)))) 
                                        & (IData)(dsp_core_top__DOT___00803_));
    vlSelfRef.dsp_core_top__DOT___01314_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01309_) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___01311_) 
                                                       | (~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___00398_) 
                                                           | (IData)(dsp_core_top__DOT___00564_))))))));
    vlSelfRef.dsp_core_top__DOT___01302_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01296_) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___01299_) 
                                                       | (~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___05241_) 
                                                           | (IData)(dsp_core_top__DOT___00284_))))))));
    dsp_core_top__DOT___05194_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05193_))));
    vlSelfRef.dsp_core_top__DOT___01155_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10772___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000002fU))))));
    vlSelfRef.dsp_core_top__DOT___01136_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000002eU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10771___Q)))));
    vlSelfRef.dsp_core_top__DOT___01114_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10770___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000002dU))))));
    vlSelfRef.dsp_core_top__DOT___05106_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10769___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000002cU))))));
    vlSelfRef.dsp_core_top__DOT___04999_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10768___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000002bU))))));
    vlSelfRef.dsp_core_top__DOT___00247_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10760___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x00000023U))))));
    vlSelfRef.dsp_core_top__DOT___05013_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10767___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000002aU))))));
    vlSelfRef.dsp_core_top__DOT___05025_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10766___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x00000029U))))));
    vlSelfRef.dsp_core_top__DOT___05153_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10759___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x00000022U))))));
    vlSelfRef.dsp_core_top__DOT___05035_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10765___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x00000028U))))));
    vlSelfRef.dsp_core_top__DOT___05077_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000024U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10761___Q)))));
    vlSelfRef.dsp_core_top__DOT___05045_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10764___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x00000027U))))));
    vlSelfRef.dsp_core_top__DOT___05056_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000026U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10763___Q)))));
    dsp_core_top__DOT___05165_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04994_) 
                                               & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10758___Q))))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                              & (IData)(
                                                        (vlSelfRef.pcin 
                                                         >> 0x00000021U))))));
    vlSelfRef.dsp_core_top__DOT___05066_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10762___Q))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x00000025U))))));
    vlSelfRef.dsp_core_top__DOT___05179_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04994_) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000020U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04996_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10757___Q)))));
    vlSelfRef.dsp_core_top__DOT___00353_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00345_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00351_))));
    dsp_core_top__DOT___00650_ = (1U & (~ ((IData)(dsp_core_top__DOT___00642_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00648_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_246 = ((IData)(vlSelfRef.dsp_core_top__DOT___00367_) 
                                                  & (IData)(dsp_core_top__DOT___00362_));
    vlSelfRef.dsp_core_top__DOT___00369_ = (1U ^ ((IData)(dsp_core_top__DOT___00362_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00367_)));
    dsp_core_top__DOT___00234_ = (1U & (~ ((IData)(dsp_core_top__DOT___05207_) 
                                           ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___05213_)))));
    dsp_core_top__DOT___00232_ = (1U ^ ((IData)(dsp_core_top__DOT___05223_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05228_)));
    vlSelfRef.dsp_core_top__DOT___00384_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00378_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___00383_))));
    vlSelfRef.dsp_core_top__DOT___00385_ = ((IData)(dsp_core_top__DOT___00378_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___00383_));
    dsp_core_top__DOT___00665_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00664_) 
                                           & (IData)(dsp_core_top__DOT___00659_))));
    dsp_core_top__DOT___00666_ = (1U ^ ((IData)(dsp_core_top__DOT___00659_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___00664_)));
    vlSelfRef.dsp_core_top__DOT___00537_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___00394_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00399_)));
    dsp_core_top__DOT___00230_ = ((IData)(dsp_core_top__DOT___05237_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05242_));
    dsp_core_top__DOT___00301_ = ((IData)(dsp_core_top__DOT___00209_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00215_));
    dsp_core_top__DOT___00216_ = (1U & (~ ((IData)(dsp_core_top__DOT___00209_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___00215_))));
    dsp_core_top__DOT___00226_ = ((IData)(dsp_core_top__DOT___05252_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05259_));
    dsp_core_top__DOT___00222_ = (1U & (~ ((IData)(dsp_core_top__DOT___05269_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05275_))));
    vlSelfRef.dsp_core_top__DOT___00416_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00408_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00414_)))));
    dsp_core_top__DOT___00683_ = (1U & (~ ((IData)(dsp_core_top__DOT___00676_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___00682_))));
    dsp_core_top__DOT___00684_ = ((IData)(dsp_core_top__DOT___00676_) 
                                  | (IData)(vlSelfRef.dsp_core_top__DOT___00682_));
    dsp_core_top__DOT___00218_ = ((IData)(dsp_core_top__DOT___05284_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05290_));
    vlSelfRef.dsp_core_top__DOT___00431_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00424_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___00430_))));
    vlSelfRef.dsp_core_top__DOT___00432_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00424_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00430_))));
    __VdfgRegularize_he50b618e_0_13 = ((IData)(dsp_core_top__DOT___00692_) 
                                       | (IData)(vlSelfRef.dsp_core_top__DOT___00698_));
    dsp_core_top__DOT___00864_ = (1U & (~ ((IData)(dsp_core_top__DOT___00692_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00698_))));
    __VdfgRegularize_he50b618e_0_128 = ((IData)(dsp_core_top__DOT___00707_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT___00713_));
    dsp_core_top__DOT___00708_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                           ^ (IData)(dsp_core_top__DOT___00707_))));
    dsp_core_top__DOT___00731_ = (1U & (~ ((IData)(dsp_core_top__DOT___00725_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___00730_))));
    dsp_core_top__DOT___00732_ = ((IData)(dsp_core_top__DOT___00725_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00730_));
    dsp_core_top__DOT___00857_ = (1U ^ ((IData)(dsp_core_top__DOT___00741_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___00746_)));
    dsp_core_top__DOT___00855_ = ((IData)(dsp_core_top__DOT___00755_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00761_));
    dsp_core_top__DOT___00852_ = (1U ^ ((IData)(dsp_core_top__DOT___00772_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___00777_)));
    dsp_core_top__DOT___00850_ = ((IData)(dsp_core_top__DOT___00787_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00793_));
    dsp_core_top__DOT___00835_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_15))));
    dsp_core_top__DOT___00833_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_240))));
    dsp_core_top__DOT___00844_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                               & (IData)(__VdfgRegularize_he50b618e_0_15))) 
                                           & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                                  & (IData)(__VdfgRegularize_he50b618e_0_240))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00840_)))))));
    dsp_core_top__DOT___00810_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_14))));
    dsp_core_top__DOT___00809_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_14))));
    dsp_core_top__DOT___00808_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_241))));
    dsp_core_top__DOT___00811_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_241))));
    dsp_core_top__DOT___05202_ = (1U & (~ ((IData)(dsp_core_top__DOT___05194_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05200_))));
    vlSelfRef.dsp_core_top__DOT___01157_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01155_));
    vlSelfRef.dsp_core_top__DOT___01137_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01136_))));
    vlSelfRef.dsp_core_top__DOT___01116_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01114_));
    dsp_core_top__DOT___05108_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05106_));
    dsp_core_top__DOT___05001_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04999_));
    dsp_core_top__DOT___00248_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00247_))));
    dsp_core_top__DOT___05015_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05013_));
    dsp_core_top__DOT___05027_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05025_));
    dsp_core_top__DOT___05155_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05153_));
    dsp_core_top__DOT___05037_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05035_));
    dsp_core_top__DOT___05079_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05077_));
    dsp_core_top__DOT___05047_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05045_));
    dsp_core_top__DOT___05058_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05056_));
    vlSelfRef.dsp_core_top__DOT___01529_ = ((IData)(dsp_core_top__DOT___05165_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___05172_));
    vlSelfRef.__VdfgRegularize_he50b618e_0_67 = ((IData)(dsp_core_top__DOT___05165_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT___05172_));
    dsp_core_top__DOT___05167_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                  ^ (IData)(dsp_core_top__DOT___05165_));
    dsp_core_top__DOT___05068_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05066_));
    dsp_core_top__DOT___05181_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05179_));
    vlSelfRef.dsp_core_top__DOT___01032_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___00301_)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00303_))));
    dsp_core_top__DOT___00304_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00303_) 
                                           & (IData)(dsp_core_top__DOT___00301_))));
    dsp_core_top__DOT___00296_ = (1U & (~ ((IData)(dsp_core_top__DOT___00216_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___00218_)))));
    dsp_core_top__DOT___00221_ = ((~ ((IData)(dsp_core_top__DOT___00216_) 
                                      & (IData)(dsp_core_top__DOT___00218_))) 
                                  & ((IData)(dsp_core_top__DOT___05284_) 
                                     | (IData)(vlSelfRef.dsp_core_top__DOT___05290_)));
    dsp_core_top__DOT___00717_ = (1U & (~ ((IData)(dsp_core_top__DOT___00708_) 
                                           ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___00715_)))));
    dsp_core_top__DOT___00843_ = (1U & (~ ((IData)(dsp_core_top__DOT___00833_) 
                                           | ((IData)(dsp_core_top__DOT___00835_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___00841_)))));
    dsp_core_top__DOT___00926_ = (1U & (~ ((IData)(dsp_core_top__DOT___00844_) 
                                           & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00841_) 
                                                 & ((IData)(dsp_core_top__DOT___00833_) 
                                                    | (IData)(dsp_core_top__DOT___00835_)))))));
    dsp_core_top__DOT___00818_ = (1U & (~ ((IData)(dsp_core_top__DOT___00808_) 
                                           | ((IData)(dsp_core_top__DOT___00810_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___00816_)))));
    dsp_core_top__DOT___00846_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00816_) 
                                           & ((IData)(dsp_core_top__DOT___00808_) 
                                              | (IData)(dsp_core_top__DOT___00810_)))));
    dsp_core_top__DOT___00819_ = (1U & (~ ((IData)(dsp_core_top__DOT___00809_) 
                                           & ((IData)(dsp_core_top__DOT___00811_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___00817_)))));
    dsp_core_top__DOT___00845_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00817_) 
                                           | ((IData)(dsp_core_top__DOT___00809_) 
                                              & (IData)(dsp_core_top__DOT___00811_)))));
    dsp_core_top__DOT___05113_ = (1U ^ ((IData)(dsp_core_top__DOT___05108_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05112_)));
    dsp_core_top__DOT___05010_ = (1U ^ ((IData)(dsp_core_top__DOT___05001_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05009_)));
    dsp_core_top__DOT___00255_ = (1U & (~ ((IData)(dsp_core_top__DOT___00248_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___00254_))));
    dsp_core_top__DOT___00256_ = ((IData)(dsp_core_top__DOT___00248_) 
                                  | (IData)(vlSelfRef.dsp_core_top__DOT___00254_));
    dsp_core_top__DOT___05022_ = (1U ^ ((IData)(dsp_core_top__DOT___05015_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05021_)));
    dsp_core_top__DOT___05097_ = (1U ^ ((IData)(dsp_core_top__DOT___05027_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05032_)));
    dsp_core_top__DOT___05162_ = (1U ^ ((IData)(dsp_core_top__DOT___05155_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05161_)));
    dsp_core_top__DOT___05094_ = (1U ^ ((IData)(dsp_core_top__DOT___05037_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05042_)));
    dsp_core_top__DOT___05122_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05079_)) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05083_))));
    dsp_core_top__DOT___05084_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___05083_) 
                                           & (IData)(dsp_core_top__DOT___05079_))));
    dsp_core_top__DOT___05091_ = (1U ^ ((IData)(dsp_core_top__DOT___05047_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05053_)));
    dsp_core_top__DOT___05088_ = (1U ^ ((IData)(dsp_core_top__DOT___05058_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05063_)));
    dsp_core_top__DOT___05176_ = (1U ^ ((IData)(dsp_core_top__DOT___05167_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05174_)));
    dsp_core_top__DOT___05085_ = (1U ^ ((IData)(dsp_core_top__DOT___05068_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05074_)));
    dsp_core_top__DOT___00238_ = (1U ^ ((IData)(dsp_core_top__DOT___05181_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05188_)));
    dsp_core_top__DOT___00305_ = ((IData)(dsp_core_top__DOT___00296_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00298_));
    dsp_core_top__DOT___00292_ = (1U ^ ((IData)(dsp_core_top__DOT___00221_) 
                                        ^ (IData)(dsp_core_top__DOT___00222_)));
    __VdfgRegularize_he50b618e_0_3 = (1U & ((~ ((IData)(dsp_core_top__DOT___05269_) 
                                                | (IData)(vlSelfRef.dsp_core_top__DOT___05275_))) 
                                            | (~ ((IData)(dsp_core_top__DOT___00222_) 
                                                  | (IData)(dsp_core_top__DOT___00221_)))));
    dsp_core_top__DOT___00965_ = (1U & (~ ((IData)(dsp_core_top__DOT___00926_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00928_))));
    dsp_core_top__DOT___00930_ = ((IData)(dsp_core_top__DOT___00926_) 
                                  | (IData)(vlSelfRef.dsp_core_top__DOT___00928_));
    dsp_core_top__DOT___00918_ = (1U & (~ ((IData)(dsp_core_top__DOT___00843_) 
                                           | ((IData)(dsp_core_top__DOT___00819_) 
                                              & (IData)(dsp_core_top__DOT___00846_)))));
    dsp_core_top__DOT___00848_ = (1U & (~ ((IData)(dsp_core_top__DOT___00819_) 
                                           & ((IData)(dsp_core_top__DOT___00843_) 
                                              & (IData)(dsp_core_top__DOT___00846_)))));
    dsp_core_top__DOT___00919_ = (1U & (~ ((IData)(dsp_core_top__DOT___00844_) 
                                           & ((IData)(dsp_core_top__DOT___00818_) 
                                              | (IData)(dsp_core_top__DOT___00845_)))));
    __VdfgRegularize_he50b618e_0_16 = ((IData)(dsp_core_top__DOT___00844_) 
                                       | (IData)(dsp_core_top__DOT___00845_));
    vlSelfRef.dsp_core_top__DOT___01082_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04982_) 
                                                   ^ (IData)(dsp_core_top__DOT___05122_))));
    dsp_core_top__DOT___01074_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                  | (IData)(dsp_core_top__DOT___05122_));
    dsp_core_top__DOT___05125_ = ((IData)(dsp_core_top__DOT___05084_) 
                                  ^ (IData)(dsp_core_top__DOT___05085_));
    dsp_core_top__DOT___05087_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05084_) 
                                               | (IData)(dsp_core_top__DOT___05085_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___05074_) 
                                              & (IData)(dsp_core_top__DOT___05068_)))));
    vlSelfRef.dsp_core_top__DOT___00337_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00304_) 
                                                   ^ (IData)(dsp_core_top__DOT___00305_))));
    dsp_core_top__DOT___00308_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00296_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___00298_))) 
                                        & ((IData)(dsp_core_top__DOT___00304_) 
                                           | (~ (IData)(dsp_core_top__DOT___00305_)))));
    dsp_core_top__DOT___00309_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00295_) 
                                  ^ (IData)(dsp_core_top__DOT___00292_));
    dsp_core_top__DOT___00287_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_3)) 
                                           ^ (IData)(dsp_core_top__DOT___00226_))));
    dsp_core_top__DOT___00228_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00226_) 
                                               & (IData)(__VdfgRegularize_he50b618e_0_3))) 
                                           & ((IData)(dsp_core_top__DOT___05252_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___05259_)))));
    vlSelfRef.dsp_core_top__DOT___02094_ = (1U & (~ 
                                                  ((~ 
                                                    ((((~ (IData)(__VdfgRegularize_he50b618e_0_240)) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___00840_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01208_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01206_)) 
                                                     | (((1U 
                                                          & ((~ (IData)(__VdfgRegularize_he50b618e_0_240)) 
                                                             | (IData)(vlSelfRef.dsp_core_top__DOT___00840_)))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01200_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))) 
                                                        | ((1U 
                                                            ^ 
                                                            ((IData)(__VdfgRegularize_he50b618e_0_240) 
                                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___00840_)))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01216_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                      | (~ 
                                                         (((IData)(vlSelfRef.dsp_core_top__DOT___05144_) 
                                                           ^ (IData)(dsp_core_top__DOT___00965_)) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)))))));
    dsp_core_top__DOT___00966_ = ((IData)(dsp_core_top__DOT___00965_) 
                                  | (IData)(vlSelfRef.dsp_core_top__DOT___05144_));
    dsp_core_top__DOT___00924_ = (1U & (~ ((IData)(dsp_core_top__DOT___00848_) 
                                           & ((IData)(dsp_core_top__DOT___00919_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___00922_)))));
    dsp_core_top__DOT___00931_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00922_) 
                                           | ((IData)(dsp_core_top__DOT___00848_) 
                                              & (IData)(dsp_core_top__DOT___00919_)))));
    dsp_core_top__DOT___00847_ = (1U & (~ ((IData)(dsp_core_top__DOT___00818_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_16))));
    dsp_core_top__DOT___00849_ = (1U & (~ ((IData)(dsp_core_top__DOT___00819_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_16))));
    dsp_core_top__DOT___01075_ = (1U & (~ ((IData)(dsp_core_top__DOT___05125_) 
                                           | (IData)(dsp_core_top__DOT___01074_))));
    vlSelfRef.dsp_core_top__DOT___01076_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05125_) 
                                                   ^ (IData)(dsp_core_top__DOT___01074_))));
    dsp_core_top__DOT___05124_ = (1U & (~ ((IData)(dsp_core_top__DOT___05087_) 
                                           ^ (IData)(dsp_core_top__DOT___05088_))));
    dsp_core_top__DOT___05090_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05087_) 
                                               | (IData)(dsp_core_top__DOT___05088_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___05063_) 
                                              & (IData)(dsp_core_top__DOT___05058_)))));
    vlSelfRef.dsp_core_top__DOT___01042_ = (1U ^ ((IData)(dsp_core_top__DOT___00308_) 
                                                  ^ (IData)(dsp_core_top__DOT___00309_)));
    dsp_core_top__DOT___00311_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00308_) 
                                               | (IData)(dsp_core_top__DOT___00309_))) 
                                           | ((~ (IData)(dsp_core_top__DOT___00292_)) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___00295_)))));
    dsp_core_top__DOT___00283_ = ((IData)(dsp_core_top__DOT___00228_) 
                                  ^ (IData)(dsp_core_top__DOT___00230_));
    dsp_core_top__DOT___00231_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05237_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___05242_))) 
                                           | ((IData)(dsp_core_top__DOT___00228_) 
                                              & (IData)(dsp_core_top__DOT___00230_)))));
    __VdfgRegularize_he50b618e_0_238 = ((IData)(dsp_core_top__DOT___00931_) 
                                        | (IData)(dsp_core_top__DOT___00930_));
    dsp_core_top__DOT___00923_ = (1U & (~ ((IData)(dsp_core_top__DOT___00847_) 
                                           | ((IData)(dsp_core_top__DOT___00918_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___00921_)))));
    dsp_core_top__DOT___00932_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00921_) 
                                           & ((IData)(dsp_core_top__DOT___00847_) 
                                              | (IData)(dsp_core_top__DOT___00918_)))));
    dsp_core_top__DOT___00914_ = (1U & (~ ((IData)(dsp_core_top__DOT___00849_) 
                                           ^ (IData)(dsp_core_top__DOT___00850_))));
    dsp_core_top__DOT___00851_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00787_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00793_))) 
                                           | ((IData)(dsp_core_top__DOT___00849_) 
                                              & (IData)(dsp_core_top__DOT___00850_)))));
    vlSelfRef.dsp_core_top__DOT___01090_ = ((IData)(dsp_core_top__DOT___05124_) 
                                            ^ (IData)(dsp_core_top__DOT___01075_));
    dsp_core_top__DOT___05123_ = (1U & (~ ((IData)(dsp_core_top__DOT___05090_) 
                                           ^ (IData)(dsp_core_top__DOT___05091_))));
    dsp_core_top__DOT___05093_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05090_) 
                                               | (IData)(dsp_core_top__DOT___05091_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___05053_) 
                                              & (IData)(dsp_core_top__DOT___05047_)))));
    vlSelfRef.dsp_core_top__DOT___01045_ = ((IData)(dsp_core_top__DOT___00311_) 
                                            ^ ((IData)(dsp_core_top__DOT___00287_) 
                                               ^ (IData)(vlSelfRef.dsp_core_top__DOT___00289_)));
    dsp_core_top__DOT___00313_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00287_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___00289_))) 
                                        | ((~ ((IData)(dsp_core_top__DOT___00287_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___00289_))) 
                                           & (IData)(dsp_core_top__DOT___00311_))));
    dsp_core_top__DOT___00286_ = (1U ^ ((IData)(dsp_core_top__DOT___00283_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___00285_)));
    dsp_core_top__DOT___00278_ = ((IData)(dsp_core_top__DOT___00231_) 
                                  ^ (IData)(dsp_core_top__DOT___00232_));
    dsp_core_top__DOT___00233_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___05228_) 
                                               & (IData)(dsp_core_top__DOT___05223_))) 
                                           & ((IData)(dsp_core_top__DOT___00231_) 
                                              | (IData)(dsp_core_top__DOT___00232_)))));
    dsp_core_top__DOT___00935_ = (1U & (~ ((IData)(dsp_core_top__DOT___00924_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_238))));
    __VdfgRegularize_he50b618e_0_19 = (1U & ((~ ((IData)(dsp_core_top__DOT___00924_) 
                                                 & ((~ (IData)(dsp_core_top__DOT___00930_)) 
                                                    & (IData)(dsp_core_top__DOT___00932_)))) 
                                             & (~ (
                                                   ((IData)(dsp_core_top__DOT___00923_) 
                                                    | (IData)(dsp_core_top__DOT___00931_)) 
                                                   & (IData)(dsp_core_top__DOT___00930_)))));
    dsp_core_top__DOT___00910_ = ((IData)(dsp_core_top__DOT___00851_) 
                                  ^ (IData)(dsp_core_top__DOT___00852_));
    dsp_core_top__DOT___00853_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00777_) 
                                               & (IData)(dsp_core_top__DOT___00772_))) 
                                           & ((IData)(dsp_core_top__DOT___00851_) 
                                              | (IData)(dsp_core_top__DOT___00852_)))));
    vlSelfRef.dsp_core_top__DOT___01094_ = (1U & ((IData)(dsp_core_top__DOT___05123_) 
                                                  ^ 
                                                  (~ 
                                                   ((IData)(dsp_core_top__DOT___05124_) 
                                                    & (IData)(dsp_core_top__DOT___01075_)))));
    dsp_core_top__DOT___05127_ = (1U & (~ ((IData)(dsp_core_top__DOT___05123_) 
                                           & ((IData)(dsp_core_top__DOT___05124_) 
                                              & (~ (IData)(dsp_core_top__DOT___05125_))))));
    dsp_core_top__DOT___05121_ = ((IData)(dsp_core_top__DOT___05093_) 
                                  ^ (IData)(dsp_core_top__DOT___05094_));
    dsp_core_top__DOT___05096_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05093_) 
                                               | (IData)(dsp_core_top__DOT___05094_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___05042_) 
                                              & (IData)(dsp_core_top__DOT___05037_)))));
    vlSelfRef.dsp_core_top__DOT___01048_ = (1U ^ ((IData)(dsp_core_top__DOT___00313_) 
                                                  ^ (IData)(dsp_core_top__DOT___00286_)));
    dsp_core_top__DOT___00315_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00313_) 
                                               | (IData)(dsp_core_top__DOT___00286_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___00285_) 
                                              & (IData)(dsp_core_top__DOT___00283_)))));
    dsp_core_top__DOT___00316_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00280_) 
                                  ^ (IData)(dsp_core_top__DOT___00278_));
    dsp_core_top__DOT___00274_ = ((IData)(dsp_core_top__DOT___00233_) 
                                  ^ (IData)(dsp_core_top__DOT___00234_));
    dsp_core_top__DOT___00235_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05207_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___05213_))) 
                                           | ((IData)(dsp_core_top__DOT___00233_) 
                                              & (IData)(dsp_core_top__DOT___00234_)))));
    dsp_core_top__DOT___00970_ = (1U & (~ ((IData)(dsp_core_top__DOT___00935_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___00914_) 
                                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___00916_))))));
    dsp_core_top__DOT___00938_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00914_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00916_))) 
                                           | ((IData)(dsp_core_top__DOT___00935_) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___00914_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT___00916_)))))));
    dsp_core_top__DOT___00967_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05147_)) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_19))));
    dsp_core_top__DOT___00906_ = (1U & (~ ((IData)(dsp_core_top__DOT___00853_) 
                                           ^ (IData)(dsp_core_top__DOT___00855_))));
    dsp_core_top__DOT___00856_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00755_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00761_))) 
                                           | ((IData)(dsp_core_top__DOT___00853_) 
                                              & (IData)(dsp_core_top__DOT___00855_)))));
    vlSelfRef.dsp_core_top__DOT___01097_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___05127_) 
                                                    | (IData)(dsp_core_top__DOT___01074_))) 
                                                  ^ (IData)(dsp_core_top__DOT___05121_)));
    dsp_core_top__DOT___05129_ = ((IData)(dsp_core_top__DOT___05121_) 
                                  | ((IData)(dsp_core_top__DOT___05122_) 
                                     | (IData)(dsp_core_top__DOT___05127_)));
    dsp_core_top__DOT___05120_ = ((IData)(dsp_core_top__DOT___05096_) 
                                  ^ (IData)(dsp_core_top__DOT___05097_));
    dsp_core_top__DOT___05099_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05096_) 
                                               | (IData)(dsp_core_top__DOT___05097_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___05032_) 
                                              & (IData)(dsp_core_top__DOT___05027_)))));
    vlSelfRef.dsp_core_top__DOT___01051_ = ((IData)(dsp_core_top__DOT___00315_) 
                                            ^ (IData)(dsp_core_top__DOT___00316_));
    dsp_core_top__DOT___00319_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00280_) 
                                            & (IData)(dsp_core_top__DOT___00278_))) 
                                        & ((IData)(dsp_core_top__DOT___00315_) 
                                           | (~ (IData)(dsp_core_top__DOT___00316_)))));
    dsp_core_top__DOT___00277_ = (1U ^ ((IData)(dsp_core_top__DOT___00274_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___00276_)));
    dsp_core_top__DOT___00269_ = ((IData)(dsp_core_top__DOT___05202_) 
                                  ^ (IData)(dsp_core_top__DOT___00235_));
    dsp_core_top__DOT___00237_ = (((IData)(dsp_core_top__DOT___05202_) 
                                   | (IData)(dsp_core_top__DOT___00235_)) 
                                  & ((IData)(dsp_core_top__DOT___05194_) 
                                     | (IData)(vlSelfRef.dsp_core_top__DOT___05200_)));
    dsp_core_top__DOT___00971_ = (1U & (~ ((IData)(dsp_core_top__DOT___00938_) 
                                           ^ ((IData)(vlSelfRef.dsp_core_top__DOT___00912_) 
                                              ^ (IData)(dsp_core_top__DOT___00910_)))));
    dsp_core_top__DOT___00941_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00912_) 
                                               & (IData)(dsp_core_top__DOT___00910_))) 
                                           & ((IData)(dsp_core_top__DOT___00938_) 
                                              | (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___00912_) 
                                                  | (IData)(dsp_core_top__DOT___00910_)))))));
    vlSelfRef.dsp_core_top__DOT___02084_ = (1U & (~ 
                                                  ((~ 
                                                    ((((~ (IData)(__VdfgRegularize_he50b618e_0_241)) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___00815_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01209_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01207_)) 
                                                     & (((1U 
                                                          & ((~ (IData)(__VdfgRegularize_he50b618e_0_241)) 
                                                             | (IData)(vlSelfRef.dsp_core_top__DOT___00815_)))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01201_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___01203_)) 
                                                        & ((1U 
                                                            ^ 
                                                            ((IData)(__VdfgRegularize_he50b618e_0_241) 
                                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___00815_)))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01215_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01217_))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                      & (~ 
                                                         (1U 
                                                          & (((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                              ^ (IData)(dsp_core_top__DOT___00966_)) 
                                                             ^ 
                                                             (~ 
                                                              ((~ 
                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___05147_) 
                                                                 | ((~ 
                                                                     ((IData)(dsp_core_top__DOT___00923_) 
                                                                      | (IData)(__VdfgRegularize_he50b618e_0_238))) 
                                                                    | (~ 
                                                                       ((~ (IData)(dsp_core_top__DOT___00930_)) 
                                                                        | ((IData)(dsp_core_top__DOT___00924_) 
                                                                           & (IData)(dsp_core_top__DOT___00932_))))))) 
                                                               | (IData)(dsp_core_top__DOT___00967_))))))))));
    dsp_core_top__DOT___00969_ = (1U & (~ ((~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05147_)) 
                                               & (IData)(__VdfgRegularize_he50b618e_0_19))) 
                                           & ((IData)(dsp_core_top__DOT___00967_) 
                                              | (IData)(dsp_core_top__DOT___00966_)))));
    dsp_core_top__DOT___00942_ = ((IData)(dsp_core_top__DOT___00906_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00908_));
    dsp_core_top__DOT___00902_ = ((IData)(dsp_core_top__DOT___00856_) 
                                  ^ (IData)(dsp_core_top__DOT___00857_));
    dsp_core_top__DOT___00858_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00746_) 
                                               & (IData)(dsp_core_top__DOT___00741_))) 
                                           & ((IData)(dsp_core_top__DOT___00856_) 
                                              | (IData)(dsp_core_top__DOT___00857_)))));
    dsp_core_top__DOT___01099_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04982_) 
                                           & (~ (IData)(dsp_core_top__DOT___05129_)))));
    dsp_core_top__DOT___05119_ = ((IData)(dsp_core_top__DOT___05099_) 
                                  ^ (IData)(dsp_core_top__DOT___05022_));
    dsp_core_top__DOT___05101_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05099_) 
                                               | (IData)(dsp_core_top__DOT___05022_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___05021_) 
                                              & (IData)(dsp_core_top__DOT___05015_)))));
    vlSelfRef.dsp_core_top__DOT___01054_ = (1U ^ ((IData)(dsp_core_top__DOT___00319_) 
                                                  ^ (IData)(dsp_core_top__DOT___00277_)));
    dsp_core_top__DOT___00321_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00319_) 
                                               | (IData)(dsp_core_top__DOT___00277_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___00276_) 
                                              & (IData)(dsp_core_top__DOT___00274_)))));
    dsp_core_top__DOT___00322_ = (1U ^ ((IData)(dsp_core_top__DOT___00269_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___00271_)));
    dsp_core_top__DOT___00266_ = (1U ^ ((IData)(dsp_core_top__DOT___00237_) 
                                        ^ (IData)(dsp_core_top__DOT___00238_)));
    dsp_core_top__DOT___00240_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00237_) 
                                               | (IData)(dsp_core_top__DOT___00238_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___05188_) 
                                              & (IData)(dsp_core_top__DOT___05181_)))));
    vlSelfRef.dsp_core_top__DOT___02074_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                    & (~ 
                                                       ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)) 
                                                        ^ 
                                                        ((IData)(dsp_core_top__DOT___00969_) 
                                                         ^ (IData)(dsp_core_top__DOT___00970_)))))) 
                                                  & (~ 
                                                     ((((IData)(dsp_core_top__DOT___00786_) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___00792_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___01206_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___01208_)) 
                                                      | ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___01201_) 
                                                           | ((IData)(dsp_core_top__DOT___00786_) 
                                                              & (IData)(vlSelfRef.dsp_core_top__DOT___00792_)))) 
                                                         | (((IData)(dsp_core_top__DOT___00786_) 
                                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___00792_))
                                                             ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                             : 
                                                            (~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___01217_) 
                                                              & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00792_)) 
                                                                 | (IData)(vlSelfRef.dsp_core_top__DOT___01203_))))))))));
    dsp_core_top__DOT___00972_ = (1U & (~ ((IData)(dsp_core_top__DOT___00969_) 
                                           & ((IData)(dsp_core_top__DOT___00970_) 
                                              & (IData)(dsp_core_top__DOT___00971_)))));
    dsp_core_top__DOT___00973_ = (1U & (~ ((IData)(dsp_core_top__DOT___00941_) 
                                           ^ (IData)(dsp_core_top__DOT___00942_))));
    dsp_core_top__DOT___00943_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00906_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00908_))) 
                                           | ((IData)(dsp_core_top__DOT___00941_) 
                                              & (IData)(dsp_core_top__DOT___00942_)))));
    dsp_core_top__DOT___00897_ = (1U & (~ ((IData)(dsp_core_top__DOT___00858_) 
                                           ^ (IData)(dsp_core_top__DOT___00732_))));
    __VdfgRegularize_he50b618e_0_239 = ((IData)(dsp_core_top__DOT___00858_) 
                                        & (IData)(dsp_core_top__DOT___00732_));
    vlSelfRef.dsp_core_top__DOT___01101_ = ((IData)(dsp_core_top__DOT___01099_) 
                                            ^ (IData)(dsp_core_top__DOT___05120_));
    vlSelfRef.dsp_core_top__DOT___01105_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___01099_) 
                                                    | (IData)(dsp_core_top__DOT___05120_))) 
                                                  ^ (IData)(dsp_core_top__DOT___05119_)));
    dsp_core_top__DOT___05131_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04982_) 
                                           & ((IData)(dsp_core_top__DOT___05119_) 
                                              | ((IData)(dsp_core_top__DOT___05129_) 
                                                 | (IData)(dsp_core_top__DOT___05120_))))));
    dsp_core_top__DOT___05118_ = (1U & (~ ((IData)(dsp_core_top__DOT___05101_) 
                                           ^ (IData)(dsp_core_top__DOT___05010_))));
    dsp_core_top__DOT___05103_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05101_) 
                                               | (IData)(dsp_core_top__DOT___05010_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___05009_) 
                                              & (IData)(dsp_core_top__DOT___05001_)))));
    vlSelfRef.dsp_core_top__DOT___01057_ = ((IData)(dsp_core_top__DOT___00321_) 
                                            ^ (IData)(dsp_core_top__DOT___00322_));
    dsp_core_top__DOT___00323_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00271_) 
                                               & (IData)(dsp_core_top__DOT___00269_))) 
                                           & ((IData)(dsp_core_top__DOT___00321_) 
                                              | (IData)(dsp_core_top__DOT___00322_)))));
    dsp_core_top__DOT___00324_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04982_) 
                                           ^ (IData)(dsp_core_top__DOT___00266_))));
    dsp_core_top__DOT___00264_ = (1U & (~ ((IData)(dsp_core_top__DOT___00240_) 
                                           ^ (IData)(dsp_core_top__DOT___05176_))));
    dsp_core_top__DOT___00242_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___05174_) 
                                      & (IData)(dsp_core_top__DOT___05167_))) 
                                  & ((IData)(dsp_core_top__DOT___00240_) 
                                     | (IData)(dsp_core_top__DOT___05176_)));
    vlSelfRef.dsp_core_top__DOT___02063_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(dsp_core_top__DOT___00770_) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___00776_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01206_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01208_)) 
                                                     | ((((IData)(dsp_core_top__DOT___00770_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT___00776_))
                                                          ? 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___01200_)) 
                                                        | (((IData)(dsp_core_top__DOT___00770_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00776_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01216_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                      | (~ 
                                                         ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)) 
                                                          ^ 
                                                          (~ 
                                                           ((IData)(dsp_core_top__DOT___00972_) 
                                                            & ((IData)(dsp_core_top__DOT___00971_) 
                                                               | ((IData)(dsp_core_top__DOT___00969_) 
                                                                  & (IData)(dsp_core_top__DOT___00970_)))))))))));
    vlSelfRef.dsp_core_top__DOT___02051_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                    | (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                        ^ 
                                                        ((IData)(dsp_core_top__DOT___00972_) 
                                                         ^ (IData)(dsp_core_top__DOT___00973_)))))) 
                                                  | (~ 
                                                     ((((IData)(dsp_core_top__DOT___00754_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___00759_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___01209_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___01207_)) 
                                                      & ((((IData)(dsp_core_top__DOT___00754_) 
                                                           | (IData)(vlSelfRef.dsp_core_top__DOT___00759_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___01201_)
                                                           : (IData)(vlSelfRef.dsp_core_top__DOT___01203_)) 
                                                         & (((IData)(dsp_core_top__DOT___00754_) 
                                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___00759_))
                                                             ? (IData)(vlSelfRef.dsp_core_top__DOT___01215_)
                                                             : (IData)(vlSelfRef.dsp_core_top__DOT___01217_)))))));
    dsp_core_top__DOT___00974_ = (1U & (~ ((IData)(dsp_core_top__DOT___00972_) 
                                           | (IData)(dsp_core_top__DOT___00973_))));
    dsp_core_top__DOT___00975_ = (1U & (~ ((IData)(dsp_core_top__DOT___00943_) 
                                           ^ ((IData)(vlSelfRef.dsp_core_top__DOT___00904_) 
                                              ^ (IData)(dsp_core_top__DOT___00902_)))));
    dsp_core_top__DOT___00946_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00904_) 
                                               & (IData)(dsp_core_top__DOT___00902_))) 
                                           & ((IData)(dsp_core_top__DOT___00943_) 
                                              | (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___00904_) 
                                                  | (IData)(dsp_core_top__DOT___00902_)))))));
    dsp_core_top__DOT___00901_ = ((IData)(dsp_core_top__DOT___00897_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00899_));
    dsp_core_top__DOT___00893_ = (1U & (~ ((IData)(dsp_core_top__DOT___00717_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___00731_) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_239))))));
    __VdfgRegularize_he50b618e_0_17 = ((~ ((IData)(dsp_core_top__DOT___00717_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_239))) 
                                       & ((~ ((~ ((IData)(dsp_core_top__DOT___00708_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT___00715_))) 
                                              & (IData)(dsp_core_top__DOT___00731_))) 
                                          & ((IData)(dsp_core_top__DOT___00708_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___00715_))));
    vlSelfRef.dsp_core_top__DOT___01109_ = (1U ^ (((IData)(dsp_core_top__DOT___05131_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04981_)) 
                                                  ^ (IData)(dsp_core_top__DOT___05118_)));
    dsp_core_top__DOT___05132_ = (1U & (~ ((IData)(dsp_core_top__DOT___05131_) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                              | (IData)(dsp_core_top__DOT___05118_)))));
    dsp_core_top__DOT___05115_ = ((IData)(dsp_core_top__DOT___05103_) 
                                  ^ (IData)(dsp_core_top__DOT___05113_));
    vlSelfRef.dsp_core_top__DOT___01123_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05103_) 
                                                     | (IData)(dsp_core_top__DOT___05113_))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___05112_) 
                                                      & (IData)(dsp_core_top__DOT___05108_)))));
    vlSelfRef.dsp_core_top__DOT___01061_ = ((IData)(dsp_core_top__DOT___00323_) 
                                            ^ (IData)(dsp_core_top__DOT___00324_));
    dsp_core_top__DOT___00326_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                            | (IData)(dsp_core_top__DOT___00266_))) 
                                        | ((IData)(dsp_core_top__DOT___00323_) 
                                           & (IData)(dsp_core_top__DOT___00324_))));
    dsp_core_top__DOT___00265_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04982_) 
                                           ^ (IData)(dsp_core_top__DOT___00264_))));
    dsp_core_top__DOT___00244_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00242_) 
                                               | (IData)(dsp_core_top__DOT___05162_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___05161_) 
                                              & (IData)(dsp_core_top__DOT___05155_)))));
    dsp_core_top__DOT___00261_ = (1U ^ ((IData)(dsp_core_top__DOT___00242_) 
                                        ^ (IData)(dsp_core_top__DOT___05162_)));
    vlSelfRef.dsp_core_top__DOT___02039_ = (1U & ((~ 
                                                   ((((IData)(dsp_core_top__DOT___00739_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___00745_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___01208_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___01206_)) 
                                                    | ((((IData)(dsp_core_top__DOT___00739_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___00745_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___01200_)
                                                         : 
                                                        (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))) 
                                                       | (((IData)(dsp_core_top__DOT___00739_) 
                                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00745_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                           : (IData)(vlSelfRef.dsp_core_top__DOT___01216_))))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                         ^ 
                                                         ((IData)(dsp_core_top__DOT___00974_) 
                                                          ^ (IData)(dsp_core_top__DOT___00975_)))))));
    dsp_core_top__DOT___00976_ = (1U & (~ ((IData)(dsp_core_top__DOT___00974_) 
                                           & (IData)(dsp_core_top__DOT___00975_))));
    dsp_core_top__DOT___00977_ = (1U & (~ ((IData)(dsp_core_top__DOT___00946_) 
                                           ^ (IData)(dsp_core_top__DOT___00901_))));
    dsp_core_top__DOT___00947_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00897_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00899_))) 
                                           | ((IData)(dsp_core_top__DOT___00946_) 
                                              & (IData)(dsp_core_top__DOT___00901_)))));
    dsp_core_top__DOT___00888_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_17) 
                                        ^ (IData)(dsp_core_top__DOT___00864_)));
    dsp_core_top__DOT___00865_ = (1U & (~ ((IData)(dsp_core_top__DOT___00864_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_17))));
    dsp_core_top__DOT___05117_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                           ^ (IData)(dsp_core_top__DOT___05115_))));
    vlSelfRef.dsp_core_top__DOT___01063_ = (1U ^ ((IData)(dsp_core_top__DOT___00265_) 
                                                  ^ (IData)(dsp_core_top__DOT___00326_)));
    dsp_core_top__DOT___00329_ = ((~ ((IData)(dsp_core_top__DOT___00265_) 
                                      & (IData)(dsp_core_top__DOT___00326_))) 
                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                     | (IData)(dsp_core_top__DOT___00264_)));
    vlSelfRef.dsp_core_top__DOT___00335_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00244_) 
                                                     & (IData)(dsp_core_top__DOT___00255_))) 
                                                   & (IData)(dsp_core_top__DOT___00256_))));
    dsp_core_top__DOT___00258_ = (1U & ((IData)(dsp_core_top__DOT___00244_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___00255_) 
                                              & (IData)(dsp_core_top__DOT___00256_)))));
    dsp_core_top__DOT___00263_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                           ^ (IData)(dsp_core_top__DOT___00261_))));
    vlSelfRef.dsp_core_top__DOT___02028_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(dsp_core_top__DOT___00724_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___00729_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01208_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01206_)) 
                                                     | ((((IData)(dsp_core_top__DOT___00724_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___00729_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01200_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))) 
                                                        | (((IData)(dsp_core_top__DOT___00724_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00729_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01216_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                          ^ 
                                                          ((IData)(dsp_core_top__DOT___00976_) 
                                                           ^ (IData)(dsp_core_top__DOT___00977_))))))));
    dsp_core_top__DOT___00978_ = (1U & (~ ((IData)(dsp_core_top__DOT___00976_) 
                                           | (IData)(dsp_core_top__DOT___00977_))));
    dsp_core_top__DOT___00979_ = (1U & (~ ((IData)(dsp_core_top__DOT___00947_) 
                                           ^ ((IData)(dsp_core_top__DOT___00893_) 
                                              ^ (IData)(vlSelfRef.dsp_core_top__DOT___00895_)))));
    dsp_core_top__DOT___00950_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00893_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___00895_))) 
                                           & ((IData)(dsp_core_top__DOT___00947_) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___00893_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___00895_)))))));
    dsp_core_top__DOT___00951_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00890_) 
                                  ^ (IData)(dsp_core_top__DOT___00888_));
    dsp_core_top__DOT___00884_ = (1U & (~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_13)) 
                                               | (IData)(dsp_core_top__DOT___00865_))) 
                                           ^ ((IData)(dsp_core_top__DOT___00683_) 
                                              & (IData)(dsp_core_top__DOT___00684_)))));
    dsp_core_top__DOT___00868_ = (1U & (~ (((IData)(dsp_core_top__DOT___00865_) 
                                            | (~ ((IData)(dsp_core_top__DOT___00683_) 
                                                  & (IData)(__VdfgRegularize_he50b618e_0_13)))) 
                                           & (IData)(dsp_core_top__DOT___00684_))));
    vlSelfRef.dsp_core_top__DOT___05135_ = ((IData)(dsp_core_top__DOT___05117_) 
                                            ^ (IData)(dsp_core_top__DOT___05132_));
    vlSelfRef.dsp_core_top__DOT___01128_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04982_) 
                                                     & (IData)(dsp_core_top__DOT___05115_))) 
                                                   & (~ 
                                                      ((IData)(dsp_core_top__DOT___05117_) 
                                                       & (IData)(dsp_core_top__DOT___05132_))))));
    dsp_core_top__DOT___00260_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                           ^ (IData)(dsp_core_top__DOT___00258_))));
    vlSelfRef.dsp_core_top__DOT___01067_ = (1U ^ ((IData)(dsp_core_top__DOT___00263_) 
                                                  ^ (IData)(dsp_core_top__DOT___00329_)));
    __VdfgRegularize_he50b618e_0_4 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                                | (IData)(dsp_core_top__DOT___00261_))) 
                                            | (~ ((IData)(dsp_core_top__DOT___00263_) 
                                                  | (IData)(dsp_core_top__DOT___00329_)))));
    vlSelfRef.dsp_core_top__DOT___01814_ = (1U & (~ 
                                                  ((~ 
                                                    (((IData)(__VdfgRegularize_he50b618e_0_128)
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01206_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01208_)) 
                                                     | (((IData)(__VdfgRegularize_he50b618e_0_129)
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01200_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))) 
                                                        | ((1U 
                                                            & ((~ (IData)(__VdfgRegularize_he50b618e_0_128)) 
                                                               | (~ (IData)(__VdfgRegularize_he50b618e_0_129))))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01216_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01214_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                          ^ 
                                                          ((IData)(dsp_core_top__DOT___00978_) 
                                                           ^ (IData)(dsp_core_top__DOT___00979_))))))));
    dsp_core_top__DOT___00980_ = (1U & (~ ((IData)(dsp_core_top__DOT___00978_) 
                                           & (IData)(dsp_core_top__DOT___00979_))));
    dsp_core_top__DOT___00981_ = (1U & (~ ((IData)(dsp_core_top__DOT___00950_) 
                                           ^ (IData)(dsp_core_top__DOT___00951_))));
    dsp_core_top__DOT___00952_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00890_) 
                                               | (IData)(dsp_core_top__DOT___00888_))) 
                                           | ((IData)(dsp_core_top__DOT___00950_) 
                                              & (IData)(dsp_core_top__DOT___00951_)))));
    dsp_core_top__DOT___00869_ = ((IData)(dsp_core_top__DOT___00868_) 
                                  | (IData)(dsp_core_top__DOT___00666_));
    dsp_core_top__DOT___00878_ = (1U & (~ ((IData)(dsp_core_top__DOT___00868_) 
                                           ^ (IData)(dsp_core_top__DOT___00666_))));
    vlSelfRef.dsp_core_top__DOT___01069_ = (1U ^ ((IData)(dsp_core_top__DOT___00260_) 
                                                  ^ (IData)(__VdfgRegularize_he50b618e_0_4)));
    vlSelfRef.__VdfgRegularize_he50b618e_0_5 = (1U 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04982_) 
                                                     & (IData)(dsp_core_top__DOT___00258_))) 
                                                   & (~ 
                                                      ((IData)(dsp_core_top__DOT___00260_) 
                                                       & (IData)(__VdfgRegularize_he50b618e_0_4)))));
    vlSelfRef.dsp_core_top__DOT___01815_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01803_) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___01804_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___01814_)))));
    vlSelfRef.dsp_core_top__DOT___01801_ = (1U & ((~ 
                                                   ((((IData)(dsp_core_top__DOT___00691_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___00696_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___01209_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___01207_)) 
                                                    & ((((IData)(dsp_core_top__DOT___00691_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___00696_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___01201_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___01203_)) 
                                                       & (((IData)(dsp_core_top__DOT___00691_) 
                                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00696_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___01215_)
                                                           : (IData)(vlSelfRef.dsp_core_top__DOT___01217_))))) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)) 
                                                         ^ 
                                                         ((IData)(dsp_core_top__DOT___00980_) 
                                                          ^ (IData)(dsp_core_top__DOT___00981_)))))));
    dsp_core_top__DOT___00982_ = (1U & (~ ((IData)(dsp_core_top__DOT___00980_) 
                                           | (IData)(dsp_core_top__DOT___00981_))));
    dsp_core_top__DOT___00983_ = (1U & (~ ((IData)(dsp_core_top__DOT___00952_) 
                                           ^ ((IData)(dsp_core_top__DOT___00884_) 
                                              ^ (IData)(vlSelfRef.dsp_core_top__DOT___00886_)))));
    dsp_core_top__DOT___00955_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00884_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___00886_))) 
                                           & ((IData)(dsp_core_top__DOT___00952_) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___00884_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___00886_)))))));
    dsp_core_top__DOT___00872_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00642_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00648_))) 
                                           | ((~ ((IData)(dsp_core_top__DOT___00650_) 
                                                  | (IData)(dsp_core_top__DOT___00869_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___00665_) 
                                                  | ((IData)(dsp_core_top__DOT___00642_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___00648_))))))));
    dsp_core_top__DOT___00874_ = (1U & (~ ((IData)(dsp_core_top__DOT___00650_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___00665_) 
                                                 & (IData)(dsp_core_top__DOT___00869_))))));
    dsp_core_top__DOT___00882_ = ((IData)(dsp_core_top__DOT___00878_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00880_));
    vlSelfRef.dsp_core_top__DOT___01071_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_5)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00335_))));
    vlSelfRef.dsp_core_top__DOT___01817_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01814_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___01801_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_130 = (1U 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01801_)) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___01815_)));
    vlSelfRef.dsp_core_top__DOT___01790_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___00680_) 
                                                       & (IData)(dsp_core_top__DOT___00675_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01209_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01207_)) 
                                                     & ((((IData)(vlSelfRef.dsp_core_top__DOT___00680_) 
                                                          | (IData)(dsp_core_top__DOT___00675_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01201_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___01203_)) 
                                                        & ((1U 
                                                            ^ 
                                                            ((IData)(dsp_core_top__DOT___00675_) 
                                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___00680_)))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01217_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01215_))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)) 
                                                          ^ 
                                                          ((IData)(dsp_core_top__DOT___00982_) 
                                                           ^ (IData)(dsp_core_top__DOT___00983_))))))));
    dsp_core_top__DOT___00984_ = (1U & (~ ((IData)(dsp_core_top__DOT___00982_) 
                                           & (IData)(dsp_core_top__DOT___00983_))));
    dsp_core_top__DOT___00957_ = (1U & (~ ((IData)(dsp_core_top__DOT___00874_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00876_))));
    dsp_core_top__DOT___00985_ = (1U & (~ ((IData)(dsp_core_top__DOT___00955_) 
                                           ^ (IData)(dsp_core_top__DOT___00882_))));
    dsp_core_top__DOT___00956_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00878_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00880_))) 
                                           | ((IData)(dsp_core_top__DOT___00955_) 
                                              & (IData)(dsp_core_top__DOT___00882_)))));
    dsp_core_top__DOT___01780_ = (1U & (~ ((~ ((((IData)(dsp_core_top__DOT___00657_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT___00663_))
                                                 ? (IData)(vlSelfRef.dsp_core_top__DOT___01209_)
                                                 : (IData)(vlSelfRef.dsp_core_top__DOT___01207_)) 
                                               & ((((IData)(dsp_core_top__DOT___00657_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___00663_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___01201_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___01203_)) 
                                                  & (((IData)(dsp_core_top__DOT___00657_) 
                                                      ^ (IData)(vlSelfRef.dsp_core_top__DOT___00663_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___01215_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___01217_))))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                              & (~ 
                                                 ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)) 
                                                  ^ 
                                                  ((IData)(dsp_core_top__DOT___00984_) 
                                                   ^ (IData)(dsp_core_top__DOT___00985_))))))));
    dsp_core_top__DOT___00986_ = (1U & (~ ((IData)(dsp_core_top__DOT___00984_) 
                                           | (IData)(dsp_core_top__DOT___00985_))));
    dsp_core_top__DOT___00987_ = ((IData)(dsp_core_top__DOT___00956_) 
                                  ^ (IData)(dsp_core_top__DOT___00957_));
    __VdfgRegularize_he50b618e_0_18 = ((~ ((IData)(dsp_core_top__DOT___00874_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___00876_))) 
                                       & ((IData)(dsp_core_top__DOT___00956_) 
                                          | (IData)(dsp_core_top__DOT___00957_)));
    vlSelfRef.dsp_core_top__DOT___02010_ = (1U & ((IData)(dsp_core_top__DOT___01780_) 
                                                  ^ 
                                                  (~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___01790_) 
                                                    | (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_130)))));
    vlSelfRef.dsp_core_top__DOT___01820_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01780_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___01790_))));
    vlSelfRef.dsp_core_top__DOT___01770_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(dsp_core_top__DOT___00641_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___00646_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01209_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01207_)) 
                                                     & ((((IData)(dsp_core_top__DOT___00641_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___00646_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01201_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___01203_)) 
                                                        & (((IData)(dsp_core_top__DOT___00641_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00646_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01215_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01217_))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)) 
                                                          ^ 
                                                          ((IData)(dsp_core_top__DOT___00986_) 
                                                           ^ (IData)(dsp_core_top__DOT___00987_))))))));
    dsp_core_top__DOT___00988_ = ((IData)(dsp_core_top__DOT___00986_) 
                                  & (IData)(dsp_core_top__DOT___00987_));
    dsp_core_top__DOT___00989_ = (1U & (~ ((IData)(dsp_core_top__DOT___00872_) 
                                           ^ (~ (IData)(__VdfgRegularize_he50b618e_0_18)))));
    vlSelfRef.dsp_core_top__DOT___01821_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_130)) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___01820_))));
    dsp_core_top__DOT___00990_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00872_) 
                                               | (IData)(__VdfgRegularize_he50b618e_0_18))) 
                                           | ((IData)(dsp_core_top__DOT___00989_) 
                                              & (IData)(dsp_core_top__DOT___00988_)))));
    vlSelfRef.dsp_core_top__DOT___00996_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00994_) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___05149_) 
                                                      & ((IData)(dsp_core_top__DOT___00989_) 
                                                         ^ (IData)(dsp_core_top__DOT___00988_))))));
    vlSelfRef.dsp_core_top__DOT___01822_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01770_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___01821_))));
    vlSelfRef.dsp_core_top__DOT___00142_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.ce_p)) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10668___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___02127_) 
                                                       & (~ 
                                                          ((IData)(dsp_core_top__DOT___00990_) 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                               & ((IData)(dsp_core_top__DOT___00989_) 
                                                                  | (IData)(dsp_core_top__DOT___00988_)))))))))));
    vlSelfRef.dsp_core_top__DOT___00991_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05150_) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___05148_) 
                                                      | (IData)(dsp_core_top__DOT___00990_)))));
}

void Vdsp_core_top___024root___nba_comb__TOP__0(Vdsp_core_top___024root* vlSelf);

VL_ATTR_COLD void Vdsp_core_top___024root___eval_stl(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_stl\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[1U])) {
        Vdsp_core_top___024root___stl_sequent__TOP__0(vlSelf);
    }
    if ((1ULL & (vlSelfRef.__VstlTriggered[1U] | vlSelfRef.__VstlTriggered[0U]))) {
        Vdsp_core_top___024root___nba_comb__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD bool Vdsp_core_top___024root___eval_phase__stl(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_phase__stl\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vdsp_core_top___024root___eval_triggers_vec__stl(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vdsp_core_top___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vdsp_core_top___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vdsp_core_top___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vdsp_core_top___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdsp_core_top___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___dump_triggers__ico\n"); );
    // Body
    if ((1U & (~ (IData)(Vdsp_core_top___024root___trigger_anySet__ico(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'ico' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

bool Vdsp_core_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdsp_core_top___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vdsp_core_top___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @([hybrid] dsp_core_top.ab_concat)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(posedge clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge rst_n)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vdsp_core_top___024root___ctor_var_reset(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___ctor_var_reset\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16707436170211756652ull);
    vlSelf->rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1638864771569018232ull);
    vlSelf->ce_a1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9961531361356112616ull);
    vlSelf->ce_a2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8744971118848729008ull);
    vlSelf->ce_b1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14840207260347295607ull);
    vlSelf->ce_b2 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10835816724190440017ull);
    vlSelf->ce_c = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8177748116372206196ull);
    vlSelf->ce_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6963746271964356777ull);
    vlSelf->ce_ad = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8454226786901177612ull);
    vlSelf->ce_m = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3249468613050911170ull);
    vlSelf->ce_p = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8938528121093953281ull);
    vlSelf->ce_ctrl = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1052362968091167300ull);
    vlSelf->a_in = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13389479046651284173ull);
    vlSelf->b_in = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 13248153975629471093ull);
    vlSelf->c_in = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13947344525018811161ull);
    vlSelf->d_in = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7483299446815213002ull);
    vlSelf->carry_in = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6229094527932329190ull);
    vlSelf->acin = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14054134771675947324ull);
    vlSelf->bcin = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 8692099738666298437ull);
    vlSelf->pcin = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 8559758314631536490ull);
    vlSelf->carry_cas_in = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12409604353086933784ull);
    vlSelf->acout = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9665503508920087433ull);
    vlSelf->bcout = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 17104116005393384447ull);
    vlSelf->pcout = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 8847072256216935429ull);
    vlSelf->carry_cas_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1547327587625101449ull);
    vlSelf->inmode = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 15695538347168029765ull);
    vlSelf->opmode = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 14377253830143709336ull);
    vlSelf->alumode = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 3892204629555656081ull);
    vlSelf->carryinsel = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 15541373669687993712ull);
    vlSelf->simd_mode = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 9131040382241818972ull);
    vlSelf->signed_mode = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18088050982890256923ull);
    vlSelf->round_mode = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 15627882731245950481ull);
    vlSelf->sat_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2563087935377213060ull);
    vlSelf->p_out = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 17024092055271566064ull);
    vlSelf->carry_out = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 14237614780810244017ull);
    vlSelf->overflow = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16341344440165733293ull);
    vlSelf->underflow = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5353265224719368615ull);
    vlSelf->pattern_detect = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5627295672188022634ull);
    vlSelf->pattern_b_detect = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2434428163128993460ull);
    vlSelf->dsp_core_top__DOT___00000_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4465699230241350866ull);
    vlSelf->dsp_core_top__DOT___00001_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14170831561397865987ull);
    vlSelf->dsp_core_top__DOT___00002_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12931980287481398646ull);
    vlSelf->dsp_core_top__DOT___00003_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 825797149932610023ull);
    vlSelf->dsp_core_top__DOT___00004_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5844164471395060774ull);
    vlSelf->dsp_core_top__DOT___00005_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13822536297493346514ull);
    vlSelf->dsp_core_top__DOT___00006_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4736611293622595999ull);
    vlSelf->dsp_core_top__DOT___00007_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10537608308692724565ull);
    vlSelf->dsp_core_top__DOT___00008_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4816254699817552588ull);
    vlSelf->dsp_core_top__DOT___00009_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2216407281915944336ull);
    vlSelf->dsp_core_top__DOT___00010_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12418038694675717198ull);
    vlSelf->dsp_core_top__DOT___00011_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17909991288931684493ull);
    vlSelf->dsp_core_top__DOT___00012_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1811783156262579715ull);
    vlSelf->dsp_core_top__DOT___00013_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15685178634599525192ull);
    vlSelf->dsp_core_top__DOT___00014_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5749161150904740689ull);
    vlSelf->dsp_core_top__DOT___00015_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5632693799203559008ull);
    vlSelf->dsp_core_top__DOT___00016_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2772323128794907103ull);
    vlSelf->dsp_core_top__DOT___00017_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7131396216449114639ull);
    vlSelf->dsp_core_top__DOT___00018_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12394489820114838038ull);
    vlSelf->dsp_core_top__DOT___00019_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16772222103453028828ull);
    vlSelf->dsp_core_top__DOT___00020_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15562964111724482976ull);
    vlSelf->dsp_core_top__DOT___00021_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8382335145901554912ull);
    vlSelf->dsp_core_top__DOT___00022_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5906388032249701856ull);
    vlSelf->dsp_core_top__DOT___00023_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9290725982623248860ull);
    vlSelf->dsp_core_top__DOT___00024_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17099750662461310953ull);
    vlSelf->dsp_core_top__DOT___00025_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6406442154221009643ull);
    vlSelf->dsp_core_top__DOT___00026_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7948035076518591924ull);
    vlSelf->dsp_core_top__DOT___00027_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3788759909609508152ull);
    vlSelf->dsp_core_top__DOT___00029_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 284161316947760873ull);
    vlSelf->dsp_core_top__DOT___00030_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1733708868963884936ull);
    vlSelf->dsp_core_top__DOT___00031_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6105291931214567289ull);
    vlSelf->dsp_core_top__DOT___00032_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2750379979893470358ull);
    vlSelf->dsp_core_top__DOT___00033_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5978623111810109058ull);
    vlSelf->dsp_core_top__DOT___00034_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15994284001699582167ull);
    vlSelf->dsp_core_top__DOT___00035_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18123149338879130664ull);
    vlSelf->dsp_core_top__DOT___00036_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18193133301399445702ull);
    vlSelf->dsp_core_top__DOT___00037_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6740837529778399757ull);
    vlSelf->dsp_core_top__DOT___00038_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1322025808601063865ull);
    vlSelf->dsp_core_top__DOT___00039_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12176647291179094327ull);
    vlSelf->dsp_core_top__DOT___00040_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13406524239334191232ull);
    vlSelf->dsp_core_top__DOT___00041_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5997036282920859261ull);
    vlSelf->dsp_core_top__DOT___00042_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5481302858282216231ull);
    vlSelf->dsp_core_top__DOT___00043_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10157124047066063581ull);
    vlSelf->dsp_core_top__DOT___00044_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8899613577465732329ull);
    vlSelf->dsp_core_top__DOT___00045_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9337199351007013657ull);
    vlSelf->dsp_core_top__DOT___00046_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8309572647429199552ull);
    vlSelf->dsp_core_top__DOT___00047_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 794843582450077785ull);
    vlSelf->dsp_core_top__DOT___00048_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6421899257895038195ull);
    vlSelf->dsp_core_top__DOT___00049_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11201936779812452714ull);
    vlSelf->dsp_core_top__DOT___00050_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11226735462177683350ull);
    vlSelf->dsp_core_top__DOT___00051_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18255639930253798817ull);
    vlSelf->dsp_core_top__DOT___00052_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5355766101765484242ull);
    vlSelf->dsp_core_top__DOT___00053_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3562861702606736651ull);
    vlSelf->dsp_core_top__DOT___00054_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18339252921522907947ull);
    vlSelf->dsp_core_top__DOT___00055_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13863158763680670565ull);
    vlSelf->dsp_core_top__DOT___00056_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2136274737233199199ull);
    vlSelf->dsp_core_top__DOT___00057_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2907960609930635245ull);
    vlSelf->dsp_core_top__DOT___00058_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4133830206530739826ull);
    vlSelf->dsp_core_top__DOT___00059_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6661926455993067735ull);
    vlSelf->dsp_core_top__DOT___00060_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8057369031559927986ull);
    vlSelf->dsp_core_top__DOT___00061_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16136918025149935335ull);
    vlSelf->dsp_core_top__DOT___00062_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6727106084284498816ull);
    vlSelf->dsp_core_top__DOT___00063_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10572483603706091871ull);
    vlSelf->dsp_core_top__DOT___00064_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12165955011326931276ull);
    vlSelf->dsp_core_top__DOT___00065_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3424343268773877273ull);
    vlSelf->dsp_core_top__DOT___00066_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 675362928018516967ull);
    vlSelf->dsp_core_top__DOT___00067_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10704382196169575895ull);
    vlSelf->dsp_core_top__DOT___00068_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2474592842752007036ull);
    vlSelf->dsp_core_top__DOT___00069_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4081316578176338034ull);
    vlSelf->dsp_core_top__DOT___00070_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10133450089897702464ull);
    vlSelf->dsp_core_top__DOT___00071_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2093540257521679983ull);
    vlSelf->dsp_core_top__DOT___00072_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9763079763722142401ull);
    vlSelf->dsp_core_top__DOT___00073_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7864934255997572709ull);
    vlSelf->dsp_core_top__DOT___00074_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7875406374188064819ull);
    vlSelf->dsp_core_top__DOT___00075_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6742538562044474995ull);
    vlSelf->dsp_core_top__DOT___00076_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16805059542060137061ull);
    vlSelf->dsp_core_top__DOT___00077_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6027854974551230623ull);
    vlSelf->dsp_core_top__DOT___00078_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15880918512867365963ull);
    vlSelf->dsp_core_top__DOT___00079_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15932243279703930819ull);
    vlSelf->dsp_core_top__DOT___00080_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8303452331743085168ull);
    vlSelf->dsp_core_top__DOT___00081_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6272041192777628204ull);
    vlSelf->dsp_core_top__DOT___00082_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17538156300664245476ull);
    vlSelf->dsp_core_top__DOT___00083_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14842538583151434437ull);
    vlSelf->dsp_core_top__DOT___00084_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6489944590719665204ull);
    vlSelf->dsp_core_top__DOT___00085_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7695953275941993363ull);
    vlSelf->dsp_core_top__DOT___00086_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11591654252964159092ull);
    vlSelf->dsp_core_top__DOT___00087_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10114473179502751097ull);
    vlSelf->dsp_core_top__DOT___00088_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5848401876305150311ull);
    vlSelf->dsp_core_top__DOT___00089_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12428776749929892876ull);
    vlSelf->dsp_core_top__DOT___00090_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10075507364464044433ull);
    vlSelf->dsp_core_top__DOT___00091_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12424043305504481340ull);
    vlSelf->dsp_core_top__DOT___00092_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17890940221418464675ull);
    vlSelf->dsp_core_top__DOT___00093_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8049950684128130506ull);
    vlSelf->dsp_core_top__DOT___00094_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11528397855932139692ull);
    vlSelf->dsp_core_top__DOT___00095_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1646555669995844734ull);
    vlSelf->dsp_core_top__DOT___00096_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16738387792384345109ull);
    vlSelf->dsp_core_top__DOT___00097_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 430722218015619782ull);
    vlSelf->dsp_core_top__DOT___00098_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17656991791267481325ull);
    vlSelf->dsp_core_top__DOT___00099_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8465825678830864405ull);
    vlSelf->dsp_core_top__DOT___00100_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 258847533631836843ull);
    vlSelf->dsp_core_top__DOT___00101_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11386290142396979417ull);
    vlSelf->dsp_core_top__DOT___00102_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9429657565774714506ull);
    vlSelf->dsp_core_top__DOT___00103_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12094906447290270699ull);
    vlSelf->dsp_core_top__DOT___00104_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14500127167934958032ull);
    vlSelf->dsp_core_top__DOT___00105_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11813485736235135889ull);
    vlSelf->dsp_core_top__DOT___00106_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13915245844208270277ull);
    vlSelf->dsp_core_top__DOT___00107_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1963284346019219892ull);
    vlSelf->dsp_core_top__DOT___00108_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4139646076073588339ull);
    vlSelf->dsp_core_top__DOT___00109_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15267088684838712412ull);
    vlSelf->dsp_core_top__DOT___00110_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10136838470633491981ull);
    vlSelf->dsp_core_top__DOT___00111_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15450220371245237656ull);
    vlSelf->dsp_core_top__DOT___00112_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2971310977020178646ull);
    vlSelf->dsp_core_top__DOT___00113_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16193186791668037256ull);
    vlSelf->dsp_core_top__DOT___00114_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 454381698067979452ull);
    vlSelf->dsp_core_top__DOT___00115_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13127964567382681053ull);
    vlSelf->dsp_core_top__DOT___00116_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14611812773989374784ull);
    vlSelf->dsp_core_top__DOT___00117_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10974113795890341587ull);
    vlSelf->dsp_core_top__DOT___00118_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6086313911823020924ull);
    vlSelf->dsp_core_top__DOT___00119_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12388248690463802148ull);
    vlSelf->dsp_core_top__DOT___00120_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16529997447630947998ull);
    vlSelf->dsp_core_top__DOT___00121_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9136094360605303247ull);
    vlSelf->dsp_core_top__DOT___00122_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17580347210686964826ull);
    vlSelf->dsp_core_top__DOT___00123_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11034487052620806706ull);
    vlSelf->dsp_core_top__DOT___00124_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9647492470628542854ull);
    vlSelf->dsp_core_top__DOT___00125_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7108959186350263085ull);
    vlSelf->dsp_core_top__DOT___00126_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12304094912163579595ull);
    vlSelf->dsp_core_top__DOT___00127_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2196362579969817057ull);
    vlSelf->dsp_core_top__DOT___00128_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13020344576063218626ull);
    vlSelf->dsp_core_top__DOT___00129_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12512032409515021353ull);
    vlSelf->dsp_core_top__DOT___00130_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16525710870900368227ull);
    vlSelf->dsp_core_top__DOT___00131_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5178656207844956051ull);
    vlSelf->dsp_core_top__DOT___00132_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12168475155914169242ull);
    vlSelf->dsp_core_top__DOT___00133_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3654767949828368513ull);
    vlSelf->dsp_core_top__DOT___00134_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3016158996372000612ull);
    vlSelf->dsp_core_top__DOT___00135_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15701792477796322615ull);
    vlSelf->dsp_core_top__DOT___00136_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6347640541102890731ull);
    vlSelf->dsp_core_top__DOT___00140_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 191200260351751827ull);
    vlSelf->dsp_core_top__DOT___00141_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14505208983413497267ull);
    vlSelf->dsp_core_top__DOT___00142_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12109977552275921129ull);
    vlSelf->dsp_core_top__DOT___00143_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16439435928877904421ull);
    vlSelf->dsp_core_top__DOT___00144_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11860680465624495741ull);
    vlSelf->dsp_core_top__DOT___00145_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17853570823451186834ull);
    vlSelf->dsp_core_top__DOT___00146_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7206627882195767238ull);
    vlSelf->dsp_core_top__DOT___00147_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9945206348789744170ull);
    vlSelf->dsp_core_top__DOT___00148_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11407709506099574607ull);
    vlSelf->dsp_core_top__DOT___00149_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12613152778376681969ull);
    vlSelf->dsp_core_top__DOT___00150_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15450059918872205707ull);
    vlSelf->dsp_core_top__DOT___00151_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3182375094985786097ull);
    vlSelf->dsp_core_top__DOT___00152_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11815765112902212230ull);
    vlSelf->dsp_core_top__DOT___00153_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11987915857691866183ull);
    vlSelf->dsp_core_top__DOT___00154_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11355985809119106040ull);
    vlSelf->dsp_core_top__DOT___00155_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16885221634088401214ull);
    vlSelf->dsp_core_top__DOT___00156_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10320984702563716244ull);
    vlSelf->dsp_core_top__DOT___00157_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11786633075973320888ull);
    vlSelf->dsp_core_top__DOT___00158_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5222396144448506905ull);
    vlSelf->dsp_core_top__DOT___00159_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18212444692667616968ull);
    vlSelf->dsp_core_top__DOT___00160_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15861366069178751174ull);
    vlSelf->dsp_core_top__DOT___00161_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14876394303540299207ull);
    vlSelf->dsp_core_top__DOT___00162_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7117751630874064739ull);
    vlSelf->dsp_core_top__DOT___00163_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5389978044842032725ull);
    vlSelf->dsp_core_top__DOT___00164_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8042999373986292344ull);
    vlSelf->dsp_core_top__DOT___00165_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2734235055655708530ull);
    vlSelf->dsp_core_top__DOT___00166_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6270568154263192056ull);
    vlSelf->dsp_core_top__DOT___00167_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8304370384383790694ull);
    vlSelf->dsp_core_top__DOT___00168_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16413038997390209256ull);
    vlSelf->dsp_core_top__DOT___00169_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2950948432362143957ull);
    vlSelf->dsp_core_top__DOT___00170_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6761035682415523038ull);
    vlSelf->dsp_core_top__DOT___00171_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12667061705135205591ull);
    vlSelf->dsp_core_top__DOT___00172_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2501407716988801040ull);
    vlSelf->dsp_core_top__DOT___00173_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9707080589415692070ull);
    vlSelf->dsp_core_top__DOT___00174_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8571774185229872125ull);
    vlSelf->dsp_core_top__DOT___00175_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1810060102806022705ull);
    vlSelf->dsp_core_top__DOT___00176_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12849896023257183430ull);
    vlSelf->dsp_core_top__DOT___00177_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2258648246828329739ull);
    vlSelf->dsp_core_top__DOT___00178_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16077620597341502174ull);
    vlSelf->dsp_core_top__DOT___00179_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 703555089382113477ull);
    vlSelf->dsp_core_top__DOT___00180_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5164208117496069540ull);
    vlSelf->dsp_core_top__DOT___00181_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9920002635587342699ull);
    vlSelf->dsp_core_top__DOT___00182_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6647749867186593659ull);
    vlSelf->dsp_core_top__DOT___00183_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11298303276712048722ull);
    vlSelf->dsp_core_top__DOT___00184_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18232427059954698015ull);
    vlSelf->dsp_core_top__DOT___00185_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4677358099386546638ull);
    vlSelf->dsp_core_top__DOT___00186_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16473000906464038494ull);
    vlSelf->dsp_core_top__DOT___00187_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13241777158476602046ull);
    vlSelf->dsp_core_top__DOT___00188_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12733464991928277871ull);
    vlSelf->dsp_core_top__DOT___00189_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17408508666850636051ull);
    vlSelf->dsp_core_top__DOT___00190_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5457268093004072468ull);
    vlSelf->dsp_core_top__DOT___00191_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2474021893777802468ull);
    vlSelf->dsp_core_top__DOT___00192_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10224277082492537820ull);
    vlSelf->dsp_core_top__DOT___00193_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1506943504420282643ull);
    vlSelf->dsp_core_top__DOT___00194_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9467680910266828106ull);
    vlSelf->dsp_core_top__DOT___00195_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 341645610956879252ull);
    vlSelf->dsp_core_top__DOT___00196_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18064223593760357254ull);
    vlSelf->dsp_core_top__DOT___00197_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18230048177201039949ull);
    vlSelf->dsp_core_top__DOT___00198_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15915002176287071017ull);
    vlSelf->dsp_core_top__DOT___00199_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 720779398974976441ull);
    vlSelf->dsp_core_top__DOT___00200_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4353774321919338092ull);
    vlSelf->dsp_core_top__DOT___00201_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13348546608459942049ull);
    vlSelf->dsp_core_top__DOT___00202_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4317539255554480852ull);
    vlSelf->dsp_core_top__DOT___00203_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15992356084678752727ull);
    vlSelf->dsp_core_top__DOT___00204_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7295448830929403431ull);
    vlSelf->dsp_core_top__DOT___00205_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3293752620396420374ull);
    vlSelf->dsp_core_top__DOT___00206_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2225273268172695152ull);
    vlSelf->dsp_core_top__DOT___00208_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2189038201807836475ull);
    vlSelf->dsp_core_top__DOT___00213_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 141537858627089497ull);
    vlSelf->dsp_core_top__DOT___00215_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8547635608134076828ull);
    vlSelf->dsp_core_top__DOT___00247_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9452955106497808797ull);
    vlSelf->dsp_core_top__DOT___00252_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 614326376298974832ull);
    vlSelf->dsp_core_top__DOT___00253_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1895113623864340281ull);
    vlSelf->dsp_core_top__DOT___00254_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10804328772955361591ull);
    vlSelf->dsp_core_top__DOT___00271_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15567017339336105710ull);
    vlSelf->dsp_core_top__DOT___00276_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14419954362444190186ull);
    vlSelf->dsp_core_top__DOT___00280_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9811138480161806510ull);
    vlSelf->dsp_core_top__DOT___00285_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13449296097693660554ull);
    vlSelf->dsp_core_top__DOT___00289_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6995919166251486558ull);
    vlSelf->dsp_core_top__DOT___00295_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17300517618284077439ull);
    vlSelf->dsp_core_top__DOT___00298_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17258428016009723237ull);
    vlSelf->dsp_core_top__DOT___00303_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4112053846365443201ull);
    vlSelf->dsp_core_top__DOT___00335_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8255817944349149605ull);
    vlSelf->dsp_core_top__DOT___00337_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14855959373351890734ull);
    vlSelf->dsp_core_top__DOT___00344_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5547691489237449768ull);
    vlSelf->dsp_core_top__DOT___00345_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8816716379996387110ull);
    vlSelf->dsp_core_top__DOT___00349_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6765126100998774164ull);
    vlSelf->dsp_core_top__DOT___00351_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2293121878973292827ull);
    vlSelf->dsp_core_top__DOT___00353_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1387392783893747526ull);
    vlSelf->dsp_core_top__DOT___00360_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5104925117185223903ull);
    vlSelf->dsp_core_top__DOT___00366_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11861914766535775052ull);
    vlSelf->dsp_core_top__DOT___00367_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9254221888711290299ull);
    vlSelf->dsp_core_top__DOT___00369_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 132014963362849009ull);
    vlSelf->dsp_core_top__DOT___00377_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7005344407812003103ull);
    vlSelf->dsp_core_top__DOT___00382_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17984103644524404392ull);
    vlSelf->dsp_core_top__DOT___00383_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14822039490083139578ull);
    vlSelf->dsp_core_top__DOT___00384_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7142769573124497979ull);
    vlSelf->dsp_core_top__DOT___00385_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5195572644802187152ull);
    vlSelf->dsp_core_top__DOT___00392_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14529688535348079112ull);
    vlSelf->dsp_core_top__DOT___00394_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1314385497845840013ull);
    vlSelf->dsp_core_top__DOT___00398_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14159965560605037907ull);
    vlSelf->dsp_core_top__DOT___00399_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3586599465998761676ull);
    vlSelf->dsp_core_top__DOT___00407_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8847220962130175823ull);
    vlSelf->dsp_core_top__DOT___00408_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16150713685032635250ull);
    vlSelf->dsp_core_top__DOT___00412_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2342839375277967305ull);
    vlSelf->dsp_core_top__DOT___00414_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15847301810245681608ull);
    vlSelf->dsp_core_top__DOT___00416_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7730504669316813958ull);
    vlSelf->dsp_core_top__DOT___00423_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14828193266991583367ull);
    vlSelf->dsp_core_top__DOT___00428_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7283118754931642557ull);
    vlSelf->dsp_core_top__DOT___00430_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12789762919849312488ull);
    vlSelf->dsp_core_top__DOT___00431_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11061989333817256446ull);
    vlSelf->dsp_core_top__DOT___00432_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3932743761681659618ull);
    vlSelf->dsp_core_top__DOT___00439_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13062724456815031408ull);
    vlSelf->dsp_core_top__DOT___00441_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11954761377494618836ull);
    vlSelf->dsp_core_top__DOT___00445_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3061507152962106859ull);
    vlSelf->dsp_core_top__DOT___00446_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1951645468296375322ull);
    vlSelf->dsp_core_top__DOT___00454_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13711019362632004430ull);
    vlSelf->dsp_core_top__DOT___00455_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16572473358043822541ull);
    vlSelf->dsp_core_top__DOT___00458_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15480764005687869686ull);
    vlSelf->dsp_core_top__DOT___00459_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5862484237900445641ull);
    vlSelf->dsp_core_top__DOT___00467_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13469391955359522768ull);
    vlSelf->dsp_core_top__DOT___00468_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8589013329382522696ull);
    vlSelf->dsp_core_top__DOT___00471_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 265293654848179559ull);
    vlSelf->dsp_core_top__DOT___00472_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6394064607725264572ull);
    vlSelf->dsp_core_top__DOT___00481_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1559911574617869441ull);
    vlSelf->dsp_core_top__DOT___00482_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11184293062605450884ull);
    vlSelf->dsp_core_top__DOT___00485_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12998483238435956346ull);
    vlSelf->dsp_core_top__DOT___00487_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13912952406441646206ull);
    vlSelf->dsp_core_top__DOT___00493_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17215586942295347941ull);
    vlSelf->dsp_core_top__DOT___00494_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 59843278312753594ull);
    vlSelf->dsp_core_top__DOT___00497_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6812203650923845179ull);
    vlSelf->dsp_core_top__DOT___00499_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18357548062114300847ull);
    vlSelf->dsp_core_top__DOT___00507_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7455516889293107986ull);
    vlSelf->dsp_core_top__DOT___00508_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15091342582712633943ull);
    vlSelf->dsp_core_top__DOT___00512_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4823111833469126002ull);
    vlSelf->dsp_core_top__DOT___00514_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11743994983366549005ull);
    vlSelf->dsp_core_top__DOT___00537_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9329434644082611068ull);
    vlSelf->dsp_core_top__DOT___00549_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12711582423702492774ull);
    vlSelf->dsp_core_top__DOT___00554_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15505881404091656355ull);
    vlSelf->dsp_core_top__DOT___00560_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11346996592637806399ull);
    vlSelf->dsp_core_top__DOT___00565_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17003678027818954390ull);
    vlSelf->dsp_core_top__DOT___00569_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14687465394585816517ull);
    vlSelf->dsp_core_top__DOT___00572_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16599913354514377694ull);
    vlSelf->dsp_core_top__DOT___00574_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9181991059036825195ull);
    vlSelf->dsp_core_top__DOT___00578_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4603553101383407741ull);
    vlSelf->dsp_core_top__DOT___00579_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16179525304600075610ull);
    vlSelf->dsp_core_top__DOT___00582_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8028898566025822182ull);
    vlSelf->dsp_core_top__DOT___00584_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12350488016508431430ull);
    vlSelf->dsp_core_top__DOT___00587_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10557854267836978019ull);
    vlSelf->dsp_core_top__DOT___00588_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17414160323094616257ull);
    vlSelf->dsp_core_top__DOT___00592_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3290562687642390010ull);
    vlSelf->dsp_core_top__DOT___00593_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 671066459279134587ull);
    vlSelf->dsp_core_top__DOT___00595_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10745614585208220853ull);
    vlSelf->dsp_core_top__DOT___00596_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1729414587828780471ull);
    vlSelf->dsp_core_top__DOT___00600_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9971320986053190442ull);
    vlSelf->dsp_core_top__DOT___00601_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17015067970310064856ull);
    vlSelf->dsp_core_top__DOT___00646_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14862905813571004323ull);
    vlSelf->dsp_core_top__DOT___00648_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15396308741836169088ull);
    vlSelf->dsp_core_top__DOT___00663_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10852978144426988977ull);
    vlSelf->dsp_core_top__DOT___00664_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2179571541297133398ull);
    vlSelf->dsp_core_top__DOT___00680_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4599802497921207248ull);
    vlSelf->dsp_core_top__DOT___00682_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3922932393432006371ull);
    vlSelf->dsp_core_top__DOT___00696_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7096776946159108721ull);
    vlSelf->dsp_core_top__DOT___00698_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8329655293475287487ull);
    vlSelf->dsp_core_top__DOT___00706_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12625463171011477430ull);
    vlSelf->dsp_core_top__DOT___00713_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3825943349735991866ull);
    vlSelf->dsp_core_top__DOT___00715_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7848136128621104465ull);
    vlSelf->dsp_core_top__DOT___00729_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9612604580168432484ull);
    vlSelf->dsp_core_top__DOT___00730_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12229063602941675273ull);
    vlSelf->dsp_core_top__DOT___00745_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7414452606783446752ull);
    vlSelf->dsp_core_top__DOT___00746_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14449753557517823495ull);
    vlSelf->dsp_core_top__DOT___00759_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11534972613461323531ull);
    vlSelf->dsp_core_top__DOT___00761_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 803417254472952484ull);
    vlSelf->dsp_core_top__DOT___00776_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14731059434315171959ull);
    vlSelf->dsp_core_top__DOT___00777_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9492832796991700272ull);
    vlSelf->dsp_core_top__DOT___00792_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13872276133393113890ull);
    vlSelf->dsp_core_top__DOT___00793_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7830180803623409500ull);
    vlSelf->dsp_core_top__DOT___00796_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15340574553986828602ull);
    vlSelf->dsp_core_top__DOT___00798_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14288151128095856353ull);
    vlSelf->dsp_core_top__DOT___00801_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13696344850277805162ull);
    vlSelf->dsp_core_top__DOT___00815_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4409220885947832177ull);
    vlSelf->dsp_core_top__DOT___00816_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1592282667340080067ull);
    vlSelf->dsp_core_top__DOT___00817_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5208801196171319547ull);
    vlSelf->dsp_core_top__DOT___00821_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4805178379753714204ull);
    vlSelf->dsp_core_top__DOT___00823_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9000322883486222420ull);
    vlSelf->dsp_core_top__DOT___00826_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15733211385897451192ull);
    vlSelf->dsp_core_top__DOT___00840_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11275461392134348257ull);
    vlSelf->dsp_core_top__DOT___00841_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 701848035957349261ull);
    vlSelf->dsp_core_top__DOT___00875_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 341823299256283853ull);
    vlSelf->dsp_core_top__DOT___00876_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5730549175156265690ull);
    vlSelf->dsp_core_top__DOT___00879_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12548817874755401756ull);
    vlSelf->dsp_core_top__DOT___00880_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15484110278671616681ull);
    vlSelf->dsp_core_top__DOT___00885_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 575301109125321333ull);
    vlSelf->dsp_core_top__DOT___00886_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13607297402731524041ull);
    vlSelf->dsp_core_top__DOT___00889_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9414579073528825659ull);
    vlSelf->dsp_core_top__DOT___00890_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2918243430337310318ull);
    vlSelf->dsp_core_top__DOT___00894_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10892197357558286945ull);
    vlSelf->dsp_core_top__DOT___00895_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8243051257488209880ull);
    vlSelf->dsp_core_top__DOT___00898_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9921572939184691266ull);
    vlSelf->dsp_core_top__DOT___00899_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13644074929788420279ull);
    vlSelf->dsp_core_top__DOT___00903_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5250397563022552200ull);
    vlSelf->dsp_core_top__DOT___00904_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10572225497156720780ull);
    vlSelf->dsp_core_top__DOT___00907_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15289169985073780687ull);
    vlSelf->dsp_core_top__DOT___00908_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13818385394270705108ull);
    vlSelf->dsp_core_top__DOT___00911_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9831392448857746203ull);
    vlSelf->dsp_core_top__DOT___00912_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10454157499617716217ull);
    vlSelf->dsp_core_top__DOT___00915_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18302856501324136373ull);
    vlSelf->dsp_core_top__DOT___00916_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7437020470068865530ull);
    vlSelf->dsp_core_top__DOT___00920_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1115827236421944929ull);
    vlSelf->dsp_core_top__DOT___00921_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16076620218695459393ull);
    vlSelf->dsp_core_top__DOT___00922_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3223218007649947333ull);
    vlSelf->dsp_core_top__DOT___00927_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2652471930271694656ull);
    vlSelf->dsp_core_top__DOT___00928_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18281465110857581010ull);
    vlSelf->dsp_core_top__DOT___00991_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4244232137284257405ull);
    vlSelf->dsp_core_top__DOT___00994_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12092931138990767665ull);
    vlSelf->dsp_core_top__DOT___00996_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1992419658429258914ull);
    vlSelf->dsp_core_top__DOT___01032_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6166704290169341128ull);
    vlSelf->dsp_core_top__DOT___01042_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7561431894542096738ull);
    vlSelf->dsp_core_top__DOT___01045_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1265328908668669664ull);
    vlSelf->dsp_core_top__DOT___01048_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3198199786759594945ull);
    vlSelf->dsp_core_top__DOT___01051_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11649817305412652746ull);
    vlSelf->dsp_core_top__DOT___01054_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11410180385489970071ull);
    vlSelf->dsp_core_top__DOT___01057_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5992852802231848269ull);
    vlSelf->dsp_core_top__DOT___01061_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2628124867952362138ull);
    vlSelf->dsp_core_top__DOT___01063_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4759016289799810582ull);
    vlSelf->dsp_core_top__DOT___01067_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15293261781024402827ull);
    vlSelf->dsp_core_top__DOT___01069_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16889347352120778011ull);
    vlSelf->dsp_core_top__DOT___01070_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2280137297961734058ull);
    vlSelf->dsp_core_top__DOT___01071_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16243907979767199687ull);
    vlSelf->dsp_core_top__DOT___01076_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7743394551913841605ull);
    vlSelf->dsp_core_top__DOT___01082_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3686938903360454065ull);
    vlSelf->dsp_core_top__DOT___01090_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 383082305386122513ull);
    vlSelf->dsp_core_top__DOT___01094_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8349592308654541406ull);
    vlSelf->dsp_core_top__DOT___01097_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16735676241212766230ull);
    vlSelf->dsp_core_top__DOT___01101_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6134466605283314502ull);
    vlSelf->dsp_core_top__DOT___01105_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8935043086416597918ull);
    vlSelf->dsp_core_top__DOT___01109_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16480103734855226811ull);
    vlSelf->dsp_core_top__DOT___01114_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9638936918288151350ull);
    vlSelf->dsp_core_top__DOT___01116_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15568228024514708650ull);
    vlSelf->dsp_core_top__DOT___01117_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16510509691559024585ull);
    vlSelf->dsp_core_top__DOT___01120_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8077750101387083954ull);
    vlSelf->dsp_core_top__DOT___01121_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15124018339228019826ull);
    vlSelf->dsp_core_top__DOT___01123_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17082735550089159495ull);
    vlSelf->dsp_core_top__DOT___01128_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9926843388179893382ull);
    vlSelf->dsp_core_top__DOT___01130_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10611690352018253812ull);
    vlSelf->dsp_core_top__DOT___01136_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1445509673894699684ull);
    vlSelf->dsp_core_top__DOT___01137_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14047294596937408649ull);
    vlSelf->dsp_core_top__DOT___01140_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13979494932029740882ull);
    vlSelf->dsp_core_top__DOT___01142_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13883500759764133031ull);
    vlSelf->dsp_core_top__DOT___01152_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 422059428940677068ull);
    vlSelf->dsp_core_top__DOT___01155_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8949973571512782428ull);
    vlSelf->dsp_core_top__DOT___01157_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9329154860418006883ull);
    vlSelf->dsp_core_top__DOT___01160_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8469304947206783176ull);
    vlSelf->dsp_core_top__DOT___01161_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3818751537681464304ull);
    vlSelf->dsp_core_top__DOT___01171_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6668415114010208925ull);
    vlSelf->dsp_core_top__DOT___01174_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6490940162881551004ull);
    vlSelf->dsp_core_top__DOT___01175_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1616899469991796447ull);
    vlSelf->dsp_core_top__DOT___01176_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5764983477140084833ull);
    vlSelf->dsp_core_top__DOT___01182_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10179945103220256415ull);
    vlSelf->dsp_core_top__DOT___01190_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15196464517274117565ull);
    vlSelf->dsp_core_top__DOT___01200_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16355196070609426993ull);
    vlSelf->dsp_core_top__DOT___01201_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11807091865578874683ull);
    vlSelf->dsp_core_top__DOT___01203_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13361736709221851962ull);
    vlSelf->dsp_core_top__DOT___01206_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16310680293805579996ull);
    vlSelf->dsp_core_top__DOT___01207_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6560843473845362270ull);
    vlSelf->dsp_core_top__DOT___01208_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12094542606696399537ull);
    vlSelf->dsp_core_top__DOT___01209_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2344705786736139210ull);
    vlSelf->dsp_core_top__DOT___01214_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12906777354229710749ull);
    vlSelf->dsp_core_top__DOT___01215_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16549317787264240710ull);
    vlSelf->dsp_core_top__DOT___01216_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5045944433097655938ull);
    vlSelf->dsp_core_top__DOT___01217_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1110168321290980116ull);
    vlSelf->dsp_core_top__DOT___01220_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14965560739176097390ull);
    vlSelf->dsp_core_top__DOT___01270_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1452445477143430618ull);
    vlSelf->dsp_core_top__DOT___01272_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2252025787366913634ull);
    vlSelf->dsp_core_top__DOT___01276_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13399129624106332631ull);
    vlSelf->dsp_core_top__DOT___01277_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17147653518913519103ull);
    vlSelf->dsp_core_top__DOT___01279_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17960826974176905766ull);
    vlSelf->dsp_core_top__DOT___01282_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17584490474883773533ull);
    vlSelf->dsp_core_top__DOT___01287_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1454724853810396906ull);
    vlSelf->dsp_core_top__DOT___01289_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2351794368342576743ull);
    vlSelf->dsp_core_top__DOT___01291_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15582990046425921507ull);
    vlSelf->dsp_core_top__DOT___01293_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1347540758781668648ull);
    vlSelf->dsp_core_top__DOT___01296_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15198519634556612869ull);
    vlSelf->dsp_core_top__DOT___01299_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7353989178273675099ull);
    vlSelf->dsp_core_top__DOT___01302_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3883509975453220198ull);
    vlSelf->dsp_core_top__DOT___01303_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17333372988109960235ull);
    vlSelf->dsp_core_top__DOT___01306_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6464415852725505058ull);
    vlSelf->dsp_core_top__DOT___01307_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11179299172599772537ull);
    vlSelf->dsp_core_top__DOT___01309_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8898354656816030563ull);
    vlSelf->dsp_core_top__DOT___01311_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14098852355449137204ull);
    vlSelf->dsp_core_top__DOT___01314_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1259079896206543472ull);
    vlSelf->dsp_core_top__DOT___01336_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3826718631447571173ull);
    vlSelf->dsp_core_top__DOT___01338_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10039879366400876302ull);
    vlSelf->dsp_core_top__DOT___01340_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7039335346237860060ull);
    vlSelf->dsp_core_top__DOT___01361_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1655260462332609636ull);
    vlSelf->dsp_core_top__DOT___01366_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13543115922826910397ull);
    vlSelf->dsp_core_top__DOT___01377_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12538849895753456143ull);
    vlSelf->dsp_core_top__DOT___01401_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7546994696377486603ull);
    vlSelf->dsp_core_top__DOT___01513_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1952159962715702761ull);
    vlSelf->dsp_core_top__DOT___01524_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13645456782378086839ull);
    vlSelf->dsp_core_top__DOT___01529_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10686075439924031168ull);
    vlSelf->dsp_core_top__DOT___01536_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17138924001847643686ull);
    vlSelf->dsp_core_top__DOT___01547_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3626892710592524005ull);
    vlSelf->dsp_core_top__DOT___01559_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7910786859650930202ull);
    vlSelf->dsp_core_top__DOT___01569_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1787077600650759875ull);
    vlSelf->dsp_core_top__DOT___01581_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1001181087488986307ull);
    vlSelf->dsp_core_top__DOT___01591_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6434871645219293311ull);
    vlSelf->dsp_core_top__DOT___01602_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5477400664262848449ull);
    vlSelf->dsp_core_top__DOT___01612_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9556738822236866731ull);
    vlSelf->dsp_core_top__DOT___01622_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15989591439643000304ull);
    vlSelf->dsp_core_top__DOT___01632_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5939122231454571961ull);
    vlSelf->dsp_core_top__DOT___01643_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 663889044333207498ull);
    vlSelf->dsp_core_top__DOT___01653_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13337378794645702883ull);
    vlSelf->dsp_core_top__DOT___01664_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1942860634485849380ull);
    vlSelf->dsp_core_top__DOT___01674_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4285437226156360617ull);
    vlSelf->dsp_core_top__DOT___01684_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6996668586626940899ull);
    vlSelf->dsp_core_top__DOT___01694_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6614849458939137272ull);
    vlSelf->dsp_core_top__DOT___01705_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9369441115123182124ull);
    vlSelf->dsp_core_top__DOT___01717_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4851046491087929886ull);
    vlSelf->dsp_core_top__DOT___01729_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9358258530051000148ull);
    vlSelf->dsp_core_top__DOT___01740_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15307064580331986787ull);
    vlSelf->dsp_core_top__DOT___01760_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6824501327389465927ull);
    vlSelf->dsp_core_top__DOT___01770_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8295216188106699957ull);
    vlSelf->dsp_core_top__DOT___01790_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2781936783383370901ull);
    vlSelf->dsp_core_top__DOT___01801_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 487400180362767816ull);
    vlSelf->dsp_core_top__DOT___01803_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10271280658936378433ull);
    vlSelf->dsp_core_top__DOT___01804_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7419180373337463871ull);
    vlSelf->dsp_core_top__DOT___01814_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10128334000596793786ull);
    vlSelf->dsp_core_top__DOT___01815_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14464130310285926388ull);
    vlSelf->dsp_core_top__DOT___01816_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18265109152045205000ull);
    vlSelf->dsp_core_top__DOT___01817_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8611042631696362375ull);
    vlSelf->dsp_core_top__DOT___01820_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12251894886640909170ull);
    vlSelf->dsp_core_top__DOT___01821_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7952333643316555745ull);
    vlSelf->dsp_core_top__DOT___01822_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13596057513152203912ull);
    vlSelf->dsp_core_top__DOT___01823_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9286283107666459980ull);
    vlSelf->dsp_core_top__DOT___01824_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5411279828508770540ull);
    vlSelf->dsp_core_top__DOT___01825_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2215725733940857113ull);
    vlSelf->dsp_core_top__DOT___01826_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4756779548748731620ull);
    vlSelf->dsp_core_top__DOT___01830_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17589673933647371159ull);
    vlSelf->dsp_core_top__DOT___01831_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3450878587213486573ull);
    vlSelf->dsp_core_top__DOT___01832_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17144171733099617150ull);
    vlSelf->dsp_core_top__DOT___01833_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10413108908898496390ull);
    vlSelf->dsp_core_top__DOT___01834_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 447654377467494594ull);
    vlSelf->dsp_core_top__DOT___01835_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12373817844107367162ull);
    vlSelf->dsp_core_top__DOT___01836_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1916919023922492723ull);
    vlSelf->dsp_core_top__DOT___01837_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1213191029077487753ull);
    vlSelf->dsp_core_top__DOT___01856_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8009850573264057861ull);
    vlSelf->dsp_core_top__DOT___01857_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7974322776731411494ull);
    vlSelf->dsp_core_top__DOT___01858_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3558174990680902978ull);
    vlSelf->dsp_core_top__DOT___01859_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9570408347827467516ull);
    vlSelf->dsp_core_top__DOT___01861_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8363572460252471143ull);
    vlSelf->dsp_core_top__DOT___01904_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12617027866396350420ull);
    vlSelf->dsp_core_top__DOT___01907_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6699575194083372593ull);
    vlSelf->dsp_core_top__DOT___01947_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12530662202087035552ull);
    vlSelf->dsp_core_top__DOT___02000_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 31321398643508759ull);
    vlSelf->dsp_core_top__DOT___02010_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6740062490225954089ull);
    vlSelf->dsp_core_top__DOT___02028_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4584433332299695762ull);
    vlSelf->dsp_core_top__DOT___02039_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1146757384597600190ull);
    vlSelf->dsp_core_top__DOT___02051_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6076664438538405941ull);
    vlSelf->dsp_core_top__DOT___02063_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3169576048833971263ull);
    vlSelf->dsp_core_top__DOT___02074_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6191320203203223410ull);
    vlSelf->dsp_core_top__DOT___02084_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18025304583427128944ull);
    vlSelf->dsp_core_top__DOT___02094_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12131189121422171787ull);
    vlSelf->dsp_core_top__DOT___02126_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11165742518901708638ull);
    vlSelf->dsp_core_top__DOT___02127_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8427164052307738035ull);
    vlSelf->dsp_core_top__DOT___02138_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7876726990999494660ull);
    vlSelf->dsp_core_top__DOT___02140_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14527786115942178656ull);
    vlSelf->dsp_core_top__DOT___02144_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1901876657043837808ull);
    vlSelf->dsp_core_top__DOT___02145_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6034612007691660050ull);
    vlSelf->dsp_core_top__DOT___02147_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2859519320821346008ull);
    vlSelf->dsp_core_top__DOT___02148_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14645524704312144471ull);
    vlSelf->dsp_core_top__DOT___02149_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2479205759917177424ull);
    vlSelf->dsp_core_top__DOT___02151_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 149908082015972385ull);
    vlSelf->dsp_core_top__DOT___02153_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5461499387792344609ull);
    vlSelf->dsp_core_top__DOT___02155_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2223620924171942152ull);
    vlSelf->dsp_core_top__DOT___02157_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7822734661203609225ull);
    vlSelf->dsp_core_top__DOT___02159_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14174709106390916215ull);
    vlSelf->dsp_core_top__DOT___02162_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17591408131052924477ull);
    vlSelf->dsp_core_top__DOT___02166_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13580995313790004396ull);
    vlSelf->dsp_core_top__DOT___02168_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8002094354056426349ull);
    vlSelf->dsp_core_top__DOT___02170_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4496767708472383023ull);
    vlSelf->dsp_core_top__DOT___02171_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 181621595760619308ull);
    vlSelf->dsp_core_top__DOT___02174_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6382827520712897855ull);
    vlSelf->dsp_core_top__DOT___02175_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4609795804669970759ull);
    vlSelf->dsp_core_top__DOT___02178_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6867437184075158382ull);
    vlSelf->dsp_core_top__DOT___02179_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6033412402322107984ull);
    vlSelf->dsp_core_top__DOT___02181_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6065876773696990463ull);
    vlSelf->dsp_core_top__DOT___02185_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 433944559942006073ull);
    vlSelf->dsp_core_top__DOT___02187_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16392737763002811145ull);
    vlSelf->dsp_core_top__DOT___02188_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4225286546609205660ull);
    vlSelf->dsp_core_top__DOT___02191_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3759643049790277959ull);
    vlSelf->dsp_core_top__DOT___02194_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16043313555980357552ull);
    vlSelf->dsp_core_top__DOT___02201_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7698818799339728822ull);
    vlSelf->dsp_core_top__DOT___02204_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6373515774970464379ull);
    vlSelf->dsp_core_top__DOT___02209_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4752301389285643288ull);
    vlSelf->dsp_core_top__DOT___02210_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10712822821189902646ull);
    vlSelf->dsp_core_top__DOT___02214_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2319388597624841378ull);
    vlSelf->dsp_core_top__DOT___02215_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15124234479708908375ull);
    vlSelf->dsp_core_top__DOT___02216_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4212762894443194853ull);
    vlSelf->dsp_core_top__DOT___02223_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15568087733196972720ull);
    vlSelf->dsp_core_top__DOT___02226_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2192744404134358340ull);
    vlSelf->dsp_core_top__DOT___02240_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13493179048488207719ull);
    vlSelf->dsp_core_top__DOT___02242_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5991501904854614898ull);
    vlSelf->dsp_core_top__DOT___02243_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2698870313018096352ull);
    vlSelf->dsp_core_top__DOT___02248_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16834413669839321332ull);
    vlSelf->dsp_core_top__DOT___02252_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6297001533650073509ull);
    vlSelf->dsp_core_top__DOT___02268_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6261049971948325407ull);
    vlSelf->dsp_core_top__DOT___02271_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1501475895060277285ull);
    vlSelf->dsp_core_top__DOT___02276_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 888888845807279565ull);
    vlSelf->dsp_core_top__DOT___02300_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14556964751981720654ull);
    vlSelf->dsp_core_top__DOT___02302_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17748961123075268655ull);
    vlSelf->dsp_core_top__DOT___02305_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8285163319505541800ull);
    vlSelf->dsp_core_top__DOT___02318_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17137328396114277741ull);
    vlSelf->dsp_core_top__DOT___02321_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10322124211125323019ull);
    vlSelf->dsp_core_top__DOT___02324_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10290424865834076088ull);
    vlSelf->dsp_core_top__DOT___02339_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4878857821868744248ull);
    vlSelf->dsp_core_top__DOT___02341_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4239334934141604444ull);
    vlSelf->dsp_core_top__DOT___02343_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7031252557781795220ull);
    vlSelf->dsp_core_top__DOT___02345_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18385422745065492472ull);
    vlSelf->dsp_core_top__DOT___02349_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8479819506372346168ull);
    vlSelf->dsp_core_top__DOT___02352_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5768854369356502551ull);
    vlSelf->dsp_core_top__DOT___02353_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6891473858684176589ull);
    vlSelf->dsp_core_top__DOT___02354_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9047516037927943871ull);
    vlSelf->dsp_core_top__DOT___02390_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16863727725748477999ull);
    vlSelf->dsp_core_top__DOT___02391_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4128830722810293678ull);
    vlSelf->dsp_core_top__DOT___02393_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8095293176214236493ull);
    vlSelf->dsp_core_top__DOT___02426_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3173924732356487270ull);
    vlSelf->dsp_core_top__DOT___02427_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9511529164416900707ull);
    vlSelf->dsp_core_top__DOT___02428_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9104934743280512180ull);
    vlSelf->dsp_core_top__DOT___02444_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12913612812867120732ull);
    vlSelf->dsp_core_top__DOT___02449_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 419694856323849536ull);
    vlSelf->dsp_core_top__DOT___02454_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12255049829030594416ull);
    vlSelf->dsp_core_top__DOT___02509_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8603937912365204661ull);
    vlSelf->dsp_core_top__DOT___02510_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15208628639671812462ull);
    vlSelf->dsp_core_top__DOT___02516_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3005262031676125515ull);
    vlSelf->dsp_core_top__DOT___02536_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11162913572191755448ull);
    vlSelf->dsp_core_top__DOT___02606_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5178188189873053185ull);
    vlSelf->dsp_core_top__DOT___02638_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12372625312310538510ull);
    vlSelf->dsp_core_top__DOT___02640_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12430210141395768683ull);
    vlSelf->dsp_core_top__DOT___02659_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17213169520702349160ull);
    vlSelf->dsp_core_top__DOT___02724_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12578103562530669731ull);
    vlSelf->dsp_core_top__DOT___02802_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9851724880716832232ull);
    vlSelf->dsp_core_top__DOT___02878_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6650785424412742439ull);
    vlSelf->dsp_core_top__DOT___02879_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11310468671096579376ull);
    vlSelf->dsp_core_top__DOT___02952_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5043850361847439864ull);
    vlSelf->dsp_core_top__DOT___02953_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5176927358368377241ull);
    vlSelf->dsp_core_top__DOT___02956_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4706629158562034407ull);
    vlSelf->dsp_core_top__DOT___03028_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 419981266736140756ull);
    vlSelf->dsp_core_top__DOT___03108_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1085723682467013028ull);
    vlSelf->dsp_core_top__DOT___03109_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14881914346651203767ull);
    vlSelf->dsp_core_top__DOT___03111_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6961265730099389772ull);
    vlSelf->dsp_core_top__DOT___03180_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5339541936780053714ull);
    vlSelf->dsp_core_top__DOT___03181_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18257050185520230056ull);
    vlSelf->dsp_core_top__DOT___03271_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12155492878948954245ull);
    vlSelf->dsp_core_top__DOT___03272_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3503101402003585115ull);
    vlSelf->dsp_core_top__DOT___03274_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8063104036627320227ull);
    vlSelf->dsp_core_top__DOT___03358_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3806719041343515549ull);
    vlSelf->dsp_core_top__DOT___03359_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16994221351545082199ull);
    vlSelf->dsp_core_top__DOT___03444_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8048653006018401046ull);
    vlSelf->dsp_core_top__DOT___03445_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4976716793475085533ull);
    vlSelf->dsp_core_top__DOT___03539_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14982262866469267403ull);
    vlSelf->dsp_core_top__DOT___03540_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6650740439468630846ull);
    vlSelf->dsp_core_top__DOT___03635_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10033343927530785765ull);
    vlSelf->dsp_core_top__DOT___03636_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4078631413420678646ull);
    vlSelf->dsp_core_top__DOT___03638_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17651074392102825707ull);
    vlSelf->dsp_core_top__DOT___03731_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7929347358355509182ull);
    vlSelf->dsp_core_top__DOT___03732_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12130087364688480298ull);
    vlSelf->dsp_core_top__DOT___03819_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15549482546685449292ull);
    vlSelf->dsp_core_top__DOT___03820_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2039692994720327032ull);
    vlSelf->dsp_core_top__DOT___03822_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2839273304943769587ull);
    vlSelf->dsp_core_top__DOT___03907_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13666558989914201864ull);
    vlSelf->dsp_core_top__DOT___03908_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16162860091976584209ull);
    vlSelf->dsp_core_top__DOT___03992_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10700827149315233148ull);
    vlSelf->dsp_core_top__DOT___03993_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17373344355047909013ull);
    vlSelf->dsp_core_top__DOT___03995_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3797802938098460497ull);
    vlSelf->dsp_core_top__DOT___04674_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11089715333620293309ull);
    vlSelf->dsp_core_top__DOT___04676_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12830694392343019872ull);
    vlSelf->dsp_core_top__DOT___04682_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8474220269096722195ull);
    vlSelf->dsp_core_top__DOT___04687_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6760487573413228597ull);
    vlSelf->dsp_core_top__DOT___04690_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14613240704507559691ull);
    vlSelf->dsp_core_top__DOT___04699_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12189008199204123943ull);
    vlSelf->dsp_core_top__DOT___04709_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12883251579209044590ull);
    vlSelf->dsp_core_top__DOT___04723_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7565194497351958044ull);
    vlSelf->dsp_core_top__DOT___04748_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 772160890351833521ull);
    vlSelf->dsp_core_top__DOT___04778_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8056279086992839927ull);
    vlSelf->dsp_core_top__DOT___04779_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14987363704593535282ull);
    vlSelf->dsp_core_top__DOT___04961_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13863435754873231518ull);
    vlSelf->dsp_core_top__DOT___04962_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4141635229326128340ull);
    vlSelf->dsp_core_top__DOT___04967_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10607592224834064437ull);
    vlSelf->dsp_core_top__DOT___04968_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1718333143455105545ull);
    vlSelf->dsp_core_top__DOT___04969_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13015122898480660939ull);
    vlSelf->dsp_core_top__DOT___04974_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2635594006420855697ull);
    vlSelf->dsp_core_top__DOT___04975_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4543622753194531580ull);
    vlSelf->dsp_core_top__DOT___04980_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7863273330806754945ull);
    vlSelf->dsp_core_top__DOT___04981_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11670342844082741617ull);
    vlSelf->dsp_core_top__DOT___04982_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16650320220912250004ull);
    vlSelf->dsp_core_top__DOT___04985_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12176133679767226784ull);
    vlSelf->dsp_core_top__DOT___04986_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8581078022429295145ull);
    vlSelf->dsp_core_top__DOT___04987_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6350599544187472289ull);
    vlSelf->dsp_core_top__DOT___04989_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8842026277102987027ull);
    vlSelf->dsp_core_top__DOT___04993_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15774678130827895145ull);
    vlSelf->dsp_core_top__DOT___04995_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 956314408779422447ull);
    vlSelf->dsp_core_top__DOT___04996_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17811578076161258270ull);
    vlSelf->dsp_core_top__DOT___04999_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9017688481477435902ull);
    vlSelf->dsp_core_top__DOT___05002_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9928406957936500719ull);
    vlSelf->dsp_core_top__DOT___05003_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9843580479235549949ull);
    vlSelf->dsp_core_top__DOT___05005_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4375565154943911281ull);
    vlSelf->dsp_core_top__DOT___05008_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12092872427560826226ull);
    vlSelf->dsp_core_top__DOT___05009_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18194726863231349649ull);
    vlSelf->dsp_core_top__DOT___05013_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7190948782492341738ull);
    vlSelf->dsp_core_top__DOT___05019_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18381202803367083963ull);
    vlSelf->dsp_core_top__DOT___05020_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13473137484013072215ull);
    vlSelf->dsp_core_top__DOT___05021_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13938547451051002371ull);
    vlSelf->dsp_core_top__DOT___05025_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8208442074791704169ull);
    vlSelf->dsp_core_top__DOT___05031_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1683809735049496093ull);
    vlSelf->dsp_core_top__DOT___05032_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14814285570796303184ull);
    vlSelf->dsp_core_top__DOT___05035_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14221630477284574980ull);
    vlSelf->dsp_core_top__DOT___05041_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15571629480882755406ull);
    vlSelf->dsp_core_top__DOT___05042_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13378280682009244856ull);
    vlSelf->dsp_core_top__DOT___05045_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3131711973719275907ull);
    vlSelf->dsp_core_top__DOT___05051_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4059446323704207826ull);
    vlSelf->dsp_core_top__DOT___05052_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17057115890697354740ull);
    vlSelf->dsp_core_top__DOT___05053_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1166504360863205256ull);
    vlSelf->dsp_core_top__DOT___05056_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5306743631142989638ull);
    vlSelf->dsp_core_top__DOT___05062_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8331745230043705908ull);
    vlSelf->dsp_core_top__DOT___05063_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3551707708126217813ull);
    vlSelf->dsp_core_top__DOT___05066_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11656477703141935581ull);
    vlSelf->dsp_core_top__DOT___05072_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9238299853815143251ull);
    vlSelf->dsp_core_top__DOT___05074_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13185762294298457638ull);
    vlSelf->dsp_core_top__DOT___05077_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5259539604010714712ull);
    vlSelf->dsp_core_top__DOT___05082_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8958810791420852099ull);
    vlSelf->dsp_core_top__DOT___05083_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9586818110032382575ull);
    vlSelf->dsp_core_top__DOT___05106_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17985671313055293111ull);
    vlSelf->dsp_core_top__DOT___05111_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 703507328236541287ull);
    vlSelf->dsp_core_top__DOT___05112_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6668326230995667104ull);
    vlSelf->dsp_core_top__DOT___05135_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5539132290861604440ull);
    vlSelf->dsp_core_top__DOT___05144_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5199831037656758917ull);
    vlSelf->dsp_core_top__DOT___05147_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16078730684715419990ull);
    vlSelf->dsp_core_top__DOT___05148_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16104894445805999077ull);
    vlSelf->dsp_core_top__DOT___05149_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9004462681944802420ull);
    vlSelf->dsp_core_top__DOT___05150_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1930571093728475794ull);
    vlSelf->dsp_core_top__DOT___05153_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11939164037556669340ull);
    vlSelf->dsp_core_top__DOT___05159_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16960477614769795972ull);
    vlSelf->dsp_core_top__DOT___05160_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13002692327953708876ull);
    vlSelf->dsp_core_top__DOT___05161_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15458990631144114510ull);
    vlSelf->dsp_core_top__DOT___05172_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11352560689362653131ull);
    vlSelf->dsp_core_top__DOT___05173_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17582697521731430274ull);
    vlSelf->dsp_core_top__DOT___05174_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12579550140449290364ull);
    vlSelf->dsp_core_top__DOT___05179_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11144388425233029196ull);
    vlSelf->dsp_core_top__DOT___05186_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3716605399281369159ull);
    vlSelf->dsp_core_top__DOT___05187_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15836359016008096302ull);
    vlSelf->dsp_core_top__DOT___05188_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4954373425474461494ull);
    vlSelf->dsp_core_top__DOT___05193_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 86835056590063335ull);
    vlSelf->dsp_core_top__DOT___05198_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9464500707189749302ull);
    vlSelf->dsp_core_top__DOT___05200_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 686312565201469536ull);
    vlSelf->dsp_core_top__DOT___05206_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17720971295201936736ull);
    vlSelf->dsp_core_top__DOT___05211_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7926902203100785514ull);
    vlSelf->dsp_core_top__DOT___05213_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6801502504160220019ull);
    vlSelf->dsp_core_top__DOT___05221_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10844566364738437739ull);
    vlSelf->dsp_core_top__DOT___05227_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10796905371834585570ull);
    vlSelf->dsp_core_top__DOT___05228_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8923710215048329431ull);
    vlSelf->dsp_core_top__DOT___05236_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5424271742639552027ull);
    vlSelf->dsp_core_top__DOT___05241_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13819985342871540385ull);
    vlSelf->dsp_core_top__DOT___05242_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17910890047274145169ull);
    vlSelf->dsp_core_top__DOT___05251_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5990535498428501279ull);
    vlSelf->dsp_core_top__DOT___05257_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10162910087570061439ull);
    vlSelf->dsp_core_top__DOT___05259_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9020948967751387413ull);
    vlSelf->dsp_core_top__DOT___05268_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10531581264251622303ull);
    vlSelf->dsp_core_top__DOT___05273_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9365682665357552026ull);
    vlSelf->dsp_core_top__DOT___05275_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3528510502322338462ull);
    vlSelf->dsp_core_top__DOT___05283_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3636448278617939874ull);
    vlSelf->dsp_core_top__DOT___05288_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3769961971763743867ull);
    vlSelf->dsp_core_top__DOT___05290_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6097930814032031758ull);
    vlSelf->dsp_core_top__DOT__ab_concat = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 4862973995922886051ull);
    vlSelf->dsp_core_top__DOT__alumode_eff__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6852399033617905326ull);
    vlSelf->dsp_core_top__DOT__c_pipe__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3909315164133419062ull);
    vlSelf->dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12205772925291512995ull);
    vlSelf->dsp_core_top__DOT__gen_ctrl_reg__02eopmode_q__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6396446731837591773ull);
    vlSelf->dsp_core_top__DOT__gen_ctrl_reg__02eround_mode_q__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4156858329042894116ull);
    vlSelf->dsp_core_top__DOT__gen_ctrl_reg__02esat_en_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13020044629793200122ull);
    vlSelf->dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12925142160487559196ull);
    vlSelf->dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17711309750011185913ull);
    vlSelf->dsp_core_top__DOT__m_ext__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14170930460979013803ull);
    vlSelf->dsp_core_top__DOT__mult_sign_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13710171937098111170ull);
    vlSelf->dsp_core_top__DOT__u_pre_adder__02ea_gate_zero = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13794781639654333963ull);
    vlSelf->dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1 = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8176513231013465708ull);
    vlSelf->dsp_core_top__DOT__u_pre_adder__02ead_sub = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7641057803090416490ull);
    vlSelf->dsp_core_top__DOT__u_pre_adder__02ed_gate_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9721643426754478007ull);
    vlSelf->dsp_core_top__DOT____Vcellout___10592___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10593___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10594___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10595___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10596___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10597___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10598___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10599___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10600___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10601___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10602___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10603___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10604___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10605___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10612___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10614___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10617___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10619___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10620___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10621___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10622___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10623___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10624___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10625___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10626___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10627___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10628___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10629___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10630___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10631___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10632___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10633___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10634___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10635___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10636___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10637___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10638___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10639___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10640___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10641___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10642___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10643___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10644___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10645___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10646___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10647___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10648___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10649___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10650___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10651___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10652___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10653___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10654___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10655___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10656___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10657___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10658___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10659___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10660___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10661___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10662___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10665___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10666___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10667___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10668___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10669___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10670___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10672___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10673___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10674___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10675___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10676___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10677___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10678___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10679___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10680___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10681___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10682___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10683___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10684___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10685___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10686___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10687___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10688___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10690___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10691___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10693___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10694___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10695___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10696___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10697___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10698___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10699___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10700___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10701___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10702___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10703___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10704___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10705___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10706___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10707___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10708___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10709___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10710___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10711___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10712___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10713___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10714___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10715___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10716___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10717___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10718___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10719___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10720___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10721___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10722___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10723___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10724___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10725___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10726___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10727___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10728___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10729___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10730___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10731___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10732___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10733___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10734___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10735___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10736___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10737___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10738___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10739___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10740___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10741___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10742___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10743___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10744___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10745___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10746___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10747___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10748___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10749___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10750___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10751___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10752___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10753___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10754___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10755___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10756___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10757___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10758___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10759___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10760___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10761___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10762___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10763___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10764___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10765___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10766___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10767___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10768___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10769___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10770___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10771___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10772___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10774___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10775___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10776___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10777___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10778___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10779___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10780___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10781___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10782___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10783___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10784___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10785___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10786___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10789___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10790___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10791___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10792___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10793___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10794___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10796___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10797___Q = 0;
    vlSelf->dsp_core_top__DOT____Vcellout___10798___Q = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_5 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_20 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_27 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_33 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_67 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_130 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_131 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_132 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_156 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_157 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_158 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_159 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_178 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_220 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_228 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_229 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_230 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_231 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_246 = 0;
    for (int __Vi0 = 0; __Vi0 < 2; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__dsp_core_top__DOT__ab_concat__0 = 0;
    vlSelf->__VstlDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__dsp_core_top__DOT__ab_concat__1 = 0;
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__rst_n__0 = 0;
    vlSelf->__VactDidInit = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
}
