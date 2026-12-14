// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdsp_core_top.h for the primary calling header

#include "Vdsp_core_top__pch.h"

VL_ATTR_COLD void Vdsp_core_top___024root___eval_static(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_static\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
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
            VL_FATAL_MT("build/synth/dsp_core_default_synth.v", 3, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 100 tries");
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

VL_ATTR_COLD void Vdsp_core_top___024root___stl_sequent__TOP__0(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___stl_sequent__TOP__0\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ dsp_core_top__DOT___00360_;
    dsp_core_top__DOT___00360_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00362_;
    dsp_core_top__DOT___00362_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00378_;
    dsp_core_top__DOT___00378_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00379_;
    dsp_core_top__DOT___00379_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00380_;
    dsp_core_top__DOT___00380_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00381_;
    dsp_core_top__DOT___00381_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00382_;
    dsp_core_top__DOT___00382_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00391_;
    dsp_core_top__DOT___00391_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00399_;
    dsp_core_top__DOT___00399_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00404_;
    dsp_core_top__DOT___00404_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00407_;
    dsp_core_top__DOT___00407_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00411_;
    dsp_core_top__DOT___00411_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00412_;
    dsp_core_top__DOT___00412_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00504_;
    dsp_core_top__DOT___00504_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00505_;
    dsp_core_top__DOT___00505_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00619_;
    dsp_core_top__DOT___00619_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00633_;
    dsp_core_top__DOT___00633_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00640_;
    dsp_core_top__DOT___00640_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00642_;
    dsp_core_top__DOT___00642_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00647_;
    dsp_core_top__DOT___00647_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00670_;
    dsp_core_top__DOT___00670_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00682_;
    dsp_core_top__DOT___00682_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00691_;
    dsp_core_top__DOT___00691_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00696_;
    dsp_core_top__DOT___00696_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00700_;
    dsp_core_top__DOT___00700_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00706_;
    dsp_core_top__DOT___00706_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00709_;
    dsp_core_top__DOT___00709_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00717_;
    dsp_core_top__DOT___00717_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00721_;
    dsp_core_top__DOT___00721_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00723_;
    dsp_core_top__DOT___00723_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00726_;
    dsp_core_top__DOT___00726_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00904_;
    dsp_core_top__DOT___00904_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00920_;
    dsp_core_top__DOT___00920_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00927_;
    dsp_core_top__DOT___00927_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00929_;
    dsp_core_top__DOT___00929_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00934_;
    dsp_core_top__DOT___00934_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00956_;
    dsp_core_top__DOT___00956_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00974_;
    dsp_core_top__DOT___00974_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00984_;
    dsp_core_top__DOT___00984_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00988_;
    dsp_core_top__DOT___00988_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00994_;
    dsp_core_top__DOT___00994_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00998_;
    dsp_core_top__DOT___00998_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01003_;
    dsp_core_top__DOT___01003_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01015_;
    dsp_core_top__DOT___01015_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01025_;
    dsp_core_top__DOT___01025_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01031_;
    dsp_core_top__DOT___01031_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01084_;
    dsp_core_top__DOT___01084_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01113_;
    dsp_core_top__DOT___01113_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01115_;
    dsp_core_top__DOT___01115_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01116_;
    dsp_core_top__DOT___01116_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01132_;
    dsp_core_top__DOT___01132_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01213_;
    dsp_core_top__DOT___01213_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01218_;
    dsp_core_top__DOT___01218_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01219_;
    dsp_core_top__DOT___01219_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01220_;
    dsp_core_top__DOT___01220_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01221_;
    dsp_core_top__DOT___01221_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01238_;
    dsp_core_top__DOT___01238_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01243_;
    dsp_core_top__DOT___01243_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01245_;
    dsp_core_top__DOT___01245_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01258_;
    dsp_core_top__DOT___01258_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01279_;
    dsp_core_top__DOT___01279_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01299_;
    dsp_core_top__DOT___01299_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01343_;
    dsp_core_top__DOT___01343_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01522_;
    dsp_core_top__DOT___01522_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01547_;
    dsp_core_top__DOT___01547_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01603_;
    dsp_core_top__DOT___01603_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01604_;
    dsp_core_top__DOT___01604_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01608_;
    dsp_core_top__DOT___01608_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01609_;
    dsp_core_top__DOT___01609_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02452_;
    dsp_core_top__DOT___02452_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02453_;
    dsp_core_top__DOT___02453_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02455_;
    dsp_core_top__DOT___02455_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02458_;
    dsp_core_top__DOT___02458_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02461_;
    dsp_core_top__DOT___02461_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02466_;
    dsp_core_top__DOT___02466_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02468_;
    dsp_core_top__DOT___02468_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02469_;
    dsp_core_top__DOT___02469_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02470_;
    dsp_core_top__DOT___02470_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02471_;
    dsp_core_top__DOT___02471_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02473_;
    dsp_core_top__DOT___02473_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02474_;
    dsp_core_top__DOT___02474_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02475_;
    dsp_core_top__DOT___02475_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02477_;
    dsp_core_top__DOT___02477_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02482_;
    dsp_core_top__DOT___02482_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02483_;
    dsp_core_top__DOT___02483_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02484_;
    dsp_core_top__DOT___02484_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02486_;
    dsp_core_top__DOT___02486_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02489_;
    dsp_core_top__DOT___02489_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02492_;
    dsp_core_top__DOT___02492_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02500_;
    dsp_core_top__DOT___02500_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02501_;
    dsp_core_top__DOT___02501_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02502_;
    dsp_core_top__DOT___02502_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02503_;
    dsp_core_top__DOT___02503_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02504_;
    dsp_core_top__DOT___02504_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02505_;
    dsp_core_top__DOT___02505_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02507_;
    dsp_core_top__DOT___02507_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02509_;
    dsp_core_top__DOT___02509_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02513_;
    dsp_core_top__DOT___02513_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02514_;
    dsp_core_top__DOT___02514_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02515_;
    dsp_core_top__DOT___02515_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02518_;
    dsp_core_top__DOT___02518_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02522_;
    dsp_core_top__DOT___02522_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02523_;
    dsp_core_top__DOT___02523_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02532_;
    dsp_core_top__DOT___02532_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02534_;
    dsp_core_top__DOT___02534_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02542_;
    dsp_core_top__DOT___02542_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02544_;
    dsp_core_top__DOT___02544_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02545_;
    dsp_core_top__DOT___02545_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02546_;
    dsp_core_top__DOT___02546_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02548_;
    dsp_core_top__DOT___02548_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02550_;
    dsp_core_top__DOT___02550_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02551_;
    dsp_core_top__DOT___02551_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02554_;
    dsp_core_top__DOT___02554_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02556_;
    dsp_core_top__DOT___02556_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02560_;
    dsp_core_top__DOT___02560_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02565_;
    dsp_core_top__DOT___02565_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02567_;
    dsp_core_top__DOT___02567_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02569_;
    dsp_core_top__DOT___02569_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02571_;
    dsp_core_top__DOT___02571_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02572_;
    dsp_core_top__DOT___02572_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02574_;
    dsp_core_top__DOT___02574_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02576_;
    dsp_core_top__DOT___02576_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02578_;
    dsp_core_top__DOT___02578_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02580_;
    dsp_core_top__DOT___02580_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02581_;
    dsp_core_top__DOT___02581_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02583_;
    dsp_core_top__DOT___02583_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02584_;
    dsp_core_top__DOT___02584_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02586_;
    dsp_core_top__DOT___02586_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02587_;
    dsp_core_top__DOT___02587_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02590_;
    dsp_core_top__DOT___02590_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02592_;
    dsp_core_top__DOT___02592_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02593_;
    dsp_core_top__DOT___02593_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02595_;
    dsp_core_top__DOT___02595_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02597_;
    dsp_core_top__DOT___02597_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02598_;
    dsp_core_top__DOT___02598_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02600_;
    dsp_core_top__DOT___02600_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02607_;
    dsp_core_top__DOT___02607_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02620_;
    dsp_core_top__DOT___02620_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02623_;
    dsp_core_top__DOT___02623_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02627_;
    dsp_core_top__DOT___02627_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02628_;
    dsp_core_top__DOT___02628_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02629_;
    dsp_core_top__DOT___02629_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02631_;
    dsp_core_top__DOT___02631_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02632_;
    dsp_core_top__DOT___02632_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02633_;
    dsp_core_top__DOT___02633_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02634_;
    dsp_core_top__DOT___02634_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02637_;
    dsp_core_top__DOT___02637_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02639_;
    dsp_core_top__DOT___02639_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02641_;
    dsp_core_top__DOT___02641_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02645_;
    dsp_core_top__DOT___02645_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02654_;
    dsp_core_top__DOT___02654_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02657_;
    dsp_core_top__DOT___02657_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02658_;
    dsp_core_top__DOT___02658_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02660_;
    dsp_core_top__DOT___02660_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02662_;
    dsp_core_top__DOT___02662_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02663_;
    dsp_core_top__DOT___02663_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02665_;
    dsp_core_top__DOT___02665_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02667_;
    dsp_core_top__DOT___02667_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02668_;
    dsp_core_top__DOT___02668_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02669_;
    dsp_core_top__DOT___02669_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02678_;
    dsp_core_top__DOT___02678_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02699_;
    dsp_core_top__DOT___02699_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02702_;
    dsp_core_top__DOT___02702_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02704_;
    dsp_core_top__DOT___02704_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02710_;
    dsp_core_top__DOT___02710_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02712_;
    dsp_core_top__DOT___02712_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02713_;
    dsp_core_top__DOT___02713_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02715_;
    dsp_core_top__DOT___02715_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02716_;
    dsp_core_top__DOT___02716_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02717_;
    dsp_core_top__DOT___02717_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02718_;
    dsp_core_top__DOT___02718_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02721_;
    dsp_core_top__DOT___02721_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02723_;
    dsp_core_top__DOT___02723_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02725_;
    dsp_core_top__DOT___02725_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02730_;
    dsp_core_top__DOT___02730_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02754_;
    dsp_core_top__DOT___02754_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02758_;
    dsp_core_top__DOT___02758_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02760_;
    dsp_core_top__DOT___02760_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02766_;
    dsp_core_top__DOT___02766_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02767_;
    dsp_core_top__DOT___02767_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02770_;
    dsp_core_top__DOT___02770_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02772_;
    dsp_core_top__DOT___02772_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02774_;
    dsp_core_top__DOT___02774_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02776_;
    dsp_core_top__DOT___02776_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02777_;
    dsp_core_top__DOT___02777_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02778_;
    dsp_core_top__DOT___02778_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02783_;
    dsp_core_top__DOT___02783_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02788_;
    dsp_core_top__DOT___02788_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02814_;
    dsp_core_top__DOT___02814_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02824_;
    dsp_core_top__DOT___02824_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02829_;
    dsp_core_top__DOT___02829_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02830_;
    dsp_core_top__DOT___02830_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02832_;
    dsp_core_top__DOT___02832_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02837_;
    dsp_core_top__DOT___02837_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02859_;
    dsp_core_top__DOT___02859_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02861_;
    dsp_core_top__DOT___02861_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02868_;
    dsp_core_top__DOT___02868_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02869_;
    dsp_core_top__DOT___02869_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02870_;
    dsp_core_top__DOT___02870_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02872_;
    dsp_core_top__DOT___02872_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02878_;
    dsp_core_top__DOT___02878_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02879_;
    dsp_core_top__DOT___02879_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02882_;
    dsp_core_top__DOT___02882_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02883_;
    dsp_core_top__DOT___02883_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02885_;
    dsp_core_top__DOT___02885_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02886_;
    dsp_core_top__DOT___02886_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02888_;
    dsp_core_top__DOT___02888_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02889_;
    dsp_core_top__DOT___02889_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02898_;
    dsp_core_top__DOT___02898_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02926_;
    dsp_core_top__DOT___02926_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02928_;
    dsp_core_top__DOT___02928_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02935_;
    dsp_core_top__DOT___02935_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02936_;
    dsp_core_top__DOT___02936_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02937_;
    dsp_core_top__DOT___02937_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02939_;
    dsp_core_top__DOT___02939_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02945_;
    dsp_core_top__DOT___02945_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02946_;
    dsp_core_top__DOT___02946_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02949_;
    dsp_core_top__DOT___02949_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02950_;
    dsp_core_top__DOT___02950_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02952_;
    dsp_core_top__DOT___02952_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02953_;
    dsp_core_top__DOT___02953_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02955_;
    dsp_core_top__DOT___02955_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02956_;
    dsp_core_top__DOT___02956_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02965_;
    dsp_core_top__DOT___02965_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02967_;
    dsp_core_top__DOT___02967_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02968_;
    dsp_core_top__DOT___02968_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02970_;
    dsp_core_top__DOT___02970_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02973_;
    dsp_core_top__DOT___02973_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03006_;
    dsp_core_top__DOT___03006_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03008_;
    dsp_core_top__DOT___03008_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03015_;
    dsp_core_top__DOT___03015_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03016_;
    dsp_core_top__DOT___03016_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03017_;
    dsp_core_top__DOT___03017_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03019_;
    dsp_core_top__DOT___03019_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03025_;
    dsp_core_top__DOT___03025_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03026_;
    dsp_core_top__DOT___03026_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03029_;
    dsp_core_top__DOT___03029_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03030_;
    dsp_core_top__DOT___03030_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03032_;
    dsp_core_top__DOT___03032_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03033_;
    dsp_core_top__DOT___03033_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03035_;
    dsp_core_top__DOT___03035_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03036_;
    dsp_core_top__DOT___03036_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03043_;
    dsp_core_top__DOT___03043_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03044_;
    dsp_core_top__DOT___03044_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03046_;
    dsp_core_top__DOT___03046_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03047_;
    dsp_core_top__DOT___03047_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03049_;
    dsp_core_top__DOT___03049_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03051_;
    dsp_core_top__DOT___03051_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03056_;
    dsp_core_top__DOT___03056_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03084_;
    dsp_core_top__DOT___03084_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03086_;
    dsp_core_top__DOT___03086_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03093_;
    dsp_core_top__DOT___03093_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03094_;
    dsp_core_top__DOT___03094_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03095_;
    dsp_core_top__DOT___03095_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03097_;
    dsp_core_top__DOT___03097_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03103_;
    dsp_core_top__DOT___03103_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03104_;
    dsp_core_top__DOT___03104_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03107_;
    dsp_core_top__DOT___03107_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03108_;
    dsp_core_top__DOT___03108_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03110_;
    dsp_core_top__DOT___03110_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03111_;
    dsp_core_top__DOT___03111_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03113_;
    dsp_core_top__DOT___03113_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03114_;
    dsp_core_top__DOT___03114_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03121_;
    dsp_core_top__DOT___03121_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03122_;
    dsp_core_top__DOT___03122_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03125_;
    dsp_core_top__DOT___03125_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03126_;
    dsp_core_top__DOT___03126_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03127_;
    dsp_core_top__DOT___03127_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03129_;
    dsp_core_top__DOT___03129_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03131_;
    dsp_core_top__DOT___03131_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03165_;
    dsp_core_top__DOT___03165_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03167_;
    dsp_core_top__DOT___03167_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03174_;
    dsp_core_top__DOT___03174_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03175_;
    dsp_core_top__DOT___03175_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03176_;
    dsp_core_top__DOT___03176_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03178_;
    dsp_core_top__DOT___03178_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03184_;
    dsp_core_top__DOT___03184_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03185_;
    dsp_core_top__DOT___03185_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03188_;
    dsp_core_top__DOT___03188_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03189_;
    dsp_core_top__DOT___03189_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03191_;
    dsp_core_top__DOT___03191_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03192_;
    dsp_core_top__DOT___03192_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03194_;
    dsp_core_top__DOT___03194_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03195_;
    dsp_core_top__DOT___03195_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03202_;
    dsp_core_top__DOT___03202_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03203_;
    dsp_core_top__DOT___03203_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03206_;
    dsp_core_top__DOT___03206_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03207_;
    dsp_core_top__DOT___03207_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03215_;
    dsp_core_top__DOT___03215_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03229_;
    dsp_core_top__DOT___03229_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03231_;
    dsp_core_top__DOT___03231_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03257_;
    dsp_core_top__DOT___03257_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03259_;
    dsp_core_top__DOT___03259_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03266_;
    dsp_core_top__DOT___03266_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03267_;
    dsp_core_top__DOT___03267_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03268_;
    dsp_core_top__DOT___03268_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03270_;
    dsp_core_top__DOT___03270_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03276_;
    dsp_core_top__DOT___03276_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03277_;
    dsp_core_top__DOT___03277_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03280_;
    dsp_core_top__DOT___03280_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03281_;
    dsp_core_top__DOT___03281_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03283_;
    dsp_core_top__DOT___03283_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03284_;
    dsp_core_top__DOT___03284_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03286_;
    dsp_core_top__DOT___03286_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03287_;
    dsp_core_top__DOT___03287_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03294_;
    dsp_core_top__DOT___03294_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03295_;
    dsp_core_top__DOT___03295_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03298_;
    dsp_core_top__DOT___03298_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03299_;
    dsp_core_top__DOT___03299_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03300_;
    dsp_core_top__DOT___03300_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03302_;
    dsp_core_top__DOT___03302_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03303_;
    dsp_core_top__DOT___03303_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03304_;
    dsp_core_top__DOT___03304_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03318_;
    dsp_core_top__DOT___03318_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03319_;
    dsp_core_top__DOT___03319_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03321_;
    dsp_core_top__DOT___03321_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03322_;
    dsp_core_top__DOT___03322_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03324_;
    dsp_core_top__DOT___03324_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03325_;
    dsp_core_top__DOT___03325_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03331_;
    dsp_core_top__DOT___03331_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03355_;
    dsp_core_top__DOT___03355_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03357_;
    dsp_core_top__DOT___03357_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03364_;
    dsp_core_top__DOT___03364_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03365_;
    dsp_core_top__DOT___03365_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03366_;
    dsp_core_top__DOT___03366_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03368_;
    dsp_core_top__DOT___03368_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03374_;
    dsp_core_top__DOT___03374_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03375_;
    dsp_core_top__DOT___03375_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03378_;
    dsp_core_top__DOT___03378_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03379_;
    dsp_core_top__DOT___03379_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03381_;
    dsp_core_top__DOT___03381_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03382_;
    dsp_core_top__DOT___03382_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03384_;
    dsp_core_top__DOT___03384_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03385_;
    dsp_core_top__DOT___03385_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03392_;
    dsp_core_top__DOT___03392_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03393_;
    dsp_core_top__DOT___03393_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03396_;
    dsp_core_top__DOT___03396_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03397_;
    dsp_core_top__DOT___03397_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03398_;
    dsp_core_top__DOT___03398_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03400_;
    dsp_core_top__DOT___03400_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03401_;
    dsp_core_top__DOT___03401_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03402_;
    dsp_core_top__DOT___03402_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03417_;
    dsp_core_top__DOT___03417_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03418_;
    dsp_core_top__DOT___03418_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03421_;
    dsp_core_top__DOT___03421_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03422_;
    dsp_core_top__DOT___03422_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03423_;
    dsp_core_top__DOT___03423_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03425_;
    dsp_core_top__DOT___03425_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03428_;
    dsp_core_top__DOT___03428_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03455_;
    dsp_core_top__DOT___03455_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03457_;
    dsp_core_top__DOT___03457_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03464_;
    dsp_core_top__DOT___03464_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03465_;
    dsp_core_top__DOT___03465_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03466_;
    dsp_core_top__DOT___03466_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03468_;
    dsp_core_top__DOT___03468_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03474_;
    dsp_core_top__DOT___03474_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03475_;
    dsp_core_top__DOT___03475_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03478_;
    dsp_core_top__DOT___03478_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03479_;
    dsp_core_top__DOT___03479_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03481_;
    dsp_core_top__DOT___03481_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03482_;
    dsp_core_top__DOT___03482_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03484_;
    dsp_core_top__DOT___03484_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03485_;
    dsp_core_top__DOT___03485_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03492_;
    dsp_core_top__DOT___03492_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03493_;
    dsp_core_top__DOT___03493_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03496_;
    dsp_core_top__DOT___03496_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03497_;
    dsp_core_top__DOT___03497_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03498_;
    dsp_core_top__DOT___03498_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03500_;
    dsp_core_top__DOT___03500_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03502_;
    dsp_core_top__DOT___03502_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03503_;
    dsp_core_top__DOT___03503_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03516_;
    dsp_core_top__DOT___03516_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03517_;
    dsp_core_top__DOT___03517_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03520_;
    dsp_core_top__DOT___03520_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03521_;
    dsp_core_top__DOT___03521_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03527_;
    dsp_core_top__DOT___03527_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03529_;
    dsp_core_top__DOT___03529_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03560_;
    dsp_core_top__DOT___03560_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03562_;
    dsp_core_top__DOT___03562_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03569_;
    dsp_core_top__DOT___03569_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03570_;
    dsp_core_top__DOT___03570_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03571_;
    dsp_core_top__DOT___03571_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03573_;
    dsp_core_top__DOT___03573_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03579_;
    dsp_core_top__DOT___03579_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03580_;
    dsp_core_top__DOT___03580_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03583_;
    dsp_core_top__DOT___03583_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03584_;
    dsp_core_top__DOT___03584_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03586_;
    dsp_core_top__DOT___03586_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03587_;
    dsp_core_top__DOT___03587_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03589_;
    dsp_core_top__DOT___03589_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03590_;
    dsp_core_top__DOT___03590_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03597_;
    dsp_core_top__DOT___03597_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03598_;
    dsp_core_top__DOT___03598_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03601_;
    dsp_core_top__DOT___03601_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03602_;
    dsp_core_top__DOT___03602_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03603_;
    dsp_core_top__DOT___03603_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03605_;
    dsp_core_top__DOT___03605_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03607_;
    dsp_core_top__DOT___03607_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03608_;
    dsp_core_top__DOT___03608_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03620_;
    dsp_core_top__DOT___03620_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03621_;
    dsp_core_top__DOT___03621_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03624_;
    dsp_core_top__DOT___03624_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03625_;
    dsp_core_top__DOT___03625_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03626_;
    dsp_core_top__DOT___03626_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03628_;
    dsp_core_top__DOT___03628_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03629_;
    dsp_core_top__DOT___03629_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03630_;
    dsp_core_top__DOT___03630_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03632_;
    dsp_core_top__DOT___03632_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03634_;
    dsp_core_top__DOT___03634_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03635_;
    dsp_core_top__DOT___03635_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03664_;
    dsp_core_top__DOT___03664_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03666_;
    dsp_core_top__DOT___03666_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03673_;
    dsp_core_top__DOT___03673_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03674_;
    dsp_core_top__DOT___03674_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03675_;
    dsp_core_top__DOT___03675_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03677_;
    dsp_core_top__DOT___03677_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03683_;
    dsp_core_top__DOT___03683_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03684_;
    dsp_core_top__DOT___03684_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03687_;
    dsp_core_top__DOT___03687_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03688_;
    dsp_core_top__DOT___03688_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03690_;
    dsp_core_top__DOT___03690_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03691_;
    dsp_core_top__DOT___03691_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03693_;
    dsp_core_top__DOT___03693_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03694_;
    dsp_core_top__DOT___03694_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03701_;
    dsp_core_top__DOT___03701_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03702_;
    dsp_core_top__DOT___03702_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03705_;
    dsp_core_top__DOT___03705_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03706_;
    dsp_core_top__DOT___03706_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03707_;
    dsp_core_top__DOT___03707_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03709_;
    dsp_core_top__DOT___03709_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03711_;
    dsp_core_top__DOT___03711_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03712_;
    dsp_core_top__DOT___03712_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03724_;
    dsp_core_top__DOT___03724_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03725_;
    dsp_core_top__DOT___03725_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03728_;
    dsp_core_top__DOT___03728_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03729_;
    dsp_core_top__DOT___03729_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03730_;
    dsp_core_top__DOT___03730_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03732_;
    dsp_core_top__DOT___03732_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03733_;
    dsp_core_top__DOT___03733_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03734_;
    dsp_core_top__DOT___03734_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03737_;
    dsp_core_top__DOT___03737_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03738_;
    dsp_core_top__DOT___03738_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03740_;
    dsp_core_top__DOT___03740_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03741_;
    dsp_core_top__DOT___03741_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03746_;
    dsp_core_top__DOT___03746_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03769_;
    dsp_core_top__DOT___03769_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03771_;
    dsp_core_top__DOT___03771_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03778_;
    dsp_core_top__DOT___03778_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03779_;
    dsp_core_top__DOT___03779_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03780_;
    dsp_core_top__DOT___03780_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03782_;
    dsp_core_top__DOT___03782_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03788_;
    dsp_core_top__DOT___03788_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03789_;
    dsp_core_top__DOT___03789_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03792_;
    dsp_core_top__DOT___03792_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03793_;
    dsp_core_top__DOT___03793_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03795_;
    dsp_core_top__DOT___03795_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03796_;
    dsp_core_top__DOT___03796_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03798_;
    dsp_core_top__DOT___03798_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03799_;
    dsp_core_top__DOT___03799_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03806_;
    dsp_core_top__DOT___03806_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03807_;
    dsp_core_top__DOT___03807_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03810_;
    dsp_core_top__DOT___03810_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03811_;
    dsp_core_top__DOT___03811_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03812_;
    dsp_core_top__DOT___03812_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03814_;
    dsp_core_top__DOT___03814_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03816_;
    dsp_core_top__DOT___03816_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03817_;
    dsp_core_top__DOT___03817_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03829_;
    dsp_core_top__DOT___03829_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03830_;
    dsp_core_top__DOT___03830_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03833_;
    dsp_core_top__DOT___03833_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03834_;
    dsp_core_top__DOT___03834_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03835_;
    dsp_core_top__DOT___03835_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03837_;
    dsp_core_top__DOT___03837_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03838_;
    dsp_core_top__DOT___03838_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03839_;
    dsp_core_top__DOT___03839_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03842_;
    dsp_core_top__DOT___03842_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03843_;
    dsp_core_top__DOT___03843_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03845_;
    dsp_core_top__DOT___03845_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03846_;
    dsp_core_top__DOT___03846_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03876_;
    dsp_core_top__DOT___03876_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03878_;
    dsp_core_top__DOT___03878_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03885_;
    dsp_core_top__DOT___03885_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03886_;
    dsp_core_top__DOT___03886_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03887_;
    dsp_core_top__DOT___03887_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03889_;
    dsp_core_top__DOT___03889_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03895_;
    dsp_core_top__DOT___03895_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03896_;
    dsp_core_top__DOT___03896_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03899_;
    dsp_core_top__DOT___03899_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03900_;
    dsp_core_top__DOT___03900_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03902_;
    dsp_core_top__DOT___03902_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03903_;
    dsp_core_top__DOT___03903_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03905_;
    dsp_core_top__DOT___03905_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03906_;
    dsp_core_top__DOT___03906_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03913_;
    dsp_core_top__DOT___03913_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03914_;
    dsp_core_top__DOT___03914_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03917_;
    dsp_core_top__DOT___03917_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03918_;
    dsp_core_top__DOT___03918_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03919_;
    dsp_core_top__DOT___03919_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03921_;
    dsp_core_top__DOT___03921_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03923_;
    dsp_core_top__DOT___03923_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03924_;
    dsp_core_top__DOT___03924_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03936_;
    dsp_core_top__DOT___03936_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03937_;
    dsp_core_top__DOT___03937_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03940_;
    dsp_core_top__DOT___03940_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03941_;
    dsp_core_top__DOT___03941_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03942_;
    dsp_core_top__DOT___03942_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03944_;
    dsp_core_top__DOT___03944_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03945_;
    dsp_core_top__DOT___03945_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03946_;
    dsp_core_top__DOT___03946_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03949_;
    dsp_core_top__DOT___03949_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03950_;
    dsp_core_top__DOT___03950_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03952_;
    dsp_core_top__DOT___03952_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03953_;
    dsp_core_top__DOT___03953_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03984_;
    dsp_core_top__DOT___03984_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03986_;
    dsp_core_top__DOT___03986_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03993_;
    dsp_core_top__DOT___03993_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03994_;
    dsp_core_top__DOT___03994_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03995_;
    dsp_core_top__DOT___03995_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03997_;
    dsp_core_top__DOT___03997_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04003_;
    dsp_core_top__DOT___04003_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04004_;
    dsp_core_top__DOT___04004_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04007_;
    dsp_core_top__DOT___04007_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04008_;
    dsp_core_top__DOT___04008_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04010_;
    dsp_core_top__DOT___04010_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04011_;
    dsp_core_top__DOT___04011_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04013_;
    dsp_core_top__DOT___04013_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04014_;
    dsp_core_top__DOT___04014_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04021_;
    dsp_core_top__DOT___04021_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04022_;
    dsp_core_top__DOT___04022_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04025_;
    dsp_core_top__DOT___04025_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04026_;
    dsp_core_top__DOT___04026_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04027_;
    dsp_core_top__DOT___04027_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04029_;
    dsp_core_top__DOT___04029_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04031_;
    dsp_core_top__DOT___04031_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04032_;
    dsp_core_top__DOT___04032_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04044_;
    dsp_core_top__DOT___04044_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04045_;
    dsp_core_top__DOT___04045_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04048_;
    dsp_core_top__DOT___04048_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04049_;
    dsp_core_top__DOT___04049_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04050_;
    dsp_core_top__DOT___04050_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04052_;
    dsp_core_top__DOT___04052_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04053_;
    dsp_core_top__DOT___04053_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04054_;
    dsp_core_top__DOT___04054_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04057_;
    dsp_core_top__DOT___04057_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04058_;
    dsp_core_top__DOT___04058_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04060_;
    dsp_core_top__DOT___04060_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04061_;
    dsp_core_top__DOT___04061_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04092_;
    dsp_core_top__DOT___04092_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04094_;
    dsp_core_top__DOT___04094_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04101_;
    dsp_core_top__DOT___04101_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04102_;
    dsp_core_top__DOT___04102_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04103_;
    dsp_core_top__DOT___04103_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04105_;
    dsp_core_top__DOT___04105_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04111_;
    dsp_core_top__DOT___04111_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04112_;
    dsp_core_top__DOT___04112_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04115_;
    dsp_core_top__DOT___04115_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04116_;
    dsp_core_top__DOT___04116_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04118_;
    dsp_core_top__DOT___04118_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04119_;
    dsp_core_top__DOT___04119_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04121_;
    dsp_core_top__DOT___04121_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04122_;
    dsp_core_top__DOT___04122_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04129_;
    dsp_core_top__DOT___04129_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04130_;
    dsp_core_top__DOT___04130_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04133_;
    dsp_core_top__DOT___04133_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04134_;
    dsp_core_top__DOT___04134_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04135_;
    dsp_core_top__DOT___04135_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04137_;
    dsp_core_top__DOT___04137_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04139_;
    dsp_core_top__DOT___04139_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04140_;
    dsp_core_top__DOT___04140_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04152_;
    dsp_core_top__DOT___04152_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04153_;
    dsp_core_top__DOT___04153_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04156_;
    dsp_core_top__DOT___04156_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04157_;
    dsp_core_top__DOT___04157_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04158_;
    dsp_core_top__DOT___04158_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04160_;
    dsp_core_top__DOT___04160_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04161_;
    dsp_core_top__DOT___04161_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04162_;
    dsp_core_top__DOT___04162_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04165_;
    dsp_core_top__DOT___04165_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04166_;
    dsp_core_top__DOT___04166_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04168_;
    dsp_core_top__DOT___04168_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04169_;
    dsp_core_top__DOT___04169_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04200_;
    dsp_core_top__DOT___04200_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04202_;
    dsp_core_top__DOT___04202_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04209_;
    dsp_core_top__DOT___04209_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04210_;
    dsp_core_top__DOT___04210_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04211_;
    dsp_core_top__DOT___04211_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04213_;
    dsp_core_top__DOT___04213_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04219_;
    dsp_core_top__DOT___04219_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04220_;
    dsp_core_top__DOT___04220_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04223_;
    dsp_core_top__DOT___04223_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04224_;
    dsp_core_top__DOT___04224_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04226_;
    dsp_core_top__DOT___04226_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04227_;
    dsp_core_top__DOT___04227_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04229_;
    dsp_core_top__DOT___04229_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04230_;
    dsp_core_top__DOT___04230_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04237_;
    dsp_core_top__DOT___04237_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04238_;
    dsp_core_top__DOT___04238_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04241_;
    dsp_core_top__DOT___04241_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04242_;
    dsp_core_top__DOT___04242_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04243_;
    dsp_core_top__DOT___04243_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04245_;
    dsp_core_top__DOT___04245_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04247_;
    dsp_core_top__DOT___04247_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04248_;
    dsp_core_top__DOT___04248_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04260_;
    dsp_core_top__DOT___04260_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04261_;
    dsp_core_top__DOT___04261_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04264_;
    dsp_core_top__DOT___04264_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04265_;
    dsp_core_top__DOT___04265_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04266_;
    dsp_core_top__DOT___04266_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04268_;
    dsp_core_top__DOT___04268_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04269_;
    dsp_core_top__DOT___04269_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04270_;
    dsp_core_top__DOT___04270_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04273_;
    dsp_core_top__DOT___04273_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04274_;
    dsp_core_top__DOT___04274_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04276_;
    dsp_core_top__DOT___04276_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04277_;
    dsp_core_top__DOT___04277_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04308_;
    dsp_core_top__DOT___04308_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04310_;
    dsp_core_top__DOT___04310_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04317_;
    dsp_core_top__DOT___04317_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04318_;
    dsp_core_top__DOT___04318_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04319_;
    dsp_core_top__DOT___04319_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04321_;
    dsp_core_top__DOT___04321_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04327_;
    dsp_core_top__DOT___04327_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04328_;
    dsp_core_top__DOT___04328_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04331_;
    dsp_core_top__DOT___04331_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04332_;
    dsp_core_top__DOT___04332_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04334_;
    dsp_core_top__DOT___04334_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04335_;
    dsp_core_top__DOT___04335_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04337_;
    dsp_core_top__DOT___04337_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04338_;
    dsp_core_top__DOT___04338_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04345_;
    dsp_core_top__DOT___04345_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04346_;
    dsp_core_top__DOT___04346_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04349_;
    dsp_core_top__DOT___04349_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04350_;
    dsp_core_top__DOT___04350_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04351_;
    dsp_core_top__DOT___04351_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04353_;
    dsp_core_top__DOT___04353_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04355_;
    dsp_core_top__DOT___04355_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04356_;
    dsp_core_top__DOT___04356_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04368_;
    dsp_core_top__DOT___04368_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04369_;
    dsp_core_top__DOT___04369_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04372_;
    dsp_core_top__DOT___04372_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04373_;
    dsp_core_top__DOT___04373_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04374_;
    dsp_core_top__DOT___04374_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04376_;
    dsp_core_top__DOT___04376_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04377_;
    dsp_core_top__DOT___04377_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04378_;
    dsp_core_top__DOT___04378_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04381_;
    dsp_core_top__DOT___04381_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04382_;
    dsp_core_top__DOT___04382_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04384_;
    dsp_core_top__DOT___04384_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04385_;
    dsp_core_top__DOT___04385_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04417_;
    dsp_core_top__DOT___04417_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04418_;
    dsp_core_top__DOT___04418_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04419_;
    dsp_core_top__DOT___04419_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04426_;
    dsp_core_top__DOT___04426_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04427_;
    dsp_core_top__DOT___04427_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04428_;
    dsp_core_top__DOT___04428_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04430_;
    dsp_core_top__DOT___04430_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04436_;
    dsp_core_top__DOT___04436_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04437_;
    dsp_core_top__DOT___04437_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04440_;
    dsp_core_top__DOT___04440_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04441_;
    dsp_core_top__DOT___04441_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04443_;
    dsp_core_top__DOT___04443_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04444_;
    dsp_core_top__DOT___04444_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04446_;
    dsp_core_top__DOT___04446_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04447_;
    dsp_core_top__DOT___04447_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04454_;
    dsp_core_top__DOT___04454_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04455_;
    dsp_core_top__DOT___04455_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04458_;
    dsp_core_top__DOT___04458_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04459_;
    dsp_core_top__DOT___04459_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04460_;
    dsp_core_top__DOT___04460_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04462_;
    dsp_core_top__DOT___04462_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04464_;
    dsp_core_top__DOT___04464_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04465_;
    dsp_core_top__DOT___04465_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04477_;
    dsp_core_top__DOT___04477_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04478_;
    dsp_core_top__DOT___04478_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04481_;
    dsp_core_top__DOT___04481_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04482_;
    dsp_core_top__DOT___04482_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04483_;
    dsp_core_top__DOT___04483_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04485_;
    dsp_core_top__DOT___04485_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04486_;
    dsp_core_top__DOT___04486_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04487_;
    dsp_core_top__DOT___04487_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04490_;
    dsp_core_top__DOT___04490_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04491_;
    dsp_core_top__DOT___04491_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04493_;
    dsp_core_top__DOT___04493_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04494_;
    dsp_core_top__DOT___04494_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04526_;
    dsp_core_top__DOT___04526_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04531_;
    dsp_core_top__DOT___04531_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04532_;
    dsp_core_top__DOT___04532_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04533_;
    dsp_core_top__DOT___04533_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04535_;
    dsp_core_top__DOT___04535_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04542_;
    dsp_core_top__DOT___04542_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04543_;
    dsp_core_top__DOT___04543_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04546_;
    dsp_core_top__DOT___04546_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04547_;
    dsp_core_top__DOT___04547_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04549_;
    dsp_core_top__DOT___04549_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04550_;
    dsp_core_top__DOT___04550_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04552_;
    dsp_core_top__DOT___04552_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04553_;
    dsp_core_top__DOT___04553_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04563_;
    dsp_core_top__DOT___04563_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04564_;
    dsp_core_top__DOT___04564_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04567_;
    dsp_core_top__DOT___04567_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04568_;
    dsp_core_top__DOT___04568_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04569_;
    dsp_core_top__DOT___04569_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04571_;
    dsp_core_top__DOT___04571_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04573_;
    dsp_core_top__DOT___04573_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04574_;
    dsp_core_top__DOT___04574_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04588_;
    dsp_core_top__DOT___04588_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04589_;
    dsp_core_top__DOT___04589_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04592_;
    dsp_core_top__DOT___04592_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04593_;
    dsp_core_top__DOT___04593_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04594_;
    dsp_core_top__DOT___04594_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04596_;
    dsp_core_top__DOT___04596_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04597_;
    dsp_core_top__DOT___04597_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04598_;
    dsp_core_top__DOT___04598_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04601_;
    dsp_core_top__DOT___04601_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04602_;
    dsp_core_top__DOT___04602_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04604_;
    dsp_core_top__DOT___04604_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04605_;
    dsp_core_top__DOT___04605_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04635_;
    dsp_core_top__DOT___04635_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04636_;
    dsp_core_top__DOT___04636_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04639_;
    dsp_core_top__DOT___04639_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04640_;
    dsp_core_top__DOT___04640_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04641_;
    dsp_core_top__DOT___04641_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04645_;
    dsp_core_top__DOT___04645_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04646_;
    dsp_core_top__DOT___04646_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04648_;
    dsp_core_top__DOT___04648_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04649_;
    dsp_core_top__DOT___04649_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04653_;
    dsp_core_top__DOT___04653_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04655_;
    dsp_core_top__DOT___04655_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04656_;
    dsp_core_top__DOT___04656_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04663_;
    dsp_core_top__DOT___04663_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04664_;
    dsp_core_top__DOT___04664_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04667_;
    dsp_core_top__DOT___04667_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04668_;
    dsp_core_top__DOT___04668_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04669_;
    dsp_core_top__DOT___04669_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04671_;
    dsp_core_top__DOT___04671_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04673_;
    dsp_core_top__DOT___04673_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04674_;
    dsp_core_top__DOT___04674_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04686_;
    dsp_core_top__DOT___04686_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04687_;
    dsp_core_top__DOT___04687_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04690_;
    dsp_core_top__DOT___04690_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04691_;
    dsp_core_top__DOT___04691_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04692_;
    dsp_core_top__DOT___04692_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04694_;
    dsp_core_top__DOT___04694_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04695_;
    dsp_core_top__DOT___04695_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04696_;
    dsp_core_top__DOT___04696_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04699_;
    dsp_core_top__DOT___04699_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04700_;
    dsp_core_top__DOT___04700_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04702_;
    dsp_core_top__DOT___04702_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04703_;
    dsp_core_top__DOT___04703_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04734_;
    dsp_core_top__DOT___04734_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04735_;
    dsp_core_top__DOT___04735_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04736_;
    dsp_core_top__DOT___04736_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04738_;
    dsp_core_top__DOT___04738_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04739_;
    dsp_core_top__DOT___04739_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04740_;
    dsp_core_top__DOT___04740_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04741_;
    dsp_core_top__DOT___04741_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04743_;
    dsp_core_top__DOT___04743_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04744_;
    dsp_core_top__DOT___04744_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04747_;
    dsp_core_top__DOT___04747_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04748_;
    dsp_core_top__DOT___04748_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04750_;
    dsp_core_top__DOT___04750_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04751_;
    dsp_core_top__DOT___04751_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04753_;
    dsp_core_top__DOT___04753_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04754_;
    dsp_core_top__DOT___04754_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04756_;
    dsp_core_top__DOT___04756_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04757_;
    dsp_core_top__DOT___04757_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04761_;
    dsp_core_top__DOT___04761_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04762_;
    dsp_core_top__DOT___04762_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04765_;
    dsp_core_top__DOT___04765_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04766_;
    dsp_core_top__DOT___04766_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04767_;
    dsp_core_top__DOT___04767_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04769_;
    dsp_core_top__DOT___04769_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04771_;
    dsp_core_top__DOT___04771_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04772_;
    dsp_core_top__DOT___04772_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04784_;
    dsp_core_top__DOT___04784_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04785_;
    dsp_core_top__DOT___04785_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04788_;
    dsp_core_top__DOT___04788_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04789_;
    dsp_core_top__DOT___04789_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04790_;
    dsp_core_top__DOT___04790_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04792_;
    dsp_core_top__DOT___04792_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04793_;
    dsp_core_top__DOT___04793_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04794_;
    dsp_core_top__DOT___04794_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04797_;
    dsp_core_top__DOT___04797_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04798_;
    dsp_core_top__DOT___04798_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04800_;
    dsp_core_top__DOT___04800_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04801_;
    dsp_core_top__DOT___04801_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04830_;
    dsp_core_top__DOT___04830_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04831_;
    dsp_core_top__DOT___04831_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04834_;
    dsp_core_top__DOT___04834_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04835_;
    dsp_core_top__DOT___04835_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04837_;
    dsp_core_top__DOT___04837_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04839_;
    dsp_core_top__DOT___04839_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04842_;
    dsp_core_top__DOT___04842_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04843_;
    dsp_core_top__DOT___04843_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04844_;
    dsp_core_top__DOT___04844_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04846_;
    dsp_core_top__DOT___04846_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04847_;
    dsp_core_top__DOT___04847_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04849_;
    dsp_core_top__DOT___04849_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04850_;
    dsp_core_top__DOT___04850_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04854_;
    dsp_core_top__DOT___04854_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04855_;
    dsp_core_top__DOT___04855_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04858_;
    dsp_core_top__DOT___04858_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04859_;
    dsp_core_top__DOT___04859_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04860_;
    dsp_core_top__DOT___04860_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04862_;
    dsp_core_top__DOT___04862_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04864_;
    dsp_core_top__DOT___04864_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04865_;
    dsp_core_top__DOT___04865_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04872_;
    dsp_core_top__DOT___04872_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04873_;
    dsp_core_top__DOT___04873_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04876_;
    dsp_core_top__DOT___04876_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04877_;
    dsp_core_top__DOT___04877_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04880_;
    dsp_core_top__DOT___04880_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04881_;
    dsp_core_top__DOT___04881_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04882_;
    dsp_core_top__DOT___04882_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04884_;
    dsp_core_top__DOT___04884_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04885_;
    dsp_core_top__DOT___04885_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04886_;
    dsp_core_top__DOT___04886_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04889_;
    dsp_core_top__DOT___04889_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04890_;
    dsp_core_top__DOT___04890_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04892_;
    dsp_core_top__DOT___04892_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04893_;
    dsp_core_top__DOT___04893_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04922_;
    dsp_core_top__DOT___04922_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04925_;
    dsp_core_top__DOT___04925_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04926_;
    dsp_core_top__DOT___04926_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04929_;
    dsp_core_top__DOT___04929_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04931_;
    dsp_core_top__DOT___04931_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04932_;
    dsp_core_top__DOT___04932_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04933_;
    dsp_core_top__DOT___04933_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04935_;
    dsp_core_top__DOT___04935_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04936_;
    dsp_core_top__DOT___04936_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04937_;
    dsp_core_top__DOT___04937_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04941_;
    dsp_core_top__DOT___04941_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04942_;
    dsp_core_top__DOT___04942_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04945_;
    dsp_core_top__DOT___04945_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04946_;
    dsp_core_top__DOT___04946_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04947_;
    dsp_core_top__DOT___04947_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04949_;
    dsp_core_top__DOT___04949_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04951_;
    dsp_core_top__DOT___04951_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04952_;
    dsp_core_top__DOT___04952_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04959_;
    dsp_core_top__DOT___04959_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04960_;
    dsp_core_top__DOT___04960_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04964_;
    dsp_core_top__DOT___04964_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04965_;
    dsp_core_top__DOT___04965_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04968_;
    dsp_core_top__DOT___04968_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04969_;
    dsp_core_top__DOT___04969_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04970_;
    dsp_core_top__DOT___04970_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04972_;
    dsp_core_top__DOT___04972_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04973_;
    dsp_core_top__DOT___04973_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04974_;
    dsp_core_top__DOT___04974_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04977_;
    dsp_core_top__DOT___04977_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04978_;
    dsp_core_top__DOT___04978_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04980_;
    dsp_core_top__DOT___04980_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04981_;
    dsp_core_top__DOT___04981_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05011_;
    dsp_core_top__DOT___05011_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05012_;
    dsp_core_top__DOT___05012_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05015_;
    dsp_core_top__DOT___05015_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05016_;
    dsp_core_top__DOT___05016_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05018_;
    dsp_core_top__DOT___05018_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05019_;
    dsp_core_top__DOT___05019_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05021_;
    dsp_core_top__DOT___05021_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05022_;
    dsp_core_top__DOT___05022_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05026_;
    dsp_core_top__DOT___05026_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05027_;
    dsp_core_top__DOT___05027_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05030_;
    dsp_core_top__DOT___05030_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05031_;
    dsp_core_top__DOT___05031_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05032_;
    dsp_core_top__DOT___05032_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05034_;
    dsp_core_top__DOT___05034_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05036_;
    dsp_core_top__DOT___05036_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05037_;
    dsp_core_top__DOT___05037_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05043_;
    dsp_core_top__DOT___05043_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05044_;
    dsp_core_top__DOT___05044_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05049_;
    dsp_core_top__DOT___05049_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05050_;
    dsp_core_top__DOT___05050_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05053_;
    dsp_core_top__DOT___05053_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05054_;
    dsp_core_top__DOT___05054_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05055_;
    dsp_core_top__DOT___05055_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05057_;
    dsp_core_top__DOT___05057_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05058_;
    dsp_core_top__DOT___05058_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05059_;
    dsp_core_top__DOT___05059_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05062_;
    dsp_core_top__DOT___05062_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05063_;
    dsp_core_top__DOT___05063_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05065_;
    dsp_core_top__DOT___05065_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05066_;
    dsp_core_top__DOT___05066_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05098_;
    dsp_core_top__DOT___05098_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05101_;
    dsp_core_top__DOT___05101_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05102_;
    dsp_core_top__DOT___05102_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05104_;
    dsp_core_top__DOT___05104_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05105_;
    dsp_core_top__DOT___05105_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05107_;
    dsp_core_top__DOT___05107_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05111_;
    dsp_core_top__DOT___05111_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05112_;
    dsp_core_top__DOT___05112_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05115_;
    dsp_core_top__DOT___05115_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05116_;
    dsp_core_top__DOT___05116_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05117_;
    dsp_core_top__DOT___05117_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05119_;
    dsp_core_top__DOT___05119_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05121_;
    dsp_core_top__DOT___05121_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05122_;
    dsp_core_top__DOT___05122_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05128_;
    dsp_core_top__DOT___05128_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05133_;
    dsp_core_top__DOT___05133_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05134_;
    dsp_core_top__DOT___05134_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05137_;
    dsp_core_top__DOT___05137_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05138_;
    dsp_core_top__DOT___05138_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05139_;
    dsp_core_top__DOT___05139_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05141_;
    dsp_core_top__DOT___05141_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05142_;
    dsp_core_top__DOT___05142_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05143_;
    dsp_core_top__DOT___05143_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05146_;
    dsp_core_top__DOT___05146_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05147_;
    dsp_core_top__DOT___05147_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05149_;
    dsp_core_top__DOT___05149_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05150_;
    dsp_core_top__DOT___05150_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05180_;
    dsp_core_top__DOT___05180_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05182_;
    dsp_core_top__DOT___05182_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05183_;
    dsp_core_top__DOT___05183_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05184_;
    dsp_core_top__DOT___05184_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05186_;
    dsp_core_top__DOT___05186_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05187_;
    dsp_core_top__DOT___05187_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05189_;
    dsp_core_top__DOT___05189_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05190_;
    dsp_core_top__DOT___05190_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05192_;
    dsp_core_top__DOT___05192_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05196_;
    dsp_core_top__DOT___05196_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05197_;
    dsp_core_top__DOT___05197_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05204_;
    dsp_core_top__DOT___05204_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05209_;
    dsp_core_top__DOT___05209_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05210_;
    dsp_core_top__DOT___05210_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05212_;
    dsp_core_top__DOT___05212_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05213_;
    dsp_core_top__DOT___05213_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05216_;
    dsp_core_top__DOT___05216_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05218_;
    dsp_core_top__DOT___05218_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05219_;
    dsp_core_top__DOT___05219_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05220_;
    dsp_core_top__DOT___05220_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05223_;
    dsp_core_top__DOT___05223_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05224_;
    dsp_core_top__DOT___05224_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05226_;
    dsp_core_top__DOT___05226_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05227_;
    dsp_core_top__DOT___05227_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05254_;
    dsp_core_top__DOT___05254_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05255_;
    dsp_core_top__DOT___05255_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05256_;
    dsp_core_top__DOT___05256_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05257_;
    dsp_core_top__DOT___05257_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05258_;
    dsp_core_top__DOT___05258_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05260_;
    dsp_core_top__DOT___05260_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05261_;
    dsp_core_top__DOT___05261_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05263_;
    dsp_core_top__DOT___05263_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05264_;
    dsp_core_top__DOT___05264_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05266_;
    dsp_core_top__DOT___05266_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05270_;
    dsp_core_top__DOT___05270_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05277_;
    dsp_core_top__DOT___05277_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05278_;
    dsp_core_top__DOT___05278_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05280_;
    dsp_core_top__DOT___05280_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05281_;
    dsp_core_top__DOT___05281_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05284_;
    dsp_core_top__DOT___05284_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05286_;
    dsp_core_top__DOT___05286_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05287_;
    dsp_core_top__DOT___05287_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05288_;
    dsp_core_top__DOT___05288_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05291_;
    dsp_core_top__DOT___05291_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05292_;
    dsp_core_top__DOT___05292_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05294_;
    dsp_core_top__DOT___05294_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05295_;
    dsp_core_top__DOT___05295_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05323_;
    dsp_core_top__DOT___05323_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05325_;
    dsp_core_top__DOT___05325_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05326_;
    dsp_core_top__DOT___05326_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05330_;
    dsp_core_top__DOT___05330_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05332_;
    dsp_core_top__DOT___05332_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05333_;
    dsp_core_top__DOT___05333_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05338_;
    dsp_core_top__DOT___05338_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05344_;
    dsp_core_top__DOT___05344_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05345_;
    dsp_core_top__DOT___05345_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05347_;
    dsp_core_top__DOT___05347_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05348_;
    dsp_core_top__DOT___05348_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05351_;
    dsp_core_top__DOT___05351_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05353_;
    dsp_core_top__DOT___05353_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05354_;
    dsp_core_top__DOT___05354_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05355_;
    dsp_core_top__DOT___05355_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05358_;
    dsp_core_top__DOT___05358_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05359_;
    dsp_core_top__DOT___05359_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05361_;
    dsp_core_top__DOT___05361_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05362_;
    dsp_core_top__DOT___05362_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05391_;
    dsp_core_top__DOT___05391_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05392_;
    dsp_core_top__DOT___05392_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05393_;
    dsp_core_top__DOT___05393_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05395_;
    dsp_core_top__DOT___05395_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05397_;
    dsp_core_top__DOT___05397_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05399_;
    dsp_core_top__DOT___05399_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05401_;
    dsp_core_top__DOT___05401_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05409_;
    dsp_core_top__DOT___05409_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05412_;
    dsp_core_top__DOT___05412_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05413_;
    dsp_core_top__DOT___05413_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05415_;
    dsp_core_top__DOT___05415_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05416_;
    dsp_core_top__DOT___05416_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05418_;
    dsp_core_top__DOT___05418_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05419_;
    dsp_core_top__DOT___05419_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05421_;
    dsp_core_top__DOT___05421_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05422_;
    dsp_core_top__DOT___05422_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05426_;
    dsp_core_top__DOT___05426_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05452_;
    dsp_core_top__DOT___05452_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05453_;
    dsp_core_top__DOT___05453_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05456_;
    dsp_core_top__DOT___05456_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05457_;
    dsp_core_top__DOT___05457_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05458_;
    dsp_core_top__DOT___05458_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05459_;
    dsp_core_top__DOT___05459_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05460_;
    dsp_core_top__DOT___05460_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05461_;
    dsp_core_top__DOT___05461_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05463_;
    dsp_core_top__DOT___05463_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05464_;
    dsp_core_top__DOT___05464_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05468_;
    dsp_core_top__DOT___05468_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05476_;
    dsp_core_top__DOT___05476_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05477_;
    dsp_core_top__DOT___05477_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05478_;
    dsp_core_top__DOT___05478_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05479_;
    dsp_core_top__DOT___05479_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05501_;
    dsp_core_top__DOT___05501_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05504_;
    dsp_core_top__DOT___05504_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05505_;
    dsp_core_top__DOT___05505_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05506_;
    dsp_core_top__DOT___05506_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05507_;
    dsp_core_top__DOT___05507_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05508_;
    dsp_core_top__DOT___05508_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05509_;
    dsp_core_top__DOT___05509_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05511_;
    dsp_core_top__DOT___05511_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05512_;
    dsp_core_top__DOT___05512_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05515_;
    dsp_core_top__DOT___05515_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05523_;
    dsp_core_top__DOT___05523_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05524_;
    dsp_core_top__DOT___05524_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05525_;
    dsp_core_top__DOT___05525_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05548_;
    dsp_core_top__DOT___05548_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05549_;
    dsp_core_top__DOT___05549_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05551_;
    dsp_core_top__DOT___05551_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05555_;
    dsp_core_top__DOT___05555_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05556_;
    dsp_core_top__DOT___05556_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05557_;
    dsp_core_top__DOT___05557_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05558_;
    dsp_core_top__DOT___05558_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05564_;
    dsp_core_top__DOT___05564_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05565_;
    dsp_core_top__DOT___05565_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05580_;
    dsp_core_top__DOT___05580_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05581_;
    dsp_core_top__DOT___05581_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05584_;
    dsp_core_top__DOT___05584_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05585_;
    dsp_core_top__DOT___05585_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05587_;
    dsp_core_top__DOT___05587_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05588_;
    dsp_core_top__DOT___05588_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05597_;
    dsp_core_top__DOT___05597_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05612_;
    dsp_core_top__DOT___05612_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05614_;
    dsp_core_top__DOT___05614_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05615_;
    dsp_core_top__DOT___05615_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05618_;
    dsp_core_top__DOT___05618_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05619_;
    dsp_core_top__DOT___05619_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05621_;
    dsp_core_top__DOT___05621_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05623_;
    dsp_core_top__DOT___05623_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05626_;
    dsp_core_top__DOT___05626_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05645_;
    dsp_core_top__DOT___05645_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05646_;
    dsp_core_top__DOT___05646_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05647_;
    dsp_core_top__DOT___05647_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05648_;
    dsp_core_top__DOT___05648_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05650_;
    dsp_core_top__DOT___05650_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05656_;
    dsp_core_top__DOT___05656_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05666_;
    dsp_core_top__DOT___05666_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05667_;
    dsp_core_top__DOT___05667_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05680_;
    dsp_core_top__DOT___05680_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05681_;
    dsp_core_top__DOT___05681_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05682_;
    dsp_core_top__DOT___05682_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05683_;
    dsp_core_top__DOT___05683_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05993_;
    dsp_core_top__DOT___05993_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06097_;
    dsp_core_top__DOT___06097_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06099_;
    dsp_core_top__DOT___06099_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06104_;
    dsp_core_top__DOT___06104_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06107_;
    dsp_core_top__DOT___06107_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06109_;
    dsp_core_top__DOT___06109_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06112_;
    dsp_core_top__DOT___06112_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06114_;
    dsp_core_top__DOT___06114_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06115_;
    dsp_core_top__DOT___06115_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06116_;
    dsp_core_top__DOT___06116_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06204_;
    dsp_core_top__DOT___06204_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06617_;
    dsp_core_top__DOT___06617_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06618_;
    dsp_core_top__DOT___06618_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06623_;
    dsp_core_top__DOT___06623_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06624_;
    dsp_core_top__DOT___06624_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06625_;
    dsp_core_top__DOT___06625_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06628_;
    dsp_core_top__DOT___06628_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06629_;
    dsp_core_top__DOT___06629_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06636_;
    dsp_core_top__DOT___06636_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06638_;
    dsp_core_top__DOT___06638_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06648_;
    dsp_core_top__DOT___06648_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06651_;
    dsp_core_top__DOT___06651_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06653_;
    dsp_core_top__DOT___06653_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___06655_;
    dsp_core_top__DOT___06655_ = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_0;
    __VdfgRegularize_he50b618e_0_0 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_10;
    __VdfgRegularize_he50b618e_0_10 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_11;
    __VdfgRegularize_he50b618e_0_11 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_12;
    __VdfgRegularize_he50b618e_0_12 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_156;
    __VdfgRegularize_he50b618e_0_156 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_157;
    __VdfgRegularize_he50b618e_0_157 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_158;
    __VdfgRegularize_he50b618e_0_158 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_161;
    __VdfgRegularize_he50b618e_0_161 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_162;
    __VdfgRegularize_he50b618e_0_162 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_163;
    __VdfgRegularize_he50b618e_0_163 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_164;
    __VdfgRegularize_he50b618e_0_164 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_165;
    __VdfgRegularize_he50b618e_0_165 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_169;
    __VdfgRegularize_he50b618e_0_169 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_201;
    __VdfgRegularize_he50b618e_0_201 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_210;
    __VdfgRegularize_he50b618e_0_210 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_213;
    __VdfgRegularize_he50b618e_0_213 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_215;
    __VdfgRegularize_he50b618e_0_215 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_217;
    __VdfgRegularize_he50b618e_0_217 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_218;
    __VdfgRegularize_he50b618e_0_218 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_219;
    __VdfgRegularize_he50b618e_0_219 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_233;
    __VdfgRegularize_he50b618e_0_233 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_248;
    __VdfgRegularize_he50b618e_0_248 = 0;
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
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_256;
    __VdfgRegularize_he50b618e_0_256 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_257;
    __VdfgRegularize_he50b618e_0_257 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_259;
    __VdfgRegularize_he50b618e_0_259 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_260;
    __VdfgRegularize_he50b618e_0_260 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_261;
    __VdfgRegularize_he50b618e_0_261 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_263;
    __VdfgRegularize_he50b618e_0_263 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_264;
    __VdfgRegularize_he50b618e_0_264 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_265;
    __VdfgRegularize_he50b618e_0_265 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_266;
    __VdfgRegularize_he50b618e_0_266 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_267;
    __VdfgRegularize_he50b618e_0_267 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_268;
    __VdfgRegularize_he50b618e_0_268 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_269;
    __VdfgRegularize_he50b618e_0_269 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_271;
    __VdfgRegularize_he50b618e_0_271 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_272;
    __VdfgRegularize_he50b618e_0_272 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_273;
    __VdfgRegularize_he50b618e_0_273 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_274;
    __VdfgRegularize_he50b618e_0_274 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_275;
    __VdfgRegularize_he50b618e_0_275 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_285;
    __VdfgRegularize_he50b618e_0_285 = 0;
    // Body
    vlSelfRef.carry_out = ((((IData)(vlSelfRef.carry_cas_out) 
                             << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13684___Q) 
                                       << 2U)) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13683___Q) 
                                                   << 1U) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13682___Q)));
    vlSelfRef.dsp_core_top__DOT___00000_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.carryinsel) 
                                                   >> 1U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13426___Q)));
    vlSelfRef.dsp_core_top__DOT___00001_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? (IData)(vlSelfRef.carryinsel)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___00002_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? (IData)(vlSelfRef.simd_mode)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___00003_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.alumode) 
                                                   >> 2U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13419___Q)));
    vlSelfRef.dsp_core_top__DOT___00004_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.alumode) 
                                                   >> 1U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13418___Q)));
    vlSelfRef.dsp_core_top__DOT___00005_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? (IData)(vlSelfRef.alumode)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___00100_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.opmode) 
                                                   >> 5U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13631___Q)));
    vlSelfRef.dsp_core_top__DOT___00101_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.opmode) 
                                                   >> 4U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13630___Q)));
    vlSelfRef.dsp_core_top__DOT___00102_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.opmode) 
                                                   >> 3U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13629___Q)));
    vlSelfRef.dsp_core_top__DOT___00103_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.opmode) 
                                                   >> 2U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13628___Q)));
    vlSelfRef.dsp_core_top__DOT___00104_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.opmode) 
                                                   >> 1U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13627___Q)));
    vlSelfRef.dsp_core_top__DOT___00105_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? (IData)(vlSelfRef.opmode)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eopmode_q__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___00106_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.inmode) 
                                                   >> 3U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)));
    vlSelfRef.dsp_core_top__DOT___00107_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.inmode) 
                                                   >> 2U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en)));
    vlSelfRef.dsp_core_top__DOT___00108_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.inmode) 
                                                   >> 1U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)));
    vlSelfRef.dsp_core_top__DOT___00109_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? (IData)(vlSelfRef.inmode)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)));
    vlSelfRef.dsp_core_top__DOT___00110_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000002eU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13618___Q)));
    vlSelfRef.dsp_core_top__DOT___00111_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000002dU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13617___Q)));
    vlSelfRef.dsp_core_top__DOT___00112_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000002cU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13616___Q)));
    vlSelfRef.dsp_core_top__DOT___00113_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000002bU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13615___Q)));
    vlSelfRef.dsp_core_top__DOT___00114_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000002aU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13614___Q)));
    vlSelfRef.dsp_core_top__DOT___00115_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000029U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13613___Q)));
    vlSelfRef.dsp_core_top__DOT___00116_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000028U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13612___Q)));
    vlSelfRef.dsp_core_top__DOT___00117_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000027U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13611___Q)));
    vlSelfRef.dsp_core_top__DOT___00118_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000026U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13610___Q)));
    vlSelfRef.dsp_core_top__DOT___00119_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000025U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13609___Q)));
    vlSelfRef.dsp_core_top__DOT___00120_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000024U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13608___Q)));
    vlSelfRef.dsp_core_top__DOT___00121_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000023U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13607___Q)));
    vlSelfRef.dsp_core_top__DOT___00122_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000022U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13606___Q)));
    vlSelfRef.dsp_core_top__DOT___00123_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000021U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13605___Q)));
    vlSelfRef.dsp_core_top__DOT___00124_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000020U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13604___Q)));
    vlSelfRef.dsp_core_top__DOT___00125_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000001fU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13603___Q)));
    vlSelfRef.dsp_core_top__DOT___00126_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000001eU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13602___Q)));
    vlSelfRef.dsp_core_top__DOT___00127_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000001dU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13601___Q)));
    vlSelfRef.dsp_core_top__DOT___00128_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000001cU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13600___Q)));
    vlSelfRef.dsp_core_top__DOT___00129_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000001bU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13599___Q)));
    vlSelfRef.dsp_core_top__DOT___00130_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000001aU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13598___Q)));
    vlSelfRef.dsp_core_top__DOT___00131_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000019U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13597___Q)));
    vlSelfRef.dsp_core_top__DOT___00132_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000018U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13596___Q)));
    vlSelfRef.dsp_core_top__DOT___00133_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000017U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13595___Q)));
    vlSelfRef.dsp_core_top__DOT___00134_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000016U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13594___Q)));
    vlSelfRef.dsp_core_top__DOT___00135_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000015U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13593___Q)));
    vlSelfRef.dsp_core_top__DOT___00136_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000014U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13592___Q)));
    vlSelfRef.dsp_core_top__DOT___00137_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000013U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13591___Q)));
    vlSelfRef.dsp_core_top__DOT___00138_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000012U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13590___Q)));
    vlSelfRef.dsp_core_top__DOT___00139_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000011U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13589___Q)));
    vlSelfRef.dsp_core_top__DOT___00140_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000010U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13588___Q)));
    vlSelfRef.dsp_core_top__DOT___00141_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000000fU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13587___Q)));
    vlSelfRef.dsp_core_top__DOT___00142_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000000eU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13586___Q)));
    vlSelfRef.dsp_core_top__DOT___00143_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000000dU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13585___Q)));
    vlSelfRef.dsp_core_top__DOT___00144_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000000cU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13584___Q)));
    vlSelfRef.dsp_core_top__DOT___00145_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000000bU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13583___Q)));
    vlSelfRef.dsp_core_top__DOT___00146_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000000aU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13582___Q)));
    vlSelfRef.dsp_core_top__DOT___00147_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 9U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13581___Q)));
    vlSelfRef.dsp_core_top__DOT___00148_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 8U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13580___Q)));
    vlSelfRef.dsp_core_top__DOT___00149_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 7U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13579___Q)));
    vlSelfRef.dsp_core_top__DOT___00150_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 6U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13578___Q)));
    vlSelfRef.dsp_core_top__DOT___00151_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 5U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13577___Q)));
    vlSelfRef.dsp_core_top__DOT___00152_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 4U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13576___Q)));
    vlSelfRef.dsp_core_top__DOT___00153_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 3U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13575___Q)));
    vlSelfRef.dsp_core_top__DOT___00154_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 2U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13574___Q)));
    vlSelfRef.dsp_core_top__DOT___00155_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 1U))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13573___Q)));
    vlSelfRef.dsp_core_top__DOT___00156_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(vlSelfRef.c_in)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT__c_pipe__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___00157_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x00000019U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13570___Q)));
    vlSelfRef.dsp_core_top__DOT___00158_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x00000018U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13569___Q)));
    vlSelfRef.dsp_core_top__DOT___00159_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x00000017U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13568___Q)));
    vlSelfRef.dsp_core_top__DOT___00160_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x00000016U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13567___Q)));
    vlSelfRef.dsp_core_top__DOT___00161_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x00000015U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13566___Q)));
    vlSelfRef.dsp_core_top__DOT___00162_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x00000014U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13565___Q)));
    vlSelfRef.dsp_core_top__DOT___00163_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x00000013U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13564___Q)));
    vlSelfRef.dsp_core_top__DOT___00164_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x00000012U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13563___Q)));
    vlSelfRef.dsp_core_top__DOT___00165_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x00000011U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13562___Q)));
    vlSelfRef.dsp_core_top__DOT___00166_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x00000010U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13561___Q)));
    vlSelfRef.dsp_core_top__DOT___00167_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x0000000fU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13560___Q)));
    vlSelfRef.dsp_core_top__DOT___00168_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x0000000eU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13559___Q)));
    vlSelfRef.dsp_core_top__DOT___00169_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x0000000dU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13558___Q)));
    vlSelfRef.dsp_core_top__DOT___00170_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x0000000cU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13557___Q)));
    vlSelfRef.dsp_core_top__DOT___00171_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x0000000bU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13556___Q)));
    vlSelfRef.dsp_core_top__DOT___00172_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x0000000aU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13555___Q)));
    vlSelfRef.dsp_core_top__DOT___00173_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 9U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13554___Q)));
    vlSelfRef.dsp_core_top__DOT___00174_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 8U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13553___Q)));
    vlSelfRef.dsp_core_top__DOT___00175_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 7U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13552___Q)));
    vlSelfRef.dsp_core_top__DOT___00176_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 6U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13551___Q)));
    vlSelfRef.dsp_core_top__DOT___00177_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 5U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13550___Q)));
    vlSelfRef.dsp_core_top__DOT___00178_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 4U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13549___Q)));
    vlSelfRef.dsp_core_top__DOT___00179_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 3U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13548___Q)));
    vlSelfRef.dsp_core_top__DOT___00180_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 2U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13547___Q)));
    vlSelfRef.dsp_core_top__DOT___00181_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 1U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13546___Q)));
    vlSelfRef.dsp_core_top__DOT___00182_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? vlSelfRef.d_in
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13545___Q)));
    vlSelfRef.dsp_core_top__DOT___00209_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x00000019U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13516___Q)));
    vlSelfRef.dsp_core_top__DOT___00210_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x00000018U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13515___Q)));
    vlSelfRef.dsp_core_top__DOT___00211_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x00000017U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13514___Q)));
    vlSelfRef.dsp_core_top__DOT___00212_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x00000016U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13513___Q)));
    vlSelfRef.dsp_core_top__DOT___00213_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x00000015U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13512___Q)));
    vlSelfRef.dsp_core_top__DOT___00214_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x00000014U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13511___Q)));
    vlSelfRef.dsp_core_top__DOT___00215_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x00000013U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13510___Q)));
    vlSelfRef.dsp_core_top__DOT___00216_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x00000012U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13509___Q)));
    vlSelfRef.dsp_core_top__DOT___00217_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x00000011U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13508___Q)));
    vlSelfRef.dsp_core_top__DOT___00218_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x00000010U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13507___Q)));
    vlSelfRef.dsp_core_top__DOT___00219_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x0000000fU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13506___Q)));
    vlSelfRef.dsp_core_top__DOT___00220_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x0000000eU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13505___Q)));
    vlSelfRef.dsp_core_top__DOT___00221_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x0000000dU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13504___Q)));
    vlSelfRef.dsp_core_top__DOT___00222_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x0000000cU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13503___Q)));
    vlSelfRef.dsp_core_top__DOT___00223_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x0000000bU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13502___Q)));
    vlSelfRef.dsp_core_top__DOT___00224_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x0000000aU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13501___Q)));
    vlSelfRef.dsp_core_top__DOT___00225_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 9U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13500___Q)));
    vlSelfRef.dsp_core_top__DOT___00226_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 8U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13499___Q)));
    vlSelfRef.dsp_core_top__DOT___00227_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 7U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13498___Q)));
    vlSelfRef.dsp_core_top__DOT___00228_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 6U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13497___Q)));
    vlSelfRef.dsp_core_top__DOT___00229_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 5U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13496___Q)));
    vlSelfRef.dsp_core_top__DOT___00230_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 4U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13495___Q)));
    vlSelfRef.dsp_core_top__DOT___00231_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 3U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13494___Q)));
    vlSelfRef.dsp_core_top__DOT___00232_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 2U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13493___Q)));
    vlSelfRef.dsp_core_top__DOT___00233_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 1U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13492___Q)));
    vlSelfRef.dsp_core_top__DOT___00234_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? vlSelfRef.a_in
                                                : (IData)(vlSelfRef.dsp_core_top__DOT__a1_out__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___00235_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13516___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13489___Q)));
    vlSelfRef.dsp_core_top__DOT___00236_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13515___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13488___Q)));
    vlSelfRef.dsp_core_top__DOT___00237_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13514___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13487___Q)));
    vlSelfRef.dsp_core_top__DOT___00238_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13513___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13486___Q)));
    vlSelfRef.dsp_core_top__DOT___00239_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13512___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13485___Q)));
    vlSelfRef.dsp_core_top__DOT___00240_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13511___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13484___Q)));
    vlSelfRef.dsp_core_top__DOT___00241_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13510___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13483___Q)));
    vlSelfRef.dsp_core_top__DOT___00242_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13509___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13482___Q)));
    vlSelfRef.dsp_core_top__DOT___00243_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13508___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13481___Q)));
    vlSelfRef.dsp_core_top__DOT___00244_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13507___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13480___Q)));
    vlSelfRef.dsp_core_top__DOT___00245_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13506___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13479___Q)));
    vlSelfRef.dsp_core_top__DOT___00246_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13505___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13478___Q)));
    vlSelfRef.dsp_core_top__DOT___00247_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13504___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13477___Q)));
    vlSelfRef.dsp_core_top__DOT___00248_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13503___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13476___Q)));
    vlSelfRef.dsp_core_top__DOT___00249_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13502___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13475___Q)));
    vlSelfRef.dsp_core_top__DOT___00250_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13501___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13474___Q)));
    vlSelfRef.dsp_core_top__DOT___00251_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13500___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13473___Q)));
    vlSelfRef.dsp_core_top__DOT___00252_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13499___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13472___Q)));
    vlSelfRef.dsp_core_top__DOT___00253_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13498___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13471___Q)));
    vlSelfRef.dsp_core_top__DOT___00254_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13497___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13470___Q)));
    vlSelfRef.dsp_core_top__DOT___00255_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13496___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13469___Q)));
    vlSelfRef.dsp_core_top__DOT___00256_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13495___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13468___Q)));
    vlSelfRef.dsp_core_top__DOT___00257_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13494___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13467___Q)));
    vlSelfRef.dsp_core_top__DOT___00258_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13493___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13466___Q)));
    vlSelfRef.dsp_core_top__DOT___00259_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13492___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13465___Q)));
    vlSelfRef.dsp_core_top__DOT___00260_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT__a1_out__BRA__0__KET__)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13464___Q)));
    vlSelfRef.dsp_core_top__DOT___00261_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 0x00000010U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13462___Q)));
    vlSelfRef.dsp_core_top__DOT___00262_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 0x0000000fU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13461___Q)));
    vlSelfRef.dsp_core_top__DOT___00263_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 0x0000000eU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13460___Q)));
    vlSelfRef.dsp_core_top__DOT___00264_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 0x0000000dU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13459___Q)));
    vlSelfRef.dsp_core_top__DOT___00265_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 0x0000000cU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13458___Q)));
    vlSelfRef.dsp_core_top__DOT___00266_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 0x0000000bU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13457___Q)));
    vlSelfRef.dsp_core_top__DOT___00267_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 0x0000000aU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13456___Q)));
    vlSelfRef.dsp_core_top__DOT___00268_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 9U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13455___Q)));
    vlSelfRef.dsp_core_top__DOT___00269_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 8U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13454___Q)));
    vlSelfRef.dsp_core_top__DOT___00270_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 7U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13453___Q)));
    vlSelfRef.dsp_core_top__DOT___00271_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 6U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13452___Q)));
    vlSelfRef.dsp_core_top__DOT___00272_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 5U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13451___Q)));
    vlSelfRef.dsp_core_top__DOT___00273_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 4U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13450___Q)));
    vlSelfRef.dsp_core_top__DOT___00274_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 3U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13449___Q)));
    vlSelfRef.dsp_core_top__DOT___00275_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 2U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13448___Q)));
    vlSelfRef.dsp_core_top__DOT___00276_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 1U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13447___Q)));
    vlSelfRef.dsp_core_top__DOT___00277_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? vlSelfRef.b_in
                                                : (IData)(vlSelfRef.dsp_core_top__DOT__b1_out__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___00278_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13462___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13444___Q)));
    vlSelfRef.dsp_core_top__DOT___00279_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13461___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13443___Q)));
    vlSelfRef.dsp_core_top__DOT___00280_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13460___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13442___Q)));
    vlSelfRef.dsp_core_top__DOT___00281_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13459___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13441___Q)));
    vlSelfRef.dsp_core_top__DOT___00282_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13458___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13440___Q)));
    vlSelfRef.dsp_core_top__DOT___00283_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13457___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13439___Q)));
    vlSelfRef.dsp_core_top__DOT___00284_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13456___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13438___Q)));
    vlSelfRef.dsp_core_top__DOT___00285_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13455___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13437___Q)));
    vlSelfRef.dsp_core_top__DOT___00286_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13454___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13436___Q)));
    vlSelfRef.dsp_core_top__DOT___00287_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13453___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13435___Q)));
    vlSelfRef.dsp_core_top__DOT___00288_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13452___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13434___Q)));
    vlSelfRef.dsp_core_top__DOT___00289_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13451___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13433___Q)));
    vlSelfRef.dsp_core_top__DOT___00290_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13450___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13432___Q)));
    vlSelfRef.dsp_core_top__DOT___00291_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13449___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13431___Q)));
    vlSelfRef.dsp_core_top__DOT___00292_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13448___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13430___Q)));
    vlSelfRef.dsp_core_top__DOT___00293_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13447___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13429___Q)));
    vlSelfRef.dsp_core_top__DOT___00294_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT__b1_out__BRA__0__KET__)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13428___Q)));
    vlSelfRef.dsp_core_top__DOT___00295_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13463___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13445___Q)));
    vlSelfRef.dsp_core_top__DOT___00296_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_b1)
                                                ? (vlSelfRef.b_in 
                                                   >> 0x00000011U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13463___Q)));
    vlSelfRef.dsp_core_top__DOT___00297_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a2)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13517___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13490___Q)));
    vlSelfRef.dsp_core_top__DOT___00298_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_a1)
                                                ? (vlSelfRef.a_in 
                                                   >> 0x0000001aU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13517___Q)));
    vlSelfRef.dsp_core_top__DOT___00300_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_d)
                                                ? (vlSelfRef.d_in 
                                                   >> 0x0000001aU)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13571___Q)));
    vlSelfRef.dsp_core_top__DOT___00301_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_c)
                                                ? (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x0000002fU))
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13619___Q)));
    vlSelfRef.dsp_core_top__DOT___00303_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.inmode) 
                                                   >> 4U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13625___Q)));
    vlSelfRef.dsp_core_top__DOT___00304_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.opmode) 
                                                   >> 6U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13632___Q)));
    vlSelfRef.dsp_core_top__DOT___00312_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.alumode) 
                                                   >> 3U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13420___Q)));
    vlSelfRef.dsp_core_top__DOT___00313_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.simd_mode) 
                                                   >> 1U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13422___Q)));
    vlSelfRef.dsp_core_top__DOT___00314_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? (IData)(vlSelfRef.signed_mode)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)));
    vlSelfRef.dsp_core_top__DOT___00315_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? (IData)(vlSelfRef.sat_en)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esat_en_q)));
    vlSelfRef.dsp_core_top__DOT___00316_ = ((IData)(vlSelfRef.rst_n) 
                                            & ((IData)(vlSelfRef.ce_ctrl)
                                                ? ((IData)(vlSelfRef.carryinsel) 
                                                   >> 2U)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13427___Q)));
    vlSelfRef.dsp_core_top__DOT___06426_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13571___Q) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))) 
                                                  ^ 
                                                  (~ 
                                                   ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                    & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13517___Q)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13490___Q))))));
    vlSelfRef.bcout = (((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13445___Q) 
                            << 4U) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13444___Q) 
                                       << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13443___Q) 
                                                 << 2U))) 
                          | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13442___Q) 
                              << 1U) | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13441___Q))) 
                         << 0x0000000dU) | (((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13440___Q) 
                                               << 3U) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13439___Q) 
                                                 << 2U)) 
                                             | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13438___Q) 
                                                 << 1U) 
                                                | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13437___Q))) 
                                            << 9U)) 
                       | ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13436___Q) 
                              << 4U) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13435___Q) 
                                         << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13434___Q) 
                                                   << 2U))) 
                            | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13433___Q) 
                                << 1U) | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13432___Q))) 
                           << 4U) | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13431___Q) 
                                       << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13430___Q) 
                                                 << 2U)) 
                                     | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13429___Q) 
                                         << 1U) | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13428___Q)))));
    vlSelfRef.acout = (((((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13490___Q) 
                              << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13489___Q) 
                                        << 2U)) | (
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13488___Q) 
                                                    << 1U) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13487___Q))) 
                           << 0x0000000aU) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13486___Q) 
                                               << 9U) 
                                              | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13485___Q) 
                                                  << 8U) 
                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13484___Q) 
                                                    << 7U)))) 
                         | ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13483___Q) 
                                << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13482___Q) 
                                          << 2U)) | 
                              (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13481___Q) 
                                << 1U) | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13480___Q))) 
                             << 3U) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13479___Q) 
                                        << 2U) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13478___Q) 
                                                   << 1U) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13477___Q))))) 
                        << 0x0000000dU) | (((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13476___Q) 
                                                << 3U) 
                                               | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13475___Q) 
                                                  << 2U)) 
                                              | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13474___Q) 
                                                  << 1U) 
                                                 | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13473___Q))) 
                                             << 9U) 
                                            | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13472___Q) 
                                                << 8U) 
                                               | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13471___Q) 
                                                   << 7U) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13470___Q) 
                                                     << 6U)))) 
                                           | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13469___Q) 
                                                << 5U) 
                                               | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13468___Q) 
                                                   << 4U) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13467___Q) 
                                                     << 3U))) 
                                              | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13466___Q) 
                                                  << 2U) 
                                                 | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13465___Q) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13464___Q))))));
    vlSelfRef.dsp_core_top__DOT___05983_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13570___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___05985_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13516___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13489___Q)));
    vlSelfRef.pcout = (((QData)((IData)((((((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13416___Q) 
                                                << 3U) 
                                               | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13415___Q) 
                                                  << 2U)) 
                                              | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13414___Q) 
                                                  << 1U) 
                                                 | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13413___Q))) 
                                             << 0x0000000cU) 
                                            | (((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13412___Q) 
                                                  << 3U) 
                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13411___Q) 
                                                    << 2U)) 
                                                | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13410___Q) 
                                                    << 1U) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13726___Q))) 
                                               << 8U)) 
                                           | ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13725___Q) 
                                                  << 3U) 
                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13724___Q) 
                                                    << 2U)) 
                                                | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13723___Q) 
                                                    << 1U) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13722___Q))) 
                                               << 4U) 
                                              | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13721___Q) 
                                                   << 3U) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13720___Q) 
                                                     << 2U)) 
                                                 | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13719___Q) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13718___Q))))) 
                                          << 0x00000010U) 
                                         | (((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13717___Q) 
                                                 << 3U) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13716___Q) 
                                                   << 2U)) 
                                               | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13715___Q) 
                                                   << 1U) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13714___Q))) 
                                              << 0x0000000cU) 
                                             | (((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13713___Q) 
                                                   << 3U) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13712___Q) 
                                                     << 2U)) 
                                                 | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13711___Q) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13710___Q))) 
                                                << 8U)) 
                                            | ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13709___Q) 
                                                   << 3U) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13708___Q) 
                                                     << 2U)) 
                                                 | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13707___Q) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13706___Q))) 
                                                << 4U) 
                                               | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13705___Q) 
                                                    << 3U) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13704___Q) 
                                                      << 2U)) 
                                                  | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13703___Q) 
                                                      << 1U) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13702___Q)))))))) 
                        << 0x00000010U) | (QData)((IData)(
                                                          (((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13701___Q) 
                                                                << 3U) 
                                                               | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13700___Q) 
                                                                  << 2U)) 
                                                              | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13699___Q) 
                                                                  << 1U) 
                                                                 | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13698___Q))) 
                                                             << 0x0000000cU) 
                                                            | (((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13697___Q) 
                                                                  << 3U) 
                                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13696___Q) 
                                                                    << 2U)) 
                                                                | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13695___Q) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13694___Q))) 
                                                               << 8U)) 
                                                           | ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13693___Q) 
                                                                  << 3U) 
                                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13692___Q) 
                                                                    << 2U)) 
                                                                | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13691___Q) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13690___Q))) 
                                                               << 4U) 
                                                              | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13689___Q) 
                                                                   << 3U) 
                                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13688___Q) 
                                                                     << 2U)) 
                                                                 | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13687___Q) 
                                                                     << 1U) 
                                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13686___Q))))))));
    vlSelfRef.dsp_core_top__DOT___05988_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13569___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___05990_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13515___Q)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13488___Q)))));
    vlSelfRef.dsp_core_top__DOT___05998_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13567___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___06000_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13513___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13486___Q)));
    dsp_core_top__DOT___05993_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13568___Q) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___06005_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13566___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___05995_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13514___Q)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13487___Q)))));
    vlSelfRef.dsp_core_top__DOT___06011_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13565___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___06014_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13511___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13484___Q)));
    vlSelfRef.dsp_core_top__DOT___06017_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13564___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___06019_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13510___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13483___Q)));
    vlSelfRef.__VdfgRegularize_he50b618e_0_226 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13563___Q) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en));
    vlSelfRef.dsp_core_top__DOT___06024_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13509___Q)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13482___Q)))));
    vlSelfRef.dsp_core_top__DOT___06049_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13558___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_237 = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13512___Q)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13485___Q))) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)));
    vlSelfRef.dsp_core_top__DOT___06028_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13562___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_227 = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13508___Q)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13481___Q)));
    vlSelfRef.__VdfgRegularize_he50b618e_0_228 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13560___Q) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en));
    vlSelfRef.dsp_core_top__DOT___06039_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13506___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13479___Q)));
    vlSelfRef.dsp_core_top__DOT___06042_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13559___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___06044_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13505___Q)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13478___Q))));
    vlSelfRef.dsp_core_top__DOT___06074_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13553___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___06033_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13561___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___06051_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13504___Q)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13477___Q)))));
    vlSelfRef.dsp_core_top__DOT___06035_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13507___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13480___Q)));
    vlSelfRef.__VdfgRegularize_he50b618e_0_229 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13557___Q) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en));
    vlSelfRef.dsp_core_top__DOT___06056_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13503___Q)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13476___Q)))));
    dsp_core_top__DOT___06097_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13549___Q) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___06060_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13556___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_230 = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13502___Q)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13475___Q)));
    vlSelfRef.dsp_core_top__DOT___06064_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13555___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    dsp_core_top__DOT___06107_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13547___Q) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___06068_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13554___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___06070_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13500___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13473___Q)));
    vlSelfRef.__VdfgRegularize_he50b618e_0_234 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13545___Q) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en));
    vlSelfRef.dsp_core_top__DOT___06119_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT__a1_out__BRA__0__KET__)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13464___Q)))));
    vlSelfRef.dsp_core_top__DOT___06076_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13499___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13472___Q)));
    vlSelfRef.__VdfgRegularize_he50b618e_0_231 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13552___Q) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en));
    vlSelfRef.dsp_core_top__DOT___06081_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13498___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13471___Q)));
    vlSelfRef.dsp_core_top__DOT___06084_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13551___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    vlSelfRef.dsp_core_top__DOT___06086_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13497___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13470___Q)));
    vlSelfRef.__VdfgRegularize_he50b618e_0_232 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13550___Q) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en));
    vlSelfRef.dsp_core_top__DOT___06094_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13496___Q)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13469___Q)));
    vlSelfRef.dsp_core_top__DOT___06066_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13501___Q)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13474___Q)))));
    dsp_core_top__DOT___06099_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                               ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13495___Q)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13468___Q)))));
    __VdfgRegularize_he50b618e_0_233 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13548___Q) 
                                        & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en));
    dsp_core_top__DOT___06104_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                  & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                      ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13494___Q)
                                      : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13467___Q)));
    dsp_core_top__DOT___06109_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                               ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13493___Q)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13466___Q)))));
    dsp_core_top__DOT___06112_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13546___Q) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en))));
    dsp_core_top__DOT___06114_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                               ? (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13492___Q)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13465___Q)))));
    dsp_core_top__DOT___01608_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13419___Q)) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13420___Q))));
    dsp_core_top__DOT___01603_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13418___Q) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__))));
    dsp_core_top__DOT___06617_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13420___Q)) 
                                           | (~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13419___Q)))));
    dsp_core_top__DOT___06623_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13418___Q)) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__))));
    vlSelfRef.dsp_core_top__DOT___06619_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13419___Q)) 
                                                   | ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13420___Q)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13418___Q)))));
    vlSelfRef.dsp_core_top__DOT___06620_ = (1U & (~ 
                                                  (((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13418___Q)) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13420___Q)) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13419___Q))));
    dsp_core_top__DOT___01609_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13420___Q)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13419___Q))));
    dsp_core_top__DOT___01604_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__)) 
                                           & (~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13418___Q)))));
    dsp_core_top__DOT___06618_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13419___Q) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13420___Q))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_284 = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__)) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13422___Q));
    vlSelfRef.__VdfgRegularize_he50b618e_0_19 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13422___Q) 
                                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__));
    if (vlSelfRef.dsp_core_top__DOT____Vcellout___13625___Q) {
        vlSelfRef.dsp_core_top__DOT___02673_ = vlSelfRef.dsp_core_top__DOT__b1_out__BRA__0__KET__;
        dsp_core_top__DOT___02663_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13447___Q;
        dsp_core_top__DOT___02593_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13450___Q;
        dsp_core_top__DOT___02507_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13456___Q;
        dsp_core_top__DOT___02574_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13453___Q;
        dsp_core_top__DOT___02466_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13459___Q;
        dsp_core_top__DOT___02658_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13449___Q;
        dsp_core_top__DOT___02654_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13448___Q;
        dsp_core_top__DOT___02587_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13452___Q;
        dsp_core_top__DOT___02584_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13451___Q;
        dsp_core_top__DOT___02500_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13458___Q;
        dsp_core_top__DOT___02502_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13457___Q;
        dsp_core_top__DOT___02469_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13461___Q;
        dsp_core_top__DOT___02452_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13462___Q;
        dsp_core_top__DOT___02565_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13455___Q;
        dsp_core_top__DOT___02471_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13460___Q;
        dsp_core_top__DOT___02567_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13454___Q;
        vlSelfRef.dsp_core_top__DOT___02449_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13463___Q;
    } else {
        vlSelfRef.dsp_core_top__DOT___02673_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13428___Q;
        dsp_core_top__DOT___02663_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13429___Q;
        dsp_core_top__DOT___02593_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13432___Q;
        dsp_core_top__DOT___02507_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13438___Q;
        dsp_core_top__DOT___02574_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13435___Q;
        dsp_core_top__DOT___02466_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13441___Q;
        dsp_core_top__DOT___02658_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13431___Q;
        dsp_core_top__DOT___02654_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13430___Q;
        dsp_core_top__DOT___02587_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13434___Q;
        dsp_core_top__DOT___02584_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13433___Q;
        dsp_core_top__DOT___02500_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13440___Q;
        dsp_core_top__DOT___02502_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13439___Q;
        dsp_core_top__DOT___02469_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13443___Q;
        dsp_core_top__DOT___02452_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13444___Q;
        dsp_core_top__DOT___02565_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13437___Q;
        dsp_core_top__DOT___02471_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13442___Q;
        dsp_core_top__DOT___02567_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13436___Q;
        vlSelfRef.dsp_core_top__DOT___02449_ = vlSelfRef.dsp_core_top__DOT____Vcellout___13445___Q;
    }
    vlSelfRef.dsp_core_top__DOT___00470_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13422___Q)) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__))));
    vlSelfRef.dsp_core_top__DOT___00467_ = (1U & ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13427___Q)
                                                   ? 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__)
                                                    ? 
                                                   (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13416___Q) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13426___Q)))
                                                    : 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13426___Q)
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT__mult_sign_out)
                                                     : (IData)(vlSelfRef.carry_cas_out)))
                                                   : 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__)
                                                    ? 
                                                   (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13426___Q) 
                                                     ^ (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x0000002fU))))
                                                    : 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13426___Q)
                                                     ? (IData)(vlSelfRef.carry_cas_in)
                                                     : (IData)(vlSelfRef.carry_in)))));
    dsp_core_top__DOT___00378_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13629___Q)) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13628___Q))));
    dsp_core_top__DOT___00380_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13628___Q)) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13629___Q))));
    dsp_core_top__DOT___00379_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13628___Q)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13629___Q))));
    dsp_core_top__DOT___00381_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13629___Q)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13628___Q))));
    dsp_core_top__DOT___06648_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13418___Q) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__))));
    dsp_core_top__DOT___06628_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__)) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13418___Q))));
    dsp_core_top__DOT___06629_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13418___Q)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__))));
    dsp_core_top__DOT___06651_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13627___Q)) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eopmode_q__BRA__0__KET__))));
    dsp_core_top__DOT___06653_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eopmode_q__BRA__0__KET__)) 
                                           | (~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13627___Q)))));
    dsp_core_top__DOT___06655_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eopmode_q__BRA__0__KET__)) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13627___Q))));
    dsp_core_top__DOT___06625_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13420___Q)) 
                                           & (~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13419___Q)))));
    vlSelfRef.dsp_core_top__DOT___06639_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13632___Q) 
                                                   | ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13631___Q)) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13630___Q)))));
    vlSelfRef.dsp_core_top__DOT___06641_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13632___Q) 
                                                   | ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13630___Q)) 
                                                      | (~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13631___Q))))));
    vlSelfRef.dsp_core_top__DOT___06634_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13632___Q)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13630___Q) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13631___Q)))));
    dsp_core_top__DOT___06624_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13419___Q) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13420___Q))));
    __VdfgRegularize_he50b618e_0_0 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13630___Q)) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13631___Q)));
    vlSelfRef.dsp_core_top__DOT___05987_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05983_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05985_))));
    vlSelfRef.p_out = vlSelfRef.pcout;
    vlSelfRef.dsp_core_top__DOT___06235_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13569___Q) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___05990_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en)))));
    vlSelfRef.dsp_core_top__DOT___06233_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05988_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05990_))));
    vlSelfRef.dsp_core_top__DOT___06004_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05998_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___06000_)))));
    vlSelfRef.dsp_core_top__DOT___05996_ = ((IData)(dsp_core_top__DOT___05993_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___05995_));
    vlSelfRef.dsp_core_top__DOT___05997_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05993_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___05995_))));
    vlSelfRef.dsp_core_top__DOT___06016_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06011_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___06014_)))));
    vlSelfRef.dsp_core_top__DOT___06173_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06017_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___06019_)))));
    vlSelfRef.dsp_core_top__DOT___06027_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_226)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06024_))));
    vlSelfRef.dsp_core_top__DOT___06009_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06005_) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_237))));
    vlSelfRef.dsp_core_top__DOT___06010_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13566___Q) 
                                                   & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_237)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en)))));
    vlSelfRef.dsp_core_top__DOT___06175_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___06028_) 
                                                  ^ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_227)));
    vlSelfRef.dsp_core_top__DOT___06148_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_228)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06039_))));
    vlSelfRef.dsp_core_top__DOT___06045_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06044_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero))));
    vlSelfRef.dsp_core_top__DOT___06179_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06049_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06051_))));
    vlSelfRef.dsp_core_top__DOT___06151_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06033_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06035_))));
    vlSelfRef.dsp_core_top__DOT___06059_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_229)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06056_))));
    vlSelfRef.dsp_core_top__DOT___06182_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06060_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_230)))));
    vlSelfRef.dsp_core_top__DOT___06183_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06068_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___06070_)))));
    vlSelfRef.dsp_core_top__DOT___00208_ = (1U & (~ 
                                                  ((~ 
                                                    (((IData)(vlSelfRef.ce_ad) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__)) 
                                                     & (IData)(vlSelfRef.rst_n))) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_234)) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___06119_))) 
                                                      & (IData)(vlSelfRef.ce_ad)))));
    vlSelfRef.dsp_core_top__DOT___06120_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_234)) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___06119_))));
    vlSelfRef.dsp_core_top__DOT___06188_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06119_) 
                                                   | (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_234))));
    vlSelfRef.dsp_core_top__DOT___06078_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06074_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06076_))));
    vlSelfRef.dsp_core_top__DOT___06129_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_231)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06081_))));
    vlSelfRef.dsp_core_top__DOT___06091_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___06084_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___06086_)));
    vlSelfRef.dsp_core_top__DOT___06202_ = (1U ^ ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_232) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___06094_)));
    vlSelfRef.dsp_core_top__DOT___06136_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06064_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06066_))));
    vlSelfRef.dsp_core_top__DOT___06198_ = ((IData)(dsp_core_top__DOT___06097_) 
                                            ^ (IData)(dsp_core_top__DOT___06099_));
    vlSelfRef.dsp_core_top__DOT___06195_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_233) 
                                                  ^ (IData)(dsp_core_top__DOT___06104_)));
    vlSelfRef.dsp_core_top__DOT___06192_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___06107_) 
                                                   ^ (IData)(dsp_core_top__DOT___06109_))));
    dsp_core_top__DOT___06115_ = ((IData)(dsp_core_top__DOT___06112_) 
                                  & (IData)(dsp_core_top__DOT___06114_));
    dsp_core_top__DOT___06116_ = (1U & (~ ((IData)(dsp_core_top__DOT___06112_) 
                                           | (IData)(dsp_core_top__DOT___06114_))));
    vlSelfRef.dsp_core_top__DOT___01611_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01603_) 
                                                   & (IData)(dsp_core_top__DOT___01608_))));
    vlSelfRef.dsp_core_top__DOT___01606_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___06617_) 
                                                   & (IData)(dsp_core_top__DOT___01603_))));
    vlSelfRef.dsp_core_top__DOT___01596_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___06617_) 
                                                   & (IData)(dsp_core_top__DOT___06623_))));
    vlSelfRef.dsp_core_top__DOT___02438_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06620_) 
                                                   & (IData)(vlSelfRef.ce_p))));
    vlSelfRef.dsp_core_top__DOT___06622_ = ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13422___Q)) 
                                            & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__)) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___06620_)));
    vlSelfRef.dsp_core_top__DOT___01610_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01604_) 
                                                   | (IData)(dsp_core_top__DOT___01609_))));
    vlSelfRef.dsp_core_top__DOT___01595_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__) 
                                                   | ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13418___Q)) 
                                                      | (IData)(dsp_core_top__DOT___06618_)))));
    vlSelfRef.dsp_core_top__DOT___01605_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___06618_) 
                                                   | (IData)(dsp_core_top__DOT___01604_))));
    vlSelfRef.dsp_core_top__DOT___00099_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.ce_m)) 
                                                     | ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___02673_)))) 
                                                   | (~ 
                                                      (((IData)(vlSelfRef.ce_m) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT__m_ext__BRA__0__KET__)) 
                                                       & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___05692_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    dsp_core_top__DOT___05680_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    dsp_core_top__DOT___05666_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___04066_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___04174_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___04282_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    dsp_core_top__DOT___05650_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___04390_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___04499_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___05300_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___05232_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___04610_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___05367_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___04708_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___05155_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___04805_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___05520_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___05431_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___05562_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___05071_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___05593_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___05473_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___04898_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.dsp_core_top__DOT___04986_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_166 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02673_));
    vlSelfRef.dsp_core_top__DOT___01416_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00470_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___00467_))));
    vlSelfRef.dsp_core_top__DOT___05644_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                                   & (IData)(dsp_core_top__DOT___02663_))));
    dsp_core_top__DOT___05614_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                           & (IData)(dsp_core_top__DOT___02663_))));
    dsp_core_top__DOT___03949_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___04057_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___03842_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___04165_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___05584_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___04273_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___03737_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___04381_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___05223_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___04490_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___05555_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___05146_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___05291_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___04601_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___04699_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___05062_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___05358_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___05463_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                           & (IData)(dsp_core_top__DOT___02663_))));
    dsp_core_top__DOT___05421_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                           & (IData)(dsp_core_top__DOT___02663_))));
    dsp_core_top__DOT___04797_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___05511_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                           & (IData)(dsp_core_top__DOT___02663_))));
    dsp_core_top__DOT___04977_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___04889_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___02665_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                  & (IData)(dsp_core_top__DOT___02663_));
    dsp_core_top__DOT___03421_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___05504_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___03940_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___04048_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    vlSelfRef.dsp_core_top__DOT___05547_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                                   & (IData)(dsp_core_top__DOT___02593_))));
    dsp_core_top__DOT___04156_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___03833_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___03520_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___05456_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___04264_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___05347_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                           & (IData)(dsp_core_top__DOT___02593_))));
    dsp_core_top__DOT___05412_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___03728_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___05280_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                           & (IData)(dsp_core_top__DOT___02593_))));
    dsp_core_top__DOT___04372_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___03624_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___05212_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                           & (IData)(dsp_core_top__DOT___02593_))));
    dsp_core_top__DOT___04481_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___05137_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___04592_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___04690_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___05053_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___04788_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___04968_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___04880_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___02595_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                  & (IData)(dsp_core_top__DOT___02593_));
    dsp_core_top__DOT___02882_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___02949_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    vlSelfRef.dsp_core_top__DOT___05195_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                                   & (IData)(dsp_core_top__DOT___02507_))));
    dsp_core_top__DOT___03029_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___03107_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___03188_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___03280_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___03378_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___05101_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___04007_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___03899_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___04115_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___03478_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___03792_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___04223_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___04331_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___03583_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___03687_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___04440_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___05015_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___04546_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___04648_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                           & (IData)(dsp_core_top__DOT___02507_))));
    __VdfgRegularize_he50b618e_0_156 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                        & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___04925_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                           & (IData)(dsp_core_top__DOT___02507_))));
    dsp_core_top__DOT___04747_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___04834_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                  & (IData)(dsp_core_top__DOT___02507_));
    dsp_core_top__DOT___03125_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___05391_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                           & (IData)(dsp_core_top__DOT___02574_))));
    dsp_core_top__DOT___03206_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___03298_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___03396_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___04025_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___03917_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___04133_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___03810_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___03496_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___05325_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                           & (IData)(dsp_core_top__DOT___02574_))));
    dsp_core_top__DOT___04241_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___04349_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___03705_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___03601_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___04458_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___04567_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___04667_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___05030_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___04765_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___05257_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                           & (IData)(dsp_core_top__DOT___02574_))));
    dsp_core_top__DOT___05115_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___04945_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___04858_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___02576_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                  & (IData)(dsp_core_top__DOT___02574_));
    dsp_core_top__DOT___05183_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                           & (IData)(dsp_core_top__DOT___02574_))));
    dsp_core_top__DOT___02544_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___02482_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___02468_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___02868_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___02935_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___02627_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___03015_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___03093_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___03174_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___03266_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___03364_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___03993_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___04931_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                           & (IData)(dsp_core_top__DOT___02466_))));
    dsp_core_top__DOT___03885_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___04101_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___03464_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___04842_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___04209_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___03778_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___03569_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___04317_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___03673_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___04426_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___04531_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___04734_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___04635_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                  & (IData)(dsp_core_top__DOT___02466_));
    dsp_core_top__DOT___03945_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___04053_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___04161_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___03838_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___05580_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___04269_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___03733_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___04377_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___03629_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___04486_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___05219_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___05287_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___04597_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___05142_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___04695_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___05354_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___05058_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___05460_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___05418_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___04793_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___05508_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___04973_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___04885_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___05551_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___02660_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___05612_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___03839_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___03946_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___04054_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___03734_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___05581_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___04162_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___03630_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___04270_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___04378_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___05143_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___05220_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___04487_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___05059_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___04598_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___05509_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___05288_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___04974_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___03527_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___05419_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___05355_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___04696_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___05461_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___04886_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___04794_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                           & (IData)(dsp_core_top__DOT___02654_))));
    __VdfgRegularize_he50b618e_0_164 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                        & (IData)(dsp_core_top__DOT___02654_));
    dsp_core_top__DOT___03318_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___03417_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___04044_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___03936_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___04152_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___03516_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___03829_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___04260_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___04368_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___03620_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___05344_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___05277_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___03724_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___05209_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___04477_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___05452_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___04588_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___05133_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___04686_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___05049_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___04784_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___04964_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___04876_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___05409_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___02590_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                           & (IData)(dsp_core_top__DOT___02587_))));
    dsp_core_top__DOT___05501_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___03229_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___03319_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___03937_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___03830_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___04045_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___03418_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___03725_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___04153_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___04261_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___03517_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___05278_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___05210_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___03621_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___05134_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___04369_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___05345_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___04478_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___05050_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___04589_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___04965_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___04687_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___04877_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___05453_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    dsp_core_top__DOT___04785_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                           & (IData)(dsp_core_top__DOT___02584_))));
    __VdfgRegularize_he50b618e_0_163 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                        & (IData)(dsp_core_top__DOT___02584_));
    dsp_core_top__DOT___02504_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___02501_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___02878_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___02945_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___03025_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___03103_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___03184_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___03276_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    __VdfgRegularize_he50b618e_0_158 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                        & (IData)(dsp_core_top__DOT___02500_));
    dsp_core_top__DOT___03374_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___04003_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___03895_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___04111_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___03474_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___03788_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___04219_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___04327_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___03579_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___03683_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___04436_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___05011_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___04542_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___04645_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___04743_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___04830_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___04922_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                           & (IData)(dsp_core_top__DOT___02500_))));
    dsp_core_top__DOT___02503_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___02505_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___02879_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___05098_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___02946_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___03026_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___03104_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___03185_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___03277_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___03896_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___03789_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___04004_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___03375_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___02515_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___03684_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___04112_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___04220_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___03475_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___03580_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___04328_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___04437_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___04543_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___05012_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___04646_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___04831_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___04744_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                           & (IData)(dsp_core_top__DOT___02502_))));
    dsp_core_top__DOT___02713_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___02629_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___02546_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___02484_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___02474_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___02470_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___02869_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___02936_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___03016_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___03094_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___03175_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___03267_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___03365_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___03994_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___04102_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___03886_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___03465_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___04210_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___03779_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___03570_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___04318_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___04427_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___03674_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___04532_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___04735_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    dsp_core_top__DOT___04636_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                           & (IData)(dsp_core_top__DOT___02469_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_172 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                                  & (IData)(dsp_core_top__DOT___02452_));
    dsp_core_top__DOT___02767_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___02718_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___02634_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___02551_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___02489_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___02458_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___02453_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___02859_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___02926_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___03006_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___03084_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___03165_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___03257_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___04526_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___03876_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___03984_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___03355_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___03769_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___04092_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___03455_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___04200_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___03664_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___03560_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___04308_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___04417_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                           & (IData)(dsp_core_top__DOT___02452_))));
    dsp_core_top__DOT___03043_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___03121_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___03202_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___03294_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___03392_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___04021_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___02572_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___03913_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___04129_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___03492_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___03806_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___04237_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___04345_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___03597_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___03701_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___04454_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___04563_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___04663_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___05254_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___04761_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___05111_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___05026_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___04854_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___04941_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___05180_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                           & (IData)(dsp_core_top__DOT___02565_))));
    dsp_core_top__DOT___02628_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___02712_ = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                  & (IData)(dsp_core_top__DOT___02471_));
    dsp_core_top__DOT___02545_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___02483_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___02473_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___02475_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___02870_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___02937_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___03017_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___03095_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___03176_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___04839_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___03268_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___03887_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___03995_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___03780_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___03366_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___04103_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___03675_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___03466_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___04211_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___04319_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___03571_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___04428_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___04533_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___04736_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___03044_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___05323_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___03122_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___02965_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___03203_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___03295_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___03914_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___03807_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___04022_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___03393_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___03702_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___04130_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___04238_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___03493_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___03598_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___04346_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___04455_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___04564_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___04664_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___05027_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___04942_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    __VdfgRegularize_he50b618e_0_162 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                        & (IData)(dsp_core_top__DOT___02567_));
    dsp_core_top__DOT___04762_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___05255_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___04855_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    dsp_core_top__DOT___05112_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                           & (IData)(dsp_core_top__DOT___02567_))));
    vlSelfRef.dsp_core_top__DOT___00302_ = (1U & (~ 
                                                  ((~ 
                                                    (((IData)(vlSelfRef.ce_m) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT__mult_sign_out)) 
                                                     & (IData)(vlSelfRef.rst_n))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___02449_))) 
                                                      & (IData)(vlSelfRef.ce_m)))));
    dsp_core_top__DOT___04641_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                            & (IData)(dsp_core_top__DOT___02452_))) 
                                        ^ (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))));
    dsp_core_top__DOT___04418_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    vlSelfRef.dsp_core_top__DOT___02450_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    vlSelfRef.dsp_core_top__DOT___00674_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00378_) 
                                                   | ((IData)(dsp_core_top__DOT___00380_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13606___Q)))));
    dsp_core_top__DOT___00407_ = (1U & (~ ((IData)(dsp_core_top__DOT___00378_) 
                                           | ((IData)(dsp_core_top__DOT___00380_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13609___Q)))));
    dsp_core_top__DOT___00723_ = ((IData)(dsp_core_top__DOT___00378_) 
                                  | ((IData)(dsp_core_top__DOT___00380_) 
                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13596___Q)));
    dsp_core_top__DOT___00988_ = (1U & (~ ((IData)(dsp_core_top__DOT___00378_) 
                                           | ((IData)(dsp_core_top__DOT___00380_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13592___Q)))));
    vlSelfRef.dsp_core_top__DOT___01318_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00378_) 
                                                   | ((IData)(dsp_core_top__DOT___00380_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13579___Q)))));
    vlSelfRef.dsp_core_top__DOT___01351_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00378_) 
                                                   | ((IData)(dsp_core_top__DOT___00380_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT__c_pipe__BRA__0__KET__)))));
    vlSelfRef.dsp_core_top__DOT___01331_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00378_) 
                                                   | ((IData)(dsp_core_top__DOT___00380_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13576___Q)))));
    vlSelfRef.dsp_core_top__DOT___01581_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13619___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01559_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13618___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01532_ = ((IData)(dsp_core_top__DOT___00379_) 
                                            & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13617___Q)) 
                                               | (IData)(dsp_core_top__DOT___00381_)));
    vlSelfRef.dsp_core_top__DOT___00455_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13616___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00382_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13615___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___00387_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13614___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00391_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13613___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00412_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13608___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00670_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13607___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___00396_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13612___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00399_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13611___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00404_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13610___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00682_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13605___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00974_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13595___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00700_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13601___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___00687_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13604___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___00979_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13594___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00691_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13603___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00696_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13602___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00984_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13593___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00706_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13600___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00709_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13599___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___00714_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13598___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01016_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13586___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00994_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13591___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00717_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13597___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___01299_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13583___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01021_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13585___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01309_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13581___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___00998_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13590___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01026_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13584___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    dsp_core_top__DOT___01003_ = (1U & (~ ((IData)(dsp_core_top__DOT___00379_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13589___Q)) 
                                              | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01007_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13588___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01303_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13582___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01012_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13587___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01327_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13577___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01313_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13580___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01335_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13575___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01322_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13578___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01339_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13574___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01344_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00379_) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13573___Q)) 
                                                      | (IData)(dsp_core_top__DOT___00381_)))));
    vlSelfRef.dsp_core_top__DOT___01598_ = ((IData)(dsp_core_top__DOT___06618_) 
                                            | (IData)(dsp_core_top__DOT___06648_));
    vlSelfRef.dsp_core_top__DOT___01602_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___06617_) 
                                                   & (IData)(dsp_core_top__DOT___06628_))));
    vlSelfRef.dsp_core_top__DOT___01614_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___06628_) 
                                                   & (IData)(dsp_core_top__DOT___01608_))));
    vlSelfRef.dsp_core_top__DOT___01613_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___06629_) 
                                                   | (IData)(dsp_core_top__DOT___01609_))));
    vlSelfRef.dsp_core_top__DOT___01601_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___06618_) 
                                                   | (IData)(dsp_core_top__DOT___06629_))));
    vlSelfRef.dsp_core_top__DOT___00481_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13481___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06655_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13668___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06651_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13721___Q)))))));
    vlSelfRef.dsp_core_top__DOT___06657_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13412___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13489___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13676___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00770_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13709___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13469___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13656___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00496_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___06651_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13720___Q))) 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___06653_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13480___Q))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___06655_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13667___Q))))));
    __VdfgRegularize_he50b618e_0_285 = ((IData)(dsp_core_top__DOT___06655_) 
                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13677___Q));
    vlSelfRef.dsp_core_top__DOT___00511_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___06653_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13479___Q))) 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___06655_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13666___Q))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___06651_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13719___Q))))));
    vlSelfRef.dsp_core_top__DOT___06670_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13411___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06655_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13675___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06653_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13488___Q)))))));
    vlSelfRef.dsp_core_top__DOT___06684_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13410___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13487___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13674___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00785_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13468___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06655_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13655___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06651_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13708___Q)))))));
    vlSelfRef.dsp_core_top__DOT___06697_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13726___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13486___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13673___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00357_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13482___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06655_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13669___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06651_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13722___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00525_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13478___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06651_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13718___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13665___Q)))))));
    vlSelfRef.dsp_core_top__DOT___01073_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13697___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13439___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13644___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00321_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13485___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06655_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13672___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06651_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13725___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00334_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___06651_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13724___Q))) 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___06653_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13484___Q))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___06655_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13671___Q))))));
    vlSelfRef.dsp_core_top__DOT___00535_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13717___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13477___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13664___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00345_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ 
                                                      ((IData)(dsp_core_top__DOT___06655_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13670___Q))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___06651_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13723___Q))))) 
                                                   | ((IData)(dsp_core_top__DOT___06653_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13483___Q)))));
    vlSelfRef.dsp_core_top__DOT___00548_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13476___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06651_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13716___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13663___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00801_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___06651_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13707___Q))) 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___06653_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13467___Q))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___06655_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13654___Q))))));
    vlSelfRef.dsp_core_top__DOT___01088_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13696___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13438___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13643___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00960_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ 
                                                      ((IData)(dsp_core_top__DOT___06655_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13653___Q))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___06651_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13706___Q))))) 
                                                   | ((IData)(dsp_core_top__DOT___06653_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13466___Q)))));
    vlSelfRef.dsp_core_top__DOT___00563_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13715___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13475___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13662___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00819_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___06653_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13465___Q))) 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___06655_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13652___Q))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___06651_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13705___Q))))));
    vlSelfRef.dsp_core_top__DOT___00577_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13714___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13474___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13661___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00637_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13470___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06655_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13657___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06651_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13710___Q)))))));
    vlSelfRef.dsp_core_top__DOT___01104_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13695___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13437___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13642___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00593_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13473___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06651_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13713___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13660___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00835_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13464___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06655_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13651___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06651_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13704___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00609_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___06651_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13712___Q))) 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___06653_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13472___Q))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___06655_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13659___Q))))));
    vlSelfRef.dsp_core_top__DOT___00850_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13703___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13445___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13650___Q)))))));
    vlSelfRef.dsp_core_top__DOT___01283_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13436___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06651_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13694___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13641___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00623_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13471___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06651_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13711___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13658___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00924_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13698___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13440___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13645___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00865_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13444___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06655_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13649___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06651_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13702___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00880_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13701___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06655_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13648___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06653_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13443___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00894_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13700___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13442___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13647___Q)))))));
    vlSelfRef.dsp_core_top__DOT___01136_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13692___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13434___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13639___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00908_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13441___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06655_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13646___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06651_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13699___Q)))))));
    vlSelfRef.dsp_core_top__DOT___01156_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13433___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06655_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13638___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06651_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13691___Q)))))));
    vlSelfRef.dsp_core_top__DOT___01121_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___06653_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13435___Q))) 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___06655_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13640___Q))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___06651_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13693___Q))))));
    vlSelfRef.dsp_core_top__DOT___01171_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ 
                                                      ((IData)(dsp_core_top__DOT___06655_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13637___Q))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___06651_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13690___Q))))) 
                                                   | ((IData)(dsp_core_top__DOT___06653_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13432___Q)))));
    vlSelfRef.dsp_core_top__DOT___01187_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13689___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13431___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13636___Q)))))));
    vlSelfRef.dsp_core_top__DOT___01202_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13688___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13430___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13635___Q)))))));
    vlSelfRef.dsp_core_top__DOT___01250_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06651_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13686___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06653_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13428___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06655_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT__m_ext__BRA__0__KET__)))))));
    vlSelfRef.dsp_core_top__DOT___01225_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13429___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06655_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13634___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06651_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13687___Q)))))));
    vlSelfRef.dsp_core_top__DOT___06649_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___06625_) 
                                                   | (IData)(dsp_core_top__DOT___06648_))));
    vlSelfRef.dsp_core_top__DOT___06630_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___06625_) 
                                                   | (IData)(dsp_core_top__DOT___06629_))));
    vlSelfRef.dsp_core_top__DOT___01236_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13686___Q));
    vlSelfRef.dsp_core_top__DOT___01208_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13687___Q));
    vlSelfRef.dsp_core_top__DOT___01233_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT__c_pipe__BRA__0__KET__));
    vlSelfRef.dsp_core_top__DOT___01211_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13573___Q));
    vlSelfRef.dsp_core_top__DOT___01114_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13710___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13693___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13579___Q)))))));
    vlSelfRef.dsp_core_top__DOT___01231_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13703___Q));
    vlSelfRef.dsp_core_top__DOT___01206_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13704___Q));
    vlSelfRef.dsp_core_top__DOT___01788_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06619_) 
                                            | ((IData)(dsp_core_top__DOT___06624_) 
                                               & (IData)(dsp_core_top__DOT___01604_)));
    vlSelfRef.dsp_core_top__DOT___06627_ = ((IData)(dsp_core_top__DOT___06623_) 
                                            & (IData)(dsp_core_top__DOT___06624_));
    vlSelfRef.dsp_core_top__DOT___06631_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___06624_) 
                                                   & (IData)(dsp_core_top__DOT___06628_))));
    vlSelfRef.dsp_core_top__DOT___06650_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__) 
                                                   & ((IData)(dsp_core_top__DOT___06624_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13418___Q)))));
    vlSelfRef.dsp_core_top__DOT___06642_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13632___Q) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_0))));
    vlSelfRef.dsp_core_top__DOT___06632_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13632___Q)) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_0))));
    vlSelfRef.dsp_core_top__DOT___06171_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05997_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___05996_))));
    vlSelfRef.dsp_core_top__DOT___06172_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06009_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___06010_))));
    vlSelfRef.dsp_core_top__DOT___06048_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06042_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06045_))));
    vlSelfRef.dsp_core_top__DOT___06122_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06116_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___06120_))) 
                                                   | (IData)(dsp_core_top__DOT___06115_))));
    vlSelfRef.dsp_core_top__DOT___06189_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___06116_) 
                                                   | (IData)(dsp_core_top__DOT___06115_))));
    vlSelfRef.dsp_core_top__DOT___02439_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_284)) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___02438_))));
    vlSelfRef.dsp_core_top__DOT___02676_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_166))));
    vlSelfRef.dsp_core_top__DOT___02675_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                                   | (~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_166)))));
    vlSelfRef.dsp_core_top__DOT___00098_ = (1U & (~ 
                                                  ((~ 
                                                    (((IData)(vlSelfRef.ce_m) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13634___Q)) 
                                                     & (IData)(vlSelfRef.rst_n))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05644_) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05692_))) 
                                                      & (IData)(vlSelfRef.ce_m)))));
    vlSelfRef.dsp_core_top__DOT___05693_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05644_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___05692_))));
    dsp_core_top__DOT___02667_ = ((IData)(dsp_core_top__DOT___02665_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q));
    dsp_core_top__DOT___02597_ = ((IData)(dsp_core_top__DOT___02595_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q));
    dsp_core_top__DOT___02514_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_156))));
    dsp_core_top__DOT___02578_ = ((IData)(dsp_core_top__DOT___02576_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q));
    dsp_core_top__DOT___02710_ = ((IData)(dsp_core_top__DOT___02627_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q));
    dsp_core_top__DOT___05585_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                            & (IData)(dsp_core_top__DOT___02654_))) 
                                        ^ (IData)(dsp_core_top__DOT___05580_)));
    dsp_core_top__DOT___05681_ = (1U & (~ ((IData)(dsp_core_top__DOT___05612_) 
                                           ^ (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                                 & (IData)(dsp_core_top__DOT___02663_))))));
    dsp_core_top__DOT___03950_ = ((IData)(dsp_core_top__DOT___03839_) 
                                  ^ (IData)(dsp_core_top__DOT___03945_));
    dsp_core_top__DOT___04058_ = ((IData)(dsp_core_top__DOT___03946_) 
                                  ^ (IData)(dsp_core_top__DOT___04053_));
    dsp_core_top__DOT___04166_ = ((IData)(dsp_core_top__DOT___04054_) 
                                  ^ (IData)(dsp_core_top__DOT___04161_));
    dsp_core_top__DOT___03843_ = ((IData)(dsp_core_top__DOT___03734_) 
                                  ^ (IData)(dsp_core_top__DOT___03838_));
    dsp_core_top__DOT___05645_ = (1U & (~ ((IData)(dsp_core_top__DOT___05581_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___05644_))));
    dsp_core_top__DOT___05615_ = (1U & (~ ((IData)(dsp_core_top__DOT___05581_) 
                                           ^ (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                                 & (IData)(dsp_core_top__DOT___02658_))))));
    dsp_core_top__DOT___04274_ = ((IData)(dsp_core_top__DOT___04162_) 
                                  ^ (IData)(dsp_core_top__DOT___04269_));
    dsp_core_top__DOT___03738_ = ((IData)(dsp_core_top__DOT___03630_) 
                                  ^ (IData)(dsp_core_top__DOT___03733_));
    dsp_core_top__DOT___04382_ = ((IData)(dsp_core_top__DOT___04270_) 
                                  ^ (IData)(dsp_core_top__DOT___04377_));
    dsp_core_top__DOT___04491_ = ((IData)(dsp_core_top__DOT___04378_) 
                                  ^ (IData)(dsp_core_top__DOT___04486_));
    dsp_core_top__DOT___05224_ = ((IData)(dsp_core_top__DOT___05143_) 
                                  ^ (IData)(dsp_core_top__DOT___05219_));
    dsp_core_top__DOT___05292_ = ((IData)(dsp_core_top__DOT___05220_) 
                                  ^ (IData)(dsp_core_top__DOT___05287_));
    dsp_core_top__DOT___04602_ = ((IData)(dsp_core_top__DOT___04487_) 
                                  ^ (IData)(dsp_core_top__DOT___04597_));
    dsp_core_top__DOT___05147_ = ((IData)(dsp_core_top__DOT___05059_) 
                                  ^ (IData)(dsp_core_top__DOT___05142_));
    dsp_core_top__DOT___04700_ = ((IData)(dsp_core_top__DOT___04598_) 
                                  ^ (IData)(dsp_core_top__DOT___04695_));
    dsp_core_top__DOT___05556_ = ((IData)(dsp_core_top__DOT___05509_) 
                                  ^ (IData)(dsp_core_top__DOT___05551_));
    dsp_core_top__DOT___05359_ = ((IData)(dsp_core_top__DOT___05288_) 
                                  ^ (IData)(dsp_core_top__DOT___05354_));
    dsp_core_top__DOT___05063_ = ((IData)(dsp_core_top__DOT___04974_) 
                                  ^ (IData)(dsp_core_top__DOT___05058_));
    dsp_core_top__DOT___03632_ = ((IData)(dsp_core_top__DOT___03527_) 
                                  ^ (IData)(dsp_core_top__DOT___03629_));
    dsp_core_top__DOT___05464_ = ((IData)(dsp_core_top__DOT___05419_) 
                                  ^ (IData)(dsp_core_top__DOT___05460_));
    dsp_core_top__DOT___05422_ = ((IData)(dsp_core_top__DOT___05355_) 
                                  ^ (IData)(dsp_core_top__DOT___05418_));
    dsp_core_top__DOT___04798_ = ((IData)(dsp_core_top__DOT___04696_) 
                                  ^ (IData)(dsp_core_top__DOT___04793_));
    dsp_core_top__DOT___05512_ = (1U & (~ ((IData)(dsp_core_top__DOT___05461_) 
                                           ^ (IData)(dsp_core_top__DOT___05508_))));
    dsp_core_top__DOT___04978_ = ((IData)(dsp_core_top__DOT___04886_) 
                                  ^ (IData)(dsp_core_top__DOT___04973_));
    dsp_core_top__DOT___04890_ = ((IData)(dsp_core_top__DOT___04794_) 
                                  ^ (IData)(dsp_core_top__DOT___04885_));
    dsp_core_top__DOT___03529_ = (1U & ((~ (IData)(__VdfgRegularize_he50b618e_0_164)) 
                                        ^ (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                              & (IData)(dsp_core_top__DOT___02658_)))));
    dsp_core_top__DOT___02657_ = ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                  & (IData)(__VdfgRegularize_he50b618e_0_164));
    dsp_core_top__DOT___05457_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                            & (IData)(dsp_core_top__DOT___02584_))) 
                                        ^ (IData)(dsp_core_top__DOT___05452_)));
    vlSelfRef.dsp_core_top__DOT___05657_ = (1U & ((IData)(dsp_core_top__DOT___05501_) 
                                                  ^ 
                                                  (~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                                    & (IData)(dsp_core_top__DOT___02593_)))));
    dsp_core_top__DOT___03321_ = ((IData)(dsp_core_top__DOT___03229_) 
                                  ^ (IData)(dsp_core_top__DOT___03318_));
    dsp_core_top__DOT___03422_ = ((IData)(dsp_core_top__DOT___03319_) 
                                  ^ (IData)(dsp_core_top__DOT___03417_));
    dsp_core_top__DOT___04049_ = ((IData)(dsp_core_top__DOT___03937_) 
                                  ^ (IData)(dsp_core_top__DOT___04044_));
    dsp_core_top__DOT___03941_ = ((IData)(dsp_core_top__DOT___03830_) 
                                  ^ (IData)(dsp_core_top__DOT___03936_));
    dsp_core_top__DOT___04157_ = ((IData)(dsp_core_top__DOT___04045_) 
                                  ^ (IData)(dsp_core_top__DOT___04152_));
    dsp_core_top__DOT___03521_ = ((IData)(dsp_core_top__DOT___03418_) 
                                  ^ (IData)(dsp_core_top__DOT___03516_));
    dsp_core_top__DOT___03834_ = ((IData)(dsp_core_top__DOT___03725_) 
                                  ^ (IData)(dsp_core_top__DOT___03829_));
    dsp_core_top__DOT___04265_ = ((IData)(dsp_core_top__DOT___04153_) 
                                  ^ (IData)(dsp_core_top__DOT___04260_));
    dsp_core_top__DOT___04373_ = ((IData)(dsp_core_top__DOT___04261_) 
                                  ^ (IData)(dsp_core_top__DOT___04368_));
    dsp_core_top__DOT___03625_ = ((IData)(dsp_core_top__DOT___03517_) 
                                  ^ (IData)(dsp_core_top__DOT___03620_));
    dsp_core_top__DOT___05348_ = ((IData)(dsp_core_top__DOT___05278_) 
                                  ^ (IData)(dsp_core_top__DOT___05344_));
    dsp_core_top__DOT___05281_ = ((IData)(dsp_core_top__DOT___05210_) 
                                  ^ (IData)(dsp_core_top__DOT___05277_));
    dsp_core_top__DOT___03729_ = ((IData)(dsp_core_top__DOT___03621_) 
                                  ^ (IData)(dsp_core_top__DOT___03724_));
    dsp_core_top__DOT___05213_ = ((IData)(dsp_core_top__DOT___05134_) 
                                  ^ (IData)(dsp_core_top__DOT___05209_));
    dsp_core_top__DOT___04482_ = ((IData)(dsp_core_top__DOT___04369_) 
                                  ^ (IData)(dsp_core_top__DOT___04477_));
    dsp_core_top__DOT___05413_ = ((IData)(dsp_core_top__DOT___05345_) 
                                  ^ (IData)(dsp_core_top__DOT___05409_));
    dsp_core_top__DOT___04593_ = ((IData)(dsp_core_top__DOT___04478_) 
                                  ^ (IData)(dsp_core_top__DOT___04588_));
    dsp_core_top__DOT___05138_ = ((IData)(dsp_core_top__DOT___05050_) 
                                  ^ (IData)(dsp_core_top__DOT___05133_));
    dsp_core_top__DOT___04691_ = ((IData)(dsp_core_top__DOT___04589_) 
                                  ^ (IData)(dsp_core_top__DOT___04686_));
    dsp_core_top__DOT___05054_ = ((IData)(dsp_core_top__DOT___04965_) 
                                  ^ (IData)(dsp_core_top__DOT___05049_));
    dsp_core_top__DOT___04789_ = ((IData)(dsp_core_top__DOT___04687_) 
                                  ^ (IData)(dsp_core_top__DOT___04784_));
    dsp_core_top__DOT___04969_ = ((IData)(dsp_core_top__DOT___04877_) 
                                  ^ (IData)(dsp_core_top__DOT___04964_));
    dsp_core_top__DOT___05548_ = (1U & (~ ((IData)(dsp_core_top__DOT___05453_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___05547_))));
    dsp_core_top__DOT___05505_ = (1U & ((IData)(dsp_core_top__DOT___05453_) 
                                        ^ (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                              & (IData)(dsp_core_top__DOT___02587_)))));
    dsp_core_top__DOT___04881_ = ((IData)(dsp_core_top__DOT___04785_) 
                                  ^ (IData)(dsp_core_top__DOT___04876_));
    dsp_core_top__DOT___03231_ = (1U & ((~ (IData)(__VdfgRegularize_he50b618e_0_163)) 
                                        ^ (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                              & (IData)(dsp_core_top__DOT___02587_)))));
    dsp_core_top__DOT___02586_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_163))));
    dsp_core_top__DOT___02532_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_158))));
    dsp_core_top__DOT___05016_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                            & (IData)(dsp_core_top__DOT___02502_))) 
                                        ^ (IData)(dsp_core_top__DOT___05011_)));
    dsp_core_top__DOT___02509_ = ((IData)(dsp_core_top__DOT___02501_) 
                                  ^ (IData)(dsp_core_top__DOT___02503_));
    dsp_core_top__DOT___02883_ = ((IData)(dsp_core_top__DOT___02505_) 
                                  ^ (IData)(dsp_core_top__DOT___02878_));
    dsp_core_top__DOT___02950_ = ((IData)(dsp_core_top__DOT___02879_) 
                                  ^ (IData)(dsp_core_top__DOT___02945_));
    vlSelfRef.dsp_core_top__DOT___05339_ = (1U & ((IData)(dsp_core_top__DOT___05098_) 
                                                  ^ 
                                                  (~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                                    & (IData)(dsp_core_top__DOT___02507_)))));
    dsp_core_top__DOT___03030_ = ((IData)(dsp_core_top__DOT___02946_) 
                                  ^ (IData)(dsp_core_top__DOT___03025_));
    dsp_core_top__DOT___03108_ = ((IData)(dsp_core_top__DOT___03026_) 
                                  ^ (IData)(dsp_core_top__DOT___03103_));
    dsp_core_top__DOT___03189_ = ((IData)(dsp_core_top__DOT___03104_) 
                                  ^ (IData)(dsp_core_top__DOT___03184_));
    dsp_core_top__DOT___03281_ = ((IData)(dsp_core_top__DOT___03185_) 
                                  ^ (IData)(dsp_core_top__DOT___03276_));
    dsp_core_top__DOT___03379_ = ((IData)(dsp_core_top__DOT___03277_) 
                                  ^ (IData)(dsp_core_top__DOT___03374_));
    dsp_core_top__DOT___04008_ = ((IData)(dsp_core_top__DOT___03896_) 
                                  ^ (IData)(dsp_core_top__DOT___04003_));
    dsp_core_top__DOT___03900_ = ((IData)(dsp_core_top__DOT___03789_) 
                                  ^ (IData)(dsp_core_top__DOT___03895_));
    dsp_core_top__DOT___04116_ = ((IData)(dsp_core_top__DOT___04004_) 
                                  ^ (IData)(dsp_core_top__DOT___04111_));
    dsp_core_top__DOT___03479_ = ((IData)(dsp_core_top__DOT___03375_) 
                                  ^ (IData)(dsp_core_top__DOT___03474_));
    dsp_core_top__DOT___02518_ = ((IData)(dsp_core_top__DOT___02504_) 
                                  ^ (IData)(dsp_core_top__DOT___02515_));
    dsp_core_top__DOT___03793_ = ((IData)(dsp_core_top__DOT___03684_) 
                                  ^ (IData)(dsp_core_top__DOT___03788_));
    dsp_core_top__DOT___04224_ = ((IData)(dsp_core_top__DOT___04112_) 
                                  ^ (IData)(dsp_core_top__DOT___04219_));
    dsp_core_top__DOT___04332_ = ((IData)(dsp_core_top__DOT___04220_) 
                                  ^ (IData)(dsp_core_top__DOT___04327_));
    dsp_core_top__DOT___03584_ = ((IData)(dsp_core_top__DOT___03475_) 
                                  ^ (IData)(dsp_core_top__DOT___03579_));
    dsp_core_top__DOT___03688_ = ((IData)(dsp_core_top__DOT___03580_) 
                                  ^ (IData)(dsp_core_top__DOT___03683_));
    dsp_core_top__DOT___04441_ = ((IData)(dsp_core_top__DOT___04328_) 
                                  ^ (IData)(dsp_core_top__DOT___04436_));
    dsp_core_top__DOT___04547_ = ((IData)(dsp_core_top__DOT___04437_) 
                                  ^ (IData)(dsp_core_top__DOT___04542_));
    dsp_core_top__DOT___04649_ = ((IData)(dsp_core_top__DOT___04543_) 
                                  ^ (IData)(dsp_core_top__DOT___04645_));
    dsp_core_top__DOT___05196_ = (1U & (~ ((IData)(dsp_core_top__DOT___05012_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___05195_))));
    dsp_core_top__DOT___05102_ = (1U & ((IData)(dsp_core_top__DOT___05012_) 
                                        ^ (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                              & (IData)(dsp_core_top__DOT___02500_)))));
    dsp_core_top__DOT___04748_ = ((IData)(dsp_core_top__DOT___04646_) 
                                  ^ (IData)(dsp_core_top__DOT___04743_));
    dsp_core_top__DOT___04926_ = ((IData)(dsp_core_top__DOT___04831_) 
                                  ^ (IData)(dsp_core_top__DOT___04922_));
    dsp_core_top__DOT___04835_ = ((IData)(dsp_core_top__DOT___04744_) 
                                  ^ (IData)(dsp_core_top__DOT___04830_));
    dsp_core_top__DOT___02777_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                           | (IData)(dsp_core_top__DOT___02713_))));
    dsp_core_top__DOT___04738_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                            & (IData)(dsp_core_top__DOT___02471_))) 
                                        ^ (IData)(dsp_core_top__DOT___04735_)));
    vlSelfRef.dsp_core_top__DOT___05761_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_172))));
    dsp_core_top__DOT___05258_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                            & (IData)(dsp_core_top__DOT___02567_))) 
                                        ^ (IData)(dsp_core_top__DOT___05254_)));
    dsp_core_top__DOT___02631_ = ((IData)(dsp_core_top__DOT___02546_) 
                                  ^ (IData)(dsp_core_top__DOT___02628_));
    dsp_core_top__DOT___02776_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                           | ((~ (IData)(dsp_core_top__DOT___02712_)) 
                                              | (IData)(dsp_core_top__DOT___02469_)))));
    dsp_core_top__DOT___02715_ = (1U ^ ((IData)(dsp_core_top__DOT___02629_) 
                                        ^ (IData)(dsp_core_top__DOT___02712_)));
    dsp_core_top__DOT___02548_ = ((IData)(dsp_core_top__DOT___02484_) 
                                  ^ (IData)(dsp_core_top__DOT___02545_));
    dsp_core_top__DOT___02486_ = ((IData)(dsp_core_top__DOT___02474_) 
                                  ^ (IData)(dsp_core_top__DOT___02483_));
    dsp_core_top__DOT___02477_ = ((IData)(dsp_core_top__DOT___02470_) 
                                  ^ (IData)(dsp_core_top__DOT___02473_));
    dsp_core_top__DOT___02872_ = ((IData)(dsp_core_top__DOT___02475_) 
                                  ^ (IData)(dsp_core_top__DOT___02869_));
    dsp_core_top__DOT___02939_ = ((IData)(dsp_core_top__DOT___02870_) 
                                  ^ (IData)(dsp_core_top__DOT___02936_));
    dsp_core_top__DOT___03019_ = ((IData)(dsp_core_top__DOT___02937_) 
                                  ^ (IData)(dsp_core_top__DOT___03016_));
    dsp_core_top__DOT___03097_ = ((IData)(dsp_core_top__DOT___03017_) 
                                  ^ (IData)(dsp_core_top__DOT___03094_));
    dsp_core_top__DOT___03178_ = ((IData)(dsp_core_top__DOT___03095_) 
                                  ^ (IData)(dsp_core_top__DOT___03175_));
    dsp_core_top__DOT___03270_ = ((IData)(dsp_core_top__DOT___03176_) 
                                  ^ (IData)(dsp_core_top__DOT___03267_));
    dsp_core_top__DOT___05022_ = (1U & ((IData)(dsp_core_top__DOT___04839_) 
                                        ^ (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                              & (IData)(dsp_core_top__DOT___02466_)))));
    dsp_core_top__DOT___03368_ = ((IData)(dsp_core_top__DOT___03268_) 
                                  ^ (IData)(dsp_core_top__DOT___03365_));
    dsp_core_top__DOT___03997_ = ((IData)(dsp_core_top__DOT___03887_) 
                                  ^ (IData)(dsp_core_top__DOT___03994_));
    dsp_core_top__DOT___04105_ = ((IData)(dsp_core_top__DOT___03995_) 
                                  ^ (IData)(dsp_core_top__DOT___04102_));
    dsp_core_top__DOT___03889_ = ((IData)(dsp_core_top__DOT___03780_) 
                                  ^ (IData)(dsp_core_top__DOT___03886_));
    dsp_core_top__DOT___03468_ = ((IData)(dsp_core_top__DOT___03366_) 
                                  ^ (IData)(dsp_core_top__DOT___03465_));
    dsp_core_top__DOT___04213_ = ((IData)(dsp_core_top__DOT___04103_) 
                                  ^ (IData)(dsp_core_top__DOT___04210_));
    dsp_core_top__DOT___03782_ = ((IData)(dsp_core_top__DOT___03675_) 
                                  ^ (IData)(dsp_core_top__DOT___03779_));
    dsp_core_top__DOT___03573_ = ((IData)(dsp_core_top__DOT___03466_) 
                                  ^ (IData)(dsp_core_top__DOT___03570_));
    dsp_core_top__DOT___04321_ = ((IData)(dsp_core_top__DOT___04211_) 
                                  ^ (IData)(dsp_core_top__DOT___04318_));
    dsp_core_top__DOT___04430_ = ((IData)(dsp_core_top__DOT___04319_) 
                                  ^ (IData)(dsp_core_top__DOT___04427_));
    dsp_core_top__DOT___03677_ = ((IData)(dsp_core_top__DOT___03571_) 
                                  ^ (IData)(dsp_core_top__DOT___03674_));
    dsp_core_top__DOT___04535_ = ((IData)(dsp_core_top__DOT___04428_) 
                                  ^ (IData)(dsp_core_top__DOT___04532_));
    dsp_core_top__DOT___04639_ = ((IData)(dsp_core_top__DOT___04533_) 
                                  ^ (IData)(dsp_core_top__DOT___04636_));
    dsp_core_top__DOT___04932_ = (1U & (~ ((IData)(dsp_core_top__DOT___04736_) 
                                           | (IData)(dsp_core_top__DOT___04931_))));
    dsp_core_top__DOT___04843_ = (1U & ((IData)(dsp_core_top__DOT___04736_) 
                                        ^ (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                              & (IData)(dsp_core_top__DOT___02469_)))));
    dsp_core_top__DOT___03126_ = ((IData)(dsp_core_top__DOT___03044_) 
                                  ^ (IData)(dsp_core_top__DOT___03121_));
    dsp_core_top__DOT___05477_ = (1U & ((IData)(dsp_core_top__DOT___05323_) 
                                        ^ (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q) 
                                              & (IData)(dsp_core_top__DOT___02574_)))));
    dsp_core_top__DOT___03207_ = ((IData)(dsp_core_top__DOT___03122_) 
                                  ^ (IData)(dsp_core_top__DOT___03202_));
    dsp_core_top__DOT___03046_ = ((IData)(dsp_core_top__DOT___02965_) 
                                  ^ (IData)(dsp_core_top__DOT___03043_));
    dsp_core_top__DOT___03299_ = ((IData)(dsp_core_top__DOT___03203_) 
                                  ^ (IData)(dsp_core_top__DOT___03294_));
    dsp_core_top__DOT___03397_ = ((IData)(dsp_core_top__DOT___03295_) 
                                  ^ (IData)(dsp_core_top__DOT___03392_));
    dsp_core_top__DOT___04026_ = ((IData)(dsp_core_top__DOT___03914_) 
                                  ^ (IData)(dsp_core_top__DOT___04021_));
    dsp_core_top__DOT___03918_ = ((IData)(dsp_core_top__DOT___03807_) 
                                  ^ (IData)(dsp_core_top__DOT___03913_));
    dsp_core_top__DOT___04134_ = ((IData)(dsp_core_top__DOT___04022_) 
                                  ^ (IData)(dsp_core_top__DOT___04129_));
    dsp_core_top__DOT___03497_ = ((IData)(dsp_core_top__DOT___03393_) 
                                  ^ (IData)(dsp_core_top__DOT___03492_));
    dsp_core_top__DOT___03811_ = ((IData)(dsp_core_top__DOT___03702_) 
                                  ^ (IData)(dsp_core_top__DOT___03806_));
    dsp_core_top__DOT___04242_ = ((IData)(dsp_core_top__DOT___04130_) 
                                  ^ (IData)(dsp_core_top__DOT___04237_));
    dsp_core_top__DOT___04350_ = ((IData)(dsp_core_top__DOT___04238_) 
                                  ^ (IData)(dsp_core_top__DOT___04345_));
    dsp_core_top__DOT___03602_ = ((IData)(dsp_core_top__DOT___03493_) 
                                  ^ (IData)(dsp_core_top__DOT___03597_));
    dsp_core_top__DOT___03706_ = ((IData)(dsp_core_top__DOT___03598_) 
                                  ^ (IData)(dsp_core_top__DOT___03701_));
    dsp_core_top__DOT___04459_ = ((IData)(dsp_core_top__DOT___04346_) 
                                  ^ (IData)(dsp_core_top__DOT___04454_));
    dsp_core_top__DOT___04568_ = ((IData)(dsp_core_top__DOT___04455_) 
                                  ^ (IData)(dsp_core_top__DOT___04563_));
    dsp_core_top__DOT___04668_ = ((IData)(dsp_core_top__DOT___04564_) 
                                  ^ (IData)(dsp_core_top__DOT___04663_));
    dsp_core_top__DOT___04766_ = ((IData)(dsp_core_top__DOT___04664_) 
                                  ^ (IData)(dsp_core_top__DOT___04761_));
    dsp_core_top__DOT___05116_ = ((IData)(dsp_core_top__DOT___05027_) 
                                  ^ (IData)(dsp_core_top__DOT___05111_));
    dsp_core_top__DOT___05031_ = ((IData)(dsp_core_top__DOT___04942_) 
                                  ^ (IData)(dsp_core_top__DOT___05026_));
    dsp_core_top__DOT___02967_ = (1U & ((~ (IData)(__VdfgRegularize_he50b618e_0_162)) 
                                        ^ (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                              & (IData)(dsp_core_top__DOT___02565_)))));
    dsp_core_top__DOT___02569_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_162))));
    dsp_core_top__DOT___04859_ = ((IData)(dsp_core_top__DOT___04762_) 
                                  ^ (IData)(dsp_core_top__DOT___04854_));
    dsp_core_top__DOT___05392_ = (1U & (~ ((IData)(dsp_core_top__DOT___05255_) 
                                           | (IData)(dsp_core_top__DOT___05391_))));
    dsp_core_top__DOT___05256_ = (1U & (~ ((IData)(dsp_core_top__DOT___05180_) 
                                           | (IData)(dsp_core_top__DOT___05255_))));
    dsp_core_top__DOT___05326_ = (1U & ((IData)(dsp_core_top__DOT___05255_) 
                                        ^ (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                              & (IData)(dsp_core_top__DOT___02565_)))));
    dsp_core_top__DOT___04946_ = ((IData)(dsp_core_top__DOT___04855_) 
                                  ^ (IData)(dsp_core_top__DOT___04941_));
    dsp_core_top__DOT___05182_ = (1U & (~ ((IData)(dsp_core_top__DOT___05112_) 
                                           | (IData)(dsp_core_top__DOT___05180_))));
    dsp_core_top__DOT___05184_ = ((IData)(dsp_core_top__DOT___05112_) 
                                  ^ (IData)(dsp_core_top__DOT___05180_));
    vlSelfRef.dsp_core_top__DOT___04527_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04418_) 
                                                   | (IData)(dsp_core_top__DOT___04526_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_238 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q));
    __VdfgRegularize_he50b618e_0_267 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q));
    __VdfgRegularize_he50b618e_0_268 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q));
    __VdfgRegularize_he50b618e_0_269 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q));
    __VdfgRegularize_he50b618e_0_271 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q));
    __VdfgRegularize_he50b618e_0_272 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q));
    __VdfgRegularize_he50b618e_0_273 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q));
    __VdfgRegularize_he50b618e_0_274 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q));
    __VdfgRegularize_he50b618e_0_275 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q));
    __VdfgRegularize_he50b618e_0_266 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q));
    __VdfgRegularize_he50b618e_0_265 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q));
    __VdfgRegularize_he50b618e_0_264 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q));
    __VdfgRegularize_he50b618e_0_263 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q));
    __VdfgRegularize_he50b618e_0_261 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q));
    __VdfgRegularize_he50b618e_0_260 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q));
    __VdfgRegularize_he50b618e_0_259 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q));
    __VdfgRegularize_he50b618e_0_252 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q));
    __VdfgRegularize_he50b618e_0_253 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q));
    __VdfgRegularize_he50b618e_0_251 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q));
    __VdfgRegularize_he50b618e_0_254 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q));
    __VdfgRegularize_he50b618e_0_257 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q));
    __VdfgRegularize_he50b618e_0_250 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q));
    __VdfgRegularize_he50b618e_0_255 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q));
    __VdfgRegularize_he50b618e_0_256 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q));
    __VdfgRegularize_he50b618e_0_249 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q));
    __VdfgRegularize_he50b618e_0_248 = ((IData)(vlSelfRef.dsp_core_top__DOT___02450_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__));
    vlSelfRef.dsp_core_top__DOT___01737_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00481_) 
                                                   | (IData)(dsp_core_top__DOT___00670_))));
    vlSelfRef.dsp_core_top__DOT___01740_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00481_) 
                                                   & (IData)(dsp_core_top__DOT___00670_))));
    vlSelfRef.dsp_core_top__DOT___01762_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06657_) 
                                            | (IData)(dsp_core_top__DOT___00382_));
    vlSelfRef.dsp_core_top__DOT___01760_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06657_) 
                                                   & (IData)(dsp_core_top__DOT___00382_))));
    vlSelfRef.dsp_core_top__DOT___01666_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00770_) 
                                                   & (IData)(dsp_core_top__DOT___00974_))));
    vlSelfRef.dsp_core_top__DOT___01667_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00770_) 
                                                   | (IData)(dsp_core_top__DOT___00974_))));
    dsp_core_top__DOT___01522_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_285))));
    vlSelfRef.dsp_core_top__DOT___00448_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13490___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___06651_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13413___Q))) 
                                                      & (~ (IData)(__VdfgRegularize_he50b618e_0_285))))));
    vlSelfRef.dsp_core_top__DOT___01739_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00511_)) 
                                                   | (IData)(dsp_core_top__DOT___00682_))));
    vlSelfRef.dsp_core_top__DOT___01742_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00511_)) 
                                                   & (IData)(dsp_core_top__DOT___00682_))));
    vlSelfRef.dsp_core_top__DOT___01766_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06684_) 
                                                   | (IData)(dsp_core_top__DOT___00391_))));
    vlSelfRef.dsp_core_top__DOT___01768_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06684_) 
                                                   & (IData)(dsp_core_top__DOT___00391_))));
    vlSelfRef.dsp_core_top__DOT___01622_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01073_) 
                                                   | (IData)(dsp_core_top__DOT___01299_))));
    vlSelfRef.dsp_core_top__DOT___01729_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00321_) 
                                                   & (IData)(dsp_core_top__DOT___00399_))));
    vlSelfRef.dsp_core_top__DOT___01731_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00321_) 
                                                   | (IData)(dsp_core_top__DOT___00399_))));
    vlSelfRef.dsp_core_top__DOT___01728_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00334_)) 
                                                   & (IData)(dsp_core_top__DOT___00404_))));
    vlSelfRef.dsp_core_top__DOT___01682_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00535_) 
                                                   & (IData)(dsp_core_top__DOT___00691_))));
    vlSelfRef.dsp_core_top__DOT___01684_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00535_) 
                                                   | (IData)(dsp_core_top__DOT___00691_))));
    vlSelfRef.dsp_core_top__DOT___01736_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___00357_) 
                                                     & (IData)(dsp_core_top__DOT___00412_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___00345_) 
                                                      | (IData)(dsp_core_top__DOT___00407_)))));
    vlSelfRef.dsp_core_top__DOT___01681_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00548_) 
                                                   & (IData)(dsp_core_top__DOT___00696_))));
    vlSelfRef.dsp_core_top__DOT___01624_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___01088_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___01303_)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___01073_) 
                                                      & (IData)(dsp_core_top__DOT___01299_)))));
    vlSelfRef.dsp_core_top__DOT___01672_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00801_)) 
                                                     & (IData)(dsp_core_top__DOT___00984_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___00960_) 
                                                      | (IData)(dsp_core_top__DOT___00988_)))));
    vlSelfRef.dsp_core_top__DOT___01677_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00819_)) 
                                                   | (IData)(dsp_core_top__DOT___00994_))));
    vlSelfRef.dsp_core_top__DOT___01689_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___00563_) 
                                                    & (IData)(dsp_core_top__DOT___00700_)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___00577_) 
                                                      & (IData)(dsp_core_top__DOT___00706_)))));
    vlSelfRef.dsp_core_top__DOT___01693_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00593_) 
                                                   & (IData)(dsp_core_top__DOT___00709_))));
    vlSelfRef.dsp_core_top__DOT___01694_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00593_) 
                                            | (IData)(dsp_core_top__DOT___00709_));
    vlSelfRef.dsp_core_top__DOT___01676_ = (1U & (~ 
                                                  (((~ (IData)(vlSelfRef.dsp_core_top__DOT___00819_)) 
                                                    & (IData)(dsp_core_top__DOT___00994_)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___00835_) 
                                                      & (IData)(dsp_core_top__DOT___00998_)))));
    vlSelfRef.dsp_core_top__DOT___01705_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00850_) 
                                                   | (IData)(dsp_core_top__DOT___01003_))));
    vlSelfRef.dsp_core_top__DOT___01700_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00623_) 
                                                   | (IData)(dsp_core_top__DOT___00717_))));
    vlSelfRef.dsp_core_top__DOT___01699_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___00637_) 
                                                    & (IData)(dsp_core_top__DOT___00723_)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___00623_) 
                                                      & (IData)(dsp_core_top__DOT___00717_)))));
    vlSelfRef.dsp_core_top__DOT___01704_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___00865_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___01007_)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___00850_) 
                                                      & (IData)(dsp_core_top__DOT___01003_)))));
    vlSelfRef.dsp_core_top__DOT___01659_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00880_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___01012_))));
    vlSelfRef.dsp_core_top__DOT___01662_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00894_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___01016_));
    vlSelfRef.dsp_core_top__DOT___00676_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00674_));
    vlSelfRef.dsp_core_top__DOT___00408_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(dsp_core_top__DOT___00407_))));
    vlSelfRef.dsp_core_top__DOT___00724_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ 
                                                   (~ (IData)(dsp_core_top__DOT___00723_)))));
    vlSelfRef.dsp_core_top__DOT___01345_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01344_))));
    vlSelfRef.dsp_core_top__DOT___00990_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                            ^ (IData)(dsp_core_top__DOT___00988_));
    vlSelfRef.dsp_core_top__DOT___00999_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(dsp_core_top__DOT___00998_))));
    vlSelfRef.dsp_core_top__DOT___06698_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06697_))));
    vlSelfRef.dsp_core_top__DOT___01304_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01303_))));
    vlSelfRef.dsp_core_top__DOT___01319_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01318_))));
    vlSelfRef.dsp_core_top__DOT___00335_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00334_)))));
    vlSelfRef.dsp_core_top__DOT___01314_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01313_))));
    vlSelfRef.dsp_core_top__DOT___00347_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00345_));
    vlSelfRef.dsp_core_top__DOT___01323_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01322_))));
    vlSelfRef.dsp_core_top__DOT___00961_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00960_))));
    vlSelfRef.dsp_core_top__DOT___01340_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01339_))));
    vlSelfRef.dsp_core_top__DOT___00820_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00819_)))));
    vlSelfRef.dsp_core_top__DOT___01105_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01104_))));
    vlSelfRef.dsp_core_top__DOT___00610_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00609_)))));
    vlSelfRef.dsp_core_top__DOT___00851_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00850_))));
    vlSelfRef.dsp_core_top__DOT___01251_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01250_))));
    vlSelfRef.dsp_core_top__DOT___01226_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01225_))));
    vlSelfRef.dsp_core_top__DOT___00895_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00894_))));
    vlSelfRef.dsp_core_top__DOT___01203_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01202_))));
    vlSelfRef.dsp_core_top__DOT___01582_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01581_))));
    vlSelfRef.dsp_core_top__DOT___01560_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01559_))));
    vlSelfRef.dsp_core_top__DOT___01533_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___01532_)))));
    vlSelfRef.dsp_core_top__DOT___00456_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00455_))));
    vlSelfRef.dsp_core_top__DOT___00383_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00382_))));
    vlSelfRef.dsp_core_top__DOT___00388_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00387_))));
    vlSelfRef.dsp_core_top__DOT___00392_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00391_))));
    vlSelfRef.dsp_core_top__DOT___00413_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00412_))));
    vlSelfRef.dsp_core_top__DOT___00671_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00670_))));
    vlSelfRef.dsp_core_top__DOT___00397_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00396_))));
    vlSelfRef.dsp_core_top__DOT___00400_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00399_))));
    vlSelfRef.dsp_core_top__DOT___00405_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00404_))));
    vlSelfRef.dsp_core_top__DOT___00483_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00481_));
    vlSelfRef.dsp_core_top__DOT___00976_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(dsp_core_top__DOT___00974_));
    vlSelfRef.dsp_core_top__DOT___00683_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00682_))));
    vlSelfRef.dsp_core_top__DOT___00701_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00700_))));
    vlSelfRef.dsp_core_top__DOT___00688_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00687_))));
    vlSelfRef.dsp_core_top__DOT___00469_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___00467_))));
    vlSelfRef.dsp_core_top__DOT___00980_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00979_))));
    vlSelfRef.dsp_core_top__DOT___00692_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00691_))));
    vlSelfRef.dsp_core_top__DOT___06659_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___06657_));
    vlSelfRef.dsp_core_top__DOT___00771_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00770_))));
    vlSelfRef.dsp_core_top__DOT___00697_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00696_))));
    vlSelfRef.dsp_core_top__DOT___00498_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00496_)));
    vlSelfRef.dsp_core_top__DOT___00985_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00984_))));
    vlSelfRef.dsp_core_top__DOT___00512_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00511_)))));
    vlSelfRef.dsp_core_top__DOT___00707_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00706_))));
    vlSelfRef.dsp_core_top__DOT___06672_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___06670_));
    vlSelfRef.dsp_core_top__DOT___00710_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00709_))));
    vlSelfRef.dsp_core_top__DOT___00715_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00714_))));
    vlSelfRef.dsp_core_top__DOT___01018_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01016_));
    vlSelfRef.dsp_core_top__DOT___00995_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00994_))));
    vlSelfRef.dsp_core_top__DOT___00718_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___00717_))));
    vlSelfRef.dsp_core_top__DOT___01300_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___01299_))));
    vlSelfRef.dsp_core_top__DOT___01022_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01021_))));
    vlSelfRef.dsp_core_top__DOT___06686_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___06684_));
    vlSelfRef.dsp_core_top__DOT___01310_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01309_))));
    vlSelfRef.dsp_core_top__DOT___01027_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01026_))));
    vlSelfRef.dsp_core_top__DOT___01004_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(dsp_core_top__DOT___01003_))));
    vlSelfRef.dsp_core_top__DOT___00786_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00785_))));
    vlSelfRef.dsp_core_top__DOT___01009_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01007_));
    vlSelfRef.dsp_core_top__DOT___01013_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01012_))));
    vlSelfRef.dsp_core_top__DOT___00359_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00357_));
    vlSelfRef.dsp_core_top__DOT___00526_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00525_))));
    vlSelfRef.dsp_core_top__DOT___01075_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01073_));
    vlSelfRef.dsp_core_top__DOT___00322_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00321_))));
    vlSelfRef.dsp_core_top__DOT___01328_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01327_))));
    vlSelfRef.dsp_core_top__DOT___01336_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01335_))));
    vlSelfRef.dsp_core_top__DOT___00537_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00535_));
    vlSelfRef.dsp_core_top__DOT___01352_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01351_))));
    vlSelfRef.dsp_core_top__DOT___00550_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00548_));
    vlSelfRef.dsp_core_top__DOT___00803_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00801_)));
    vlSelfRef.dsp_core_top__DOT___01090_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01088_));
    vlSelfRef.dsp_core_top__DOT___01332_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01331_))));
    vlSelfRef.dsp_core_top__DOT___00565_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00563_));
    vlSelfRef.dsp_core_top__DOT___00579_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00577_));
    vlSelfRef.dsp_core_top__DOT___01346_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01344_))));
    vlSelfRef.dsp_core_top__DOT___00639_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00637_));
    vlSelfRef.dsp_core_top__DOT___00594_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00593_))));
    vlSelfRef.dsp_core_top__DOT___00836_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00835_))));
    vlSelfRef.dsp_core_top__DOT___01285_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01283_));
    vlSelfRef.dsp_core_top__DOT___00625_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00623_));
    vlSelfRef.dsp_core_top__DOT___00926_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00924_));
    vlSelfRef.dsp_core_top__DOT___00866_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00865_))));
    vlSelfRef.dsp_core_top__DOT___00881_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00880_))));
    vlSelfRef.dsp_core_top__DOT___01138_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01136_));
    vlSelfRef.dsp_core_top__DOT___00910_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00908_));
    vlSelfRef.dsp_core_top__DOT___01157_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01156_))));
    vlSelfRef.dsp_core_top__DOT___01123_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___01121_)));
    vlSelfRef.dsp_core_top__DOT___01172_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01171_))));
    vlSelfRef.dsp_core_top__DOT___01188_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01187_))));
    vlSelfRef.dsp_core_top__DOT___01227_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01225_))));
    dsp_core_top__DOT___00504_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13719___Q))) 
                                           & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13605___Q))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000021U))))))));
    vlSelfRef.dsp_core_top__DOT___00764_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13726___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13709___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000017U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000028U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13595___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00779_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13725___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13594___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000016U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000027U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13708___Q))))))));
    vlSelfRef.dsp_core_top__DOT___01068_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13714___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13583___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x0000000bU)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x0000001cU)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13697___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00795_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000015U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000026U)))))) 
                                                   | (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13724___Q))) 
                                                       & ((~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13707___Q))) 
                                                          & (~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13593___Q)))))))));
    vlSelfRef.dsp_core_top__DOT___01083_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13713___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13582___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x0000000aU)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x0000001bU)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13696___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00955_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000014U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000025U)))))) 
                                                   | (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13723___Q))) 
                                                       & ((~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13706___Q))) 
                                                          & (~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13592___Q)))))))));
    vlSelfRef.dsp_core_top__DOT___00558_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13415___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13601___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x0000001dU)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x0000002eU)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13715___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00813_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000013U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000024U)))))) 
                                                   | (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13722___Q))) 
                                                       & ((~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13705___Q))) 
                                                          & (~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13591___Q)))))))));
    vlSelfRef.dsp_core_top__DOT___00572_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13414___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13714___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x0000001cU)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x0000002dU)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13600___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00632_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13410___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13596___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000018U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000029U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13710___Q))))))));
    vlSelfRef.dsp_core_top__DOT___01099_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13712___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13695___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 9U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x0000001aU)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13581___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00587_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13413___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13599___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x0000001bU)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x0000002cU)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13713___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00829_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13721___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13704___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000012U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000023U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13590___Q))))))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_1 = (1U 
                                                & ((~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000001aU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000002bU)))))) 
                                                   | (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13412___Q))) 
                                                       & ((~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13598___Q))) 
                                                          & (~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13712___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00845_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13720___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13589___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000011U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000022U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13703___Q))))))));
    vlSelfRef.dsp_core_top__DOT___01278_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13711___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13580___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 8U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000019U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13694___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00618_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13411___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13597___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000019U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x0000002aU)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13711___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00919_ = (1U & ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000000cU)))) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x0000001dU)))))) 
                                                  | (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13715___Q))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13698___Q))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13584___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00859_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13719___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13588___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x00000010U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000021U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13702___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00874_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13718___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13701___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x0000000fU)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000020U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13587___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00889_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13717___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13700___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x0000000eU)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x0000001fU)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13586___Q))))))));
    vlSelfRef.dsp_core_top__DOT___01131_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13709___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13692___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 6U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000017U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13578___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00903_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13716___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13585___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 0x0000000dU)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x0000001eU)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13699___Q))))))));
    dsp_core_top__DOT___06636_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                               & (IData)(
                                                         (vlSelfRef.pcin 
                                                          >> 0x0000002fU)))) 
                                           & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13416___Q))))));
    vlSelfRef.dsp_core_top__DOT___01150_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13708___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13691___Q))) 
                                                      & (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                              & (IData)(
                                                                        (vlSelfRef.pcin 
                                                                         >> 5U)))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                                & (IData)(
                                                                          (vlSelfRef.pcin 
                                                                           >> 0x00000016U)))))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13577___Q))))))));
    dsp_core_top__DOT___01113_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                               & (IData)(
                                                         (vlSelfRef.pcin 
                                                          >> 7U)))) 
                                           & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                 & (IData)(
                                                           (vlSelfRef.pcin 
                                                            >> 0x00000018U)))))));
    vlSelfRef.dsp_core_top__DOT___01166_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 4U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000015U)))))) 
                                                   | (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13707___Q))) 
                                                       & ((~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13690___Q))) 
                                                          & (~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13576___Q)))))))));
    vlSelfRef.dsp_core_top__DOT___01182_ = (1U & ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 3U)))) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000014U)))))) 
                                                  | (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13706___Q))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13689___Q))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13575___Q))))))));
    vlSelfRef.dsp_core_top__DOT___01197_ = (1U & ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 2U)))) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000013U)))))) 
                                                  | (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06634_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13705___Q))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13574___Q))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13688___Q))))))));
    dsp_core_top__DOT___01238_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                            & (IData)(vlSelfRef.pcin))) 
                                        & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                              & (IData)(
                                                        (vlSelfRef.pcin 
                                                         >> 0x00000011U))))));
    dsp_core_top__DOT___01213_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                            & (IData)(
                                                      (vlSelfRef.pcin 
                                                       >> 1U)))) 
                                        & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06632_) 
                                              & (IData)(
                                                        (vlSelfRef.pcin 
                                                         >> 0x00000012U))))));
    vlSelfRef.dsp_core_top__DOT___06123_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06107_) 
                                                     | (IData)(dsp_core_top__DOT___06109_))) 
                                                   | ((~ 
                                                       ((IData)(dsp_core_top__DOT___06107_) 
                                                        & (IData)(dsp_core_top__DOT___06109_))) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___06122_)))));
    vlSelfRef.dsp_core_top__DOT___00207_ = (1U & (~ 
                                                  ((~ 
                                                    (((IData)(vlSelfRef.ce_ad) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q)) 
                                                     & (IData)(vlSelfRef.rst_n))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06189_) 
                                                        ^ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___06188_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___06120_)))) 
                                                      & (IData)(vlSelfRef.ce_ad)))));
    vlSelfRef.dsp_core_top__DOT___06190_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13546___Q) 
                                                     & ((IData)(dsp_core_top__DOT___06114_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en)))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___06188_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___06189_)))));
    dsp_core_top__DOT___05618_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05584_)) 
                                           ^ (IData)(dsp_core_top__DOT___05585_))));
    dsp_core_top__DOT___05587_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05551_) 
                                            | (IData)(dsp_core_top__DOT___05581_))) 
                                        | ((IData)(dsp_core_top__DOT___05584_) 
                                           & (IData)(dsp_core_top__DOT___05585_))));
    vlSelfRef.dsp_core_top__DOT___05694_ = ((IData)(dsp_core_top__DOT___05680_) 
                                            ^ (IData)(dsp_core_top__DOT___05681_));
    dsp_core_top__DOT___05682_ = (1U & (~ ((IData)(dsp_core_top__DOT___05680_) 
                                           | (IData)(dsp_core_top__DOT___05681_))));
    dsp_core_top__DOT___03952_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03839_) 
                                            | (IData)(dsp_core_top__DOT___03945_))) 
                                        | ((IData)(dsp_core_top__DOT___03949_) 
                                           & (IData)(dsp_core_top__DOT___03950_))));
    dsp_core_top__DOT___04052_ = (1U ^ ((IData)(dsp_core_top__DOT___03949_) 
                                        ^ (IData)(dsp_core_top__DOT___03950_)));
    dsp_core_top__DOT___04060_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03946_) 
                                            | (IData)(dsp_core_top__DOT___04053_))) 
                                        | ((IData)(dsp_core_top__DOT___04057_) 
                                           & (IData)(dsp_core_top__DOT___04058_))));
    dsp_core_top__DOT___04160_ = (1U ^ ((IData)(dsp_core_top__DOT___04057_) 
                                        ^ (IData)(dsp_core_top__DOT___04058_)));
    dsp_core_top__DOT___04168_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04054_) 
                                            | (IData)(dsp_core_top__DOT___04161_))) 
                                        | ((IData)(dsp_core_top__DOT___04165_) 
                                           & (IData)(dsp_core_top__DOT___04166_))));
    dsp_core_top__DOT___04268_ = (1U ^ ((IData)(dsp_core_top__DOT___04165_) 
                                        ^ (IData)(dsp_core_top__DOT___04166_)));
    dsp_core_top__DOT___03845_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03734_) 
                                            | (IData)(dsp_core_top__DOT___03838_))) 
                                        | ((IData)(dsp_core_top__DOT___03842_) 
                                           & (IData)(dsp_core_top__DOT___03843_))));
    dsp_core_top__DOT___03944_ = (1U ^ ((IData)(dsp_core_top__DOT___03842_) 
                                        ^ (IData)(dsp_core_top__DOT___03843_)));
    dsp_core_top__DOT___05646_ = ((IData)(dsp_core_top__DOT___05614_) 
                                  ^ (IData)(dsp_core_top__DOT___05615_));
    __VdfgRegularize_he50b618e_0_219 = (1U & ((~ ((IData)(dsp_core_top__DOT___05580_) 
                                                  | (IData)(dsp_core_top__DOT___05612_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___05614_) 
                                                  | (IData)(dsp_core_top__DOT___05615_)))));
    dsp_core_top__DOT___04276_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04162_) 
                                            | (IData)(dsp_core_top__DOT___04269_))) 
                                        | ((IData)(dsp_core_top__DOT___04273_) 
                                           & (IData)(dsp_core_top__DOT___04274_))));
    dsp_core_top__DOT___04376_ = (1U ^ ((IData)(dsp_core_top__DOT___04273_) 
                                        ^ (IData)(dsp_core_top__DOT___04274_)));
    dsp_core_top__DOT___03740_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03630_) 
                                            | (IData)(dsp_core_top__DOT___03733_))) 
                                        | ((IData)(dsp_core_top__DOT___03737_) 
                                           & (IData)(dsp_core_top__DOT___03738_))));
    dsp_core_top__DOT___03837_ = (1U ^ ((IData)(dsp_core_top__DOT___03737_) 
                                        ^ (IData)(dsp_core_top__DOT___03738_)));
    dsp_core_top__DOT___04384_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04270_) 
                                            | (IData)(dsp_core_top__DOT___04377_))) 
                                        | ((IData)(dsp_core_top__DOT___04381_) 
                                           & (IData)(dsp_core_top__DOT___04382_))));
    dsp_core_top__DOT___04485_ = (1U ^ ((IData)(dsp_core_top__DOT___04381_) 
                                        ^ (IData)(dsp_core_top__DOT___04382_)));
    dsp_core_top__DOT___04493_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04378_) 
                                            | (IData)(dsp_core_top__DOT___04486_))) 
                                        | ((IData)(dsp_core_top__DOT___04490_) 
                                           & (IData)(dsp_core_top__DOT___04491_))));
    dsp_core_top__DOT___04596_ = (1U ^ ((IData)(dsp_core_top__DOT___04490_) 
                                        ^ (IData)(dsp_core_top__DOT___04491_)));
    dsp_core_top__DOT___05226_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05143_) 
                                            | (IData)(dsp_core_top__DOT___05219_))) 
                                        | ((IData)(dsp_core_top__DOT___05223_) 
                                           & (IData)(dsp_core_top__DOT___05224_))));
    dsp_core_top__DOT___05286_ = (1U ^ ((IData)(dsp_core_top__DOT___05223_) 
                                        ^ (IData)(dsp_core_top__DOT___05224_)));
    dsp_core_top__DOT___05294_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05220_) 
                                            | (IData)(dsp_core_top__DOT___05287_))) 
                                        | ((IData)(dsp_core_top__DOT___05291_) 
                                           & (IData)(dsp_core_top__DOT___05292_))));
    dsp_core_top__DOT___05353_ = (1U ^ ((IData)(dsp_core_top__DOT___05291_) 
                                        ^ (IData)(dsp_core_top__DOT___05292_)));
    dsp_core_top__DOT___04604_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04487_) 
                                            | (IData)(dsp_core_top__DOT___04597_))) 
                                        | ((IData)(dsp_core_top__DOT___04601_) 
                                           & (IData)(dsp_core_top__DOT___04602_))));
    dsp_core_top__DOT___04694_ = (1U ^ ((IData)(dsp_core_top__DOT___04601_) 
                                        ^ (IData)(dsp_core_top__DOT___04602_)));
    dsp_core_top__DOT___05149_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05059_) 
                                            | (IData)(dsp_core_top__DOT___05142_))) 
                                        | ((IData)(dsp_core_top__DOT___05146_) 
                                           & (IData)(dsp_core_top__DOT___05147_))));
    dsp_core_top__DOT___05218_ = (1U ^ ((IData)(dsp_core_top__DOT___05146_) 
                                        ^ (IData)(dsp_core_top__DOT___05147_)));
    dsp_core_top__DOT___04702_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04598_) 
                                            | (IData)(dsp_core_top__DOT___04695_))) 
                                        | ((IData)(dsp_core_top__DOT___04699_) 
                                           & (IData)(dsp_core_top__DOT___04700_))));
    dsp_core_top__DOT___04792_ = (1U ^ ((IData)(dsp_core_top__DOT___04699_) 
                                        ^ (IData)(dsp_core_top__DOT___04700_)));
    dsp_core_top__DOT___05588_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05555_)) 
                                           ^ (IData)(dsp_core_top__DOT___05556_))));
    dsp_core_top__DOT___05557_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05509_) 
                                               | (IData)(dsp_core_top__DOT___05551_))) 
                                           | ((IData)(dsp_core_top__DOT___05555_) 
                                              & (IData)(dsp_core_top__DOT___05556_)))));
    dsp_core_top__DOT___05361_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05288_) 
                                            | (IData)(dsp_core_top__DOT___05354_))) 
                                        | ((IData)(dsp_core_top__DOT___05358_) 
                                           & (IData)(dsp_core_top__DOT___05359_))));
    dsp_core_top__DOT___05416_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05358_)) 
                                           ^ (IData)(dsp_core_top__DOT___05359_))));
    dsp_core_top__DOT___05065_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04974_) 
                                            | (IData)(dsp_core_top__DOT___05058_))) 
                                        | ((IData)(dsp_core_top__DOT___05062_) 
                                           & (IData)(dsp_core_top__DOT___05063_))));
    dsp_core_top__DOT___05141_ = (1U ^ ((IData)(dsp_core_top__DOT___05062_) 
                                        ^ (IData)(dsp_core_top__DOT___05063_)));
    dsp_core_top__DOT___03634_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03527_) 
                                            | (IData)(dsp_core_top__DOT___03629_))) 
                                        | ((IData)(dsp_core_top__DOT___02665_) 
                                           & (IData)(dsp_core_top__DOT___03632_))));
    dsp_core_top__DOT___03732_ = (1U ^ ((IData)(dsp_core_top__DOT___02665_) 
                                        ^ (IData)(dsp_core_top__DOT___03632_)));
    __VdfgRegularize_he50b618e_0_215 = (1U & ((~ ((IData)(dsp_core_top__DOT___05419_) 
                                                  | (IData)(dsp_core_top__DOT___05460_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___05463_) 
                                                  | (~ (IData)(dsp_core_top__DOT___05464_))))));
    dsp_core_top__DOT___05507_ = ((IData)(dsp_core_top__DOT___05463_) 
                                  ^ (IData)(dsp_core_top__DOT___05464_));
    __VdfgRegularize_he50b618e_0_213 = (1U & ((~ ((IData)(dsp_core_top__DOT___05355_) 
                                                  | (IData)(dsp_core_top__DOT___05418_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___05421_) 
                                                  | (~ (IData)(dsp_core_top__DOT___05422_))))));
    dsp_core_top__DOT___05459_ = ((IData)(dsp_core_top__DOT___05421_) 
                                  ^ (IData)(dsp_core_top__DOT___05422_));
    dsp_core_top__DOT___04800_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04696_) 
                                            | (IData)(dsp_core_top__DOT___04793_))) 
                                        | ((IData)(dsp_core_top__DOT___04797_) 
                                           & (IData)(dsp_core_top__DOT___04798_))));
    dsp_core_top__DOT___04884_ = (1U ^ ((IData)(dsp_core_top__DOT___04797_) 
                                        ^ (IData)(dsp_core_top__DOT___04798_)));
    __VdfgRegularize_he50b618e_0_217 = (1U & ((~ ((IData)(dsp_core_top__DOT___05461_) 
                                                  | (IData)(dsp_core_top__DOT___05508_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___05511_) 
                                                  | (IData)(dsp_core_top__DOT___05512_)))));
    dsp_core_top__DOT___05549_ = ((IData)(dsp_core_top__DOT___05511_) 
                                  ^ (IData)(dsp_core_top__DOT___05512_));
    dsp_core_top__DOT___04980_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04886_) 
                                            | (IData)(dsp_core_top__DOT___04973_))) 
                                        | ((IData)(dsp_core_top__DOT___04977_) 
                                           & (IData)(dsp_core_top__DOT___04978_))));
    dsp_core_top__DOT___05057_ = (1U ^ ((IData)(dsp_core_top__DOT___04977_) 
                                        ^ (IData)(dsp_core_top__DOT___04978_)));
    dsp_core_top__DOT___04892_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04794_) 
                                            | (IData)(dsp_core_top__DOT___04885_))) 
                                        | ((IData)(dsp_core_top__DOT___04889_) 
                                           & (IData)(dsp_core_top__DOT___04890_))));
    dsp_core_top__DOT___04972_ = (1U ^ ((IData)(dsp_core_top__DOT___04889_) 
                                        ^ (IData)(dsp_core_top__DOT___04890_)));
    vlSelfRef.dsp_core_top__DOT___03530_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02660_) 
                                                     | (IData)(dsp_core_top__DOT___03527_))) 
                                                   | ((IData)(dsp_core_top__DOT___02667_) 
                                                      & (IData)(dsp_core_top__DOT___03529_)))));
    dsp_core_top__DOT___03628_ = (1U ^ ((IData)(dsp_core_top__DOT___02667_) 
                                        ^ (IData)(dsp_core_top__DOT___03529_)));
    dsp_core_top__DOT___02669_ = (1U & (~ ((IData)(dsp_core_top__DOT___02657_) 
                                           & (IData)(dsp_core_top__DOT___02658_))));
    dsp_core_top__DOT___02662_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02657_)) 
                                               | (IData)(dsp_core_top__DOT___02658_))) 
                                           | (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                                 | ((IData)(dsp_core_top__DOT___02660_) 
                                                    | (IData)(dsp_core_top__DOT___02654_)))))));
    dsp_core_top__DOT___05523_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05456_)) 
                                           ^ (IData)(dsp_core_top__DOT___05457_))));
    dsp_core_top__DOT___05458_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05409_) 
                                               | (IData)(dsp_core_top__DOT___05453_))) 
                                           | ((IData)(dsp_core_top__DOT___05456_) 
                                              & (IData)(dsp_core_top__DOT___05457_)))));
    dsp_core_top__DOT___03401_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02595_)) 
                                           ^ (IData)(dsp_core_top__DOT___03321_))));
    dsp_core_top__DOT___03322_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03229_) 
                                               | (IData)(dsp_core_top__DOT___03318_))) 
                                           | ((IData)(dsp_core_top__DOT___02595_) 
                                              & (IData)(dsp_core_top__DOT___03321_)))));
    dsp_core_top__DOT___03423_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03319_) 
                                               | (IData)(dsp_core_top__DOT___03417_))) 
                                           | ((IData)(dsp_core_top__DOT___03421_) 
                                              & (IData)(dsp_core_top__DOT___03422_)))));
    dsp_core_top__DOT___03502_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03421_)) 
                                           ^ (IData)(dsp_core_top__DOT___03422_))));
    dsp_core_top__DOT___04139_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04048_)) 
                                           ^ (IData)(dsp_core_top__DOT___04049_))));
    dsp_core_top__DOT___04050_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03937_) 
                                               | (IData)(dsp_core_top__DOT___04044_))) 
                                           | ((IData)(dsp_core_top__DOT___04048_) 
                                              & (IData)(dsp_core_top__DOT___04049_)))));
    dsp_core_top__DOT___04031_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03940_)) 
                                           ^ (IData)(dsp_core_top__DOT___03941_))));
    dsp_core_top__DOT___03942_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03830_) 
                                               | (IData)(dsp_core_top__DOT___03936_))) 
                                           | ((IData)(dsp_core_top__DOT___03940_) 
                                              & (IData)(dsp_core_top__DOT___03941_)))));
    dsp_core_top__DOT___04247_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04156_)) 
                                           ^ (IData)(dsp_core_top__DOT___04157_))));
    dsp_core_top__DOT___04158_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04045_) 
                                               | (IData)(dsp_core_top__DOT___04152_))) 
                                           | ((IData)(dsp_core_top__DOT___04156_) 
                                              & (IData)(dsp_core_top__DOT___04157_)))));
    vlSelfRef.dsp_core_top__DOT___03522_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03418_) 
                                                     | (IData)(dsp_core_top__DOT___03516_))) 
                                                   | ((IData)(dsp_core_top__DOT___03520_) 
                                                      & (IData)(dsp_core_top__DOT___03521_)))));
    dsp_core_top__DOT___03607_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03520_)) 
                                           ^ (IData)(dsp_core_top__DOT___03521_))));
    dsp_core_top__DOT___03923_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03833_)) 
                                           ^ (IData)(dsp_core_top__DOT___03834_))));
    dsp_core_top__DOT___03835_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03725_) 
                                               | (IData)(dsp_core_top__DOT___03829_))) 
                                           | ((IData)(dsp_core_top__DOT___03833_) 
                                              & (IData)(dsp_core_top__DOT___03834_)))));
    dsp_core_top__DOT___04355_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04264_)) 
                                           ^ (IData)(dsp_core_top__DOT___04265_))));
    dsp_core_top__DOT___04266_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04153_) 
                                               | (IData)(dsp_core_top__DOT___04260_))) 
                                           | ((IData)(dsp_core_top__DOT___04264_) 
                                              & (IData)(dsp_core_top__DOT___04265_)))));
    dsp_core_top__DOT___04464_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04372_)) 
                                           ^ (IData)(dsp_core_top__DOT___04373_))));
    dsp_core_top__DOT___04374_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04261_) 
                                               | (IData)(dsp_core_top__DOT___04368_))) 
                                           | ((IData)(dsp_core_top__DOT___04372_) 
                                              & (IData)(dsp_core_top__DOT___04373_)))));
    dsp_core_top__DOT___03711_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03624_)) 
                                           ^ (IData)(dsp_core_top__DOT___03625_))));
    dsp_core_top__DOT___03626_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03517_) 
                                               | (IData)(dsp_core_top__DOT___03620_))) 
                                           | ((IData)(dsp_core_top__DOT___03624_) 
                                              & (IData)(dsp_core_top__DOT___03625_)))));
    dsp_core_top__DOT___05395_ = (1U & (~ ((IData)(dsp_core_top__DOT___05347_) 
                                           ^ (IData)(dsp_core_top__DOT___05348_))));
    dsp_core_top__DOT___05351_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05278_) 
                                               | (IData)(dsp_core_top__DOT___05344_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___05347_) 
                                                 | (~ (IData)(dsp_core_top__DOT___05348_)))))));
    dsp_core_top__DOT___05332_ = (1U & (~ ((IData)(dsp_core_top__DOT___05280_) 
                                           ^ (IData)(dsp_core_top__DOT___05281_))));
    dsp_core_top__DOT___05284_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05210_) 
                                               | (IData)(dsp_core_top__DOT___05277_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___05280_) 
                                                 | (~ (IData)(dsp_core_top__DOT___05281_)))))));
    dsp_core_top__DOT___03816_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03728_)) 
                                           ^ (IData)(dsp_core_top__DOT___03729_))));
    dsp_core_top__DOT___03730_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03621_) 
                                               | (IData)(dsp_core_top__DOT___03724_))) 
                                           | ((IData)(dsp_core_top__DOT___03728_) 
                                              & (IData)(dsp_core_top__DOT___03729_)))));
    dsp_core_top__DOT___05264_ = (1U & (~ ((IData)(dsp_core_top__DOT___05212_) 
                                           ^ (IData)(dsp_core_top__DOT___05213_))));
    dsp_core_top__DOT___05216_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05134_) 
                                               | (IData)(dsp_core_top__DOT___05209_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___05212_) 
                                                 | (~ (IData)(dsp_core_top__DOT___05213_)))))));
    dsp_core_top__DOT___04573_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04481_)) 
                                           ^ (IData)(dsp_core_top__DOT___04482_))));
    dsp_core_top__DOT___04483_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04369_) 
                                               | (IData)(dsp_core_top__DOT___04477_))) 
                                           | ((IData)(dsp_core_top__DOT___04481_) 
                                              & (IData)(dsp_core_top__DOT___04482_)))));
    dsp_core_top__DOT___05476_ = ((IData)(dsp_core_top__DOT___05412_) 
                                  ^ (IData)(dsp_core_top__DOT___05413_));
    dsp_core_top__DOT___05415_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05345_) 
                                            | (IData)(dsp_core_top__DOT___05409_))) 
                                        | ((IData)(dsp_core_top__DOT___05412_) 
                                           & (IData)(dsp_core_top__DOT___05413_))));
    dsp_core_top__DOT___04673_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04592_)) 
                                           ^ (IData)(dsp_core_top__DOT___04593_))));
    dsp_core_top__DOT___04594_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04478_) 
                                               | (IData)(dsp_core_top__DOT___04588_))) 
                                           | ((IData)(dsp_core_top__DOT___04592_) 
                                              & (IData)(dsp_core_top__DOT___04593_)))));
    dsp_core_top__DOT___05190_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05137_)) 
                                           ^ (IData)(dsp_core_top__DOT___05138_))));
    dsp_core_top__DOT___05139_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05050_) 
                                               | (IData)(dsp_core_top__DOT___05133_))) 
                                           | ((IData)(dsp_core_top__DOT___05137_) 
                                              & (IData)(dsp_core_top__DOT___05138_)))));
    dsp_core_top__DOT___04771_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04690_)) 
                                           ^ (IData)(dsp_core_top__DOT___04691_))));
    dsp_core_top__DOT___04692_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04589_) 
                                               | (IData)(dsp_core_top__DOT___04686_))) 
                                           | ((IData)(dsp_core_top__DOT___04690_) 
                                              & (IData)(dsp_core_top__DOT___04691_)))));
    dsp_core_top__DOT___05121_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05053_)) 
                                           ^ (IData)(dsp_core_top__DOT___05054_))));
    dsp_core_top__DOT___05055_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04965_) 
                                               | (IData)(dsp_core_top__DOT___05049_))) 
                                           | ((IData)(dsp_core_top__DOT___05053_) 
                                              & (IData)(dsp_core_top__DOT___05054_)))));
    dsp_core_top__DOT___04790_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04687_) 
                                               | (IData)(dsp_core_top__DOT___04784_))) 
                                           | ((IData)(dsp_core_top__DOT___04788_) 
                                              & (IData)(dsp_core_top__DOT___04789_)))));
    dsp_core_top__DOT___04864_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04788_)) 
                                           ^ (IData)(dsp_core_top__DOT___04789_))));
    dsp_core_top__DOT___05036_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04968_)) 
                                           ^ (IData)(dsp_core_top__DOT___04969_))));
    dsp_core_top__DOT___04970_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04877_) 
                                               | (IData)(dsp_core_top__DOT___04964_))) 
                                           | ((IData)(dsp_core_top__DOT___04968_) 
                                              & (IData)(dsp_core_top__DOT___04969_)))));
    vlSelfRef.dsp_core_top__DOT___05630_ = (1U ^ ((IData)(dsp_core_top__DOT___05504_) 
                                                  ^ (IData)(dsp_core_top__DOT___05505_)));
    dsp_core_top__DOT___05506_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05452_) 
                                               | (IData)(dsp_core_top__DOT___05501_))) 
                                           | ((IData)(dsp_core_top__DOT___05504_) 
                                              & (IData)(dsp_core_top__DOT___05505_)))));
    dsp_core_top__DOT___04951_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04880_)) 
                                           ^ (IData)(dsp_core_top__DOT___04881_))));
    dsp_core_top__DOT___04882_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04785_) 
                                               | (IData)(dsp_core_top__DOT___04876_))) 
                                           | ((IData)(dsp_core_top__DOT___04880_) 
                                              & (IData)(dsp_core_top__DOT___04881_)))));
    vlSelfRef.dsp_core_top__DOT___03232_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02590_) 
                                                     | (IData)(dsp_core_top__DOT___03229_))) 
                                                   | ((IData)(dsp_core_top__DOT___02597_) 
                                                      & (IData)(dsp_core_top__DOT___03231_)))));
    dsp_core_top__DOT___03303_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02597_)) 
                                           ^ (IData)(dsp_core_top__DOT___03231_))));
    dsp_core_top__DOT___02592_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02586_) 
                                               | (IData)(dsp_core_top__DOT___02587_))) 
                                           | (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                                 | ((IData)(dsp_core_top__DOT___02590_) 
                                                    | (IData)(dsp_core_top__DOT___02584_)))))));
    dsp_core_top__DOT___02534_ = (1U & (~ ((~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                               | ((IData)(dsp_core_top__DOT___02515_) 
                                                  | (IData)(dsp_core_top__DOT___02500_)))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02532_) 
                                                 | (IData)(dsp_core_top__DOT___02502_))))));
    dsp_core_top__DOT___05105_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05015_)) 
                                           ^ (IData)(dsp_core_top__DOT___05016_))));
    dsp_core_top__DOT___05018_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04922_) 
                                            | (IData)(dsp_core_top__DOT___05012_))) 
                                        | ((IData)(dsp_core_top__DOT___05015_) 
                                           & (IData)(dsp_core_top__DOT___05016_))));
    __VdfgRegularize_he50b618e_0_157 = (1U & ((~ ((IData)(dsp_core_top__DOT___02501_) 
                                                  | (IData)(dsp_core_top__DOT___02503_))) 
                                              | (~ 
                                                 ((~ (IData)(__VdfgRegularize_he50b618e_0_156)) 
                                                  | (~ (IData)(dsp_core_top__DOT___02509_))))));
    dsp_core_top__DOT___02888_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_156) 
                                        ^ (IData)(dsp_core_top__DOT___02509_)));
    dsp_core_top__DOT___02885_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02505_) 
                                            | (IData)(dsp_core_top__DOT___02878_))) 
                                        | ((IData)(dsp_core_top__DOT___02882_) 
                                           & (IData)(dsp_core_top__DOT___02883_))));
    dsp_core_top__DOT___02955_ = (1U ^ ((IData)(dsp_core_top__DOT___02882_) 
                                        ^ (IData)(dsp_core_top__DOT___02883_)));
    dsp_core_top__DOT___02952_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02879_) 
                                            | (IData)(dsp_core_top__DOT___02945_))) 
                                        | ((IData)(dsp_core_top__DOT___02949_) 
                                           & (IData)(dsp_core_top__DOT___02950_))));
    dsp_core_top__DOT___03035_ = (1U ^ ((IData)(dsp_core_top__DOT___02949_) 
                                        ^ (IData)(dsp_core_top__DOT___02950_)));
    dsp_core_top__DOT___03032_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02946_) 
                                            | (IData)(dsp_core_top__DOT___03025_))) 
                                        | ((IData)(dsp_core_top__DOT___03029_) 
                                           & (IData)(dsp_core_top__DOT___03030_))));
    dsp_core_top__DOT___03113_ = (1U ^ ((IData)(dsp_core_top__DOT___03029_) 
                                        ^ (IData)(dsp_core_top__DOT___03030_)));
    dsp_core_top__DOT___03110_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03026_) 
                                            | (IData)(dsp_core_top__DOT___03103_))) 
                                        | ((IData)(dsp_core_top__DOT___03107_) 
                                           & (IData)(dsp_core_top__DOT___03108_))));
    dsp_core_top__DOT___03194_ = (1U ^ ((IData)(dsp_core_top__DOT___03107_) 
                                        ^ (IData)(dsp_core_top__DOT___03108_)));
    dsp_core_top__DOT___03191_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03104_) 
                                            | (IData)(dsp_core_top__DOT___03184_))) 
                                        | ((IData)(dsp_core_top__DOT___03188_) 
                                           & (IData)(dsp_core_top__DOT___03189_))));
    dsp_core_top__DOT___03286_ = (1U ^ ((IData)(dsp_core_top__DOT___03188_) 
                                        ^ (IData)(dsp_core_top__DOT___03189_)));
    dsp_core_top__DOT___03283_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03185_) 
                                            | (IData)(dsp_core_top__DOT___03276_))) 
                                        | ((IData)(dsp_core_top__DOT___03280_) 
                                           & (IData)(dsp_core_top__DOT___03281_))));
    dsp_core_top__DOT___03384_ = (1U ^ ((IData)(dsp_core_top__DOT___03280_) 
                                        ^ (IData)(dsp_core_top__DOT___03281_)));
    dsp_core_top__DOT___03381_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03277_) 
                                            | (IData)(dsp_core_top__DOT___03374_))) 
                                        | ((IData)(dsp_core_top__DOT___03378_) 
                                           & (IData)(dsp_core_top__DOT___03379_))));
    dsp_core_top__DOT___03484_ = (1U ^ ((IData)(dsp_core_top__DOT___03378_) 
                                        ^ (IData)(dsp_core_top__DOT___03379_)));
    dsp_core_top__DOT___04010_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03896_) 
                                            | (IData)(dsp_core_top__DOT___04003_))) 
                                        | ((IData)(dsp_core_top__DOT___04007_) 
                                           & (IData)(dsp_core_top__DOT___04008_))));
    dsp_core_top__DOT___04121_ = (1U ^ ((IData)(dsp_core_top__DOT___04007_) 
                                        ^ (IData)(dsp_core_top__DOT___04008_)));
    dsp_core_top__DOT___03902_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03789_) 
                                            | (IData)(dsp_core_top__DOT___03895_))) 
                                        | ((IData)(dsp_core_top__DOT___03899_) 
                                           & (IData)(dsp_core_top__DOT___03900_))));
    dsp_core_top__DOT___04013_ = (1U ^ ((IData)(dsp_core_top__DOT___03899_) 
                                        ^ (IData)(dsp_core_top__DOT___03900_)));
    dsp_core_top__DOT___04118_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04004_) 
                                            | (IData)(dsp_core_top__DOT___04111_))) 
                                        | ((IData)(dsp_core_top__DOT___04115_) 
                                           & (IData)(dsp_core_top__DOT___04116_))));
    dsp_core_top__DOT___04229_ = (1U ^ ((IData)(dsp_core_top__DOT___04115_) 
                                        ^ (IData)(dsp_core_top__DOT___04116_)));
    dsp_core_top__DOT___03481_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03375_) 
                                            | (IData)(dsp_core_top__DOT___03474_))) 
                                        | ((IData)(dsp_core_top__DOT___03478_) 
                                           & (IData)(dsp_core_top__DOT___03479_))));
    dsp_core_top__DOT___03589_ = (1U ^ ((IData)(dsp_core_top__DOT___03478_) 
                                        ^ (IData)(dsp_core_top__DOT___03479_)));
    vlSelfRef.__VdfgRegularize_he50b618e_0_159 = (1U 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___02504_) 
                                                       | (IData)(dsp_core_top__DOT___02515_))) 
                                                     | (~ 
                                                        ((IData)(dsp_core_top__DOT___02514_) 
                                                         | (~ (IData)(dsp_core_top__DOT___02518_))))));
    dsp_core_top__DOT___02522_ = ((IData)(dsp_core_top__DOT___02514_) 
                                  ^ (IData)(dsp_core_top__DOT___02518_));
    dsp_core_top__DOT___03795_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03684_) 
                                            | (IData)(dsp_core_top__DOT___03788_))) 
                                        | ((IData)(dsp_core_top__DOT___03792_) 
                                           & (IData)(dsp_core_top__DOT___03793_))));
    dsp_core_top__DOT___03905_ = (1U ^ ((IData)(dsp_core_top__DOT___03792_) 
                                        ^ (IData)(dsp_core_top__DOT___03793_)));
    dsp_core_top__DOT___04226_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04112_) 
                                            | (IData)(dsp_core_top__DOT___04219_))) 
                                        | ((IData)(dsp_core_top__DOT___04223_) 
                                           & (IData)(dsp_core_top__DOT___04224_))));
    dsp_core_top__DOT___04337_ = (1U ^ ((IData)(dsp_core_top__DOT___04223_) 
                                        ^ (IData)(dsp_core_top__DOT___04224_)));
    dsp_core_top__DOT___04334_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04220_) 
                                            | (IData)(dsp_core_top__DOT___04327_))) 
                                        | ((IData)(dsp_core_top__DOT___04331_) 
                                           & (IData)(dsp_core_top__DOT___04332_))));
    dsp_core_top__DOT___04446_ = (1U ^ ((IData)(dsp_core_top__DOT___04331_) 
                                        ^ (IData)(dsp_core_top__DOT___04332_)));
    dsp_core_top__DOT___03586_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03475_) 
                                            | (IData)(dsp_core_top__DOT___03579_))) 
                                        | ((IData)(dsp_core_top__DOT___03583_) 
                                           & (IData)(dsp_core_top__DOT___03584_))));
    dsp_core_top__DOT___03693_ = (1U ^ ((IData)(dsp_core_top__DOT___03583_) 
                                        ^ (IData)(dsp_core_top__DOT___03584_)));
    dsp_core_top__DOT___03690_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03580_) 
                                            | (IData)(dsp_core_top__DOT___03683_))) 
                                        | ((IData)(dsp_core_top__DOT___03687_) 
                                           & (IData)(dsp_core_top__DOT___03688_))));
    dsp_core_top__DOT___03798_ = (1U ^ ((IData)(dsp_core_top__DOT___03687_) 
                                        ^ (IData)(dsp_core_top__DOT___03688_)));
    dsp_core_top__DOT___04443_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04328_) 
                                            | (IData)(dsp_core_top__DOT___04436_))) 
                                        | ((IData)(dsp_core_top__DOT___04440_) 
                                           & (IData)(dsp_core_top__DOT___04441_))));
    dsp_core_top__DOT___04552_ = (1U ^ ((IData)(dsp_core_top__DOT___04440_) 
                                        ^ (IData)(dsp_core_top__DOT___04441_)));
    dsp_core_top__DOT___04549_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04437_) 
                                            | (IData)(dsp_core_top__DOT___04542_))) 
                                        | ((IData)(dsp_core_top__DOT___04546_) 
                                           & (IData)(dsp_core_top__DOT___04547_))));
    dsp_core_top__DOT___04655_ = (1U ^ ((IData)(dsp_core_top__DOT___04546_) 
                                        ^ (IData)(dsp_core_top__DOT___04547_)));
    __VdfgRegularize_he50b618e_0_201 = (1U & ((~ ((IData)(dsp_core_top__DOT___04543_) 
                                                  | (IData)(dsp_core_top__DOT___04645_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___04648_) 
                                                  | (~ (IData)(dsp_core_top__DOT___04649_))))));
    dsp_core_top__DOT___04753_ = ((IData)(dsp_core_top__DOT___04648_) 
                                  ^ (IData)(dsp_core_top__DOT___04649_));
    dsp_core_top__DOT___05197_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05101_)) 
                                           ^ (IData)(dsp_core_top__DOT___05102_))));
    dsp_core_top__DOT___05104_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05011_) 
                                            | (IData)(dsp_core_top__DOT___05098_))) 
                                        | ((IData)(dsp_core_top__DOT___05101_) 
                                           & (IData)(dsp_core_top__DOT___05102_))));
    dsp_core_top__DOT___04750_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04646_) 
                                            | (IData)(dsp_core_top__DOT___04743_))) 
                                        | ((IData)(dsp_core_top__DOT___04747_) 
                                           & (IData)(dsp_core_top__DOT___04748_))));
    dsp_core_top__DOT___04846_ = (1U ^ ((IData)(dsp_core_top__DOT___04747_) 
                                        ^ (IData)(dsp_core_top__DOT___04748_)));
    dsp_core_top__DOT___05019_ = (1U & (~ ((IData)(dsp_core_top__DOT___04925_) 
                                           ^ (IData)(dsp_core_top__DOT___04926_))));
    dsp_core_top__DOT___04929_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04831_) 
                                               | (IData)(dsp_core_top__DOT___04922_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___04925_) 
                                                 | (~ (IData)(dsp_core_top__DOT___04926_)))))));
    dsp_core_top__DOT___04837_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04744_) 
                                            | (IData)(dsp_core_top__DOT___04830_))) 
                                        | ((IData)(dsp_core_top__DOT___04834_) 
                                           & (IData)(dsp_core_top__DOT___04835_))));
    dsp_core_top__DOT___04933_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04834_)) 
                                           ^ (IData)(dsp_core_top__DOT___04835_))));
    dsp_core_top__DOT___04751_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04636_) 
                                               | (IData)(dsp_core_top__DOT___04736_))) 
                                           | ((IData)(dsp_core_top__DOT___04734_) 
                                              & (IData)(dsp_core_top__DOT___04738_)))));
    dsp_core_top__DOT___04739_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04734_)) 
                                           ^ (IData)(dsp_core_top__DOT___04738_))));
    dsp_core_top__DOT___05330_ = (1U & (~ ((IData)(dsp_core_top__DOT___05257_) 
                                           ^ (IData)(dsp_core_top__DOT___05258_))));
    dsp_core_top__DOT___05260_ = (1U & (~ ((IData)(dsp_core_top__DOT___05257_) 
                                           | (~ (IData)(dsp_core_top__DOT___05258_)))));
    dsp_core_top__DOT___02702_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02546_) 
                                               | (IData)(dsp_core_top__DOT___02628_))) 
                                           | ((IData)(dsp_core_top__DOT___02627_) 
                                              & (IData)(dsp_core_top__DOT___02631_)))));
    dsp_core_top__DOT___02632_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02627_)) 
                                           ^ (IData)(dsp_core_top__DOT___02631_))));
    dsp_core_top__DOT___02778_ = (1U & (~ ((IData)(dsp_core_top__DOT___02776_) 
                                           | ((~ (IData)(dsp_core_top__DOT___02471_)) 
                                              & (IData)(dsp_core_top__DOT___02777_)))));
    dsp_core_top__DOT___02758_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02629_) 
                                               | (~ (IData)(dsp_core_top__DOT___02712_)))) 
                                           | ((IData)(dsp_core_top__DOT___02710_) 
                                              & (IData)(dsp_core_top__DOT___02715_)))));
    dsp_core_top__DOT___02716_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02710_)) 
                                           ^ (IData)(dsp_core_top__DOT___02715_))));
    dsp_core_top__DOT___02620_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02484_) 
                                               | (IData)(dsp_core_top__DOT___02545_))) 
                                           | ((IData)(dsp_core_top__DOT___02544_) 
                                              & (IData)(dsp_core_top__DOT___02548_)))));
    vlSelfRef.dsp_core_top__DOT___02549_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___02544_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02548_))));
    vlSelfRef.dsp_core_top__DOT___02529_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02474_) 
                                                     | (IData)(dsp_core_top__DOT___02483_))) 
                                                   | ((IData)(dsp_core_top__DOT___02482_) 
                                                      & (IData)(dsp_core_top__DOT___02486_)))));
    vlSelfRef.dsp_core_top__DOT___02487_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___02482_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02486_))));
    dsp_core_top__DOT___02513_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02470_) 
                                               | (IData)(dsp_core_top__DOT___02473_))) 
                                           | ((IData)(dsp_core_top__DOT___02468_) 
                                              & (IData)(dsp_core_top__DOT___02477_)))));
    vlSelfRef.dsp_core_top__DOT___02478_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___02468_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02477_))));
    dsp_core_top__DOT___02886_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02475_) 
                                               | (IData)(dsp_core_top__DOT___02869_))) 
                                           | ((IData)(dsp_core_top__DOT___02868_) 
                                              & (IData)(dsp_core_top__DOT___02872_)))));
    vlSelfRef.dsp_core_top__DOT___02873_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___02868_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02872_))));
    dsp_core_top__DOT___02953_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02870_) 
                                               | (IData)(dsp_core_top__DOT___02936_))) 
                                           | ((IData)(dsp_core_top__DOT___02935_) 
                                              & (IData)(dsp_core_top__DOT___02939_)))));
    vlSelfRef.dsp_core_top__DOT___02940_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___02935_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02939_))));
    dsp_core_top__DOT___03033_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02937_) 
                                               | (IData)(dsp_core_top__DOT___03016_))) 
                                           | ((IData)(dsp_core_top__DOT___03015_) 
                                              & (IData)(dsp_core_top__DOT___03019_)))));
    vlSelfRef.dsp_core_top__DOT___03020_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03015_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03019_))));
    dsp_core_top__DOT___03111_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03017_) 
                                               | (IData)(dsp_core_top__DOT___03094_))) 
                                           | ((IData)(dsp_core_top__DOT___03093_) 
                                              & (IData)(dsp_core_top__DOT___03097_)))));
    vlSelfRef.dsp_core_top__DOT___03098_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03093_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03097_))));
    dsp_core_top__DOT___03192_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03095_) 
                                               | (IData)(dsp_core_top__DOT___03175_))) 
                                           | ((IData)(dsp_core_top__DOT___03174_) 
                                              & (IData)(dsp_core_top__DOT___03178_)))));
    vlSelfRef.dsp_core_top__DOT___03179_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03174_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03178_))));
    dsp_core_top__DOT___03284_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03176_) 
                                               | (IData)(dsp_core_top__DOT___03267_))) 
                                           | ((IData)(dsp_core_top__DOT___03266_) 
                                              & (IData)(dsp_core_top__DOT___03270_)))));
    vlSelfRef.dsp_core_top__DOT___03271_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03266_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03270_))));
    dsp_core_top__DOT___03382_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03268_) 
                                               | (IData)(dsp_core_top__DOT___03365_))) 
                                           | ((IData)(dsp_core_top__DOT___03364_) 
                                              & (IData)(dsp_core_top__DOT___03368_)))));
    vlSelfRef.dsp_core_top__DOT___03369_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03364_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03368_))));
    dsp_core_top__DOT___04011_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03887_) 
                                               | (IData)(dsp_core_top__DOT___03994_))) 
                                           | ((IData)(dsp_core_top__DOT___03993_) 
                                              & (IData)(dsp_core_top__DOT___03997_)))));
    vlSelfRef.dsp_core_top__DOT___03998_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03993_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03997_))));
    dsp_core_top__DOT___04119_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03995_) 
                                               | (IData)(dsp_core_top__DOT___04102_))) 
                                           | ((IData)(dsp_core_top__DOT___04101_) 
                                              & (IData)(dsp_core_top__DOT___04105_)))));
    vlSelfRef.dsp_core_top__DOT___04106_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04101_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04105_))));
    dsp_core_top__DOT___03903_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03780_) 
                                               | (IData)(dsp_core_top__DOT___03886_))) 
                                           | ((IData)(dsp_core_top__DOT___03885_) 
                                              & (IData)(dsp_core_top__DOT___03889_)))));
    vlSelfRef.dsp_core_top__DOT___03890_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03885_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03889_))));
    dsp_core_top__DOT___03482_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03366_) 
                                               | (IData)(dsp_core_top__DOT___03465_))) 
                                           | ((IData)(dsp_core_top__DOT___03464_) 
                                              & (IData)(dsp_core_top__DOT___03468_)))));
    vlSelfRef.dsp_core_top__DOT___03469_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03464_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03468_))));
    dsp_core_top__DOT___04227_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04103_) 
                                               | (IData)(dsp_core_top__DOT___04210_))) 
                                           | ((IData)(dsp_core_top__DOT___04209_) 
                                              & (IData)(dsp_core_top__DOT___04213_)))));
    vlSelfRef.dsp_core_top__DOT___04214_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04209_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04213_))));
    dsp_core_top__DOT___03796_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03675_) 
                                               | (IData)(dsp_core_top__DOT___03779_))) 
                                           | ((IData)(dsp_core_top__DOT___03778_) 
                                              & (IData)(dsp_core_top__DOT___03782_)))));
    vlSelfRef.dsp_core_top__DOT___03783_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03778_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03782_))));
    dsp_core_top__DOT___03587_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03466_) 
                                               | (IData)(dsp_core_top__DOT___03570_))) 
                                           | ((IData)(dsp_core_top__DOT___03569_) 
                                              & (IData)(dsp_core_top__DOT___03573_)))));
    vlSelfRef.dsp_core_top__DOT___03574_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03569_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03573_))));
    dsp_core_top__DOT___04335_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04211_) 
                                               | (IData)(dsp_core_top__DOT___04318_))) 
                                           | ((IData)(dsp_core_top__DOT___04317_) 
                                              & (IData)(dsp_core_top__DOT___04321_)))));
    vlSelfRef.dsp_core_top__DOT___04322_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04317_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04321_))));
    dsp_core_top__DOT___04444_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04319_) 
                                               | (IData)(dsp_core_top__DOT___04427_))) 
                                           | ((IData)(dsp_core_top__DOT___04426_) 
                                              & (IData)(dsp_core_top__DOT___04430_)))));
    vlSelfRef.dsp_core_top__DOT___04431_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04426_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04430_))));
    dsp_core_top__DOT___03691_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03571_) 
                                               | (IData)(dsp_core_top__DOT___03674_))) 
                                           | ((IData)(dsp_core_top__DOT___03673_) 
                                              & (IData)(dsp_core_top__DOT___03677_)))));
    vlSelfRef.dsp_core_top__DOT___03678_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03673_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03677_))));
    dsp_core_top__DOT___04550_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04428_) 
                                               | (IData)(dsp_core_top__DOT___04532_))) 
                                           | ((IData)(dsp_core_top__DOT___04531_) 
                                              & (IData)(dsp_core_top__DOT___04535_)))));
    vlSelfRef.dsp_core_top__DOT___04537_ = (1U ^ ((IData)(dsp_core_top__DOT___04531_) 
                                                  ^ (IData)(dsp_core_top__DOT___04535_)));
    dsp_core_top__DOT___04653_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04533_) 
                                               | (IData)(dsp_core_top__DOT___04636_))) 
                                           | ((IData)(dsp_core_top__DOT___04635_) 
                                              & (IData)(dsp_core_top__DOT___04639_)))));
    dsp_core_top__DOT___04640_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04635_)) 
                                           ^ (IData)(dsp_core_top__DOT___04639_))));
    dsp_core_top__DOT___04937_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04842_)) 
                                           ^ (IData)(dsp_core_top__DOT___04843_))));
    dsp_core_top__DOT___04844_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04735_) 
                                               | (IData)(dsp_core_top__DOT___04839_))) 
                                           | ((IData)(dsp_core_top__DOT___04842_) 
                                              & (IData)(dsp_core_top__DOT___04843_)))));
    dsp_core_top__DOT___03127_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03044_) 
                                               | (IData)(dsp_core_top__DOT___03121_))) 
                                           | ((IData)(dsp_core_top__DOT___03125_) 
                                              & (IData)(dsp_core_top__DOT___03126_)))));
    vlSelfRef.dsp_core_top__DOT___03210_ = (1U ^ ((IData)(dsp_core_top__DOT___03125_) 
                                                  ^ (IData)(dsp_core_top__DOT___03126_)));
    vlSelfRef.dsp_core_top__DOT___03208_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03122_) 
                                                     | (IData)(dsp_core_top__DOT___03202_))) 
                                                   | ((IData)(dsp_core_top__DOT___03206_) 
                                                      & (IData)(dsp_core_top__DOT___03207_)))));
    dsp_core_top__DOT___03302_ = (1U ^ ((IData)(dsp_core_top__DOT___03206_) 
                                        ^ (IData)(dsp_core_top__DOT___03207_)));
    dsp_core_top__DOT___03047_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02965_) 
                                               | (IData)(dsp_core_top__DOT___03043_))) 
                                           | ((IData)(dsp_core_top__DOT___02576_) 
                                              & (IData)(dsp_core_top__DOT___03046_)))));
    dsp_core_top__DOT___03129_ = (1U ^ ((IData)(dsp_core_top__DOT___02576_) 
                                        ^ (IData)(dsp_core_top__DOT___03046_)));
    dsp_core_top__DOT___03300_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03203_) 
                                               | (IData)(dsp_core_top__DOT___03294_))) 
                                           | ((IData)(dsp_core_top__DOT___03298_) 
                                              & (IData)(dsp_core_top__DOT___03299_)))));
    dsp_core_top__DOT___03400_ = (1U ^ ((IData)(dsp_core_top__DOT___03298_) 
                                        ^ (IData)(dsp_core_top__DOT___03299_)));
    dsp_core_top__DOT___03398_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03295_) 
                                               | (IData)(dsp_core_top__DOT___03392_))) 
                                           | ((IData)(dsp_core_top__DOT___03396_) 
                                              & (IData)(dsp_core_top__DOT___03397_)))));
    dsp_core_top__DOT___03500_ = (1U ^ ((IData)(dsp_core_top__DOT___03396_) 
                                        ^ (IData)(dsp_core_top__DOT___03397_)));
    dsp_core_top__DOT___04027_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03914_) 
                                               | (IData)(dsp_core_top__DOT___04021_))) 
                                           | ((IData)(dsp_core_top__DOT___04025_) 
                                              & (IData)(dsp_core_top__DOT___04026_)))));
    dsp_core_top__DOT___04137_ = (1U ^ ((IData)(dsp_core_top__DOT___04025_) 
                                        ^ (IData)(dsp_core_top__DOT___04026_)));
    dsp_core_top__DOT___04029_ = (1U ^ ((IData)(dsp_core_top__DOT___03917_) 
                                        ^ (IData)(dsp_core_top__DOT___03918_)));
    dsp_core_top__DOT___03919_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03807_) 
                                               | (IData)(dsp_core_top__DOT___03913_))) 
                                           | ((IData)(dsp_core_top__DOT___03917_) 
                                              & (IData)(dsp_core_top__DOT___03918_)))));
    dsp_core_top__DOT___04135_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04022_) 
                                               | (IData)(dsp_core_top__DOT___04129_))) 
                                           | ((IData)(dsp_core_top__DOT___04133_) 
                                              & (IData)(dsp_core_top__DOT___04134_)))));
    dsp_core_top__DOT___04245_ = (1U ^ ((IData)(dsp_core_top__DOT___04133_) 
                                        ^ (IData)(dsp_core_top__DOT___04134_)));
    dsp_core_top__DOT___03498_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03393_) 
                                               | (IData)(dsp_core_top__DOT___03492_))) 
                                           | ((IData)(dsp_core_top__DOT___03496_) 
                                              & (IData)(dsp_core_top__DOT___03497_)))));
    dsp_core_top__DOT___03605_ = (1U ^ ((IData)(dsp_core_top__DOT___03496_) 
                                        ^ (IData)(dsp_core_top__DOT___03497_)));
    dsp_core_top__DOT___03921_ = (1U ^ ((IData)(dsp_core_top__DOT___03810_) 
                                        ^ (IData)(dsp_core_top__DOT___03811_)));
    dsp_core_top__DOT___03812_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03702_) 
                                               | (IData)(dsp_core_top__DOT___03806_))) 
                                           | ((IData)(dsp_core_top__DOT___03810_) 
                                              & (IData)(dsp_core_top__DOT___03811_)))));
    dsp_core_top__DOT___04243_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04130_) 
                                               | (IData)(dsp_core_top__DOT___04237_))) 
                                           | ((IData)(dsp_core_top__DOT___04241_) 
                                              & (IData)(dsp_core_top__DOT___04242_)))));
    dsp_core_top__DOT___04353_ = (1U ^ ((IData)(dsp_core_top__DOT___04241_) 
                                        ^ (IData)(dsp_core_top__DOT___04242_)));
    dsp_core_top__DOT___04351_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04238_) 
                                               | (IData)(dsp_core_top__DOT___04345_))) 
                                           | ((IData)(dsp_core_top__DOT___04349_) 
                                              & (IData)(dsp_core_top__DOT___04350_)))));
    dsp_core_top__DOT___04462_ = (1U ^ ((IData)(dsp_core_top__DOT___04349_) 
                                        ^ (IData)(dsp_core_top__DOT___04350_)));
    dsp_core_top__DOT___03603_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03493_) 
                                               | (IData)(dsp_core_top__DOT___03597_))) 
                                           | ((IData)(dsp_core_top__DOT___03601_) 
                                              & (IData)(dsp_core_top__DOT___03602_)))));
    dsp_core_top__DOT___03709_ = (1U ^ ((IData)(dsp_core_top__DOT___03601_) 
                                        ^ (IData)(dsp_core_top__DOT___03602_)));
    dsp_core_top__DOT___03814_ = (1U ^ ((IData)(dsp_core_top__DOT___03705_) 
                                        ^ (IData)(dsp_core_top__DOT___03706_)));
    dsp_core_top__DOT___03707_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03598_) 
                                               | (IData)(dsp_core_top__DOT___03701_))) 
                                           | ((IData)(dsp_core_top__DOT___03705_) 
                                              & (IData)(dsp_core_top__DOT___03706_)))));
    dsp_core_top__DOT___04460_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04346_) 
                                               | (IData)(dsp_core_top__DOT___04454_))) 
                                           | ((IData)(dsp_core_top__DOT___04458_) 
                                              & (IData)(dsp_core_top__DOT___04459_)))));
    dsp_core_top__DOT___04571_ = (1U ^ ((IData)(dsp_core_top__DOT___04458_) 
                                        ^ (IData)(dsp_core_top__DOT___04459_)));
    dsp_core_top__DOT___04569_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04455_) 
                                               | (IData)(dsp_core_top__DOT___04563_))) 
                                           | ((IData)(dsp_core_top__DOT___04567_) 
                                              & (IData)(dsp_core_top__DOT___04568_)))));
    dsp_core_top__DOT___04671_ = (1U ^ ((IData)(dsp_core_top__DOT___04567_) 
                                        ^ (IData)(dsp_core_top__DOT___04568_)));
    dsp_core_top__DOT___04669_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04564_) 
                                               | (IData)(dsp_core_top__DOT___04663_))) 
                                           | ((IData)(dsp_core_top__DOT___04667_) 
                                              & (IData)(dsp_core_top__DOT___04668_)))));
    dsp_core_top__DOT___04769_ = (1U ^ ((IData)(dsp_core_top__DOT___04667_) 
                                        ^ (IData)(dsp_core_top__DOT___04668_)));
    dsp_core_top__DOT___04767_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04664_) 
                                               | (IData)(dsp_core_top__DOT___04761_))) 
                                           | ((IData)(dsp_core_top__DOT___04765_) 
                                              & (IData)(dsp_core_top__DOT___04766_)))));
    dsp_core_top__DOT___04862_ = (1U ^ ((IData)(dsp_core_top__DOT___04765_) 
                                        ^ (IData)(dsp_core_top__DOT___04766_)));
    dsp_core_top__DOT___05117_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05027_) 
                                               | (IData)(dsp_core_top__DOT___05111_))) 
                                           | ((IData)(dsp_core_top__DOT___05115_) 
                                              & (IData)(dsp_core_top__DOT___05116_)))));
    dsp_core_top__DOT___05187_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05115_)) 
                                           ^ (IData)(dsp_core_top__DOT___05116_))));
    dsp_core_top__DOT___05119_ = (1U ^ ((IData)(dsp_core_top__DOT___05030_) 
                                        ^ (IData)(dsp_core_top__DOT___05031_)));
    dsp_core_top__DOT___05032_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04942_) 
                                               | (IData)(dsp_core_top__DOT___05026_))) 
                                           | ((IData)(dsp_core_top__DOT___05030_) 
                                              & (IData)(dsp_core_top__DOT___05031_)))));
    dsp_core_top__DOT___02968_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02572_) 
                                               | (IData)(dsp_core_top__DOT___02965_))) 
                                           | ((IData)(dsp_core_top__DOT___02578_) 
                                              & (IData)(dsp_core_top__DOT___02967_)))));
    dsp_core_top__DOT___03049_ = (1U ^ ((IData)(dsp_core_top__DOT___02578_) 
                                        ^ (IData)(dsp_core_top__DOT___02967_)));
    dsp_core_top__DOT___02571_ = (1U & ((~ (IData)(dsp_core_top__DOT___02565_)) 
                                        | (IData)(dsp_core_top__DOT___02569_)));
    dsp_core_top__DOT___02580_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02569_) 
                                               | (IData)(dsp_core_top__DOT___02565_))) 
                                           | ((~ ((IData)(dsp_core_top__DOT___02572_) 
                                                  | (IData)(dsp_core_top__DOT___02567_))) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)))));
    dsp_core_top__DOT___04860_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04762_) 
                                               | (IData)(dsp_core_top__DOT___04854_))) 
                                           | ((IData)(dsp_core_top__DOT___04858_) 
                                              & (IData)(dsp_core_top__DOT___04859_)))));
    dsp_core_top__DOT___04949_ = (1U ^ ((IData)(dsp_core_top__DOT___04858_) 
                                        ^ (IData)(dsp_core_top__DOT___04859_)));
    dsp_core_top__DOT___05393_ = (1U & (~ ((IData)(dsp_core_top__DOT___05325_) 
                                           ^ (IData)(dsp_core_top__DOT___05326_))));
    __VdfgRegularize_he50b618e_0_210 = (1U & ((~ ((IData)(dsp_core_top__DOT___05254_) 
                                                  | (IData)(dsp_core_top__DOT___05323_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___05325_) 
                                                  | (~ (IData)(dsp_core_top__DOT___05326_))))));
    dsp_core_top__DOT___05034_ = (1U ^ ((IData)(dsp_core_top__DOT___04945_) 
                                        ^ (IData)(dsp_core_top__DOT___04946_)));
    dsp_core_top__DOT___04947_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04855_) 
                                               | (IData)(dsp_core_top__DOT___04941_))) 
                                           | ((IData)(dsp_core_top__DOT___04945_) 
                                              & (IData)(dsp_core_top__DOT___04946_)))));
    dsp_core_top__DOT___05186_ = (1U & (~ ((IData)(dsp_core_top__DOT___05183_) 
                                           | (~ (IData)(dsp_core_top__DOT___05184_)))));
    dsp_core_top__DOT___05261_ = (1U & (~ ((IData)(dsp_core_top__DOT___05183_) 
                                           ^ (IData)(dsp_core_top__DOT___05184_))));
    vlSelfRef.dsp_core_top__DOT___05765_ = (1U & ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_238)
                                                   ? 
                                                  (~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                                   : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13544___Q)));
    dsp_core_top__DOT___02829_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_267)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q)));
    dsp_core_top__DOT___02770_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_268)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q)));
    dsp_core_top__DOT___02721_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_269)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q)));
    dsp_core_top__DOT___02637_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_271)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q)));
    dsp_core_top__DOT___02554_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_272)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q)));
    dsp_core_top__DOT___02492_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_273)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q)));
    dsp_core_top__DOT___02461_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_274)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q)));
    dsp_core_top__DOT___02455_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_275)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q)));
    dsp_core_top__DOT___02861_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_266)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q)));
    dsp_core_top__DOT___02928_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_265)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q)));
    dsp_core_top__DOT___03008_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_264)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q)));
    dsp_core_top__DOT___03086_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_263)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q)));
    dsp_core_top__DOT___03167_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_261)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q)));
    dsp_core_top__DOT___03259_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_260)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q)));
    dsp_core_top__DOT___03357_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_259)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q)));
    dsp_core_top__DOT___03986_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_252)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q)));
    dsp_core_top__DOT___03878_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_253)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q)));
    dsp_core_top__DOT___04094_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_251)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q)));
    dsp_core_top__DOT___03771_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_254)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q)));
    dsp_core_top__DOT___03457_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_257)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q)));
    dsp_core_top__DOT___04202_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_250)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q)));
    dsp_core_top__DOT___03666_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_255)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q)));
    dsp_core_top__DOT___03562_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_256)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q)));
    dsp_core_top__DOT___04310_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_249)
                                         ? (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))
                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q)));
    dsp_core_top__DOT___04419_ = ((IData)(__VdfgRegularize_he50b618e_0_248)
                                   ? (IData)(dsp_core_top__DOT___04418_)
                                   : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q));
    vlSelfRef.dsp_core_top__DOT___01747_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01740_) 
                                                   & (~ 
                                                      ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00496_)) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___00674_))))));
    vlSelfRef.dsp_core_top__DOT___01764_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01760_) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___06670_) 
                                               ^ (IData)(vlSelfRef.dsp_core_top__DOT___00387_)));
    vlSelfRef.dsp_core_top__DOT___01670_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00801_)) 
                                                     | (IData)(dsp_core_top__DOT___00984_))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___01667_) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01666_) 
                                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___00785_) 
                                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___00979_))))))));
    vlSelfRef.dsp_core_top__DOT___01573_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01522_) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___06651_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13416___Q))))) 
                                                   | ((IData)(dsp_core_top__DOT___06653_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13547___Q)))));
    vlSelfRef.dsp_core_top__DOT___01552_ = ((IData)(dsp_core_top__DOT___01522_) 
                                            & ((~ ((IData)(dsp_core_top__DOT___06651_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13415___Q))) 
                                               & (~ 
                                                  ((IData)(dsp_core_top__DOT___06653_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13546___Q)))));
    vlSelfRef.dsp_core_top__DOT___01525_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01522_) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___06651_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13414___Q))))) 
                                                   | ((IData)(dsp_core_top__DOT___06653_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13545___Q)))));
    vlSelfRef.dsp_core_top__DOT___00449_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00448_))));
    vlSelfRef.dsp_core_top__DOT___01734_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___01728_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___01729_))) 
                                                   | (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___01731_) 
                                                         | ((IData)(vlSelfRef.dsp_core_top__DOT___00345_) 
                                                            & (IData)(dsp_core_top__DOT___00407_)))) 
                                                       & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00334_)) 
                                                          | (IData)(dsp_core_top__DOT___00404_)))))));
    vlSelfRef.dsp_core_top__DOT___01687_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01681_) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___01682_) 
                                                      & (~ 
                                                         ((~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___00548_) 
                                                            | (IData)(dsp_core_top__DOT___00696_))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___01684_) 
                                                             | (~ 
                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___00563_) 
                                                                 | (IData)(dsp_core_top__DOT___00700_))))))))));
    vlSelfRef.dsp_core_top__DOT___01697_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01693_) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___01694_) 
                                                      & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00609_)) 
                                                         ^ (IData)(vlSelfRef.dsp_core_top__DOT___00714_))))));
    vlSelfRef.dsp_core_top__DOT___00766_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00764_));
    vlSelfRef.dsp_core_top__DOT___00781_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00779_));
    vlSelfRef.dsp_core_top__DOT___01069_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01068_))));
    vlSelfRef.dsp_core_top__DOT___00796_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00795_))));
    dsp_core_top__DOT___01084_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___01083_))));
    dsp_core_top__DOT___00956_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00955_))));
    vlSelfRef.dsp_core_top__DOT___00559_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00558_))));
    vlSelfRef.dsp_core_top__DOT___00814_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00813_))));
    vlSelfRef.dsp_core_top__DOT___00573_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00572_))));
    dsp_core_top__DOT___00633_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00632_))));
    vlSelfRef.dsp_core_top__DOT___01100_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01099_))));
    vlSelfRef.dsp_core_top__DOT___00589_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00587_));
    vlSelfRef.dsp_core_top__DOT___00831_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00829_));
    vlSelfRef.dsp_core_top__DOT___02086_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00609_)) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_1))));
    vlSelfRef.dsp_core_top__DOT___00604_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_1)))));
    vlSelfRef.dsp_core_top__DOT___00846_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00845_))));
    dsp_core_top__DOT___01279_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___01278_))));
    dsp_core_top__DOT___00619_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00618_))));
    dsp_core_top__DOT___00920_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                           ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___00919_)))));
    vlSelfRef.dsp_core_top__DOT___00861_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00859_));
    vlSelfRef.dsp_core_top__DOT___00876_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00874_));
    vlSelfRef.dsp_core_top__DOT___00890_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00889_))));
    dsp_core_top__DOT___01132_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___01131_))));
    dsp_core_top__DOT___00904_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00903_))));
    vlSelfRef.dsp_core_top__DOT___00543_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x0000001eU)))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13716___Q))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___06636_) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13602___Q))))))));
    dsp_core_top__DOT___06638_ = ((IData)(dsp_core_top__DOT___06636_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q));
    vlSelfRef.dsp_core_top__DOT___01152_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01150_));
    vlSelfRef.__VdfgRegularize_he50b618e_0_140 = (1U 
                                                  & ((IData)(dsp_core_top__DOT___01113_) 
                                                     | ((IData)(vlSelfRef.dsp_core_top__DOT___01114_) 
                                                        | (~ (IData)(vlSelfRef.dsp_core_top__DOT___01121_)))));
    dsp_core_top__DOT___01115_ = (1U & (~ ((IData)(dsp_core_top__DOT___01113_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___01114_))));
    vlSelfRef.dsp_core_top__DOT___01167_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01166_))));
    vlSelfRef.dsp_core_top__DOT___01183_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___01182_)))));
    vlSelfRef.dsp_core_top__DOT___01198_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01197_))));
    __VdfgRegularize_he50b618e_0_11 = (1U & ((~ (IData)(dsp_core_top__DOT___01238_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___01231_)) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01233_)) 
                                                      & (~ (IData)(vlSelfRef.dsp_core_top__DOT___01236_)))))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_279 = ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___01231_) 
                                                    | ((IData)(vlSelfRef.dsp_core_top__DOT___01233_) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___01236_)))) 
                                                  & (IData)(dsp_core_top__DOT___01238_));
    __VdfgRegularize_he50b618e_0_10 = (1U & ((~ (IData)(dsp_core_top__DOT___01213_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___01206_)) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01208_)) 
                                                      & (~ (IData)(vlSelfRef.dsp_core_top__DOT___01211_)))))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_280 = ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___01206_) 
                                                    | ((IData)(vlSelfRef.dsp_core_top__DOT___01208_) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___01211_)))) 
                                                  & (IData)(dsp_core_top__DOT___01213_));
    vlSelfRef.dsp_core_top__DOT___06124_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13548___Q) 
                                                     & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                                        & (IData)(dsp_core_top__DOT___06104_)))) 
                                                   & ((~ 
                                                       ((IData)(__VdfgRegularize_he50b618e_0_233) 
                                                        | (IData)(dsp_core_top__DOT___06104_))) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___06123_)))));
    vlSelfRef.dsp_core_top__DOT___00206_ = (1U & (~ 
                                                  ((~ 
                                                    (((IData)(vlSelfRef.ce_ad) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q)) 
                                                     & (IData)(vlSelfRef.rst_n))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06192_) 
                                                        ^ 
                                                        (~ 
                                                         ((~ 
                                                           ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)) 
                                                            | (IData)(vlSelfRef.dsp_core_top__DOT___06190_))) 
                                                          | ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT___06122_)))))) 
                                                      & (IData)(vlSelfRef.ce_ad)))));
    vlSelfRef.dsp_core_top__DOT___06194_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13547___Q) 
                                                     & ((IData)(dsp_core_top__DOT___06109_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en)))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___06190_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___06192_))))));
    vlSelfRef.dsp_core_top__DOT___00097_ = (1U & (~ 
                                                  ((~ 
                                                    (((IData)(vlSelfRef.ce_m) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13635___Q)) 
                                                     & (IData)(vlSelfRef.rst_n))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05693_) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05694_))) 
                                                      & (IData)(vlSelfRef.ce_m)))));
    vlSelfRef.dsp_core_top__DOT___05695_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05693_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___05694_))));
    dsp_core_top__DOT___05667_ = (1U & (~ ((IData)(dsp_core_top__DOT___05645_) 
                                           ^ (IData)(dsp_core_top__DOT___05646_))));
    dsp_core_top__DOT___05647_ = ((IData)(dsp_core_top__DOT___05645_) 
                                  & (IData)(dsp_core_top__DOT___05646_));
    dsp_core_top__DOT___05648_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_219)) 
                                           ^ (IData)(dsp_core_top__DOT___05618_))));
    dsp_core_top__DOT___05619_ = (1U & (~ ((IData)(dsp_core_top__DOT___05618_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_219))));
    dsp_core_top__DOT___05621_ = (1U ^ ((IData)(dsp_core_top__DOT___05587_) 
                                        ^ (IData)(dsp_core_top__DOT___05588_)));
    vlSelfRef.dsp_core_top__DOT___05589_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05588_) 
                                                   & (IData)(dsp_core_top__DOT___05587_))));
    dsp_core_top__DOT___05558_ = (1U & (~ ((IData)(dsp_core_top__DOT___05548_) 
                                           ^ (IData)(dsp_core_top__DOT___05549_))));
    vlSelfRef.dsp_core_top__DOT___02677_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02662_) 
                                                   & ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                                      & (IData)(dsp_core_top__DOT___02669_)))));
    dsp_core_top__DOT___03324_ = (1U & (~ ((IData)(dsp_core_top__DOT___02669_) 
                                           & ((IData)(dsp_core_top__DOT___02662_) 
                                              | (~ (IData)(dsp_core_top__DOT___02667_))))));
    dsp_core_top__DOT___02668_ = (1U & (~ ((IData)(dsp_core_top__DOT___02662_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02667_)))));
    vlSelfRef.dsp_core_top__DOT___05600_ = ((IData)(dsp_core_top__DOT___05391_) 
                                            ^ (IData)(dsp_core_top__DOT___05523_));
    dsp_core_top__DOT___05524_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                           & ((IData)(dsp_core_top__DOT___05523_) 
                                              & (IData)(dsp_core_top__DOT___02574_)))));
    dsp_core_top__DOT___05468_ = ((IData)(dsp_core_top__DOT___05458_) 
                                  ^ (IData)(dsp_core_top__DOT___05459_));
    dsp_core_top__DOT___04061_ = (1U & (~ ((IData)(dsp_core_top__DOT___04050_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04052_)))));
    dsp_core_top__DOT___03953_ = (1U & (~ ((IData)(dsp_core_top__DOT___03942_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03944_)))));
    dsp_core_top__DOT___04169_ = (1U & (~ ((IData)(dsp_core_top__DOT___04158_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04160_)))));
    dsp_core_top__DOT___03846_ = (1U & (~ ((IData)(dsp_core_top__DOT___03835_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03837_)))));
    dsp_core_top__DOT___04277_ = (1U & (~ ((IData)(dsp_core_top__DOT___04266_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04268_)))));
    dsp_core_top__DOT___04385_ = (1U & (~ ((IData)(dsp_core_top__DOT___04374_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04376_)))));
    dsp_core_top__DOT___03635_ = (1U & (~ ((IData)(dsp_core_top__DOT___03626_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03628_)))));
    dsp_core_top__DOT___05362_ = (1U & (~ ((IData)(dsp_core_top__DOT___05351_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___05353_)))));
    dsp_core_top__DOT___05295_ = (1U & (~ ((IData)(dsp_core_top__DOT___05284_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___05286_)))));
    dsp_core_top__DOT___03741_ = (1U & (~ ((IData)(dsp_core_top__DOT___03730_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03732_)))));
    dsp_core_top__DOT___05227_ = (1U & (~ ((IData)(dsp_core_top__DOT___05216_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___05218_)))));
    dsp_core_top__DOT___04494_ = (1U & (~ ((IData)(dsp_core_top__DOT___04483_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04485_)))));
    dsp_core_top__DOT___05478_ = (1U & (~ ((IData)(dsp_core_top__DOT___05476_) 
                                           & (IData)(dsp_core_top__DOT___05477_))));
    dsp_core_top__DOT___05525_ = (1U & (~ ((IData)(dsp_core_top__DOT___05476_) 
                                           ^ (IData)(dsp_core_top__DOT___05477_))));
    dsp_core_top__DOT___05426_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05415_)) 
                                           ^ (IData)(dsp_core_top__DOT___05416_))));
    dsp_core_top__DOT___04605_ = (1U & (~ ((IData)(dsp_core_top__DOT___04594_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04596_)))));
    dsp_core_top__DOT___05150_ = (1U & (~ ((IData)(dsp_core_top__DOT___05139_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___05141_)))));
    dsp_core_top__DOT___04703_ = (1U & (~ ((IData)(dsp_core_top__DOT___04692_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04694_)))));
    dsp_core_top__DOT___05066_ = (1U & (~ ((IData)(dsp_core_top__DOT___05055_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___05057_)))));
    dsp_core_top__DOT___04801_ = (1U & (~ ((IData)(dsp_core_top__DOT___04790_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04792_)))));
    dsp_core_top__DOT___04981_ = (1U & (~ ((IData)(dsp_core_top__DOT___04970_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04972_)))));
    dsp_core_top__DOT___05515_ = ((IData)(dsp_core_top__DOT___05506_) 
                                  ^ (IData)(dsp_core_top__DOT___05507_));
    dsp_core_top__DOT___04893_ = (1U & (~ ((IData)(dsp_core_top__DOT___04882_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04884_)))));
    dsp_core_top__DOT___02600_ = (1U ^ ((IData)(dsp_core_top__DOT___02592_) 
                                        ^ (IData)(dsp_core_top__DOT___02597_)));
    dsp_core_top__DOT___02598_ = (1U & (~ ((IData)(dsp_core_top__DOT___02592_) 
                                           | (~ (IData)(dsp_core_top__DOT___02597_)))));
    vlSelfRef.dsp_core_top__DOT___02621_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02514_) 
                                                   ^ (IData)(dsp_core_top__DOT___02534_))));
    __VdfgRegularize_he50b618e_0_161 = ((IData)(dsp_core_top__DOT___02514_) 
                                        | (IData)(dsp_core_top__DOT___02534_));
    vlSelfRef.dsp_core_top__DOT___05272_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05196_) 
                                                   ^ (IData)(dsp_core_top__DOT___05197_))));
    vlSelfRef.dsp_core_top__DOT___05198_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05196_) 
                                                   & (IData)(dsp_core_top__DOT___05197_))));
    vlSelfRef.dsp_core_top__DOT___05106_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05105_) 
                                                   & (IData)(dsp_core_top__DOT___05104_))));
    dsp_core_top__DOT___05107_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05104_)) 
                                           ^ (IData)(dsp_core_top__DOT___05105_))));
    vlSelfRef.dsp_core_top__DOT___05020_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05019_) 
                                                   & (IData)(dsp_core_top__DOT___05018_))));
    dsp_core_top__DOT___05021_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05018_)) 
                                           ^ (IData)(dsp_core_top__DOT___05019_))));
    dsp_core_top__DOT___04935_ = (1U & (~ ((IData)(dsp_core_top__DOT___04932_) 
                                           ^ (IData)(dsp_core_top__DOT___04933_))));
    dsp_core_top__DOT___04754_ = (1U & (~ ((IData)(dsp_core_top__DOT___04751_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04753_)))));
    dsp_core_top__DOT___04850_ = (1U & (~ ((IData)(dsp_core_top__DOT___04526_) 
                                           ^ (IData)(dsp_core_top__DOT___04739_))));
    dsp_core_top__DOT___04740_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                           & ((IData)(dsp_core_top__DOT___04739_) 
                                              & (IData)(dsp_core_top__DOT___02452_)))));
    vlSelfRef.dsp_core_top__DOT___02833_ = (1U ^ ((IData)(dsp_core_top__DOT___02710_) 
                                                  ^ (IData)(dsp_core_top__DOT___02778_)));
    __VdfgRegularize_he50b618e_0_169 = (1U & ((~ (IData)(dsp_core_top__DOT___02710_)) 
                                              | (IData)(dsp_core_top__DOT___02778_)));
    dsp_core_top__DOT___02523_ = (1U & (~ ((IData)(dsp_core_top__DOT___02513_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02522_)))));
    dsp_core_top__DOT___02889_ = (1U & (~ ((IData)(dsp_core_top__DOT___02886_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02888_)))));
    dsp_core_top__DOT___02956_ = (1U & (~ ((IData)(dsp_core_top__DOT___02953_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02955_)))));
    dsp_core_top__DOT___03036_ = (1U & (~ ((IData)(dsp_core_top__DOT___03033_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03035_)))));
    dsp_core_top__DOT___03114_ = (1U & (~ ((IData)(dsp_core_top__DOT___03111_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03113_)))));
    dsp_core_top__DOT___03195_ = (1U & (~ ((IData)(dsp_core_top__DOT___03192_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03194_)))));
    dsp_core_top__DOT___03287_ = (1U & (~ ((IData)(dsp_core_top__DOT___03284_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03286_)))));
    dsp_core_top__DOT___03385_ = (1U & (~ ((IData)(dsp_core_top__DOT___03382_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03384_)))));
    dsp_core_top__DOT___04014_ = (1U & (~ ((IData)(dsp_core_top__DOT___04011_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04013_)))));
    dsp_core_top__DOT___04122_ = (1U & (~ ((IData)(dsp_core_top__DOT___04119_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04121_)))));
    dsp_core_top__DOT___03906_ = (1U & (~ ((IData)(dsp_core_top__DOT___03903_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03905_)))));
    dsp_core_top__DOT___03485_ = (1U & (~ ((IData)(dsp_core_top__DOT___03482_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03484_)))));
    dsp_core_top__DOT___04230_ = (1U & (~ ((IData)(dsp_core_top__DOT___04227_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04229_)))));
    dsp_core_top__DOT___03799_ = (1U & (~ ((IData)(dsp_core_top__DOT___03796_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03798_)))));
    dsp_core_top__DOT___03590_ = (1U & (~ ((IData)(dsp_core_top__DOT___03587_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03589_)))));
    dsp_core_top__DOT___04338_ = (1U & (~ ((IData)(dsp_core_top__DOT___04335_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04337_)))));
    dsp_core_top__DOT___04447_ = (1U & (~ ((IData)(dsp_core_top__DOT___04444_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04446_)))));
    dsp_core_top__DOT___03694_ = (1U & (~ ((IData)(dsp_core_top__DOT___03691_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03693_)))));
    dsp_core_top__DOT___04553_ = (1U & (~ ((IData)(dsp_core_top__DOT___04550_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04552_)))));
    dsp_core_top__DOT___04656_ = (1U & (~ ((IData)(dsp_core_top__DOT___04653_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04655_)))));
    vlSelfRef.dsp_core_top__DOT___04642_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04640_) 
                                                   & (IData)(dsp_core_top__DOT___04641_))));
    dsp_core_top__DOT___04741_ = (1U & (~ ((IData)(dsp_core_top__DOT___04640_) 
                                           ^ (IData)(dsp_core_top__DOT___04641_))));
    dsp_core_top__DOT___04847_ = (1U & (~ ((IData)(dsp_core_top__DOT___04844_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04846_)))));
    vlSelfRef.dsp_core_top__DOT___03211_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03208_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___03210_)))));
    dsp_core_top__DOT___03131_ = (1U & (~ ((IData)(dsp_core_top__DOT___03127_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03129_)))));
    dsp_core_top__DOT___03304_ = (1U & (~ ((IData)(dsp_core_top__DOT___03300_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03302_)))));
    dsp_core_top__DOT___03402_ = (1U & (~ ((IData)(dsp_core_top__DOT___03398_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03400_)))));
    dsp_core_top__DOT___04032_ = (1U & (~ ((IData)(dsp_core_top__DOT___04027_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04029_)))));
    dsp_core_top__DOT___04140_ = (1U & (~ ((IData)(dsp_core_top__DOT___04135_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04137_)))));
    dsp_core_top__DOT___03503_ = (1U & (~ ((IData)(dsp_core_top__DOT___03498_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03500_)))));
    dsp_core_top__DOT___03924_ = (1U & (~ ((IData)(dsp_core_top__DOT___03919_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03921_)))));
    dsp_core_top__DOT___04248_ = (1U & (~ ((IData)(dsp_core_top__DOT___04243_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04245_)))));
    dsp_core_top__DOT___04356_ = (1U & (~ ((IData)(dsp_core_top__DOT___04351_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04353_)))));
    dsp_core_top__DOT___03608_ = (1U & (~ ((IData)(dsp_core_top__DOT___03603_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03605_)))));
    dsp_core_top__DOT___03817_ = (1U & (~ ((IData)(dsp_core_top__DOT___03812_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03814_)))));
    dsp_core_top__DOT___03712_ = (1U & (~ ((IData)(dsp_core_top__DOT___03707_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03709_)))));
    dsp_core_top__DOT___04465_ = (1U & (~ ((IData)(dsp_core_top__DOT___04460_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04462_)))));
    dsp_core_top__DOT___04574_ = (1U & (~ ((IData)(dsp_core_top__DOT___04569_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04571_)))));
    dsp_core_top__DOT___04674_ = (1U & (~ ((IData)(dsp_core_top__DOT___04669_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04671_)))));
    dsp_core_top__DOT___04772_ = (1U & (~ ((IData)(dsp_core_top__DOT___04767_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04769_)))));
    dsp_core_top__DOT___05122_ = (1U & (~ ((IData)(dsp_core_top__DOT___05117_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___05119_)))));
    dsp_core_top__DOT___03051_ = (1U & (~ ((IData)(dsp_core_top__DOT___03047_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03049_)))));
    dsp_core_top__DOT___02970_ = (1U & ((IData)(dsp_core_top__DOT___02578_)
                                         ? (IData)(dsp_core_top__DOT___02580_)
                                         : (~ ((~ (IData)(dsp_core_top__DOT___02571_)) 
                                               | ((IData)(dsp_core_top__DOT___02569_) 
                                                  & (IData)(dsp_core_top__DOT___02572_))))));
    dsp_core_top__DOT___02581_ = ((~ (IData)(dsp_core_top__DOT___02578_)) 
                                  & (IData)(dsp_core_top__DOT___02580_));
    dsp_core_top__DOT___04865_ = (1U & (~ ((IData)(dsp_core_top__DOT___04860_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04862_)))));
    dsp_core_top__DOT___05397_ = ((IData)(dsp_core_top__DOT___05392_) 
                                  ^ (IData)(dsp_core_top__DOT___05393_));
    dsp_core_top__DOT___05333_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_210)) 
                                           ^ (IData)(dsp_core_top__DOT___05330_))));
    dsp_core_top__DOT___05037_ = (1U & (~ ((IData)(dsp_core_top__DOT___05032_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___05034_)))));
    dsp_core_top__DOT___04952_ = (1U & (~ ((IData)(dsp_core_top__DOT___04947_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04949_)))));
    dsp_core_top__DOT___05189_ = ((IData)(dsp_core_top__DOT___05187_) 
                                  & ((IData)(dsp_core_top__DOT___05182_) 
                                     | (IData)(dsp_core_top__DOT___05186_)));
    dsp_core_top__DOT___05263_ = ((IData)(dsp_core_top__DOT___05261_) 
                                  & ((IData)(dsp_core_top__DOT___05256_) 
                                     | (IData)(dsp_core_top__DOT___05260_)));
    vlSelfRef.dsp_core_top__DOT___05767_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05761_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05765_));
    vlSelfRef.__VdfgRegularize_he50b618e_0_239 = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(__VdfgRegularize_he50b618e_0_267)) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13543___Q))) 
                                                     & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_172)) 
                                                        | (IData)(dsp_core_top__DOT___02829_))));
    dsp_core_top__DOT___02830_ = (1U ^ ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_172) 
                                        ^ (IData)(dsp_core_top__DOT___02829_)));
    dsp_core_top__DOT___02824_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02767_) 
                                            | (IData)(dsp_core_top__DOT___02770_))) 
                                        | ((~ (IData)(__VdfgRegularize_he50b618e_0_268)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13542___Q))));
    dsp_core_top__DOT___02772_ = ((IData)(dsp_core_top__DOT___02767_) 
                                  ^ (IData)(dsp_core_top__DOT___02770_));
    dsp_core_top__DOT___02766_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02718_) 
                                            | (IData)(dsp_core_top__DOT___02721_))) 
                                        | ((~ (IData)(__VdfgRegularize_he50b618e_0_269)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13541___Q))));
    dsp_core_top__DOT___02723_ = ((IData)(dsp_core_top__DOT___02718_) 
                                  ^ (IData)(dsp_core_top__DOT___02721_));
    dsp_core_top__DOT___02717_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02634_) 
                                               | (IData)(dsp_core_top__DOT___02637_))) 
                                           | ((~ (IData)(__VdfgRegularize_he50b618e_0_271)) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13540___Q)))));
    dsp_core_top__DOT___02639_ = ((IData)(dsp_core_top__DOT___02634_) 
                                  ^ (IData)(dsp_core_top__DOT___02637_));
    dsp_core_top__DOT___02633_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02551_) 
                                               | (IData)(dsp_core_top__DOT___02554_))) 
                                           | ((~ (IData)(__VdfgRegularize_he50b618e_0_272)) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13539___Q)))));
    dsp_core_top__DOT___02556_ = ((IData)(dsp_core_top__DOT___02551_) 
                                  ^ (IData)(dsp_core_top__DOT___02554_));
    dsp_core_top__DOT___02550_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02489_) 
                                               | (IData)(dsp_core_top__DOT___02492_))) 
                                           | ((~ (IData)(__VdfgRegularize_he50b618e_0_273)) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13538___Q)))));
    vlSelfRef.dsp_core_top__DOT___02494_ = ((IData)(dsp_core_top__DOT___02489_) 
                                            ^ (IData)(dsp_core_top__DOT___02492_));
    vlSelfRef.dsp_core_top__DOT___02488_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02458_) 
                                                     | (IData)(dsp_core_top__DOT___02461_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_274)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13537___Q)))));
    vlSelfRef.dsp_core_top__DOT___02463_ = ((IData)(dsp_core_top__DOT___02458_) 
                                            ^ (IData)(dsp_core_top__DOT___02461_));
    vlSelfRef.dsp_core_top__DOT___02457_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02453_) 
                                                     | (IData)(dsp_core_top__DOT___02455_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_275)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13536___Q)))));
    vlSelfRef.dsp_core_top__DOT___02864_ = ((IData)(dsp_core_top__DOT___02453_) 
                                            ^ (IData)(dsp_core_top__DOT___02455_));
    vlSelfRef.dsp_core_top__DOT___02863_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02859_) 
                                                     | (IData)(dsp_core_top__DOT___02861_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_266)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13535___Q)))));
    vlSelfRef.dsp_core_top__DOT___02931_ = ((IData)(dsp_core_top__DOT___02859_) 
                                            ^ (IData)(dsp_core_top__DOT___02861_));
    vlSelfRef.dsp_core_top__DOT___02930_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02926_) 
                                                     | (IData)(dsp_core_top__DOT___02928_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_265)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13534___Q)))));
    vlSelfRef.dsp_core_top__DOT___03011_ = ((IData)(dsp_core_top__DOT___02926_) 
                                            ^ (IData)(dsp_core_top__DOT___02928_));
    vlSelfRef.dsp_core_top__DOT___03010_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03006_) 
                                                     | (IData)(dsp_core_top__DOT___03008_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_264)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13533___Q)))));
    vlSelfRef.dsp_core_top__DOT___03089_ = ((IData)(dsp_core_top__DOT___03006_) 
                                            ^ (IData)(dsp_core_top__DOT___03008_));
    vlSelfRef.dsp_core_top__DOT___03088_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03084_) 
                                                     | (IData)(dsp_core_top__DOT___03086_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_263)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13532___Q)))));
    vlSelfRef.dsp_core_top__DOT___03170_ = ((IData)(dsp_core_top__DOT___03084_) 
                                            ^ (IData)(dsp_core_top__DOT___03086_));
    vlSelfRef.dsp_core_top__DOT___03169_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03165_) 
                                                     | (IData)(dsp_core_top__DOT___03167_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_261)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13531___Q)))));
    vlSelfRef.dsp_core_top__DOT___03262_ = ((IData)(dsp_core_top__DOT___03165_) 
                                            ^ (IData)(dsp_core_top__DOT___03167_));
    vlSelfRef.dsp_core_top__DOT___03261_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03257_) 
                                                     | (IData)(dsp_core_top__DOT___03259_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_260)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13530___Q)))));
    vlSelfRef.dsp_core_top__DOT___03360_ = ((IData)(dsp_core_top__DOT___03257_) 
                                            ^ (IData)(dsp_core_top__DOT___03259_));
    vlSelfRef.dsp_core_top__DOT___03359_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03355_) 
                                                     | (IData)(dsp_core_top__DOT___03357_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_259)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13529___Q)))));
    vlSelfRef.dsp_core_top__DOT___03460_ = ((IData)(dsp_core_top__DOT___03355_) 
                                            ^ (IData)(dsp_core_top__DOT___03357_));
    vlSelfRef.dsp_core_top__DOT___03988_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03984_) 
                                                     | (IData)(dsp_core_top__DOT___03986_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_252)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q)))));
    vlSelfRef.dsp_core_top__DOT___04097_ = ((IData)(dsp_core_top__DOT___03984_) 
                                            ^ (IData)(dsp_core_top__DOT___03986_));
    vlSelfRef.dsp_core_top__DOT___03989_ = ((IData)(dsp_core_top__DOT___03876_) 
                                            ^ (IData)(dsp_core_top__DOT___03878_));
    vlSelfRef.dsp_core_top__DOT___03880_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03876_) 
                                                     | (IData)(dsp_core_top__DOT___03878_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_253)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13524___Q)))));
    vlSelfRef.dsp_core_top__DOT___04096_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04092_) 
                                                     | (IData)(dsp_core_top__DOT___04094_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_251)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q)))));
    vlSelfRef.dsp_core_top__DOT___04205_ = ((IData)(dsp_core_top__DOT___04092_) 
                                            ^ (IData)(dsp_core_top__DOT___04094_));
    vlSelfRef.dsp_core_top__DOT___03881_ = ((IData)(dsp_core_top__DOT___03769_) 
                                            ^ (IData)(dsp_core_top__DOT___03771_));
    vlSelfRef.dsp_core_top__DOT___03773_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03769_) 
                                                     | (IData)(dsp_core_top__DOT___03771_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_254)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13525___Q)))));
    vlSelfRef.dsp_core_top__DOT___03459_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03455_) 
                                                     | (IData)(dsp_core_top__DOT___03457_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_257)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13528___Q)))));
    vlSelfRef.dsp_core_top__DOT___03565_ = ((IData)(dsp_core_top__DOT___03455_) 
                                            ^ (IData)(dsp_core_top__DOT___03457_));
    vlSelfRef.dsp_core_top__DOT___04204_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04200_) 
                                                     | (IData)(dsp_core_top__DOT___04202_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_250)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q)))));
    vlSelfRef.dsp_core_top__DOT___04313_ = ((IData)(dsp_core_top__DOT___04200_) 
                                            ^ (IData)(dsp_core_top__DOT___04202_));
    vlSelfRef.dsp_core_top__DOT___03774_ = ((IData)(dsp_core_top__DOT___03664_) 
                                            ^ (IData)(dsp_core_top__DOT___03666_));
    vlSelfRef.dsp_core_top__DOT___03668_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03664_) 
                                                     | (IData)(dsp_core_top__DOT___03666_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_255)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13526___Q)))));
    vlSelfRef.dsp_core_top__DOT___03564_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03560_) 
                                                     | (IData)(dsp_core_top__DOT___03562_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_256)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13527___Q)))));
    vlSelfRef.dsp_core_top__DOT___03669_ = ((IData)(dsp_core_top__DOT___03560_) 
                                            ^ (IData)(dsp_core_top__DOT___03562_));
    vlSelfRef.dsp_core_top__DOT___04312_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04308_) 
                                                     | (IData)(dsp_core_top__DOT___04310_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_249)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13520___Q)))));
    vlSelfRef.dsp_core_top__DOT___04422_ = ((IData)(dsp_core_top__DOT___04308_) 
                                            ^ (IData)(dsp_core_top__DOT___04310_));
    vlSelfRef.dsp_core_top__DOT___04421_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04417_) 
                                                     | (IData)(dsp_core_top__DOT___04419_))) 
                                                   | ((~ (IData)(__VdfgRegularize_he50b618e_0_248)) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13519___Q)))));
    vlSelfRef.dsp_core_top__DOT___04528_ = ((IData)(dsp_core_top__DOT___04417_) 
                                            ^ (IData)(dsp_core_top__DOT___04419_));
    vlSelfRef.dsp_core_top__DOT___01674_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01670_) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___01672_) 
                                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___00960_) 
                                                          & (IData)(dsp_core_top__DOT___00988_)))))));
    vlSelfRef.dsp_core_top__DOT___01575_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01573_));
    vlSelfRef.dsp_core_top__DOT___01554_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___01552_)));
    vlSelfRef.dsp_core_top__DOT___01527_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06649_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01525_));
    vlSelfRef.dsp_core_top__DOT___01750_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01734_) 
                                            & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___01736_) 
                                                  | (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___00357_) 
                                                      | (IData)(dsp_core_top__DOT___00412_))))));
    vlSelfRef.dsp_core_top__DOT___01691_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01687_) 
                                                   | (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___01689_) 
                                                       & ((IData)(vlSelfRef.dsp_core_top__DOT___00577_) 
                                                          | (IData)(dsp_core_top__DOT___00706_)))))));
    vlSelfRef.dsp_core_top__DOT___00772_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___00766_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00771_)));
    vlSelfRef.dsp_core_top__DOT___00787_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___00781_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00786_)));
    vlSelfRef.dsp_core_top__DOT___01076_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01069_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___01075_)))));
    vlSelfRef.dsp_core_top__DOT___00805_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00796_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00803_))));
    vlSelfRef.dsp_core_top__DOT___01091_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01084_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___01090_))));
    vlSelfRef.dsp_core_top__DOT___01092_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01084_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01090_))));
    vlSelfRef.dsp_core_top__DOT___00962_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00956_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___00961_))));
    vlSelfRef.dsp_core_top__DOT___00964_ = ((IData)(dsp_core_top__DOT___00956_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00961_));
    vlSelfRef.dsp_core_top__DOT___00655_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00559_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00565_));
    vlSelfRef.dsp_core_top__DOT___00822_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00814_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00820_));
    vlSelfRef.dsp_core_top__DOT___00651_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00573_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00579_))));
    dsp_core_top__DOT___00721_ = ((IData)(dsp_core_top__DOT___00633_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00639_));
    dsp_core_top__DOT___00640_ = (1U & (~ ((IData)(dsp_core_top__DOT___00633_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___00639_))));
    vlSelfRef.dsp_core_top__DOT___01289_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01100_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01105_));
    vlSelfRef.dsp_core_top__DOT___00648_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___00589_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00594_)));
    vlSelfRef.dsp_core_top__DOT___00838_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00831_)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00836_))));
    vlSelfRef.dsp_core_top__DOT___00646_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00604_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00610_));
    vlSelfRef.dsp_core_top__DOT___00941_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00846_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00851_))));
    vlSelfRef.dsp_core_top__DOT___01286_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01279_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___01285_))));
    vlSelfRef.dsp_core_top__DOT___01287_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01279_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01285_))));
    dsp_core_top__DOT___00642_ = ((IData)(dsp_core_top__DOT___00619_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00625_));
    dsp_core_top__DOT___01025_ = ((IData)(dsp_core_top__DOT___00920_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00926_));
    dsp_core_top__DOT___00927_ = (1U & (~ ((IData)(dsp_core_top__DOT___00920_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___00926_))));
    vlSelfRef.dsp_core_top__DOT___00938_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00861_)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00866_))));
    vlSelfRef.dsp_core_top__DOT___00935_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___00876_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00881_)));
    vlSelfRef.dsp_core_top__DOT___00933_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00890_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00895_));
    vlSelfRef.dsp_core_top__DOT___01139_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01132_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___01138_))));
    vlSelfRef.dsp_core_top__DOT___01143_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01132_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___01138_)))));
    dsp_core_top__DOT___00929_ = ((IData)(dsp_core_top__DOT___00904_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00910_));
    vlSelfRef.dsp_core_top__DOT___00544_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00543_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_65 = (1U 
                                                 & ((IData)(dsp_core_top__DOT___06638_) 
                                                    | ((IData)(dsp_core_top__DOT___00504_) 
                                                       | (~ (IData)(vlSelfRef.dsp_core_top__DOT___00511_)))));
    vlSelfRef.dsp_core_top__DOT___01569_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                                     & ((~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13416___Q))) 
                                                        & (~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13619___Q)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000002fU))))));
    dsp_core_top__DOT___01547_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                               & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                    & (IData)(
                                                              (vlSelfRef.pcin 
                                                               >> 0x0000002eU)))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13618___Q)))))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13415___Q)))));
    vlSelfRef.dsp_core_top__DOT___01520_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                                     & ((~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13617___Q))) 
                                                        & (~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                            & (IData)(
                                                                      (vlSelfRef.pcin 
                                                                       >> 0x0000002dU))))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13414___Q)))));
    vlSelfRef.dsp_core_top__DOT___00476_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000023U)))) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13607___Q)) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13721___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00443_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                                   & (~ 
                                                      ((~ 
                                                        ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13413___Q))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13616___Q))))) 
                                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x0000002cU))))))));
    vlSelfRef.dsp_core_top__DOT___06646_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                                   & (~ 
                                                      ((~ 
                                                        ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13412___Q))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                             & (IData)(
                                                                       (vlSelfRef.pcin 
                                                                        >> 0x0000002bU)))))) 
                                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13615___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00490_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                                   & (~ 
                                                      ((~ 
                                                        ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13720___Q))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                             & (IData)(
                                                                       (vlSelfRef.pcin 
                                                                        >> 0x00000022U)))))) 
                                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13606___Q)))))));
    dsp_core_top__DOT___00505_ = (1U & (~ ((IData)(dsp_core_top__DOT___00504_) 
                                           | (IData)(dsp_core_top__DOT___06638_))));
    vlSelfRef.dsp_core_top__DOT___06665_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x0000002aU)))) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13614___Q)) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13411___Q))))))));
    vlSelfRef.dsp_core_top__DOT___06679_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                                   & (~ 
                                                      ((~ 
                                                        ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13410___Q))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                             & (IData)(
                                                                       (vlSelfRef.pcin 
                                                                        >> 0x00000029U)))))) 
                                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13613___Q)))))));
    vlSelfRef.dsp_core_top__DOT___06692_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                                   & (~ 
                                                      ((~ 
                                                        ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13726___Q))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                             & (IData)(
                                                                       (vlSelfRef.pcin 
                                                                        >> 0x00000028U)))))) 
                                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13612___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00352_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                                   & (~ 
                                                      ((~ 
                                                        ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13722___Q))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                             & (IData)(
                                                                       (vlSelfRef.pcin 
                                                                        >> 0x00000024U)))))) 
                                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13608___Q)))))));
    vlSelfRef.dsp_core_top__DOT___00519_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                                   & (~ 
                                                      ((~ 
                                                        ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13718___Q))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                             & (IData)(
                                                                       (vlSelfRef.pcin 
                                                                        >> 0x00000020U)))))) 
                                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13604___Q)))))));
    vlSelfRef.dsp_core_top__DOT___06703_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13611___Q))) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                           & (IData)(
                                                                     (vlSelfRef.pcin 
                                                                      >> 0x00000027U))) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13725___Q))))))));
    vlSelfRef.dsp_core_top__DOT___00328_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13724___Q))) 
                                                     & ((~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13610___Q))) 
                                                        & (~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                            & (IData)(
                                                                      (vlSelfRef.pcin 
                                                                       >> 0x00000026U))))))) 
                                                   | (IData)(dsp_core_top__DOT___06638_))));
    vlSelfRef.dsp_core_top__DOT___00530_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13717___Q))) 
                                                      & (~ 
                                                         (((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13603___Q)) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                             & (IData)(
                                                                       (vlSelfRef.pcin 
                                                                        >> 0x0000001fU)))))))));
    vlSelfRef.dsp_core_top__DOT___00340_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(dsp_core_top__DOT___06638_)) 
                                                     & ((~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___06639_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13723___Q))) 
                                                        & (~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___06641_) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13609___Q)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___06642_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x00000025U))))));
    vlSelfRef.dsp_core_top__DOT___01267_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___01152_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___01157_)));
    vlSelfRef.__VdfgRegularize_he50b618e_0_139 = ((IData)(dsp_core_top__DOT___01115_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___01121_));
    dsp_core_top__DOT___01116_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                           ^ (IData)(dsp_core_top__DOT___01115_))));
    vlSelfRef.dsp_core_top__DOT___01265_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01167_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01172_));
    vlSelfRef.dsp_core_top__DOT___01262_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01183_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01188_))));
    vlSelfRef.dsp_core_top__DOT___01260_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01198_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01203_));
    dsp_core_top__DOT___01243_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_11))));
    dsp_core_top__DOT___01245_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                           | (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_279))));
    vlSelfRef.dsp_core_top__DOT___01254_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                                     & (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_279))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                        & (IData)(__VdfgRegularize_he50b618e_0_11))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___06650_) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___01250_)))))));
    dsp_core_top__DOT___01218_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_10))));
    dsp_core_top__DOT___01221_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_10))));
    dsp_core_top__DOT___01220_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                           | (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_280))));
    dsp_core_top__DOT___01219_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                           & (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_280))));
    vlSelfRef.dsp_core_top__DOT___06125_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___06097_) 
                                                     | (IData)(dsp_core_top__DOT___06099_))) 
                                                   | ((~ 
                                                       ((IData)(dsp_core_top__DOT___06097_) 
                                                        & (IData)(dsp_core_top__DOT___06099_))) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___06124_)))));
    vlSelfRef.dsp_core_top__DOT___00205_ = (1U & (~ 
                                                  ((~ 
                                                    (((IData)(vlSelfRef.ce_ad) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13521___Q)) 
                                                     & (IData)(vlSelfRef.rst_n))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06195_) 
                                                        ^ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___06194_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___06123_)))) 
                                                      & (IData)(vlSelfRef.ce_ad)))));
    vlSelfRef.dsp_core_top__DOT___06197_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06194_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___06195_))) 
                                                   & ((~ (IData)(__VdfgRegularize_he50b618e_0_233)) 
                                                      | (IData)(dsp_core_top__DOT___06104_)))));
    dsp_core_top__DOT___05683_ = ((IData)(dsp_core_top__DOT___05666_) 
                                  ^ (IData)(dsp_core_top__DOT___05667_));
    vlSelfRef.dsp_core_top__DOT___05668_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05666_) 
                                                   | (IData)(dsp_core_top__DOT___05667_))));
    vlSelfRef.dsp_core_top__DOT___05669_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05650_) 
                                                   ^ 
                                                   ((IData)(dsp_core_top__DOT___05648_) 
                                                    ^ (IData)(dsp_core_top__DOT___05647_)))));
    vlSelfRef.dsp_core_top__DOT___05653_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05648_) 
                                                     & (IData)(dsp_core_top__DOT___05647_))) 
                                                   & ((IData)(dsp_core_top__DOT___05650_) 
                                                      | (~ 
                                                         ((IData)(dsp_core_top__DOT___05648_) 
                                                          | (IData)(dsp_core_top__DOT___05647_)))))));
    dsp_core_top__DOT___05623_ = (1U & (~ ((IData)(dsp_core_top__DOT___05619_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___05621_)))));
    vlSelfRef.dsp_core_top__DOT___05559_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05548_) 
                                                     & (IData)(dsp_core_top__DOT___05549_))) 
                                                   & ((IData)(dsp_core_top__DOT___05557_) 
                                                      | (IData)(dsp_core_top__DOT___05558_)))));
    vlSelfRef.dsp_core_top__DOT___05590_ = ((IData)(dsp_core_top__DOT___05557_) 
                                            ^ (IData)(dsp_core_top__DOT___05558_));
    vlSelfRef.dsp_core_top__DOT___03524_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03324_) 
                                                     | ((~ (IData)(dsp_core_top__DOT___02657_)) 
                                                        & (IData)(dsp_core_top__DOT___02660_)))) 
                                                   | ((IData)(dsp_core_top__DOT___02662_) 
                                                      & (IData)(dsp_core_top__DOT___02667_)))));
    dsp_core_top__DOT___03325_ = ((IData)(dsp_core_top__DOT___02668_) 
                                  ^ (IData)(dsp_core_top__DOT___03322_));
    dsp_core_top__DOT___03425_ = ((IData)(dsp_core_top__DOT___02668_) 
                                  ^ (IData)(dsp_core_top__DOT___03423_));
    __VdfgRegularize_he50b618e_0_165 = ((IData)(dsp_core_top__DOT___02668_) 
                                        | (IData)(dsp_core_top__DOT___02669_));
    vlSelfRef.dsp_core_top__DOT___05518_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_215)) 
                                                   ^ (IData)(dsp_core_top__DOT___05468_))));
    vlSelfRef.dsp_core_top__DOT___05470_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(__VdfgRegularize_he50b618e_0_215) 
                                                     & (IData)(dsp_core_top__DOT___05468_))) 
                                                   & ((IData)(dsp_core_top__DOT___05458_) 
                                                      | (IData)(dsp_core_top__DOT___05459_)))));
    vlSelfRef.dsp_core_top__DOT___04063_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04061_) 
                                                     & (IData)(dsp_core_top__DOT___04060_))) 
                                                   & ((IData)(dsp_core_top__DOT___04050_) 
                                                      | (IData)(dsp_core_top__DOT___04052_)))));
    vlSelfRef.dsp_core_top__DOT___04172_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04060_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04061_))));
    vlSelfRef.dsp_core_top__DOT___04064_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03952_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03953_))));
    vlSelfRef.dsp_core_top__DOT___03955_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03953_) 
                                                     & (IData)(dsp_core_top__DOT___03952_))) 
                                                   & ((IData)(dsp_core_top__DOT___03942_) 
                                                      | (IData)(dsp_core_top__DOT___03944_)))));
    vlSelfRef.dsp_core_top__DOT___04171_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04169_) 
                                                     & (IData)(dsp_core_top__DOT___04168_))) 
                                                   & ((IData)(dsp_core_top__DOT___04158_) 
                                                      | (IData)(dsp_core_top__DOT___04160_)))));
    vlSelfRef.dsp_core_top__DOT___04280_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04168_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04169_))));
    vlSelfRef.dsp_core_top__DOT___03956_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03845_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03846_))));
    vlSelfRef.dsp_core_top__DOT___03848_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03846_) 
                                                     & (IData)(dsp_core_top__DOT___03845_))) 
                                                   & ((IData)(dsp_core_top__DOT___03835_) 
                                                      | (IData)(dsp_core_top__DOT___03837_)))));
    vlSelfRef.dsp_core_top__DOT___04279_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04277_) 
                                                     & (IData)(dsp_core_top__DOT___04276_))) 
                                                   & ((IData)(dsp_core_top__DOT___04266_) 
                                                      | (IData)(dsp_core_top__DOT___04268_)))));
    vlSelfRef.dsp_core_top__DOT___04388_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04276_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04277_))));
    vlSelfRef.dsp_core_top__DOT___04387_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04385_) 
                                                     & (IData)(dsp_core_top__DOT___04384_))) 
                                                   & ((IData)(dsp_core_top__DOT___04374_) 
                                                      | (IData)(dsp_core_top__DOT___04376_)))));
    vlSelfRef.dsp_core_top__DOT___04497_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04384_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04385_))));
    vlSelfRef.dsp_core_top__DOT___03637_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03635_) 
                                                     & (IData)(dsp_core_top__DOT___03634_))) 
                                                   & ((IData)(dsp_core_top__DOT___03626_) 
                                                      | (IData)(dsp_core_top__DOT___03628_)))));
    vlSelfRef.dsp_core_top__DOT___03744_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03634_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03635_))));
    vlSelfRef.dsp_core_top__DOT___05364_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05362_) 
                                                     & (IData)(dsp_core_top__DOT___05361_))) 
                                                   & ((IData)(dsp_core_top__DOT___05351_) 
                                                      | (IData)(dsp_core_top__DOT___05353_)))));
    vlSelfRef.dsp_core_top__DOT___05429_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___05361_)) 
                                                   ^ (IData)(dsp_core_top__DOT___05362_))));
    vlSelfRef.dsp_core_top__DOT___05297_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05295_) 
                                                     & (IData)(dsp_core_top__DOT___05294_))) 
                                                   & ((IData)(dsp_core_top__DOT___05284_) 
                                                      | (IData)(dsp_core_top__DOT___05286_)))));
    vlSelfRef.dsp_core_top__DOT___05365_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___05294_)) 
                                                   ^ (IData)(dsp_core_top__DOT___05295_))));
    vlSelfRef.dsp_core_top__DOT___03849_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03740_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03741_))));
    vlSelfRef.dsp_core_top__DOT___03743_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03741_) 
                                                     & (IData)(dsp_core_top__DOT___03740_))) 
                                                   & ((IData)(dsp_core_top__DOT___03730_) 
                                                      | (IData)(dsp_core_top__DOT___03732_)))));
    vlSelfRef.dsp_core_top__DOT___05298_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___05226_)) 
                                                   ^ (IData)(dsp_core_top__DOT___05227_))));
    vlSelfRef.dsp_core_top__DOT___05229_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05227_) 
                                                     & (IData)(dsp_core_top__DOT___05226_))) 
                                                   & ((IData)(dsp_core_top__DOT___05216_) 
                                                      | (IData)(dsp_core_top__DOT___05218_)))));
    vlSelfRef.dsp_core_top__DOT___04496_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04494_) 
                                                     & (IData)(dsp_core_top__DOT___04493_))) 
                                                   & ((IData)(dsp_core_top__DOT___04483_) 
                                                      | (IData)(dsp_core_top__DOT___04485_)))));
    vlSelfRef.dsp_core_top__DOT___04608_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04493_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04494_))));
    vlSelfRef.dsp_core_top__DOT___05569_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05524_) 
                                                   ^ (IData)(dsp_core_top__DOT___05525_))));
    vlSelfRef.dsp_core_top__DOT___05526_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05524_) 
                                                   | (IData)(dsp_core_top__DOT___05525_))));
    vlSelfRef.dsp_core_top__DOT___05428_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05416_) 
                                                     & (IData)(dsp_core_top__DOT___05415_))) 
                                                   & (~ 
                                                      ((IData)(dsp_core_top__DOT___05426_) 
                                                       & (IData)(__VdfgRegularize_he50b618e_0_213))))));
    vlSelfRef.dsp_core_top__DOT___05471_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_213)) 
                                                   ^ (IData)(dsp_core_top__DOT___05426_))));
    vlSelfRef.dsp_core_top__DOT___04607_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04605_) 
                                                     & (IData)(dsp_core_top__DOT___04604_))) 
                                                   & ((IData)(dsp_core_top__DOT___04594_) 
                                                      | (IData)(dsp_core_top__DOT___04596_)))));
    vlSelfRef.dsp_core_top__DOT___04706_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04604_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04605_))));
    vlSelfRef.dsp_core_top__DOT___05230_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___05149_)) 
                                                   ^ (IData)(dsp_core_top__DOT___05150_))));
    vlSelfRef.dsp_core_top__DOT___05152_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05150_) 
                                                     & (IData)(dsp_core_top__DOT___05149_))) 
                                                   & ((IData)(dsp_core_top__DOT___05139_) 
                                                      | (IData)(dsp_core_top__DOT___05141_)))));
    vlSelfRef.dsp_core_top__DOT___04705_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04703_) 
                                                     & (IData)(dsp_core_top__DOT___04702_))) 
                                                   & ((IData)(dsp_core_top__DOT___04692_) 
                                                      | (IData)(dsp_core_top__DOT___04694_)))));
    vlSelfRef.dsp_core_top__DOT___04804_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04702_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04703_))));
    vlSelfRef.dsp_core_top__DOT___05153_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___05065_)) 
                                                   ^ (IData)(dsp_core_top__DOT___05066_))));
    vlSelfRef.dsp_core_top__DOT___05068_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05066_) 
                                                     & (IData)(dsp_core_top__DOT___05065_))) 
                                                   & ((IData)(dsp_core_top__DOT___05055_) 
                                                      | (IData)(dsp_core_top__DOT___05057_)))));
    vlSelfRef.dsp_core_top__DOT___04803_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04801_) 
                                                     & (IData)(dsp_core_top__DOT___04800_))) 
                                                   & ((IData)(dsp_core_top__DOT___04790_) 
                                                      | (IData)(dsp_core_top__DOT___04792_)))));
    vlSelfRef.dsp_core_top__DOT___04896_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04800_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04801_))));
    vlSelfRef.dsp_core_top__DOT___05069_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04980_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04981_))));
    vlSelfRef.dsp_core_top__DOT___04983_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04981_) 
                                                     & (IData)(dsp_core_top__DOT___04980_))) 
                                                   & ((IData)(dsp_core_top__DOT___04970_) 
                                                      | (IData)(dsp_core_top__DOT___04972_)))));
    vlSelfRef.dsp_core_top__DOT___05517_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(__VdfgRegularize_he50b618e_0_217) 
                                                     & (IData)(dsp_core_top__DOT___05515_))) 
                                                   & ((IData)(dsp_core_top__DOT___05506_) 
                                                      | (IData)(dsp_core_top__DOT___05507_)))));
    vlSelfRef.dsp_core_top__DOT___05560_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_217)) 
                                                   ^ (IData)(dsp_core_top__DOT___05515_))));
    vlSelfRef.dsp_core_top__DOT___04895_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04893_) 
                                                     & (IData)(dsp_core_top__DOT___04892_))) 
                                                   & ((IData)(dsp_core_top__DOT___04882_) 
                                                      | (IData)(dsp_core_top__DOT___04884_)))));
    vlSelfRef.dsp_core_top__DOT___04984_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04892_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04893_))));
    vlSelfRef.dsp_core_top__DOT___02653_ = (1U & ((IData)(dsp_core_top__DOT___02598_) 
                                                  | (~ 
                                                     ((IData)(dsp_core_top__DOT___02586_) 
                                                      | (~ (IData)(dsp_core_top__DOT___02587_))))));
    dsp_core_top__DOT___02760_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02621_) 
                                           ^ (IData)(dsp_core_top__DOT___02758_))));
    dsp_core_top__DOT___02704_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02621_) 
                                           ^ (IData)(dsp_core_top__DOT___02702_))));
    dsp_core_top__DOT___02623_ = ((IData)(dsp_core_top__DOT___02620_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___02621_));
    vlSelfRef.dsp_core_top__DOT___02538_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02514_) 
                                                     & ((1U 
                                                         & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                                            | (IData)(dsp_core_top__DOT___02515_)))
                                                         ? 
                                                        (~ (IData)(__VdfgRegularize_he50b618e_0_158))
                                                         : (IData)(dsp_core_top__DOT___02500_)))) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_161))));
    vlSelfRef.dsp_core_top__DOT___02619_ = (1U & ((~ (IData)(__VdfgRegularize_he50b618e_0_161)) 
                                                  | (~ 
                                                     ((IData)(dsp_core_top__DOT___02515_) 
                                                      | (IData)(dsp_core_top__DOT___02532_)))));
    vlSelfRef.dsp_core_top__DOT___05205_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04931_) 
                                                   ^ (IData)(dsp_core_top__DOT___05107_))));
    vlSelfRef.dsp_core_top__DOT___05108_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__ad_out__BRA__0__KET__) 
                                                   & ((IData)(dsp_core_top__DOT___05107_) 
                                                      & (IData)(dsp_core_top__DOT___02466_)))));
    vlSelfRef.dsp_core_top__DOT___05109_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05021_) 
                                                   ^ (IData)(dsp_core_top__DOT___05022_))));
    vlSelfRef.dsp_core_top__DOT___05023_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05021_) 
                                                   & (IData)(dsp_core_top__DOT___05022_))));
    vlSelfRef.dsp_core_top__DOT___04954_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04932_) 
                                                     & (IData)(dsp_core_top__DOT___04933_))) 
                                                   & ((IData)(dsp_core_top__DOT___04929_) 
                                                      | (IData)(dsp_core_top__DOT___04935_)))));
    dsp_core_top__DOT___04936_ = ((IData)(dsp_core_top__DOT___04929_) 
                                  ^ (IData)(dsp_core_top__DOT___04935_));
    vlSelfRef.dsp_core_top__DOT___04775_ = ((~ ((IData)(dsp_core_top__DOT___04754_) 
                                                & (IData)(dsp_core_top__DOT___04750_))) 
                                            & ((IData)(dsp_core_top__DOT___04751_) 
                                               | (IData)(dsp_core_top__DOT___04753_)));
    dsp_core_top__DOT___04756_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04750_)) 
                                           ^ (IData)(dsp_core_top__DOT___04754_))));
    vlSelfRef.dsp_core_top__DOT___02817_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_169)) 
                                                   | ((IData)(dsp_core_top__DOT___02777_) 
                                                      & (IData)(dsp_core_top__DOT___02712_)))));
    dsp_core_top__DOT___02783_ = ((~ ((~ ((IData)(dsp_core_top__DOT___02776_) 
                                          | (IData)(dsp_core_top__DOT___02710_))) 
                                      & ((IData)(dsp_core_top__DOT___02713_) 
                                         | (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                               | (~ (IData)(dsp_core_top__DOT___02712_))))))) 
                                  & (IData)(__VdfgRegularize_he50b618e_0_169));
    vlSelfRef.dsp_core_top__DOT___02603_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02523_) 
                                                     & (IData)(__VdfgRegularize_he50b618e_0_157))) 
                                                   & ((IData)(dsp_core_top__DOT___02513_) 
                                                      | (IData)(dsp_core_top__DOT___02522_)))));
    vlSelfRef.dsp_core_top__DOT___02525_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_157)) 
                                                   ^ (IData)(dsp_core_top__DOT___02523_))));
    vlSelfRef.dsp_core_top__DOT___02896_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02889_) 
                                                     & (IData)(dsp_core_top__DOT___02885_))) 
                                                   & ((IData)(dsp_core_top__DOT___02886_) 
                                                      | (IData)(dsp_core_top__DOT___02888_)))));
    vlSelfRef.dsp_core_top__DOT___02891_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___02885_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02889_))));
    vlSelfRef.dsp_core_top__DOT___02975_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02956_) 
                                                     & (IData)(dsp_core_top__DOT___02952_))) 
                                                   & ((IData)(dsp_core_top__DOT___02953_) 
                                                      | (IData)(dsp_core_top__DOT___02955_)))));
    vlSelfRef.dsp_core_top__DOT___02958_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___02952_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02956_))));
    vlSelfRef.dsp_core_top__DOT___03054_ = ((~ ((IData)(dsp_core_top__DOT___03036_) 
                                                & (IData)(dsp_core_top__DOT___03032_))) 
                                            & ((IData)(dsp_core_top__DOT___03033_) 
                                               | (IData)(dsp_core_top__DOT___03035_)));
    vlSelfRef.dsp_core_top__DOT___03038_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03032_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03036_))));
    vlSelfRef.dsp_core_top__DOT___03134_ = ((~ ((IData)(dsp_core_top__DOT___03114_) 
                                                & (IData)(dsp_core_top__DOT___03110_))) 
                                            & ((IData)(dsp_core_top__DOT___03111_) 
                                               | (IData)(dsp_core_top__DOT___03113_)));
    vlSelfRef.dsp_core_top__DOT___03116_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03110_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03114_))));
    vlSelfRef.dsp_core_top__DOT___03217_ = ((~ ((IData)(dsp_core_top__DOT___03195_) 
                                                & (IData)(dsp_core_top__DOT___03191_))) 
                                            & ((IData)(dsp_core_top__DOT___03192_) 
                                               | (IData)(dsp_core_top__DOT___03194_)));
    vlSelfRef.dsp_core_top__DOT___03197_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03191_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03195_))));
    vlSelfRef.dsp_core_top__DOT___03307_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03287_) 
                                                     & (IData)(dsp_core_top__DOT___03283_))) 
                                                   & ((IData)(dsp_core_top__DOT___03284_) 
                                                      | (IData)(dsp_core_top__DOT___03286_)))));
    vlSelfRef.dsp_core_top__DOT___03289_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03283_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03287_))));
    vlSelfRef.dsp_core_top__DOT___03406_ = ((~ ((IData)(dsp_core_top__DOT___03385_) 
                                                & (IData)(dsp_core_top__DOT___03381_))) 
                                            & ((IData)(dsp_core_top__DOT___03382_) 
                                               | (IData)(dsp_core_top__DOT___03384_)));
    vlSelfRef.dsp_core_top__DOT___03387_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03381_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03385_))));
    vlSelfRef.dsp_core_top__DOT___04035_ = ((~ ((IData)(dsp_core_top__DOT___04014_) 
                                                & (IData)(dsp_core_top__DOT___04010_))) 
                                            & ((IData)(dsp_core_top__DOT___04011_) 
                                               | (IData)(dsp_core_top__DOT___04013_)));
    vlSelfRef.dsp_core_top__DOT___04016_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04010_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04014_))));
    vlSelfRef.dsp_core_top__DOT___04143_ = ((~ ((IData)(dsp_core_top__DOT___04122_) 
                                                & (IData)(dsp_core_top__DOT___04118_))) 
                                            & ((IData)(dsp_core_top__DOT___04119_) 
                                               | (IData)(dsp_core_top__DOT___04121_)));
    vlSelfRef.dsp_core_top__DOT___04124_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04118_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04122_))));
    vlSelfRef.dsp_core_top__DOT___03927_ = ((~ ((IData)(dsp_core_top__DOT___03906_) 
                                                & (IData)(dsp_core_top__DOT___03902_))) 
                                            & ((IData)(dsp_core_top__DOT___03903_) 
                                               | (IData)(dsp_core_top__DOT___03905_)));
    vlSelfRef.dsp_core_top__DOT___03908_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03902_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03906_))));
    vlSelfRef.dsp_core_top__DOT___03506_ = ((~ ((IData)(dsp_core_top__DOT___03485_) 
                                                & (IData)(dsp_core_top__DOT___03481_))) 
                                            & ((IData)(dsp_core_top__DOT___03482_) 
                                               | (IData)(dsp_core_top__DOT___03484_)));
    vlSelfRef.dsp_core_top__DOT___03487_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03481_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03485_))));
    vlSelfRef.dsp_core_top__DOT___04251_ = ((~ ((IData)(dsp_core_top__DOT___04230_) 
                                                & (IData)(dsp_core_top__DOT___04226_))) 
                                            & ((IData)(dsp_core_top__DOT___04227_) 
                                               | (IData)(dsp_core_top__DOT___04229_)));
    vlSelfRef.dsp_core_top__DOT___04232_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04226_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04230_))));
    vlSelfRef.dsp_core_top__DOT___03820_ = ((~ ((IData)(dsp_core_top__DOT___03799_) 
                                                & (IData)(dsp_core_top__DOT___03795_))) 
                                            & ((IData)(dsp_core_top__DOT___03796_) 
                                               | (IData)(dsp_core_top__DOT___03798_)));
    vlSelfRef.dsp_core_top__DOT___03801_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03795_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03799_))));
    vlSelfRef.dsp_core_top__DOT___03611_ = ((~ ((IData)(dsp_core_top__DOT___03590_) 
                                                & (IData)(dsp_core_top__DOT___03586_))) 
                                            & ((IData)(dsp_core_top__DOT___03587_) 
                                               | (IData)(dsp_core_top__DOT___03589_)));
    vlSelfRef.dsp_core_top__DOT___03592_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03586_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03590_))));
    vlSelfRef.dsp_core_top__DOT___04359_ = ((~ ((IData)(dsp_core_top__DOT___04338_) 
                                                & (IData)(dsp_core_top__DOT___04334_))) 
                                            & ((IData)(dsp_core_top__DOT___04335_) 
                                               | (IData)(dsp_core_top__DOT___04337_)));
    vlSelfRef.dsp_core_top__DOT___04340_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04334_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04338_))));
    vlSelfRef.dsp_core_top__DOT___04468_ = ((~ ((IData)(dsp_core_top__DOT___04447_) 
                                                & (IData)(dsp_core_top__DOT___04443_))) 
                                            & ((IData)(dsp_core_top__DOT___04444_) 
                                               | (IData)(dsp_core_top__DOT___04446_)));
    vlSelfRef.dsp_core_top__DOT___04449_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04443_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04447_))));
    vlSelfRef.dsp_core_top__DOT___03715_ = ((~ ((IData)(dsp_core_top__DOT___03694_) 
                                                & (IData)(dsp_core_top__DOT___03690_))) 
                                            & ((IData)(dsp_core_top__DOT___03691_) 
                                               | (IData)(dsp_core_top__DOT___03693_)));
    vlSelfRef.dsp_core_top__DOT___03696_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03690_)) 
                                                   ^ (IData)(dsp_core_top__DOT___03694_))));
    vlSelfRef.dsp_core_top__DOT___04576_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04553_) 
                                                     & (IData)(dsp_core_top__DOT___04549_))) 
                                                   & ((IData)(dsp_core_top__DOT___04550_) 
                                                      | (IData)(dsp_core_top__DOT___04552_)))));
    vlSelfRef.dsp_core_top__DOT___04555_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04549_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04553_))));
    vlSelfRef.dsp_core_top__DOT___04677_ = ((~ ((IData)(dsp_core_top__DOT___04656_) 
                                                & (IData)(__VdfgRegularize_he50b618e_0_201))) 
                                            & ((IData)(dsp_core_top__DOT___04653_) 
                                               | (IData)(dsp_core_top__DOT___04655_)));
    vlSelfRef.dsp_core_top__DOT___04658_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_201)) 
                                                   ^ (IData)(dsp_core_top__DOT___04656_))));
    dsp_core_top__DOT___04757_ = ((IData)(dsp_core_top__DOT___04740_) 
                                  ^ (IData)(dsp_core_top__DOT___04741_));
    vlSelfRef.dsp_core_top__DOT___04867_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04847_) 
                                                     & (IData)(dsp_core_top__DOT___04837_))) 
                                                   & ((IData)(dsp_core_top__DOT___04844_) 
                                                      | (IData)(dsp_core_top__DOT___04846_)))));
    dsp_core_top__DOT___04849_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04837_)) 
                                           ^ (IData)(dsp_core_top__DOT___04847_))));
    vlSelfRef.dsp_core_top__DOT___03132_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03127_) 
                                                     | (IData)(dsp_core_top__DOT___03129_))) 
                                                   | ((IData)(dsp_core_top__DOT___03131_) 
                                                      & (IData)(dsp_core_top__DOT___02600_)))));
    vlSelfRef.dsp_core_top__DOT___03218_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03131_) 
                                                   ^ (IData)(dsp_core_top__DOT___02600_))));
    vlSelfRef.dsp_core_top__DOT___03306_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03303_) 
                                                     & (IData)(dsp_core_top__DOT___03304_))) 
                                                   & ((IData)(dsp_core_top__DOT___03300_) 
                                                      | (IData)(dsp_core_top__DOT___03302_)))));
    vlSelfRef.dsp_core_top__DOT___03407_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03303_) 
                                                   ^ (IData)(dsp_core_top__DOT___03304_))));
    vlSelfRef.dsp_core_top__DOT___03404_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03401_) 
                                                     & (IData)(dsp_core_top__DOT___03402_))) 
                                                   & ((IData)(dsp_core_top__DOT___03398_) 
                                                      | (IData)(dsp_core_top__DOT___03400_)))));
    vlSelfRef.dsp_core_top__DOT___03507_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03401_) 
                                                   ^ (IData)(dsp_core_top__DOT___03402_))));
    vlSelfRef.dsp_core_top__DOT___04033_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04027_) 
                                                     | (IData)(dsp_core_top__DOT___04029_))) 
                                                   | ((IData)(dsp_core_top__DOT___04031_) 
                                                      & (IData)(dsp_core_top__DOT___04032_)))));
    vlSelfRef.dsp_core_top__DOT___04144_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04031_) 
                                                   ^ (IData)(dsp_core_top__DOT___04032_))));
    vlSelfRef.dsp_core_top__DOT___04141_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04135_) 
                                                     | (IData)(dsp_core_top__DOT___04137_))) 
                                                   | ((IData)(dsp_core_top__DOT___04139_) 
                                                      & (IData)(dsp_core_top__DOT___04140_)))));
    vlSelfRef.dsp_core_top__DOT___04252_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04139_) 
                                                   ^ (IData)(dsp_core_top__DOT___04140_))));
    vlSelfRef.dsp_core_top__DOT___03504_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03498_) 
                                                     | (IData)(dsp_core_top__DOT___03500_))) 
                                                   | ((IData)(dsp_core_top__DOT___03502_) 
                                                      & (IData)(dsp_core_top__DOT___03503_)))));
    vlSelfRef.dsp_core_top__DOT___03612_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03502_) 
                                                   ^ (IData)(dsp_core_top__DOT___03503_))));
    vlSelfRef.dsp_core_top__DOT___03925_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03919_) 
                                                     | (IData)(dsp_core_top__DOT___03921_))) 
                                                   | ((IData)(dsp_core_top__DOT___03923_) 
                                                      & (IData)(dsp_core_top__DOT___03924_)))));
    vlSelfRef.dsp_core_top__DOT___04036_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03923_) 
                                                   ^ (IData)(dsp_core_top__DOT___03924_))));
    vlSelfRef.dsp_core_top__DOT___04249_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04243_) 
                                                     | (IData)(dsp_core_top__DOT___04245_))) 
                                                   | ((IData)(dsp_core_top__DOT___04247_) 
                                                      & (IData)(dsp_core_top__DOT___04248_)))));
    vlSelfRef.dsp_core_top__DOT___04360_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04247_) 
                                                   ^ (IData)(dsp_core_top__DOT___04248_))));
    vlSelfRef.dsp_core_top__DOT___04357_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04351_) 
                                                     | (IData)(dsp_core_top__DOT___04353_))) 
                                                   | ((IData)(dsp_core_top__DOT___04355_) 
                                                      & (IData)(dsp_core_top__DOT___04356_)))));
    vlSelfRef.dsp_core_top__DOT___04469_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04355_) 
                                                   ^ (IData)(dsp_core_top__DOT___04356_))));
    vlSelfRef.dsp_core_top__DOT___03609_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03603_) 
                                                     | (IData)(dsp_core_top__DOT___03605_))) 
                                                   | ((IData)(dsp_core_top__DOT___03607_) 
                                                      & (IData)(dsp_core_top__DOT___03608_)))));
    vlSelfRef.dsp_core_top__DOT___03716_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03607_) 
                                                   ^ (IData)(dsp_core_top__DOT___03608_))));
    vlSelfRef.dsp_core_top__DOT___03818_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03812_) 
                                                     | (IData)(dsp_core_top__DOT___03814_))) 
                                                   | ((IData)(dsp_core_top__DOT___03816_) 
                                                      & (IData)(dsp_core_top__DOT___03817_)))));
    vlSelfRef.dsp_core_top__DOT___03928_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03816_) 
                                                   ^ (IData)(dsp_core_top__DOT___03817_))));
    vlSelfRef.dsp_core_top__DOT___03713_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03707_) 
                                                     | (IData)(dsp_core_top__DOT___03709_))) 
                                                   | ((IData)(dsp_core_top__DOT___03711_) 
                                                      & (IData)(dsp_core_top__DOT___03712_)))));
    vlSelfRef.dsp_core_top__DOT___03821_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03711_) 
                                                   ^ (IData)(dsp_core_top__DOT___03712_))));
    vlSelfRef.dsp_core_top__DOT___04466_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04460_) 
                                                     | (IData)(dsp_core_top__DOT___04462_))) 
                                                   | ((IData)(dsp_core_top__DOT___04464_) 
                                                      & (IData)(dsp_core_top__DOT___04465_)))));
    vlSelfRef.dsp_core_top__DOT___04578_ = ((IData)(dsp_core_top__DOT___04464_) 
                                            ^ (IData)(dsp_core_top__DOT___04465_));
    vlSelfRef.dsp_core_top__DOT___04575_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04569_) 
                                                     | (IData)(dsp_core_top__DOT___04571_))) 
                                                   | ((IData)(dsp_core_top__DOT___04573_) 
                                                      & (IData)(dsp_core_top__DOT___04574_)))));
    vlSelfRef.dsp_core_top__DOT___04678_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04573_) 
                                                   ^ (IData)(dsp_core_top__DOT___04574_))));
    vlSelfRef.dsp_core_top__DOT___04675_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04669_) 
                                                     | (IData)(dsp_core_top__DOT___04671_))) 
                                                   | ((IData)(dsp_core_top__DOT___04673_) 
                                                      & (IData)(dsp_core_top__DOT___04674_)))));
    vlSelfRef.dsp_core_top__DOT___04776_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04673_) 
                                                   ^ (IData)(dsp_core_top__DOT___04674_))));
    vlSelfRef.dsp_core_top__DOT___04773_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04767_) 
                                                     | (IData)(dsp_core_top__DOT___04769_))) 
                                                   | ((IData)(dsp_core_top__DOT___04771_) 
                                                      & (IData)(dsp_core_top__DOT___04772_)))));
    vlSelfRef.dsp_core_top__DOT___04869_ = ((IData)(dsp_core_top__DOT___04771_) 
                                            ^ (IData)(dsp_core_top__DOT___04772_));
    vlSelfRef.dsp_core_top__DOT___05124_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___05117_) 
                                                    | (IData)(dsp_core_top__DOT___05119_))) 
                                                  | ((IData)(dsp_core_top__DOT___05121_) 
                                                     & (IData)(dsp_core_top__DOT___05122_))));
    vlSelfRef.dsp_core_top__DOT___05199_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05121_) 
                                                   ^ (IData)(dsp_core_top__DOT___05122_))));
    vlSelfRef.dsp_core_top__DOT___03052_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03047_) 
                                                     | (IData)(dsp_core_top__DOT___03049_))) 
                                                   | ((IData)(dsp_core_top__DOT___03051_) 
                                                      & (IData)(dsp_core_top__DOT___02600_)))));
    vlSelfRef.dsp_core_top__DOT___03135_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03051_) 
                                                   ^ (IData)(dsp_core_top__DOT___02600_))));
    dsp_core_top__DOT___02973_ = (1U & (~ ((IData)(dsp_core_top__DOT___02968_) 
                                           ^ (IData)(dsp_core_top__DOT___02970_))));
    dsp_core_top__DOT___02583_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02571_)) 
                                           ^ (IData)(dsp_core_top__DOT___02581_))));
    vlSelfRef.dsp_core_top__DOT___04866_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04860_) 
                                                     | (IData)(dsp_core_top__DOT___04862_))) 
                                                   | ((IData)(dsp_core_top__DOT___04864_) 
                                                      & (IData)(dsp_core_top__DOT___04865_)))));
    vlSelfRef.dsp_core_top__DOT___04956_ = ((IData)(dsp_core_top__DOT___04864_) 
                                            ^ (IData)(dsp_core_top__DOT___04865_));
    dsp_core_top__DOT___05479_ = (1U ^ ((IData)(dsp_core_top__DOT___05395_) 
                                        ^ (IData)(dsp_core_top__DOT___05397_)));
    dsp_core_top__DOT___05399_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05392_) 
                                               & (IData)(dsp_core_top__DOT___05393_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___05395_) 
                                                 & (IData)(dsp_core_top__DOT___05397_))))));
    dsp_core_top__DOT___05401_ = ((IData)(dsp_core_top__DOT___05332_) 
                                  ^ (IData)(dsp_core_top__DOT___05333_));
    vlSelfRef.__VdfgRegularize_he50b618e_0_211 = (1U 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___05330_) 
                                                       & (IData)(__VdfgRegularize_he50b618e_0_210))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___05332_) 
                                                         & (IData)(dsp_core_top__DOT___05333_)))));
    vlSelfRef.dsp_core_top__DOT___05039_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___05032_) 
                                                    | (IData)(dsp_core_top__DOT___05034_))) 
                                                  | ((IData)(dsp_core_top__DOT___05036_) 
                                                     & (IData)(dsp_core_top__DOT___05037_))));
    vlSelfRef.dsp_core_top__DOT___05125_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05036_) 
                                                   ^ (IData)(dsp_core_top__DOT___05037_))));
    vlSelfRef.dsp_core_top__DOT___04953_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04947_) 
                                                     | (IData)(dsp_core_top__DOT___04949_))) 
                                                   | ((IData)(dsp_core_top__DOT___04951_) 
                                                      & (IData)(dsp_core_top__DOT___04952_)))));
    vlSelfRef.dsp_core_top__DOT___05040_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04951_) 
                                                   ^ (IData)(dsp_core_top__DOT___04952_))));
    dsp_core_top__DOT___05192_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05182_) 
                                               | ((IData)(dsp_core_top__DOT___05186_) 
                                                  | (IData)(dsp_core_top__DOT___05187_)))) 
                                           | (IData)(dsp_core_top__DOT___05189_))));
    dsp_core_top__DOT___05266_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05256_) 
                                               | ((IData)(dsp_core_top__DOT___05260_) 
                                                  | (IData)(dsp_core_top__DOT___05261_)))) 
                                           | (IData)(dsp_core_top__DOT___05263_))));
    vlSelfRef.dsp_core_top__DOT___05769_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_239) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___05767_))) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02833_))));
    vlSelfRef.dsp_core_top__DOT___02831_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02824_) 
                                                   & (IData)(dsp_core_top__DOT___02830_))));
    dsp_core_top__DOT___02832_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02824_)) 
                                           ^ (IData)(dsp_core_top__DOT___02830_))));
    dsp_core_top__DOT___02774_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02766_)) 
                                           ^ (IData)(dsp_core_top__DOT___02772_))));
    dsp_core_top__DOT___02725_ = (1U & (~ ((IData)(dsp_core_top__DOT___02717_) 
                                           ^ (IData)(dsp_core_top__DOT___02723_))));
    dsp_core_top__DOT___02641_ = (1U & (~ ((IData)(dsp_core_top__DOT___02633_) 
                                           ^ (IData)(dsp_core_top__DOT___02639_))));
    vlSelfRef.dsp_core_top__DOT___02559_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02550_) 
                                                   ^ (IData)(dsp_core_top__DOT___02556_))));
    vlSelfRef.dsp_core_top__DOT___02497_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02488_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02494_))));
    vlSelfRef.dsp_core_top__DOT___02479_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02457_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02463_))));
    vlSelfRef.dsp_core_top__DOT___02874_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02863_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02864_))));
    vlSelfRef.dsp_core_top__DOT___02941_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02930_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02931_))));
    vlSelfRef.dsp_core_top__DOT___03021_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03010_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03011_))));
    vlSelfRef.dsp_core_top__DOT___03099_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03088_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03089_))));
    vlSelfRef.dsp_core_top__DOT___03180_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03169_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03170_))));
    vlSelfRef.dsp_core_top__DOT___03272_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03261_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03262_))));
    vlSelfRef.dsp_core_top__DOT___03370_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03359_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03360_))));
    vlSelfRef.dsp_core_top__DOT___03999_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03988_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03989_))));
    vlSelfRef.dsp_core_top__DOT___04107_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04096_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04097_))));
    vlSelfRef.dsp_core_top__DOT___03891_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03880_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03881_))));
    vlSelfRef.dsp_core_top__DOT___03470_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03459_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03460_))));
    vlSelfRef.dsp_core_top__DOT___04215_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04204_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04205_))));
    vlSelfRef.dsp_core_top__DOT___03784_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03773_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03774_))));
    vlSelfRef.dsp_core_top__DOT___03575_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03564_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03565_))));
    vlSelfRef.dsp_core_top__DOT___03679_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03668_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03669_))));
    vlSelfRef.dsp_core_top__DOT___04323_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04312_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04313_))));
    vlSelfRef.dsp_core_top__DOT___04432_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04421_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04422_))));
    vlSelfRef.dsp_core_top__DOT___04538_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04527_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04528_))));
    vlSelfRef.dsp_core_top__DOT___01680_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01676_) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___01674_) 
                                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___01677_) 
                                                          | (~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___00835_) 
                                                              | (IData)(dsp_core_top__DOT___00998_)))))))));
    vlSelfRef.dsp_core_top__DOT___01709_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01691_) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___01697_) 
                                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___01700_) 
                                                          | (~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___01699_) 
                                                              & ((IData)(vlSelfRef.dsp_core_top__DOT___00637_) 
                                                                 | (IData)(dsp_core_top__DOT___00723_))))))))));
    vlSelfRef.dsp_core_top__DOT___00967_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00805_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___00962_))));
    vlSelfRef.dsp_core_top__DOT___01451_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___00721_)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00724_))));
    vlSelfRef.dsp_core_top__DOT___00725_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00724_) 
                                                   & (IData)(dsp_core_top__DOT___00721_))));
    vlSelfRef.dsp_core_top__DOT___00716_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00640_) 
                                                   ^ 
                                                   (~ (IData)(dsp_core_top__DOT___00642_)))));
    vlSelfRef.dsp_core_top__DOT___00644_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00640_) 
                                                     & (IData)(dsp_core_top__DOT___00642_))) 
                                                   & ((IData)(dsp_core_top__DOT___00619_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___00625_)))));
    vlSelfRef.dsp_core_top__DOT___01419_ = (1U ^ ((IData)(dsp_core_top__DOT___01025_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___01027_)));
    vlSelfRef.dsp_core_top__DOT___01028_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01027_) 
                                                   & (IData)(dsp_core_top__DOT___01025_))));
    vlSelfRef.dsp_core_top__DOT___01020_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00927_) 
                                                   ^ 
                                                   (~ (IData)(dsp_core_top__DOT___00929_)))));
    vlSelfRef.dsp_core_top__DOT___00931_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00927_) 
                                                     & (IData)(dsp_core_top__DOT___00929_))) 
                                                   & ((IData)(dsp_core_top__DOT___00904_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___00910_)))));
    vlSelfRef.dsp_core_top__DOT___00658_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00544_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00550_)))));
    vlSelfRef.dsp_core_top__DOT___01616_ = (1U & (~ 
                                                  ((((IData)(vlSelfRef.dsp_core_top__DOT___01569_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___01573_))
                                                     ? 
                                                    (~ (IData)(vlSelfRef.dsp_core_top__DOT___01598_))
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___01595_)) 
                                                   | ((((IData)(vlSelfRef.dsp_core_top__DOT___01569_) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___01573_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___01601_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___01605_)) 
                                                      | (((IData)(vlSelfRef.dsp_core_top__DOT___01569_) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___01573_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01610_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___01613_))))));
    vlSelfRef.dsp_core_top__DOT___01570_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01569_))));
    vlSelfRef.dsp_core_top__DOT___01809_ = ((IData)(dsp_core_top__DOT___01547_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___01552_));
    vlSelfRef.__VdfgRegularize_he50b618e_0_25 = ((IData)(dsp_core_top__DOT___01547_) 
                                                 | (IData)(vlSelfRef.dsp_core_top__DOT___01552_));
    vlSelfRef.dsp_core_top__DOT___01548_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                                   ^ (IData)(dsp_core_top__DOT___01547_))));
    vlSelfRef.dsp_core_top__DOT___01521_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01520_))));
    vlSelfRef.dsp_core_top__DOT___00477_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00476_))));
    vlSelfRef.dsp_core_top__DOT___00444_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00443_))));
    vlSelfRef.dsp_core_top__DOT___06647_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06646_))));
    vlSelfRef.dsp_core_top__DOT___00491_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00490_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_64 = ((IData)(dsp_core_top__DOT___00505_) 
                                                 | (IData)(vlSelfRef.dsp_core_top__DOT___00511_));
    vlSelfRef.dsp_core_top__DOT___00506_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(dsp_core_top__DOT___00505_))));
    vlSelfRef.dsp_core_top__DOT___06666_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06665_))));
    vlSelfRef.dsp_core_top__DOT___06680_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06679_))));
    vlSelfRef.dsp_core_top__DOT___06693_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06692_))));
    vlSelfRef.dsp_core_top__DOT___00353_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00352_))));
    vlSelfRef.dsp_core_top__DOT___00521_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00519_));
    vlSelfRef.dsp_core_top__DOT___00317_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___06703_));
    vlSelfRef.dsp_core_top__DOT___00329_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00328_))));
    vlSelfRef.dsp_core_top__DOT___00531_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06630_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00530_))));
    vlSelfRef.dsp_core_top__DOT___00341_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06631_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00340_))));
    vlSelfRef.dsp_core_top__DOT___01124_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01116_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___01123_))));
    vlSelfRef.dsp_core_top__DOT___01140_ = ((IData)(dsp_core_top__DOT___01116_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___01123_));
    vlSelfRef.dsp_core_top__DOT___01253_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01243_) 
                                                   | ((IData)(dsp_core_top__DOT___01245_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___01251_)))));
    vlSelfRef.dsp_core_top__DOT___01350_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01254_) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___01251_) 
                                                       & ((IData)(dsp_core_top__DOT___01243_) 
                                                          | (IData)(dsp_core_top__DOT___01245_)))))));
    vlSelfRef.dsp_core_top__DOT___01228_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01218_) 
                                                   | ((IData)(dsp_core_top__DOT___01220_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___01226_)))));
    vlSelfRef.dsp_core_top__DOT___01256_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01226_) 
                                                   & ((IData)(dsp_core_top__DOT___01218_) 
                                                      | (IData)(dsp_core_top__DOT___01220_)))));
    vlSelfRef.dsp_core_top__DOT___01229_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01219_) 
                                                   & ((IData)(dsp_core_top__DOT___01221_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___01227_)))));
    vlSelfRef.dsp_core_top__DOT___01255_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01227_) 
                                                   | ((IData)(dsp_core_top__DOT___01219_) 
                                                      & (IData)(dsp_core_top__DOT___01221_)))));
    vlSelfRef.dsp_core_top__DOT___06126_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13550___Q) 
                                                     & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___06094_)))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_232) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___06094_))) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___06125_)))));
    vlSelfRef.dsp_core_top__DOT___00204_ = (1U & (~ 
                                                  ((~ 
                                                    (((IData)(vlSelfRef.ce_ad) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13522___Q)) 
                                                     & (IData)(vlSelfRef.rst_n))) 
                                                   | ((~ 
                                                       ((~ 
                                                         ((~ 
                                                           ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT___06124_))) 
                                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)) 
                                                             | (IData)(vlSelfRef.dsp_core_top__DOT___06197_)))) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___06198_))) 
                                                      & (IData)(vlSelfRef.ce_ad)))));
    vlSelfRef.dsp_core_top__DOT___06201_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13549___Q) 
                                                     & ((IData)(dsp_core_top__DOT___06099_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en)))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___06197_) 
                                                       & (~ (IData)(vlSelfRef.dsp_core_top__DOT___06198_)))))));
    vlSelfRef.dsp_core_top__DOT___05696_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05682_) 
                                                   ^ (IData)(dsp_core_top__DOT___05683_))));
    vlSelfRef.dsp_core_top__DOT___05685_ = ((IData)(dsp_core_top__DOT___05682_) 
                                            & (IData)(dsp_core_top__DOT___05683_));
    vlSelfRef.dsp_core_top__DOT___05671_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05668_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05669_))));
    vlSelfRef.dsp_core_top__DOT___05654_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___02673_))) 
                                                   ^ (IData)(dsp_core_top__DOT___05623_))));
    vlSelfRef.dsp_core_top__DOT___05625_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q) 
                                                     & ((IData)(dsp_core_top__DOT___05623_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___02673_)))) 
                                                   & ((IData)(dsp_core_top__DOT___05619_) 
                                                      | (IData)(dsp_core_top__DOT___05621_)))));
    vlSelfRef.dsp_core_top__DOT___05594_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05589_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05590_));
    vlSelfRef.dsp_core_top__DOT___03531_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03522_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03524_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_185 = (1U 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___02668_) 
                                                       | (IData)(dsp_core_top__DOT___03322_))) 
                                                     | ((IData)(dsp_core_top__DOT___03324_) 
                                                        & (IData)(dsp_core_top__DOT___03325_))));
    vlSelfRef.dsp_core_top__DOT___03427_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03324_) 
                                                   ^ (IData)(dsp_core_top__DOT___03325_))));
    vlSelfRef.dsp_core_top__DOT___03426_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02668_) 
                                                     | (IData)(dsp_core_top__DOT___03423_))) 
                                                   | ((IData)(dsp_core_top__DOT___03324_) 
                                                      & (IData)(dsp_core_top__DOT___03425_)))));
    vlSelfRef.dsp_core_top__DOT___03534_ = ((IData)(dsp_core_top__DOT___03324_) 
                                            ^ (IData)(dsp_core_top__DOT___03425_));
    vlSelfRef.dsp_core_top__DOT___03329_ = (1U & ((IData)(vlSelfRef.dsp_core_top__DOT___03232_) 
                                                  ^ 
                                                  (~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___02677_) 
                                                    & (IData)(__VdfgRegularize_he50b618e_0_165)))));
    vlSelfRef.dsp_core_top__DOT___04067_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04063_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04064_))));
    vlSelfRef.dsp_core_top__DOT___04175_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04171_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04172_))));
    vlSelfRef.dsp_core_top__DOT___03958_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03955_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03956_))));
    vlSelfRef.dsp_core_top__DOT___04283_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04279_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04280_))));
    vlSelfRef.dsp_core_top__DOT___04391_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04387_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04388_))));
    vlSelfRef.dsp_core_top__DOT___05368_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05364_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05365_))));
    vlSelfRef.dsp_core_top__DOT___03851_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03848_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03849_))));
    dsp_core_top__DOT___03746_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___03743_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___03744_))));
    vlSelfRef.dsp_core_top__DOT___05301_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05297_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05298_))));
    vlSelfRef.dsp_core_top__DOT___04500_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04496_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04497_))));
    vlSelfRef.dsp_core_top__DOT___05432_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05428_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05429_))));
    vlSelfRef.dsp_core_top__DOT___05474_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05470_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05471_))));
    vlSelfRef.dsp_core_top__DOT___04611_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04607_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04608_))));
    vlSelfRef.dsp_core_top__DOT___05233_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05229_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05230_))));
    vlSelfRef.dsp_core_top__DOT___04709_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04705_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04706_))));
    vlSelfRef.dsp_core_top__DOT___05156_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05152_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05153_))));
    vlSelfRef.dsp_core_top__DOT___04806_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04803_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04804_))));
    vlSelfRef.dsp_core_top__DOT___05072_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05068_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05069_))));
    vlSelfRef.dsp_core_top__DOT___05521_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05517_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05518_))));
    vlSelfRef.dsp_core_top__DOT___05563_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05559_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05560_))));
    vlSelfRef.dsp_core_top__DOT___04899_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04895_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04896_))));
    vlSelfRef.dsp_core_top__DOT___04987_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04983_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04984_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_182 = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(dsp_core_top__DOT___02597_)) 
                                                       | (IData)(dsp_core_top__DOT___02598_))) 
                                                     | (~ 
                                                        (((IData)(dsp_core_top__DOT___02586_) 
                                                          & (IData)(dsp_core_top__DOT___02590_)) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___02653_)))));
    vlSelfRef.dsp_core_top__DOT___02672_ = ((~ (IData)(__VdfgRegularize_he50b618e_0_165)) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02653_));
    vlSelfRef.dsp_core_top__DOT___02539_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02529_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___02538_));
    vlSelfRef.dsp_core_top__DOT___02812_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___02621_) 
                                                     | (IData)(dsp_core_top__DOT___02758_))) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02619_)) 
                                                       | (IData)(dsp_core_top__DOT___02760_))))));
    vlSelfRef.dsp_core_top__DOT___02752_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___02621_) 
                                                     | (IData)(dsp_core_top__DOT___02702_))) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02619_)) 
                                                       | (IData)(dsp_core_top__DOT___02704_))))));
    vlSelfRef.dsp_core_top__DOT___02763_ = ((IData)(dsp_core_top__DOT___02760_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___02619_));
    vlSelfRef.dsp_core_top__DOT___02697_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02620_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___02621_))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___02619_) 
                                                      & (IData)(dsp_core_top__DOT___02623_)))));
    vlSelfRef.dsp_core_top__DOT___02707_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02619_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02704_))));
    vlSelfRef.dsp_core_top__DOT___02624_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02619_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02623_))));
    vlSelfRef.dsp_core_top__DOT___05129_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05108_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05109_));
    vlSelfRef.dsp_core_top__DOT___04938_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04937_) 
                                                   & (IData)(dsp_core_top__DOT___04936_))));
    vlSelfRef.dsp_core_top__DOT___05024_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04937_) 
                                                   ^ (IData)(dsp_core_top__DOT___04936_))));
    vlSelfRef.dsp_core_top__DOT___02819_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02621_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02817_))));
    vlSelfRef.dsp_core_top__DOT___04758_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04740_) 
                                                     | (IData)(dsp_core_top__DOT___04741_))) 
                                                   | ((IData)(dsp_core_top__DOT___04756_) 
                                                      & (IData)(dsp_core_top__DOT___04757_)))));
    vlSelfRef.dsp_core_top__DOT___04852_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04756_) 
                                                   ^ (IData)(dsp_core_top__DOT___04757_))));
    vlSelfRef.dsp_core_top__DOT___04851_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04849_) 
                                                   & (IData)(dsp_core_top__DOT___04850_))));
    vlSelfRef.dsp_core_top__DOT___04939_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04849_) 
                                                   ^ (IData)(dsp_core_top__DOT___04850_))));
    vlSelfRef.dsp_core_top__DOT___03220_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___03217_)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03218_))));
    vlSelfRef.dsp_core_top__DOT___03408_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___03406_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___03407_)));
    vlSelfRef.dsp_core_top__DOT___03508_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___03506_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___03507_)));
    vlSelfRef.dsp_core_top__DOT___04145_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___04143_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04144_)));
    vlSelfRef.dsp_core_top__DOT___04253_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___04251_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04252_)));
    vlSelfRef.dsp_core_top__DOT___03613_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___03611_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___03612_)));
    vlSelfRef.dsp_core_top__DOT___04037_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___04035_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04036_)));
    vlSelfRef.dsp_core_top__DOT___04361_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___04359_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04360_)));
    vlSelfRef.dsp_core_top__DOT___04470_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___04468_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04469_)));
    vlSelfRef.dsp_core_top__DOT___03717_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___03715_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___03716_)));
    vlSelfRef.dsp_core_top__DOT___03929_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___03927_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___03928_)));
    vlSelfRef.dsp_core_top__DOT___03822_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___03820_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___03821_)));
    vlSelfRef.dsp_core_top__DOT___04580_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04576_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04578_))));
    vlSelfRef.dsp_core_top__DOT___04679_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___04677_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04678_)));
    vlSelfRef.dsp_core_top__DOT___04777_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___04775_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04776_)));
    vlSelfRef.dsp_core_top__DOT___04871_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04867_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04869_))));
    vlSelfRef.dsp_core_top__DOT___05201_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05198_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05199_));
    vlSelfRef.dsp_core_top__DOT___03136_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___03134_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___03135_)));
    vlSelfRef.dsp_core_top__DOT___02974_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02968_) 
                                                     | (~ (IData)(dsp_core_top__DOT___02970_)))) 
                                                   | ((IData)(dsp_core_top__DOT___02973_) 
                                                      & (IData)(dsp_core_top__DOT___02600_)))));
    vlSelfRef.dsp_core_top__DOT___03055_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02973_) 
                                                   ^ (IData)(dsp_core_top__DOT___02600_))));
    vlSelfRef.dsp_core_top__DOT___02602_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___02571_) 
                                                    | (IData)(dsp_core_top__DOT___02581_))) 
                                                  | ((IData)(dsp_core_top__DOT___02583_) 
                                                     & (IData)(dsp_core_top__DOT___02600_))));
    vlSelfRef.dsp_core_top__DOT___02604_ = ((IData)(dsp_core_top__DOT___02583_) 
                                            ^ (IData)(dsp_core_top__DOT___02600_));
    vlSelfRef.dsp_core_top__DOT___04958_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04954_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04956_))));
    vlSelfRef.dsp_core_top__DOT___05533_ = ((IData)(dsp_core_top__DOT___05478_) 
                                            ^ (IData)(dsp_core_top__DOT___05479_));
    vlSelfRef.dsp_core_top__DOT___05480_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05478_) 
                                                   | (IData)(dsp_core_top__DOT___05479_))));
    vlSelfRef.dsp_core_top__DOT___05403_ = ((IData)(dsp_core_top__DOT___05399_) 
                                            & (IData)(dsp_core_top__DOT___05401_));
    vlSelfRef.dsp_core_top__DOT___05404_ = (1U ^ ((IData)(dsp_core_top__DOT___05399_) 
                                                  ^ (IData)(dsp_core_top__DOT___05401_)));
    vlSelfRef.dsp_core_top__DOT___05127_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05106_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05125_));
    vlSelfRef.dsp_core_top__DOT___05042_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05020_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05040_));
    vlSelfRef.dsp_core_top__DOT___05193_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05189_) 
                                                   | ((IData)(dsp_core_top__DOT___05190_) 
                                                      & (IData)(dsp_core_top__DOT___05192_)))));
    vlSelfRef.dsp_core_top__DOT___05268_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05190_) 
                                                   ^ (IData)(dsp_core_top__DOT___05192_))));
    vlSelfRef.dsp_core_top__DOT___05267_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05263_) 
                                                   | ((IData)(dsp_core_top__DOT___05264_) 
                                                      & (IData)(dsp_core_top__DOT___05266_)))));
    vlSelfRef.dsp_core_top__DOT___05336_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05264_) 
                                                   ^ (IData)(dsp_core_top__DOT___05266_))));
    vlSelfRef.dsp_core_top__DOT___02834_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02832_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02833_))));
    vlSelfRef.dsp_core_top__DOT___02835_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02832_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02833_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_171 = (1U 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___02766_) 
                                                       & (IData)(dsp_core_top__DOT___02772_))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___02774_) 
                                                         & (IData)(dsp_core_top__DOT___02783_)))));
    vlSelfRef.dsp_core_top__DOT___02785_ = (1U ^ ((IData)(dsp_core_top__DOT___02774_) 
                                                  ^ (IData)(dsp_core_top__DOT___02783_)));
    vlSelfRef.dsp_core_top__DOT___02764_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02716_) 
                                                     & (IData)(dsp_core_top__DOT___02725_))) 
                                                   & ((IData)(dsp_core_top__DOT___02717_) 
                                                      | (~ (IData)(dsp_core_top__DOT___02723_))))));
    vlSelfRef.dsp_core_top__DOT___02728_ = ((IData)(dsp_core_top__DOT___02716_) 
                                            ^ (IData)(dsp_core_top__DOT___02725_));
    vlSelfRef.dsp_core_top__DOT___02708_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02632_) 
                                                     & (IData)(dsp_core_top__DOT___02641_))) 
                                                   & ((IData)(dsp_core_top__DOT___02633_) 
                                                      | (~ (IData)(dsp_core_top__DOT___02639_))))));
    vlSelfRef.dsp_core_top__DOT___02643_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02632_) 
                                                   ^ (IData)(dsp_core_top__DOT___02641_))));
    vlSelfRef.dsp_core_top__DOT___02625_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02550_) 
                                                     | (~ (IData)(dsp_core_top__DOT___02556_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___02549_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___02559_)))));
    dsp_core_top__DOT___02560_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02549_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___02559_))));
    dsp_core_top__DOT___02542_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02488_) 
                                               | (~ (IData)(vlSelfRef.dsp_core_top__DOT___02494_)))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___02487_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02497_)))));
    vlSelfRef.dsp_core_top__DOT___02498_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02487_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02497_))));
    vlSelfRef.dsp_core_top__DOT___02480_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___02457_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___02463_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___02478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___02479_)))));
    vlSelfRef.dsp_core_top__DOT___02876_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02478_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02479_))));
    vlSelfRef.dsp_core_top__DOT___02875_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___02863_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___02864_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___02873_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___02874_)))));
    vlSelfRef.dsp_core_top__DOT___02943_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02873_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02874_))));
    vlSelfRef.dsp_core_top__DOT___02942_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___02930_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___02931_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___02940_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___02941_)))));
    vlSelfRef.dsp_core_top__DOT___03023_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02940_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02941_))));
    vlSelfRef.dsp_core_top__DOT___03022_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___03010_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___03011_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___03020_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___03021_)))));
    vlSelfRef.dsp_core_top__DOT___03101_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03020_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03021_))));
    vlSelfRef.dsp_core_top__DOT___03100_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___03088_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___03089_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___03098_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___03099_)))));
    vlSelfRef.dsp_core_top__DOT___03182_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03098_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03099_))));
    vlSelfRef.dsp_core_top__DOT___03181_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___03169_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___03170_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___03179_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___03180_)))));
    vlSelfRef.dsp_core_top__DOT___03274_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03179_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03180_))));
    vlSelfRef.dsp_core_top__DOT___03273_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___03261_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___03262_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___03271_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___03272_)))));
    vlSelfRef.dsp_core_top__DOT___03372_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03271_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03272_))));
    vlSelfRef.dsp_core_top__DOT___03371_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___03359_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___03360_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___03369_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___03370_)))));
    vlSelfRef.dsp_core_top__DOT___03472_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03369_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03370_))));
    vlSelfRef.dsp_core_top__DOT___04000_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___03988_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___03989_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___03998_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___03999_)))));
    vlSelfRef.dsp_core_top__DOT___04109_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03998_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03999_))));
    vlSelfRef.dsp_core_top__DOT___04108_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04096_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___04097_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04106_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___04107_)))));
    vlSelfRef.dsp_core_top__DOT___04217_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04106_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04107_))));
    vlSelfRef.dsp_core_top__DOT___04001_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03890_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03891_))));
    vlSelfRef.dsp_core_top__DOT___03892_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___03880_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___03881_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___03890_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___03891_)))));
    vlSelfRef.dsp_core_top__DOT___03471_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___03459_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___03460_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___03469_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___03470_)))));
    vlSelfRef.dsp_core_top__DOT___03577_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03469_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03470_))));
    vlSelfRef.dsp_core_top__DOT___04216_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04204_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___04205_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04214_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___04215_)))));
    vlSelfRef.dsp_core_top__DOT___04325_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04214_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04215_))));
    vlSelfRef.dsp_core_top__DOT___03893_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03783_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03784_))));
    vlSelfRef.dsp_core_top__DOT___03785_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___03773_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___03774_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___03783_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___03784_)))));
    vlSelfRef.dsp_core_top__DOT___03576_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___03564_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___03565_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___03574_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___03575_)))));
    vlSelfRef.dsp_core_top__DOT___03681_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03574_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03575_))));
    vlSelfRef.dsp_core_top__DOT___03786_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03678_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03679_))));
    vlSelfRef.dsp_core_top__DOT___03680_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___03668_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___03669_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___03678_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___03679_)))));
    vlSelfRef.dsp_core_top__DOT___04324_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04312_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___04313_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04322_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___04323_)))));
    vlSelfRef.dsp_core_top__DOT___04434_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04322_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04323_))));
    vlSelfRef.dsp_core_top__DOT___04433_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04421_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___04422_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04431_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___04432_)))));
    vlSelfRef.dsp_core_top__DOT___04541_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04431_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04432_))));
    vlSelfRef.dsp_core_top__DOT___04540_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04527_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT___04528_))) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___04538_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___04537_)));
    vlSelfRef.dsp_core_top__DOT___04643_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04538_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04537_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_24 = (1U 
                                                 & ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01552_)) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___01559_))) 
                                                      | ((~ 
                                                          ((~ 
                                                            ((~ 
                                                              ((~ 
                                                                ((~ 
                                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01762_) 
                                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___01764_))) 
                                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT___01766_) 
                                                                    | (~ 
                                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___01768_) 
                                                                        & ((IData)(vlSelfRef.dsp_core_top__DOT___06697_) 
                                                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00396_))))))) 
                                                               & ((~ 
                                                                   ((~ 
                                                                     ((~ 
                                                                       ((~ 
                                                                         ((~ 
                                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___01659_) 
                                                                            & (IData)(vlSelfRef.dsp_core_top__DOT___01662_))) 
                                                                          & (~ 
                                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___01680_) 
                                                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___01709_) 
                                                                                | (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01704_) 
                                                                                & (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01705_) 
                                                                                | (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___00865_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01007_)))))))))))) 
                                                                        | ((~ 
                                                                            ((~ 
                                                                              ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___00908_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01021_))) 
                                                                               | ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___00894_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01016_))) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01659_)))) 
                                                                             & ((~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___00924_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01026_))) 
                                                                                & (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___00908_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01021_))))) 
                                                                                | (~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01622_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01624_))) 
                                                                                | (~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01624_) 
                                                                                & (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01622_) 
                                                                                | ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01088_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01303_))) 
                                                                                | (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01104_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01309_)))))))) 
                                                                                | (~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01104_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01309_))) 
                                                                                & (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01283_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01313_))))) 
                                                                                | ((~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01318_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01121_))) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___01136_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01322_)))) 
                                                                                & ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01136_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01322_))) 
                                                                                | (~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01171_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01331_))) 
                                                                                & ((IData)(vlSelfRef.dsp_core_top__DOT___01156_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01327_)))) 
                                                                                | ((~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01202_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01339_))) 
                                                                                & ((IData)(vlSelfRef.dsp_core_top__DOT___01351_) 
                                                                                | (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01250_) 
                                                                                & ((IData)(vlSelfRef.dsp_core_top__DOT___01225_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01344_))))))) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___01225_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01344_)))) 
                                                                                | (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01187_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01335_))))) 
                                                                                & ((IData)(vlSelfRef.dsp_core_top__DOT___01202_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01339_)))) 
                                                                                & (~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01171_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01331_))) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___01187_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01335_))))))) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___01156_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01327_))))))) 
                                                                                & (~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01283_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01313_))) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___01318_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01121_))))))))))) 
                                                                                | (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___00924_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01026_)))))))) 
                                                                           & (~ 
                                                                              (((IData)(vlSelfRef.dsp_core_top__DOT___00880_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01012_)) 
                                                                               | (IData)(vlSelfRef.dsp_core_top__DOT___01662_)))))) 
                                                                      | ((~ 
                                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___01709_) 
                                                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___01666_) 
                                                                              & (~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01680_) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___01704_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01705_)))) 
                                                                                | ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01674_) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___01676_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01677_)))) 
                                                                                | (~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01670_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01672_))) 
                                                                                & ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___00785_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___00979_))) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01667_)))))))))) 
                                                                         | (~ 
                                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___01682_) 
                                                                             & ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01691_) 
                                                                                & ((~ 
                                                                                ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01694_)) 
                                                                                | ((~ 
                                                                                ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00609_)) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___00714_))) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01693_)))) 
                                                                                | (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01697_) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___01699_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01700_))))))) 
                                                                                & (~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01687_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01689_))) 
                                                                                | (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01681_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01684_))))))))))) 
                                                                    | ((~ 
                                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___01742_) 
                                                                         & ((~ 
                                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___01739_) 
                                                                              | (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___00525_) 
                                                                                ^ (IData)(vlSelfRef.dsp_core_top__DOT___00687_))))) 
                                                                            & (IData)(vlSelfRef.dsp_core_top__DOT___01750_)))) 
                                                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___01737_) 
                                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___01747_))))) 
                                                                  | (~ 
                                                                     ((~ 
                                                                       ((~ 
                                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01729_) 
                                                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___01728_) 
                                                                             | (IData)(vlSelfRef.dsp_core_top__DOT___01731_)))) 
                                                                        | ((IData)(vlSelfRef.dsp_core_top__DOT___01734_) 
                                                                           & (IData)(vlSelfRef.dsp_core_top__DOT___01736_)))) 
                                                                      & ((IData)(vlSelfRef.dsp_core_top__DOT___01737_) 
                                                                         | (~ 
                                                                            (((~ 
                                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___01740_) 
                                                                                & ((IData)(vlSelfRef.dsp_core_top__DOT___00674_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___00496_)))) 
                                                                              | (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01739_) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___01747_) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___01742_) 
                                                                                & (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___00525_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___00687_)))))))) 
                                                                             & (IData)(vlSelfRef.dsp_core_top__DOT___01750_))))))))) 
                                                             & ((~ 
                                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___01762_) 
                                                                  & ((~ 
                                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___01766_) 
                                                                       | ((~ 
                                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___06697_) 
                                                                            & (IData)(vlSelfRef.dsp_core_top__DOT___00396_))) 
                                                                          & (IData)(vlSelfRef.dsp_core_top__DOT___01768_)))) 
                                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___01764_)))) 
                                                                & (~ 
                                                                   ((~ 
                                                                     ((~ 
                                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06670_) 
                                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___00387_))) 
                                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___01760_))) 
                                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___01762_)))))) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___01525_) 
                                                                ^ 
                                                                (~ (IData)(vlSelfRef.dsp_core_top__DOT___01532_)))) 
                                                              & ((IData)(vlSelfRef.dsp_core_top__DOT___00448_) 
                                                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___00455_))))) 
                                                         & (~ 
                                                            ((~ 
                                                              ((~ 
                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___00448_) 
                                                                 & ((IData)(vlSelfRef.dsp_core_top__DOT___00455_) 
                                                                    & (~ 
                                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___01525_) 
                                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___01532_)))))) 
                                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___01525_) 
                                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___01532_)))) 
                                                             | ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01552_)) 
                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___01559_))))))) 
                                                    ^ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___01573_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___01581_))));
    dsp_core_top__DOT___00726_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00716_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00718_));
    vlSelfRef.dsp_core_top__DOT___00713_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00644_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00646_));
    dsp_core_top__DOT___00647_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00604_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00610_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___00644_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___00646_)))));
    vlSelfRef.dsp_core_top__DOT___01414_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01028_) 
                                                   ^ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___01020_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___01022_)))));
    dsp_core_top__DOT___01031_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___01020_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___01022_))) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___01028_) 
                                              | (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___01020_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___01022_)))))));
    dsp_core_top__DOT___01015_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00931_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00933_))));
    dsp_core_top__DOT___00934_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00890_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00895_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___00931_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___00933_)))));
    vlSelfRef.dsp_core_top__DOT___01577_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01570_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01575_))));
    vlSelfRef.dsp_core_top__DOT___01556_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01548_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___01554_)))));
    vlSelfRef.dsp_core_top__DOT___01528_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01521_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01527_))));
    vlSelfRef.dsp_core_top__DOT___00485_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00477_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00483_))));
    vlSelfRef.dsp_core_top__DOT___00452_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00444_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00449_));
    vlSelfRef.dsp_core_top__DOT___06661_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06647_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06659_))));
    vlSelfRef.dsp_core_top__DOT___00500_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00491_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00498_)))));
    vlSelfRef.dsp_core_top__DOT___06674_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06666_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___06672_)))));
    vlSelfRef.dsp_core_top__DOT___00373_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___06680_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___06686_))));
    vlSelfRef.dsp_core_top__DOT___00371_ = ((IData)(vlSelfRef.dsp_core_top__DOT___06693_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___06698_));
    dsp_core_top__DOT___00411_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00353_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00359_));
    dsp_core_top__DOT___00360_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00353_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___00359_))));
    vlSelfRef.dsp_core_top__DOT___00662_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___00521_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00526_)));
    vlSelfRef.dsp_core_top__DOT___00368_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___00317_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00322_)));
    vlSelfRef.dsp_core_top__DOT___00366_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00329_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00335_));
    vlSelfRef.dsp_core_top__DOT___00539_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00531_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00537_))));
    dsp_core_top__DOT___00362_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00341_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00347_));
    vlSelfRef.dsp_core_top__DOT___01269_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01124_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___01140_))));
    vlSelfRef.dsp_core_top__DOT___01387_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01350_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01352_))));
    vlSelfRef.dsp_core_top__DOT___01354_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01350_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___01352_));
    vlSelfRef.dsp_core_top__DOT___01342_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01253_) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___01229_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___01256_)))));
    dsp_core_top__DOT___01258_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___01229_) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___01253_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___01256_)))));
    dsp_core_top__DOT___01343_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___01254_) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___01228_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___01255_)))));
    __VdfgRegularize_he50b618e_0_12 = ((IData)(vlSelfRef.dsp_core_top__DOT___01254_) 
                                       | (IData)(vlSelfRef.dsp_core_top__DOT___01255_));
    vlSelfRef.dsp_core_top__DOT___06128_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06084_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___06086_)))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___06126_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___06091_)))));
    vlSelfRef.dsp_core_top__DOT___00203_ = (1U & (~ 
                                                  ((~ 
                                                    (((IData)(vlSelfRef.ce_ad) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13523___Q)) 
                                                     & (IData)(vlSelfRef.rst_n))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06202_) 
                                                        ^ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___06201_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___06125_)))) 
                                                      & (IData)(vlSelfRef.ce_ad)))));
    dsp_core_top__DOT___06204_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___06201_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___06202_))) 
                                           & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_232)) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___06094_)))));
    vlSelfRef.dsp_core_top__DOT___00096_ = (1U & (~ 
                                                  ((~ 
                                                    (((IData)(vlSelfRef.ce_m) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13636___Q)) 
                                                     & (IData)(vlSelfRef.rst_n))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___05695_) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05696_))) 
                                                      & (IData)(vlSelfRef.ce_m)))));
    vlSelfRef.dsp_core_top__DOT___05697_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05695_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___05696_));
    vlSelfRef.dsp_core_top__DOT___05686_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05547_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05671_));
    vlSelfRef.dsp_core_top__DOT___05672_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05668_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___05669_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___05547_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___05671_)))));
    dsp_core_top__DOT___05656_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___05653_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05654_))));
    dsp_core_top__DOT___05626_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05593_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05594_));
    __VdfgRegularize_he50b618e_0_218 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___05589_) 
                                                  | (~ (IData)(vlSelfRef.dsp_core_top__DOT___05590_)))) 
                                              | (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___05593_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___05594_)))));
    vlSelfRef.dsp_core_top__DOT___03532_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___03530_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___03531_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___03522_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___03524_)))));
    vlSelfRef.dsp_core_top__DOT___03638_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03530_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03531_));
    dsp_core_top__DOT___03428_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03426_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___03427_));
    dsp_core_top__DOT___03331_ = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_185)) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___03329_))));
    vlSelfRef.dsp_core_top__DOT___04069_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04063_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT___04064_))) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___04066_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___04067_)));
    vlSelfRef.dsp_core_top__DOT___04179_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04066_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04067_));
    vlSelfRef.dsp_core_top__DOT___04177_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04171_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT___04172_))) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___04174_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___04175_)));
    vlSelfRef.dsp_core_top__DOT___04287_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04174_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04175_));
    vlSelfRef.dsp_core_top__DOT___04071_ = (1U ^ ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_166) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___03958_)));
    vlSelfRef.dsp_core_top__DOT___03960_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___03955_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___03956_))) 
                                                  & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_166)) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___03958_))));
    vlSelfRef.dsp_core_top__DOT___04285_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04279_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT___04280_))) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___04282_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___04283_)));
    vlSelfRef.dsp_core_top__DOT___04395_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04282_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04283_));
    vlSelfRef.dsp_core_top__DOT___04393_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04387_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT___04388_))) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___04390_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___04391_)));
    vlSelfRef.dsp_core_top__DOT___04504_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04390_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04391_));
    vlSelfRef.dsp_core_top__DOT___05369_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05364_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___05365_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___05367_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___05368_)))));
    vlSelfRef.dsp_core_top__DOT___05434_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05367_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05368_));
    vlSelfRef.dsp_core_top__DOT___03853_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___03848_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT___03849_))) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___02676_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___03851_)));
    vlSelfRef.dsp_core_top__DOT___03962_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02675_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03851_))));
    vlSelfRef.dsp_core_top__DOT___03748_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___03743_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT___03744_))) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___02676_) 
                                               | (IData)(dsp_core_top__DOT___03746_)));
    vlSelfRef.dsp_core_top__DOT___03855_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02675_) 
                                                   ^ (IData)(dsp_core_top__DOT___03746_))));
    vlSelfRef.dsp_core_top__DOT___05302_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05297_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___05298_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___05300_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___05301_)))));
    vlSelfRef.dsp_core_top__DOT___05370_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05300_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05301_));
    vlSelfRef.dsp_core_top__DOT___04502_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04496_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT___04497_))) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___04499_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___04500_)));
    vlSelfRef.dsp_core_top__DOT___04614_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04499_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04500_));
    vlSelfRef.dsp_core_top__DOT___05433_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05428_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___05429_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___05431_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___05432_)))));
    vlSelfRef.dsp_core_top__DOT___05481_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05431_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05432_));
    vlSelfRef.dsp_core_top__DOT___05475_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05470_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___05471_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___05473_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___05474_)))));
    vlSelfRef.dsp_core_top__DOT___05527_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05473_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05474_));
    vlSelfRef.dsp_core_top__DOT___04612_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04607_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___04608_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04610_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___04611_)))));
    vlSelfRef.dsp_core_top__DOT___04713_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04610_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04611_));
    vlSelfRef.dsp_core_top__DOT___05234_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05229_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___05230_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___05232_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___05233_)))));
    vlSelfRef.dsp_core_top__DOT___05303_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05232_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05233_));
    vlSelfRef.dsp_core_top__DOT___04711_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04705_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT___04706_))) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___04708_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___04709_)));
    vlSelfRef.dsp_core_top__DOT___04810_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04708_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04709_));
    vlSelfRef.dsp_core_top__DOT___05157_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05152_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___05153_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___05155_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___05156_)))));
    vlSelfRef.dsp_core_top__DOT___05236_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05155_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05156_));
    vlSelfRef.dsp_core_top__DOT___04808_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04805_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___04806_))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04803_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___04804_)))));
    vlSelfRef.dsp_core_top__DOT___04903_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04805_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04806_));
    vlSelfRef.dsp_core_top__DOT___05073_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05068_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___05069_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___05071_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___05072_)))));
    vlSelfRef.dsp_core_top__DOT___05160_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05071_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05072_));
    vlSelfRef.dsp_core_top__DOT___05522_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05517_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___05518_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___05520_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___05521_)))));
    dsp_core_top__DOT___05565_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05520_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05521_));
    dsp_core_top__DOT___05564_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___05559_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___05560_))) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___05562_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___05563_)))));
    dsp_core_top__DOT___05597_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05562_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05563_));
    vlSelfRef.dsp_core_top__DOT___04901_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04895_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT___04896_))) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___04898_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___04899_)));
    vlSelfRef.dsp_core_top__DOT___04991_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04898_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04899_));
    vlSelfRef.dsp_core_top__DOT___04989_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04983_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT___04984_))) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___04987_)));
    vlSelfRef.dsp_core_top__DOT___05076_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04987_));
    dsp_core_top__DOT___03215_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___03211_) 
                                               & (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_182))) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___03208_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___03210_)))));
    vlSelfRef.dsp_core_top__DOT___03308_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03211_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_182)))));
    dsp_core_top__DOT___02678_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02672_)) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___02677_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___02653_)))));
    vlSelfRef.dsp_core_top__DOT___02611_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_159) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___02539_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___02529_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___02538_)))));
    vlSelfRef.dsp_core_top__DOT___02541_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_159)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02539_))));
    dsp_core_top__DOT___05044_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05023_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05024_));
    vlSelfRef.dsp_core_top__DOT___05776_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___02621_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___02817_))) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02619_)) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___02819_))))));
    vlSelfRef.dsp_core_top__DOT___02821_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02619_)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02819_))));
    dsp_core_top__DOT___04873_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04851_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04852_));
    dsp_core_top__DOT___04960_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04938_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04939_));
    vlSelfRef.dsp_core_top__DOT___03431_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___03404_) 
                                                     & (~ (IData)(vlSelfRef.dsp_core_top__DOT___03408_)))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___03407_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___03406_)))));
    vlSelfRef.dsp_core_top__DOT___03411_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03404_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03408_));
    vlSelfRef.dsp_core_top__DOT___03539_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___03507_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___03506_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___03504_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___03508_)))));
    vlSelfRef.dsp_core_top__DOT___03510_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03504_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03508_));
    vlSelfRef.dsp_core_top__DOT___04178_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___04144_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___04143_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04141_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___04145_)))));
    vlSelfRef.dsp_core_top__DOT___04147_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04141_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04145_));
    vlSelfRef.dsp_core_top__DOT___04286_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___04252_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___04251_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04249_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___04253_)))));
    vlSelfRef.dsp_core_top__DOT___04255_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04249_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04253_));
    vlSelfRef.dsp_core_top__DOT___03644_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___03612_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___03611_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___03609_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___03613_)))));
    vlSelfRef.dsp_core_top__DOT___03615_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03609_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03613_));
    vlSelfRef.dsp_core_top__DOT___04070_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___04036_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___04035_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04033_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___04037_)))));
    vlSelfRef.dsp_core_top__DOT___04039_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04033_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04037_));
    vlSelfRef.dsp_core_top__DOT___04394_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___04360_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___04359_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04357_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___04361_)))));
    vlSelfRef.dsp_core_top__DOT___04363_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04357_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04361_));
    vlSelfRef.dsp_core_top__DOT___04503_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___04469_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___04468_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04466_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___04470_)))));
    vlSelfRef.dsp_core_top__DOT___04472_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04466_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04470_));
    vlSelfRef.dsp_core_top__DOT___03749_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___03716_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___03715_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___03713_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___03717_)))));
    vlSelfRef.dsp_core_top__DOT___03719_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03713_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03717_));
    vlSelfRef.dsp_core_top__DOT___03961_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___03928_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___03927_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___03925_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___03929_)))));
    vlSelfRef.dsp_core_top__DOT___03931_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03925_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03929_));
    vlSelfRef.dsp_core_top__DOT___03854_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___03821_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___03820_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___03818_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___03822_)))));
    vlSelfRef.dsp_core_top__DOT___03824_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03818_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03822_));
    vlSelfRef.dsp_core_top__DOT___04613_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04576_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___04578_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04575_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___04580_)))));
    vlSelfRef.dsp_core_top__DOT___04581_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04575_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04580_));
    vlSelfRef.dsp_core_top__DOT___04712_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___04678_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___04677_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04675_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___04679_)))));
    vlSelfRef.dsp_core_top__DOT___04681_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04675_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04679_));
    vlSelfRef.dsp_core_top__DOT___04809_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___04776_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___04775_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04773_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___04777_)))));
    vlSelfRef.dsp_core_top__DOT___04779_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04773_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04777_));
    vlSelfRef.dsp_core_top__DOT___04902_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04867_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___04869_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04866_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___04871_)))));
    dsp_core_top__DOT___04872_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04866_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04871_));
    vlSelfRef.dsp_core_top__DOT___03144_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___03135_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___03134_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___03132_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___03136_)))));
    vlSelfRef.dsp_core_top__DOT___03138_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03132_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03136_));
    dsp_core_top__DOT___03056_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___03055_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___03054_))));
    dsp_core_top__DOT___02814_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02812_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___02604_))));
    vlSelfRef.dsp_core_top__DOT___02985_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___02975_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___02604_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___02974_) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___02975_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___02604_)))))));
    dsp_core_top__DOT___02754_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02752_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___02604_))));
    dsp_core_top__DOT___02699_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02697_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___02604_))));
    vlSelfRef.dsp_core_top__DOT___02979_ = (1U ^ (((IData)(vlSelfRef.dsp_core_top__DOT___02974_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02975_)) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___02604_)));
    dsp_core_top__DOT___02607_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02603_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___02604_))));
    dsp_core_top__DOT___02898_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02896_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___02604_));
    vlSelfRef.dsp_core_top__DOT___04990_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04954_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___04956_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04953_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___04958_)))));
    dsp_core_top__DOT___04959_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04953_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04958_));
    vlSelfRef.dsp_core_top__DOT___05487_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05195_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05404_))));
    vlSelfRef.dsp_core_top__DOT___05405_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05195_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___05404_))));
    vlSelfRef.dsp_core_top__DOT___05159_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___05106_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___05125_))) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT___05124_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___05127_))));
    dsp_core_top__DOT___05128_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05124_)) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05127_))));
    vlSelfRef.dsp_core_top__DOT___05075_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___05020_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___05040_))) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT___05039_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___05042_))));
    dsp_core_top__DOT___05043_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05039_)) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05042_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_206 = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___05198_) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___05199_))) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___05193_) 
                                                         | (~ (IData)(vlSelfRef.dsp_core_top__DOT___05201_))))));
    dsp_core_top__DOT___05204_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___05193_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05201_))));
    vlSelfRef.dsp_core_top__DOT___05269_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05267_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___05268_))));
    dsp_core_top__DOT___05270_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05267_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___05268_));
    vlSelfRef.dsp_core_top__DOT___05337_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05336_) 
                                                   | (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211))));
    dsp_core_top__DOT___05338_ = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05336_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_225 = ((IData)(vlSelfRef.dsp_core_top__DOT___02831_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02834_));
    dsp_core_top__DOT___02837_ = (1U ^ ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_171) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___02835_)));
    dsp_core_top__DOT___02788_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02764_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___02785_));
    dsp_core_top__DOT___02730_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02708_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___02728_))));
    dsp_core_top__DOT___02645_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02625_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___02643_));
    vlSelfRef.dsp_core_top__DOT___02562_ = ((IData)(dsp_core_top__DOT___02542_) 
                                            ^ (IData)(dsp_core_top__DOT___02560_));
    vlSelfRef.dsp_core_top__DOT___02526_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02480_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___02498_));
    vlSelfRef.dsp_core_top__DOT___02892_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02875_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___02876_));
    vlSelfRef.dsp_core_top__DOT___02959_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02942_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___02943_));
    vlSelfRef.dsp_core_top__DOT___03039_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03022_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03023_));
    vlSelfRef.dsp_core_top__DOT___03117_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03100_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03101_));
    vlSelfRef.dsp_core_top__DOT___03198_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03181_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03182_));
    vlSelfRef.dsp_core_top__DOT___03290_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03273_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03274_));
    vlSelfRef.dsp_core_top__DOT___03388_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03371_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03372_));
    vlSelfRef.dsp_core_top__DOT___04125_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04108_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04109_));
    vlSelfRef.dsp_core_top__DOT___04017_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04000_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04001_));
    vlSelfRef.dsp_core_top__DOT___03488_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03471_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03472_));
    vlSelfRef.dsp_core_top__DOT___04233_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04216_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04217_));
    vlSelfRef.dsp_core_top__DOT___03909_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03892_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03893_));
    vlSelfRef.dsp_core_top__DOT___03593_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03576_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03577_));
    vlSelfRef.dsp_core_top__DOT___03802_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03785_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03786_));
    vlSelfRef.dsp_core_top__DOT___03697_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03680_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03681_));
    vlSelfRef.dsp_core_top__DOT___04341_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04324_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04325_));
    vlSelfRef.dsp_core_top__DOT___04450_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04433_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04434_));
    vlSelfRef.dsp_core_top__DOT___04557_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04541_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04540_));
    vlSelfRef.dsp_core_top__DOT___04659_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04642_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04643_));
    vlSelfRef.dsp_core_top__DOT___00757_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00725_) 
                                                   ^ (IData)(dsp_core_top__DOT___00726_))));
    vlSelfRef.dsp_core_top__DOT___00729_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___00716_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___00718_))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___00725_) 
                                                     | (~ (IData)(dsp_core_top__DOT___00726_)))));
    vlSelfRef.dsp_core_top__DOT___00730_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___00713_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00715_)));
    vlSelfRef.dsp_core_top__DOT___00708_ = ((IData)(dsp_core_top__DOT___00647_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00648_));
    vlSelfRef.dsp_core_top__DOT___00650_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00594_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT___00589_))) 
                                            & ((IData)(dsp_core_top__DOT___00647_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00648_)));
    vlSelfRef.dsp_core_top__DOT___01424_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01031_) 
                                                   ^ 
                                                   (~ 
                                                    ((IData)(dsp_core_top__DOT___01015_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___01018_))))));
    vlSelfRef.dsp_core_top__DOT___01034_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01015_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___01018_))) 
                                                   | ((IData)(dsp_core_top__DOT___01031_) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___01015_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT___01018_)))))));
    vlSelfRef.dsp_core_top__DOT___01011_ = ((IData)(dsp_core_top__DOT___00934_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00935_));
    vlSelfRef.dsp_core_top__DOT___00936_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___00881_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___00876_))) 
                                                   & ((IData)(dsp_core_top__DOT___00934_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___00935_)))));
    vlSelfRef.dsp_core_top__DOT___01489_ = (1U ^ ((IData)(dsp_core_top__DOT___00411_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00413_)));
    vlSelfRef.dsp_core_top__DOT___00414_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00413_) 
                                                   & (IData)(dsp_core_top__DOT___00411_))));
    vlSelfRef.dsp_core_top__DOT___00406_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00360_) 
                                                   ^ 
                                                   (~ (IData)(dsp_core_top__DOT___00362_)))));
    vlSelfRef.dsp_core_top__DOT___00364_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00360_) 
                                                     & (IData)(dsp_core_top__DOT___00362_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___00341_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___00347_)))));
    vlSelfRef.dsp_core_top__DOT___01388_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00467_)) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___01387_))));
    vlSelfRef.dsp_core_top__DOT___01348_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01258_) 
                                                   & ((IData)(dsp_core_top__DOT___01343_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___01346_)))));
    vlSelfRef.dsp_core_top__DOT___01355_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01346_) 
                                                   | ((IData)(dsp_core_top__DOT___01258_) 
                                                      & (IData)(dsp_core_top__DOT___01343_)))));
    vlSelfRef.dsp_core_top__DOT___01257_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01228_) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_12))));
    vlSelfRef.dsp_core_top__DOT___01259_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01229_) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_12))));
    vlSelfRef.dsp_core_top__DOT___06130_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_231) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___06081_))) 
                                                   | ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13552___Q) 
                                                        & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT___06081_)))) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___06128_)))));
    vlSelfRef.dsp_core_top__DOT___06303_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06126_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub))) 
                                                   | ((IData)(dsp_core_top__DOT___06204_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)))));
    vlSelfRef.dsp_core_top__DOT___06205_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___06084_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___06086_))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___06084_) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___06086_))) 
                                                      | (IData)(dsp_core_top__DOT___06204_)))));
    vlSelfRef.dsp_core_top__DOT___00095_ = (1U & (~ 
                                                  ((~ 
                                                    (((IData)(vlSelfRef.ce_m) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___13637___Q)) 
                                                     & (IData)(vlSelfRef.rst_n))) 
                                                   | ((~ 
                                                       ((~ 
                                                         ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05685_)) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT___05697_))) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___05686_))) 
                                                      & (IData)(vlSelfRef.ce_m)))));
    vlSelfRef.dsp_core_top__DOT___05699_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05697_)) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___05686_))));
    vlSelfRef.dsp_core_top__DOT___05687_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05685_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___05686_));
    vlSelfRef.dsp_core_top__DOT___05665_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05656_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05657_))));
    vlSelfRef.dsp_core_top__DOT___05659_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05653_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___05654_))) 
                                                   & ((IData)(dsp_core_top__DOT___05656_) 
                                                      | (~ (IData)(vlSelfRef.dsp_core_top__DOT___05657_))))));
    vlSelfRef.dsp_core_top__DOT___05627_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05625_) 
                                                   & (IData)(dsp_core_top__DOT___05626_))));
    vlSelfRef.dsp_core_top__DOT___05628_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05625_) 
                                                   ^ (IData)(dsp_core_top__DOT___05626_))));
    vlSelfRef.dsp_core_top__DOT___03536_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03532_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03534_))));
    vlSelfRef.dsp_core_top__DOT___03640_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03637_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03638_));
    vlSelfRef.dsp_core_top__DOT___03430_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___02675_) 
                                                     & (IData)(dsp_core_top__DOT___03428_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___03426_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___03427_)))));
    vlSelfRef.dsp_core_top__DOT___03540_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02676_) 
                                                   ^ (IData)(dsp_core_top__DOT___03428_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_186 = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_185) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___03329_))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___02675_) 
                                                         & (IData)(dsp_core_top__DOT___03331_)))));
    vlSelfRef.dsp_core_top__DOT___03432_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02676_) 
                                                   ^ (IData)(dsp_core_top__DOT___03331_))));
    vlSelfRef.dsp_core_top__DOT___05436_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05403_)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05434_))));
    vlSelfRef.dsp_core_top__DOT___05484_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05480_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05481_));
    vlSelfRef.dsp_core_top__DOT___05531_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05526_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05527_));
    vlSelfRef.dsp_core_top__DOT___05567_ = ((IData)(dsp_core_top__DOT___05564_) 
                                            & (IData)(dsp_core_top__DOT___05565_));
    vlSelfRef.dsp_core_top__DOT___05568_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05564_) 
                                                   ^ (IData)(dsp_core_top__DOT___05565_))));
    vlSelfRef.dsp_core_top__DOT___05598_ = (1U & (~ 
                                                  ((IData)(__VdfgRegularize_he50b618e_0_218) 
                                                   & (IData)(dsp_core_top__DOT___05597_))));
    vlSelfRef.dsp_core_top__DOT___05599_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_218) 
                                                  ^ (IData)(dsp_core_top__DOT___05597_)));
    vlSelfRef.dsp_core_top__DOT___03236_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03215_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___03220_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___03218_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___03217_)))));
    vlSelfRef.dsp_core_top__DOT___03223_ = ((IData)(dsp_core_top__DOT___03215_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03220_));
    vlSelfRef.dsp_core_top__DOT___03310_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03307_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03308_));
    vlSelfRef.dsp_core_top__DOT___03234_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02678_) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___02653_) 
                                                      & ((IData)(vlSelfRef.dsp_core_top__DOT___02677_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___03232_))))));
    vlSelfRef.dsp_core_top__DOT___02679_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02672_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___02676_) 
                                                      | (IData)(dsp_core_top__DOT___02678_)))));
    vlSelfRef.dsp_core_top__DOT___02681_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02675_) 
                                            ^ (IData)(dsp_core_top__DOT___02678_));
    vlSelfRef.dsp_core_top__DOT___02613_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02604_)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02611_))));
    vlSelfRef.dsp_core_top__DOT___05777_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05776_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02604_))));
    vlSelfRef.dsp_core_top__DOT___04180_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04178_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04179_))));
    vlSelfRef.dsp_core_top__DOT___04288_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04286_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04287_))));
    vlSelfRef.dsp_core_top__DOT___04072_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04070_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04071_))));
    vlSelfRef.dsp_core_top__DOT___04396_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04394_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04395_))));
    vlSelfRef.dsp_core_top__DOT___04506_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04503_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04504_))));
    vlSelfRef.dsp_core_top__DOT___03963_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03961_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03962_))));
    vlSelfRef.dsp_core_top__DOT___03857_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03854_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03855_))));
    vlSelfRef.dsp_core_top__DOT___04617_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04613_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04614_));
    vlSelfRef.dsp_core_top__DOT___04714_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04712_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04713_))));
    vlSelfRef.dsp_core_top__DOT___04812_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04809_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04810_))));
    vlSelfRef.dsp_core_top__DOT___04904_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04902_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04903_))));
    vlSelfRef.dsp_core_top__DOT___04874_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04851_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___04852_))) 
                                                   | ((IData)(dsp_core_top__DOT___04872_) 
                                                      & (IData)(dsp_core_top__DOT___04873_)))));
    vlSelfRef.dsp_core_top__DOT___04962_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04872_) 
                                                   ^ (IData)(dsp_core_top__DOT___04873_))));
    vlSelfRef.dsp_core_top__DOT___03064_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___03055_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___03054_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___03052_) 
                                                      | (IData)(dsp_core_top__DOT___03056_)))));
    vlSelfRef.dsp_core_top__DOT___03059_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03052_) 
                                            ^ (IData)(dsp_core_top__DOT___03056_));
    vlSelfRef.dsp_core_top__DOT___05784_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02604_)) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___02812_))) 
                                                   | ((IData)(dsp_core_top__DOT___02814_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___02602_)))));
    vlSelfRef.dsp_core_top__DOT___02815_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02602_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02814_))));
    vlSelfRef.dsp_core_top__DOT___02805_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02604_)) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___02752_))) 
                                                   | ((IData)(dsp_core_top__DOT___02754_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___02602_)))));
    vlSelfRef.dsp_core_top__DOT___02755_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02602_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02754_))));
    vlSelfRef.dsp_core_top__DOT___02747_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02604_)) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___02697_))) 
                                                   | ((IData)(dsp_core_top__DOT___02699_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___02602_)))));
    vlSelfRef.dsp_core_top__DOT___02700_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02602_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02699_))));
    vlSelfRef.dsp_core_top__DOT___02682_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___02603_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___02604_))) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02602_)) 
                                                      | (IData)(dsp_core_top__DOT___02607_)))));
    vlSelfRef.dsp_core_top__DOT___02608_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02607_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02602_))));
    vlSelfRef.dsp_core_top__DOT___02905_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___02896_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___02604_))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___02602_) 
                                                       & (IData)(dsp_core_top__DOT___02898_))))));
    vlSelfRef.dsp_core_top__DOT___02900_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02602_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02898_))));
    vlSelfRef.dsp_core_top__DOT___04993_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04990_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04991_))));
    vlSelfRef.dsp_core_top__DOT___04961_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04938_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___04939_))) 
                                                   | ((IData)(dsp_core_top__DOT___04959_) 
                                                      & (IData)(dsp_core_top__DOT___04960_)))));
    vlSelfRef.dsp_core_top__DOT___05046_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04959_) 
                                                   ^ (IData)(dsp_core_top__DOT___04960_))));
    vlSelfRef.dsp_core_top__DOT___05162_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05159_)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05160_))));
    vlSelfRef.dsp_core_top__DOT___05207_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05128_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05129_))));
    vlSelfRef.dsp_core_top__DOT___05130_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05108_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___05109_))) 
                                                   | ((IData)(dsp_core_top__DOT___05128_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___05129_)))));
    vlSelfRef.dsp_core_top__DOT___05078_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05075_)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05076_))));
    vlSelfRef.dsp_core_top__DOT___05131_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05043_) 
                                                   ^ (IData)(dsp_core_top__DOT___05044_))));
    vlSelfRef.dsp_core_top__DOT___05045_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05023_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___05024_))) 
                                                   | ((IData)(dsp_core_top__DOT___05043_) 
                                                      & (IData)(dsp_core_top__DOT___05044_)))));
    vlSelfRef.dsp_core_top__DOT___05238_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_206)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05236_))));
    vlSelfRef.dsp_core_top__DOT___05275_ = ((IData)(dsp_core_top__DOT___05204_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05205_));
    vlSelfRef.dsp_core_top__DOT___05206_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05204_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___05205_))));
    vlSelfRef.dsp_core_top__DOT___05306_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05269_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05303_));
    vlSelfRef.dsp_core_top__DOT___05273_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___05270_)) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___05272_))));
    vlSelfRef.dsp_core_top__DOT___05341_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05272_) 
                                            ^ (IData)(dsp_core_top__DOT___05270_));
    vlSelfRef.dsp_core_top__DOT___05373_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05337_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05370_));
    vlSelfRef.dsp_core_top__DOT___05407_ = ((IData)(dsp_core_top__DOT___05338_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05339_));
    vlSelfRef.dsp_core_top__DOT___05340_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05338_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___05339_))));
    vlSelfRef.dsp_core_top__DOT___05773_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___02821_) 
                                                    ^ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_225)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05769_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_224 = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___02835_) 
                                                       | (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_171))) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___02821_) 
                                                         | (IData)(dsp_core_top__DOT___02837_)))));
    vlSelfRef.dsp_core_top__DOT___02840_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02821_) 
                                            ^ (IData)(dsp_core_top__DOT___02837_));
    vlSelfRef.dsp_core_top__DOT___02816_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___02764_) 
                                                     & (~ (IData)(vlSelfRef.dsp_core_top__DOT___02785_)))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___02763_) 
                                                      | (IData)(dsp_core_top__DOT___02788_)))));
    vlSelfRef.dsp_core_top__DOT___02789_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02763_) 
                                                   ^ (IData)(dsp_core_top__DOT___02788_))));
    vlSelfRef.dsp_core_top__DOT___02757_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02708_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT___02728_))) 
                                            & ((IData)(vlSelfRef.dsp_core_top__DOT___02707_) 
                                               | (IData)(dsp_core_top__DOT___02730_)));
    vlSelfRef.dsp_core_top__DOT___02731_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02707_) 
                                                   ^ (IData)(dsp_core_top__DOT___02730_))));
    vlSelfRef.dsp_core_top__DOT___02701_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___02625_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___02643_))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___02624_) 
                                                      & (IData)(dsp_core_top__DOT___02645_)))));
    vlSelfRef.dsp_core_top__DOT___02646_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02624_) 
                                                   ^ (IData)(dsp_core_top__DOT___02645_))));
    vlSelfRef.dsp_core_top__DOT___02616_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02542_) 
                                                     | (IData)(dsp_core_top__DOT___02560_))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___02541_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___02562_)))));
}
