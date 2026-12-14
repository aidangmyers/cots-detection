// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_aes_netlist.h for the primary calling header

#include "Vtb_aes_netlist__pch.h"

void Vtb_aes_netlist___024root___nba_comb__TOP__0(Vtb_aes_netlist___024root* vlSelf);
void Vtb_aes_netlist___024root___nba_sequent__TOP__0(Vtb_aes_netlist___024root* vlSelf);
void Vtb_aes_netlist___024root___nba_sequent__TOP__1(Vtb_aes_netlist___024root* vlSelf);
void Vtb_aes_netlist___024root___nba_sequent__TOP__2(Vtb_aes_netlist___024root* vlSelf);
void Vtb_aes_netlist___024root___nba_sequent__TOP__3(Vtb_aes_netlist___024root* vlSelf);
void Vtb_aes_netlist___024root___nba_sequent__TOP__4(Vtb_aes_netlist___024root* vlSelf);
void Vtb_aes_netlist___024root___nba_comb__TOP__1(Vtb_aes_netlist___024root* vlSelf);
void Vtb_aes_netlist___024root___nba_comb__TOP__2(Vtb_aes_netlist___024root* vlSelf);
void Vtb_aes_netlist___024root___nba_comb__TOP__3(Vtb_aes_netlist___024root* vlSelf);
void Vtb_aes_netlist___024root___act_comb__TOP__3(Vtb_aes_netlist___024root* vlSelf);
void Vtb_aes_netlist___024root___act_comb__TOP__4(Vtb_aes_netlist___024root* vlSelf);

