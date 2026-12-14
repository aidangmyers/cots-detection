// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdsp_core_top.h for the primary calling header

#include "Vdsp_core_top__pch.h"

void Vdsp_core_top___024root___nba_sequent__TOP__0(Vdsp_core_top___024root* vlSelf);
void Vdsp_core_top___024root___nba_sequent__TOP__1(Vdsp_core_top___024root* vlSelf);

void Vdsp_core_top___024root___eval_nba(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_nba\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vdsp_core_top___024root___nba_sequent__TOP__0(vlSelf);
        Vdsp_core_top___024root___nba_sequent__TOP__1(vlSelf);
    }
}

void Vdsp_core_top___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vdsp_core_top___024root___eval_triggers_vec__act(Vdsp_core_top___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vdsp_core_top___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vdsp_core_top___024root___eval_phase__act(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_phase__act\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vdsp_core_top___024root___eval_triggers_vec__act(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vdsp_core_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vdsp_core_top___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    return (0U);
}

void Vdsp_core_top___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vdsp_core_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

bool Vdsp_core_top___024root___eval_phase__nba(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_phase__nba\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vdsp_core_top___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vdsp_core_top___024root___eval_nba(vlSelf);
        Vdsp_core_top___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdsp_core_top___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vdsp_core_top___024root___eval_phase__ico(Vdsp_core_top___024root* vlSelf);

void Vdsp_core_top___024root___eval(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VicoIterCount;
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VicoIterCount = 0U;
    vlSelfRef.__VicoFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VicoIterCount)))) {
#ifdef VL_DEBUG
            Vdsp_core_top___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
#endif
            VL_FATAL_MT("build/synth/dsp_core_default_synth.v", 3, "", "DIDNOTCONVERGE: Input combinational region did not converge after '--converge-limit' of 100 tries");
        }
        __VicoIterCount = ((IData)(1U) + __VicoIterCount);
        vlSelfRef.__VicoPhaseResult = Vdsp_core_top___024root___eval_phase__ico(vlSelf);
        vlSelfRef.__VicoFirstIteration = 0U;
    } while (vlSelfRef.__VicoPhaseResult);
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vdsp_core_top___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("build/synth/dsp_core_default_synth.v", 3, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 100 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vdsp_core_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("build/synth/dsp_core_default_synth.v", 3, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 100 tries");
            }
            vlSelfRef.__VactIterCount = ((IData)(1U) 
                                         + vlSelfRef.__VactIterCount);
            vlSelfRef.__VactPhaseResult = Vdsp_core_top___024root___eval_phase__act(vlSelf);
        } while (vlSelfRef.__VactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vdsp_core_top___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

#ifdef VL_DEBUG
void Vdsp_core_top___024root___eval_debug_assertions(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_debug_assertions\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (VL_UNLIKELY(((vlSelfRef.clk & 0xfeU)))) {
        Verilated::overWidthError("clk");
    }
    if (VL_UNLIKELY(((vlSelfRef.rst_n & 0xfeU)))) {
        Verilated::overWidthError("rst_n");
    }
    if (VL_UNLIKELY(((vlSelfRef.ce_a1 & 0xfeU)))) {
        Verilated::overWidthError("ce_a1");
    }
    if (VL_UNLIKELY(((vlSelfRef.ce_a2 & 0xfeU)))) {
        Verilated::overWidthError("ce_a2");
    }
    if (VL_UNLIKELY(((vlSelfRef.ce_b1 & 0xfeU)))) {
        Verilated::overWidthError("ce_b1");
    }
    if (VL_UNLIKELY(((vlSelfRef.ce_b2 & 0xfeU)))) {
        Verilated::overWidthError("ce_b2");
    }
    if (VL_UNLIKELY(((vlSelfRef.ce_c & 0xfeU)))) {
        Verilated::overWidthError("ce_c");
    }
    if (VL_UNLIKELY(((vlSelfRef.ce_d & 0xfeU)))) {
        Verilated::overWidthError("ce_d");
    }
    if (VL_UNLIKELY(((vlSelfRef.ce_ad & 0xfeU)))) {
        Verilated::overWidthError("ce_ad");
    }
    if (VL_UNLIKELY(((vlSelfRef.ce_m & 0xfeU)))) {
        Verilated::overWidthError("ce_m");
    }
    if (VL_UNLIKELY(((vlSelfRef.ce_p & 0xfeU)))) {
        Verilated::overWidthError("ce_p");
    }
    if (VL_UNLIKELY(((vlSelfRef.ce_ctrl & 0xfeU)))) {
        Verilated::overWidthError("ce_ctrl");
    }
    if (VL_UNLIKELY(((vlSelfRef.a_in & 0xf8000000U)))) {
        Verilated::overWidthError("a_in");
    }
    if (VL_UNLIKELY(((vlSelfRef.b_in & 0xfffc0000U)))) {
        Verilated::overWidthError("b_in");
    }
    if (VL_UNLIKELY(((vlSelfRef.c_in & 0ULL)))) {
        Verilated::overWidthError("c_in");
    }
    if (VL_UNLIKELY(((vlSelfRef.d_in & 0xf8000000U)))) {
        Verilated::overWidthError("d_in");
    }
    if (VL_UNLIKELY(((vlSelfRef.carry_in & 0xfeU)))) {
        Verilated::overWidthError("carry_in");
    }
    if (VL_UNLIKELY(((vlSelfRef.acin & 0xf8000000U)))) {
        Verilated::overWidthError("acin");
    }
    if (VL_UNLIKELY(((vlSelfRef.bcin & 0xfffc0000U)))) {
        Verilated::overWidthError("bcin");
    }
    if (VL_UNLIKELY(((vlSelfRef.pcin & 0ULL)))) {
        Verilated::overWidthError("pcin");
    }
    if (VL_UNLIKELY(((vlSelfRef.carry_cas_in & 0xfeU)))) {
        Verilated::overWidthError("carry_cas_in");
    }
    if (VL_UNLIKELY(((vlSelfRef.inmode & 0xe0U)))) {
        Verilated::overWidthError("inmode");
    }
    if (VL_UNLIKELY(((vlSelfRef.opmode & 0x80U)))) {
        Verilated::overWidthError("opmode");
    }
    if (VL_UNLIKELY(((vlSelfRef.alumode & 0xf0U)))) {
        Verilated::overWidthError("alumode");
    }
    if (VL_UNLIKELY(((vlSelfRef.carryinsel & 0xf8U)))) {
        Verilated::overWidthError("carryinsel");
    }
    if (VL_UNLIKELY(((vlSelfRef.simd_mode & 0xfcU)))) {
        Verilated::overWidthError("simd_mode");
    }
    if (VL_UNLIKELY(((vlSelfRef.signed_mode & 0xfeU)))) {
        Verilated::overWidthError("signed_mode");
    }
    if (VL_UNLIKELY(((vlSelfRef.round_mode & 0xfcU)))) {
        Verilated::overWidthError("round_mode");
    }
    if (VL_UNLIKELY(((vlSelfRef.sat_en & 0xfeU)))) {
        Verilated::overWidthError("sat_en");
    }
}
#endif  // VL_DEBUG
