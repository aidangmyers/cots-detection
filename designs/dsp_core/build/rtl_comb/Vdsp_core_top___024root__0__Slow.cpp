// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdsp_core_top.h for the primary calling header

#include "Vdsp_core_top__pch.h"

VL_ATTR_COLD void Vdsp_core_top___024root___eval_static(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_static\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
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
VL_ATTR_COLD void Vdsp_core_top___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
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
            VL_FATAL_MT("rtl/dsp_core_top.v", 13, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 100 tries");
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
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
}

VL_ATTR_COLD bool Vdsp_core_top___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdsp_core_top___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vdsp_core_top___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vdsp_core_top___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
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
    } while ((1U > n));
    return (0U);
}

void Vdsp_core_top___024root___ico_sequent__TOP__0(Vdsp_core_top___024root* vlSelf);

VL_ATTR_COLD void Vdsp_core_top___024root___eval_stl(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_stl\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vdsp_core_top___024root___ico_sequent__TOP__0(vlSelf);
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
    vlSelf->a_in = VL_SCOPED_RAND_RESET_I(27, __VscopeHash, 13389479046651284173ull);
    vlSelf->b_in = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 13248153975629471093ull);
    vlSelf->c_in = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 13947344525018811161ull);
    vlSelf->d_in = VL_SCOPED_RAND_RESET_I(27, __VscopeHash, 7483299446815213002ull);
    vlSelf->carry_in = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6229094527932329190ull);
    vlSelf->acin = VL_SCOPED_RAND_RESET_I(27, __VscopeHash, 14054134771675947324ull);
    vlSelf->bcin = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 8692099738666298437ull);
    vlSelf->pcin = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 8559758314631536490ull);
    vlSelf->carry_cas_in = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12409604353086933784ull);
    vlSelf->acout = VL_SCOPED_RAND_RESET_I(27, __VscopeHash, 9665503508920087433ull);
    vlSelf->bcout = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 17104116005393384447ull);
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
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
}