void Vtb_aes_netlist___024root___eval_nba(Vtb_aes_netlist___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_netlist___024root___eval_nba\n"); );
    Vtb_aes_netlist__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((0x000000000000000dULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtb_aes_netlist___024root___nba_comb__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[4U] = 1U;
    }
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtb_aes_netlist___024root___nba_sequent__TOP__0(vlSelf);
        vlSelfRef.__Vm_traceActivity[5U] = 1U;
        Vtb_aes_netlist___024root___nba_sequent__TOP__1(vlSelf);
        Vtb_aes_netlist___024root___nba_sequent__TOP__2(vlSelf);
        Vtb_aes_netlist___024root___nba_sequent__TOP__3(vlSelf);
        Vtb_aes_netlist___024root___nba_sequent__TOP__4(vlSelf);
    }
    if ((0x000000000000000fULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vtb_aes_netlist___024root___nba_comb__TOP__1(vlSelf);
        vlSelfRef.__Vm_traceActivity[6U] = 1U;
        Vtb_aes_netlist___024root___nba_comb__TOP__2(vlSelf);
        Vtb_aes_netlist___024root___nba_comb__TOP__3(vlSelf);
        Vtb_aes_netlist___024root___act_comb__TOP__3(vlSelf);
        Vtb_aes_netlist___024root___act_comb__TOP__4(vlSelf);
    }
}

void Vtb_aes_netlist___024root___timing_ready(Vtb_aes_netlist___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_netlist___024root___timing_ready\n"); );
    Vtb_aes_netlist__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready("@(posedge tb_aes_netlist.clk)");
    }
    if ((8ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready("@(negedge tb_aes_netlist.clk)");
    }
}

void Vtb_aes_netlist___024root___timing_resume(Vtb_aes_netlist___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_netlist___024root___timing_resume\n"); );
    Vtb_aes_netlist__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VtrigSched_hb6cfbb93__0.moveToResumeQueue(
                                                          "@(posedge tb_aes_netlist.clk)");
    vlSelfRef.__VtrigSched_hb6cfb83f__0.moveToResumeQueue(
                                                          "@(negedge tb_aes_netlist.clk)");
    vlSelfRef.__VtrigSched_hb6cfbb93__0.resume("@(posedge tb_aes_netlist.clk)");
    vlSelfRef.__VtrigSched_hb6cfb83f__0.resume("@(negedge tb_aes_netlist.clk)");
    if ((4ULL & vlSelfRef.__VactTriggered[0U])) {
        vlSelfRef.__VdlySched.resume();
    }
}

void Vtb_aes_netlist___024root___trigger_orInto__act_vec_vec(VlUnpacked<QData/*63:0*/, 1> &out, const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_netlist___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_aes_netlist___024root___eval_triggers_vec__act(Vtb_aes_netlist___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_aes_netlist___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
bool Vtb_aes_netlist___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);
void Vtb_aes_netlist___024root___eval_act(Vtb_aes_netlist___024root* vlSelf);

bool Vtb_aes_netlist___024root___eval_phase__act(Vtb_aes_netlist___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_netlist___024root___eval_phase__act\n"); );
    Vtb_aes_netlist__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VactExecute;
    // Body
    Vtb_aes_netlist___024root___eval_triggers_vec__act(vlSelf);
    Vtb_aes_netlist___024root___timing_ready(vlSelf);
    Vtb_aes_netlist___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_aes_netlist___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_aes_netlist___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_aes_netlist___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_aes_netlist___024root___timing_resume(vlSelf);
        Vtb_aes_netlist___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_aes_netlist___024root___eval_phase__inact(Vtb_aes_netlist___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_netlist___024root___eval_phase__inact\n"); );
    Vtb_aes_netlist__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("tb/tb_aes_netlist.sv", 8, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_aes_netlist___024root___trigger_clear__act(VlUnpacked<QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_netlist___024root___trigger_clear__act\n"); );
    // Locals
    IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((IData)(1U) + n);
    } while ((1U > n));
}

bool Vtb_aes_netlist___024root___eval_phase__nba(Vtb_aes_netlist___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_netlist___024root___eval_phase__nba\n"); );
    Vtb_aes_netlist__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_aes_netlist___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        Vtb_aes_netlist___024root___eval_nba(vlSelf);
        Vtb_aes_netlist___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

void Vtb_aes_netlist___024root___eval(Vtb_aes_netlist___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_netlist___024root___eval\n"); );
    Vtb_aes_netlist__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VnbaIterCount;
    // Body
    __VnbaIterCount = 0U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VnbaIterCount)))) {
#ifdef VL_DEBUG
            Vtb_aes_netlist___024root___dump_triggers__act(vlSelfRef.__VnbaTriggered, "nba"s);
#endif
            VL_FATAL_MT("tb/tb_aes_netlist.sv", 8, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 100 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VinactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VinactIterCount)))) {
                VL_FATAL_MT("tb/tb_aes_netlist.sv", 8, "", "DIDNOTCONVERGE: Inactive region did not converge after '--converge-limit' of 100 tries");
            }
            vlSelfRef.__VinactIterCount = ((IData)(1U) 
                                           + vlSelfRef.__VinactIterCount);
            vlSelfRef.__VactIterCount = 0U;
            do {
                if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                    Vtb_aes_netlist___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                    VL_FATAL_MT("tb/tb_aes_netlist.sv", 8, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 100 tries");
                }
                vlSelfRef.__VactIterCount = ((IData)(1U) 
                                             + vlSelfRef.__VactIterCount);
                vlSelfRef.__VactPhaseResult = Vtb_aes_netlist___024root___eval_phase__act(vlSelf);
            } while (vlSelfRef.__VactPhaseResult);
            vlSelfRef.__VinactPhaseResult = Vtb_aes_netlist___024root___eval_phase__inact(vlSelf);
        } while (vlSelfRef.__VinactPhaseResult);
        vlSelfRef.__VnbaPhaseResult = Vtb_aes_netlist___024root___eval_phase__nba(vlSelf);
    } while (vlSelfRef.__VnbaPhaseResult);
}

void Vtb_aes_netlist___024root____VbeforeTrig_hb6cfbb93__0(Vtb_aes_netlist___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_netlist___024root____VbeforeTrig_hb6cfbb93__0\n"); );
    Vtb_aes_netlist__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_aes_netlist__DOT__clk__0)) 
                                   << 3U) | ((IData)(vlSelfRef.tb_aes_netlist__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_aes_netlist__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_aes_netlist__DOT__clk__0 
        = vlSelfRef.tb_aes_netlist__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
    }
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_aes_netlist___024root____VbeforeTrig_hb6cfb83f__0(Vtb_aes_netlist___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_netlist___024root____VbeforeTrig_hb6cfb83f__0\n"); );
    Vtb_aes_netlist__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlUnpacked<QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (QData)((IData)(((((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__clk)) 
                                    & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_aes_netlist__DOT__clk__0)) 
                                   << 3U) | ((IData)(vlSelfRef.tb_aes_netlist__DOT__clk) 
                                             & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_aes_netlist__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_aes_netlist__DOT__clk__0 
        = vlSelfRef.tb_aes_netlist__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfbb93__0.ready(__VeventDescription);
    }
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
        vlSelfRef.__VtrigSched_hb6cfb83f__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_aes_netlist___024root___eval_debug_assertions(Vtb_aes_netlist___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_netlist___024root___eval_debug_assertions\n"); );
    Vtb_aes_netlist__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
