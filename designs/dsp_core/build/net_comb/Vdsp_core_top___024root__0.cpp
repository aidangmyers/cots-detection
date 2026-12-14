// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdsp_core_top.h for the primary calling header

#include "Vdsp_core_top__pch.h"

void Vdsp_core_top___024root___eval_triggers_vec__ico(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_triggers_vec__ico\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (IData)((IData)(vlSelfRef.__VicoFirstIteration)));
}

bool Vdsp_core_top___024root___trigger_anySet__ico(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___trigger_anySet__ico\n"); );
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

void Vdsp_core_top___024root___ico_sequent__TOP__0(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___ico_sequent__TOP__0\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ dsp_core_top__DOT___00003_;
    dsp_core_top__DOT___00003_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00007_;
    dsp_core_top__DOT___00007_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00014_;
    dsp_core_top__DOT___00014_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00061_;
    dsp_core_top__DOT___00061_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00065_;
    dsp_core_top__DOT___00065_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00067_;
    dsp_core_top__DOT___00067_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00093_;
    dsp_core_top__DOT___00093_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00094_;
    dsp_core_top__DOT___00094_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00096_;
    dsp_core_top__DOT___00096_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00097_;
    dsp_core_top__DOT___00097_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00099_;
    dsp_core_top__DOT___00099_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00100_;
    dsp_core_top__DOT___00100_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00103_;
    dsp_core_top__DOT___00103_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00104_;
    dsp_core_top__DOT___00104_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00105_;
    dsp_core_top__DOT___00105_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00108_;
    dsp_core_top__DOT___00108_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00109_;
    dsp_core_top__DOT___00109_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00114_;
    dsp_core_top__DOT___00114_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00115_;
    dsp_core_top__DOT___00115_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00118_;
    dsp_core_top__DOT___00118_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00119_;
    dsp_core_top__DOT___00119_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00120_;
    dsp_core_top__DOT___00120_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00121_;
    dsp_core_top__DOT___00121_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00122_;
    dsp_core_top__DOT___00122_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00124_;
    dsp_core_top__DOT___00124_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00164_;
    dsp_core_top__DOT___00164_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00165_;
    dsp_core_top__DOT___00165_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00167_;
    dsp_core_top__DOT___00167_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00168_;
    dsp_core_top__DOT___00168_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00170_;
    dsp_core_top__DOT___00170_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00171_;
    dsp_core_top__DOT___00171_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00175_;
    dsp_core_top__DOT___00175_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00176_;
    dsp_core_top__DOT___00176_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00178_;
    dsp_core_top__DOT___00178_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00179_;
    dsp_core_top__DOT___00179_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00182_;
    dsp_core_top__DOT___00182_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00184_;
    dsp_core_top__DOT___00184_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00185_;
    dsp_core_top__DOT___00185_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00187_;
    dsp_core_top__DOT___00187_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00188_;
    dsp_core_top__DOT___00188_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00191_;
    dsp_core_top__DOT___00191_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00192_;
    dsp_core_top__DOT___00192_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00193_;
    dsp_core_top__DOT___00193_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00195_;
    dsp_core_top__DOT___00195_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00196_;
    dsp_core_top__DOT___00196_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00197_;
    dsp_core_top__DOT___00197_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00203_;
    dsp_core_top__DOT___00203_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00205_;
    dsp_core_top__DOT___00205_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00245_;
    dsp_core_top__DOT___00245_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00248_;
    dsp_core_top__DOT___00248_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00250_;
    dsp_core_top__DOT___00250_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00251_;
    dsp_core_top__DOT___00251_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00252_;
    dsp_core_top__DOT___00252_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00255_;
    dsp_core_top__DOT___00255_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00256_;
    dsp_core_top__DOT___00256_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00257_;
    dsp_core_top__DOT___00257_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00259_;
    dsp_core_top__DOT___00259_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00261_;
    dsp_core_top__DOT___00261_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00262_;
    dsp_core_top__DOT___00262_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00264_;
    dsp_core_top__DOT___00264_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00265_;
    dsp_core_top__DOT___00265_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00267_;
    dsp_core_top__DOT___00267_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00270_;
    dsp_core_top__DOT___00270_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00271_;
    dsp_core_top__DOT___00271_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00275_;
    dsp_core_top__DOT___00275_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00277_;
    dsp_core_top__DOT___00277_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00278_;
    dsp_core_top__DOT___00278_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00280_;
    dsp_core_top__DOT___00280_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00282_;
    dsp_core_top__DOT___00282_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00286_;
    dsp_core_top__DOT___00286_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00287_;
    dsp_core_top__DOT___00287_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00289_;
    dsp_core_top__DOT___00289_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00333_;
    dsp_core_top__DOT___00333_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00336_;
    dsp_core_top__DOT___00336_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00338_;
    dsp_core_top__DOT___00338_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00339_;
    dsp_core_top__DOT___00339_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00340_;
    dsp_core_top__DOT___00340_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00342_;
    dsp_core_top__DOT___00342_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00343_;
    dsp_core_top__DOT___00343_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00346_;
    dsp_core_top__DOT___00346_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00349_;
    dsp_core_top__DOT___00349_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00351_;
    dsp_core_top__DOT___00351_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00354_;
    dsp_core_top__DOT___00354_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00356_;
    dsp_core_top__DOT___00356_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00357_;
    dsp_core_top__DOT___00357_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00359_;
    dsp_core_top__DOT___00359_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00361_;
    dsp_core_top__DOT___00361_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00362_;
    dsp_core_top__DOT___00362_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00364_;
    dsp_core_top__DOT___00364_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00366_;
    dsp_core_top__DOT___00366_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00367_;
    dsp_core_top__DOT___00367_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00368_;
    dsp_core_top__DOT___00368_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00373_;
    dsp_core_top__DOT___00373_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00374_;
    dsp_core_top__DOT___00374_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00377_;
    dsp_core_top__DOT___00377_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00378_;
    dsp_core_top__DOT___00378_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00417_;
    dsp_core_top__DOT___00417_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00418_;
    dsp_core_top__DOT___00418_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00419_;
    dsp_core_top__DOT___00419_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00420_;
    dsp_core_top__DOT___00420_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00421_;
    dsp_core_top__DOT___00421_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00425_;
    dsp_core_top__DOT___00425_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00428_;
    dsp_core_top__DOT___00428_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00429_;
    dsp_core_top__DOT___00429_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00430_;
    dsp_core_top__DOT___00430_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00432_;
    dsp_core_top__DOT___00432_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00434_;
    dsp_core_top__DOT___00434_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00437_;
    dsp_core_top__DOT___00437_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00440_;
    dsp_core_top__DOT___00440_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00442_;
    dsp_core_top__DOT___00442_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00445_;
    dsp_core_top__DOT___00445_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00446_;
    dsp_core_top__DOT___00446_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00447_;
    dsp_core_top__DOT___00447_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00449_;
    dsp_core_top__DOT___00449_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00450_;
    dsp_core_top__DOT___00450_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00451_;
    dsp_core_top__DOT___00451_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00456_;
    dsp_core_top__DOT___00456_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00457_;
    dsp_core_top__DOT___00457_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00459_;
    dsp_core_top__DOT___00459_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00460_;
    dsp_core_top__DOT___00460_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00464_;
    dsp_core_top__DOT___00464_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00485_;
    dsp_core_top__DOT___00485_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00487_;
    dsp_core_top__DOT___00487_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00514_;
    dsp_core_top__DOT___00514_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00515_;
    dsp_core_top__DOT___00515_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00517_;
    dsp_core_top__DOT___00517_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00518_;
    dsp_core_top__DOT___00518_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00520_;
    dsp_core_top__DOT___00520_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00521_;
    dsp_core_top__DOT___00521_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00525_;
    dsp_core_top__DOT___00525_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00526_;
    dsp_core_top__DOT___00526_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00528_;
    dsp_core_top__DOT___00528_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00529_;
    dsp_core_top__DOT___00529_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00532_;
    dsp_core_top__DOT___00532_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00534_;
    dsp_core_top__DOT___00534_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00535_;
    dsp_core_top__DOT___00535_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00538_;
    dsp_core_top__DOT___00538_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00539_;
    dsp_core_top__DOT___00539_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00540_;
    dsp_core_top__DOT___00540_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00541_;
    dsp_core_top__DOT___00541_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00542_;
    dsp_core_top__DOT___00542_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00544_;
    dsp_core_top__DOT___00544_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00545_;
    dsp_core_top__DOT___00545_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00546_;
    dsp_core_top__DOT___00546_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00549_;
    dsp_core_top__DOT___00549_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00552_;
    dsp_core_top__DOT___00552_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00553_;
    dsp_core_top__DOT___00553_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00556_;
    dsp_core_top__DOT___00556_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00558_;
    dsp_core_top__DOT___00558_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00559_;
    dsp_core_top__DOT___00559_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00560_;
    dsp_core_top__DOT___00560_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00575_;
    dsp_core_top__DOT___00575_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00576_;
    dsp_core_top__DOT___00576_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00578_;
    dsp_core_top__DOT___00578_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00614_;
    dsp_core_top__DOT___00614_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00617_;
    dsp_core_top__DOT___00617_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00619_;
    dsp_core_top__DOT___00619_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00620_;
    dsp_core_top__DOT___00620_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00621_;
    dsp_core_top__DOT___00621_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00624_;
    dsp_core_top__DOT___00624_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00625_;
    dsp_core_top__DOT___00625_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00626_;
    dsp_core_top__DOT___00626_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00628_;
    dsp_core_top__DOT___00628_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00630_;
    dsp_core_top__DOT___00630_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00631_;
    dsp_core_top__DOT___00631_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00633_;
    dsp_core_top__DOT___00633_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00634_;
    dsp_core_top__DOT___00634_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00636_;
    dsp_core_top__DOT___00636_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00639_;
    dsp_core_top__DOT___00639_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00640_;
    dsp_core_top__DOT___00640_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00644_;
    dsp_core_top__DOT___00644_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00646_;
    dsp_core_top__DOT___00646_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00647_;
    dsp_core_top__DOT___00647_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00649_;
    dsp_core_top__DOT___00649_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00651_;
    dsp_core_top__DOT___00651_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00655_;
    dsp_core_top__DOT___00655_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00656_;
    dsp_core_top__DOT___00656_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00658_;
    dsp_core_top__DOT___00658_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00660_;
    dsp_core_top__DOT___00660_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00661_;
    dsp_core_top__DOT___00661_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00663_;
    dsp_core_top__DOT___00663_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00664_;
    dsp_core_top__DOT___00664_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00678_;
    dsp_core_top__DOT___00678_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00679_;
    dsp_core_top__DOT___00679_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00682_;
    dsp_core_top__DOT___00682_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00683_;
    dsp_core_top__DOT___00683_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00716_;
    dsp_core_top__DOT___00716_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00719_;
    dsp_core_top__DOT___00719_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00721_;
    dsp_core_top__DOT___00721_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00722_;
    dsp_core_top__DOT___00722_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00723_;
    dsp_core_top__DOT___00723_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00725_;
    dsp_core_top__DOT___00725_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00726_;
    dsp_core_top__DOT___00726_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00729_;
    dsp_core_top__DOT___00729_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00732_;
    dsp_core_top__DOT___00732_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00734_;
    dsp_core_top__DOT___00734_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00737_;
    dsp_core_top__DOT___00737_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00739_;
    dsp_core_top__DOT___00739_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00740_;
    dsp_core_top__DOT___00740_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00742_;
    dsp_core_top__DOT___00742_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00744_;
    dsp_core_top__DOT___00744_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00745_;
    dsp_core_top__DOT___00745_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00747_;
    dsp_core_top__DOT___00747_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00749_;
    dsp_core_top__DOT___00749_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00750_;
    dsp_core_top__DOT___00750_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00751_;
    dsp_core_top__DOT___00751_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00757_;
    dsp_core_top__DOT___00757_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00759_;
    dsp_core_top__DOT___00759_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00761_;
    dsp_core_top__DOT___00761_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00762_;
    dsp_core_top__DOT___00762_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00765_;
    dsp_core_top__DOT___00765_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00766_;
    dsp_core_top__DOT___00766_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00778_;
    dsp_core_top__DOT___00778_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00779_;
    dsp_core_top__DOT___00779_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00781_;
    dsp_core_top__DOT___00781_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00782_;
    dsp_core_top__DOT___00782_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00790_;
    dsp_core_top__DOT___00790_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00792_;
    dsp_core_top__DOT___00792_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00826_;
    dsp_core_top__DOT___00826_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00827_;
    dsp_core_top__DOT___00827_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00829_;
    dsp_core_top__DOT___00829_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00830_;
    dsp_core_top__DOT___00830_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00832_;
    dsp_core_top__DOT___00832_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00833_;
    dsp_core_top__DOT___00833_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00836_;
    dsp_core_top__DOT___00836_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00837_;
    dsp_core_top__DOT___00837_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00838_;
    dsp_core_top__DOT___00838_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00840_;
    dsp_core_top__DOT___00840_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00842_;
    dsp_core_top__DOT___00842_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00845_;
    dsp_core_top__DOT___00845_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00848_;
    dsp_core_top__DOT___00848_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00850_;
    dsp_core_top__DOT___00850_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00853_;
    dsp_core_top__DOT___00853_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00854_;
    dsp_core_top__DOT___00854_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00855_;
    dsp_core_top__DOT___00855_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00857_;
    dsp_core_top__DOT___00857_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00858_;
    dsp_core_top__DOT___00858_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00859_;
    dsp_core_top__DOT___00859_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00861_;
    dsp_core_top__DOT___00861_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00862_;
    dsp_core_top__DOT___00862_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00864_;
    dsp_core_top__DOT___00864_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00865_;
    dsp_core_top__DOT___00865_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00868_;
    dsp_core_top__DOT___00868_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00869_;
    dsp_core_top__DOT___00869_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00870_;
    dsp_core_top__DOT___00870_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00872_;
    dsp_core_top__DOT___00872_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00874_;
    dsp_core_top__DOT___00874_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00875_;
    dsp_core_top__DOT___00875_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00876_;
    dsp_core_top__DOT___00876_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00877_;
    dsp_core_top__DOT___00877_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00878_;
    dsp_core_top__DOT___00878_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00881_;
    dsp_core_top__DOT___00881_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00888_;
    dsp_core_top__DOT___00888_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00891_;
    dsp_core_top__DOT___00891_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00892_;
    dsp_core_top__DOT___00892_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00898_;
    dsp_core_top__DOT___00898_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00899_;
    dsp_core_top__DOT___00899_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00901_;
    dsp_core_top__DOT___00901_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00938_;
    dsp_core_top__DOT___00938_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00941_;
    dsp_core_top__DOT___00941_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00942_;
    dsp_core_top__DOT___00942_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00944_;
    dsp_core_top__DOT___00944_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00945_;
    dsp_core_top__DOT___00945_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00947_;
    dsp_core_top__DOT___00947_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00948_;
    dsp_core_top__DOT___00948_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00952_;
    dsp_core_top__DOT___00952_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00953_;
    dsp_core_top__DOT___00953_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00955_;
    dsp_core_top__DOT___00955_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00956_;
    dsp_core_top__DOT___00956_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00959_;
    dsp_core_top__DOT___00959_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00961_;
    dsp_core_top__DOT___00961_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00962_;
    dsp_core_top__DOT___00962_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00965_;
    dsp_core_top__DOT___00965_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00966_;
    dsp_core_top__DOT___00966_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00967_;
    dsp_core_top__DOT___00967_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00968_;
    dsp_core_top__DOT___00968_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00969_;
    dsp_core_top__DOT___00969_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00971_;
    dsp_core_top__DOT___00971_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00972_;
    dsp_core_top__DOT___00972_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00973_;
    dsp_core_top__DOT___00973_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00976_;
    dsp_core_top__DOT___00976_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00978_;
    dsp_core_top__DOT___00978_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00981_;
    dsp_core_top__DOT___00981_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00982_;
    dsp_core_top__DOT___00982_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00985_;
    dsp_core_top__DOT___00985_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00987_;
    dsp_core_top__DOT___00987_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00989_;
    dsp_core_top__DOT___00989_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00990_;
    dsp_core_top__DOT___00990_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00991_;
    dsp_core_top__DOT___00991_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00992_;
    dsp_core_top__DOT___00992_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00994_;
    dsp_core_top__DOT___00994_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00996_;
    dsp_core_top__DOT___00996_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00997_;
    dsp_core_top__DOT___00997_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00998_;
    dsp_core_top__DOT___00998_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01002_;
    dsp_core_top__DOT___01002_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01003_;
    dsp_core_top__DOT___01003_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01005_;
    dsp_core_top__DOT___01005_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01007_;
    dsp_core_top__DOT___01007_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01008_;
    dsp_core_top__DOT___01008_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01010_;
    dsp_core_top__DOT___01010_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01011_;
    dsp_core_top__DOT___01011_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01014_;
    dsp_core_top__DOT___01014_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01015_;
    dsp_core_top__DOT___01015_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01016_;
    dsp_core_top__DOT___01016_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01017_;
    dsp_core_top__DOT___01017_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01051_;
    dsp_core_top__DOT___01051_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01054_;
    dsp_core_top__DOT___01054_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01056_;
    dsp_core_top__DOT___01056_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01057_;
    dsp_core_top__DOT___01057_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01058_;
    dsp_core_top__DOT___01058_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01061_;
    dsp_core_top__DOT___01061_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01062_;
    dsp_core_top__DOT___01062_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01063_;
    dsp_core_top__DOT___01063_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01065_;
    dsp_core_top__DOT___01065_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01067_;
    dsp_core_top__DOT___01067_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01068_;
    dsp_core_top__DOT___01068_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01070_;
    dsp_core_top__DOT___01070_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01071_;
    dsp_core_top__DOT___01071_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01073_;
    dsp_core_top__DOT___01073_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01076_;
    dsp_core_top__DOT___01076_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01077_;
    dsp_core_top__DOT___01077_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01081_;
    dsp_core_top__DOT___01081_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01083_;
    dsp_core_top__DOT___01083_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01084_;
    dsp_core_top__DOT___01084_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01086_;
    dsp_core_top__DOT___01086_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01088_;
    dsp_core_top__DOT___01088_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01089_;
    dsp_core_top__DOT___01089_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01090_;
    dsp_core_top__DOT___01090_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01092_;
    dsp_core_top__DOT___01092_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01093_;
    dsp_core_top__DOT___01093_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01095_;
    dsp_core_top__DOT___01095_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01097_;
    dsp_core_top__DOT___01097_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01098_;
    dsp_core_top__DOT___01098_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01101_;
    dsp_core_top__DOT___01101_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01102_;
    dsp_core_top__DOT___01102_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01103_;
    dsp_core_top__DOT___01103_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01105_;
    dsp_core_top__DOT___01105_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01106_;
    dsp_core_top__DOT___01106_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01108_;
    dsp_core_top__DOT___01108_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01110_;
    dsp_core_top__DOT___01110_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01112_;
    dsp_core_top__DOT___01112_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01118_;
    dsp_core_top__DOT___01118_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01120_;
    dsp_core_top__DOT___01120_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01122_;
    dsp_core_top__DOT___01122_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01123_;
    dsp_core_top__DOT___01123_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01125_;
    dsp_core_top__DOT___01125_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01126_;
    dsp_core_top__DOT___01126_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01128_;
    dsp_core_top__DOT___01128_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01129_;
    dsp_core_top__DOT___01129_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01132_;
    dsp_core_top__DOT___01132_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01133_;
    dsp_core_top__DOT___01133_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01168_;
    dsp_core_top__DOT___01168_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01171_;
    dsp_core_top__DOT___01171_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01173_;
    dsp_core_top__DOT___01173_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01174_;
    dsp_core_top__DOT___01174_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01175_;
    dsp_core_top__DOT___01175_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01176_;
    dsp_core_top__DOT___01176_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01178_;
    dsp_core_top__DOT___01178_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01179_;
    dsp_core_top__DOT___01179_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01182_;
    dsp_core_top__DOT___01182_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01183_;
    dsp_core_top__DOT___01183_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01185_;
    dsp_core_top__DOT___01185_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01186_;
    dsp_core_top__DOT___01186_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01187_;
    dsp_core_top__DOT___01187_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01189_;
    dsp_core_top__DOT___01189_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01190_;
    dsp_core_top__DOT___01190_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01191_;
    dsp_core_top__DOT___01191_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01193_;
    dsp_core_top__DOT___01193_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01195_;
    dsp_core_top__DOT___01195_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01196_;
    dsp_core_top__DOT___01196_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01198_;
    dsp_core_top__DOT___01198_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01200_;
    dsp_core_top__DOT___01200_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01201_;
    dsp_core_top__DOT___01201_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01203_;
    dsp_core_top__DOT___01203_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01205_;
    dsp_core_top__DOT___01205_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01206_;
    dsp_core_top__DOT___01206_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01209_;
    dsp_core_top__DOT___01209_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01211_;
    dsp_core_top__DOT___01211_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01213_;
    dsp_core_top__DOT___01213_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01214_;
    dsp_core_top__DOT___01214_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01216_;
    dsp_core_top__DOT___01216_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01218_;
    dsp_core_top__DOT___01218_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01220_;
    dsp_core_top__DOT___01220_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01221_;
    dsp_core_top__DOT___01221_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01222_;
    dsp_core_top__DOT___01222_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01226_;
    dsp_core_top__DOT___01226_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01228_;
    dsp_core_top__DOT___01228_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01233_;
    dsp_core_top__DOT___01233_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01234_;
    dsp_core_top__DOT___01234_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01237_;
    dsp_core_top__DOT___01237_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01238_;
    dsp_core_top__DOT___01238_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01240_;
    dsp_core_top__DOT___01240_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01241_;
    dsp_core_top__DOT___01241_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01243_;
    dsp_core_top__DOT___01243_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01246_;
    dsp_core_top__DOT___01246_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01247_;
    dsp_core_top__DOT___01247_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01250_;
    dsp_core_top__DOT___01250_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01252_;
    dsp_core_top__DOT___01252_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01286_;
    dsp_core_top__DOT___01286_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01289_;
    dsp_core_top__DOT___01289_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01291_;
    dsp_core_top__DOT___01291_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01292_;
    dsp_core_top__DOT___01292_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01293_;
    dsp_core_top__DOT___01293_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01296_;
    dsp_core_top__DOT___01296_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01297_;
    dsp_core_top__DOT___01297_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01298_;
    dsp_core_top__DOT___01298_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01300_;
    dsp_core_top__DOT___01300_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01302_;
    dsp_core_top__DOT___01302_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01305_;
    dsp_core_top__DOT___01305_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01308_;
    dsp_core_top__DOT___01308_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01310_;
    dsp_core_top__DOT___01310_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01313_;
    dsp_core_top__DOT___01313_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01314_;
    dsp_core_top__DOT___01314_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01315_;
    dsp_core_top__DOT___01315_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01317_;
    dsp_core_top__DOT___01317_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01318_;
    dsp_core_top__DOT___01318_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01319_;
    dsp_core_top__DOT___01319_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01322_;
    dsp_core_top__DOT___01322_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01324_;
    dsp_core_top__DOT___01324_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01325_;
    dsp_core_top__DOT___01325_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01328_;
    dsp_core_top__DOT___01328_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01329_;
    dsp_core_top__DOT___01329_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01330_;
    dsp_core_top__DOT___01330_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01332_;
    dsp_core_top__DOT___01332_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01334_;
    dsp_core_top__DOT___01334_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01335_;
    dsp_core_top__DOT___01335_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01336_;
    dsp_core_top__DOT___01336_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01337_;
    dsp_core_top__DOT___01337_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01339_;
    dsp_core_top__DOT___01339_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01341_;
    dsp_core_top__DOT___01341_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01342_;
    dsp_core_top__DOT___01342_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01343_;
    dsp_core_top__DOT___01343_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01348_;
    dsp_core_top__DOT___01348_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01351_;
    dsp_core_top__DOT___01351_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01352_;
    dsp_core_top__DOT___01352_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01356_;
    dsp_core_top__DOT___01356_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01357_;
    dsp_core_top__DOT___01357_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01358_;
    dsp_core_top__DOT___01358_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01359_;
    dsp_core_top__DOT___01359_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01361_;
    dsp_core_top__DOT___01361_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01363_;
    dsp_core_top__DOT___01363_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01364_;
    dsp_core_top__DOT___01364_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01367_;
    dsp_core_top__DOT___01367_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01369_;
    dsp_core_top__DOT___01369_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01372_;
    dsp_core_top__DOT___01372_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01373_;
    dsp_core_top__DOT___01373_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01401_;
    dsp_core_top__DOT___01401_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01404_;
    dsp_core_top__DOT___01404_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01406_;
    dsp_core_top__DOT___01406_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01407_;
    dsp_core_top__DOT___01407_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01408_;
    dsp_core_top__DOT___01408_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01412_;
    dsp_core_top__DOT___01412_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01413_;
    dsp_core_top__DOT___01413_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01415_;
    dsp_core_top__DOT___01415_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01417_;
    dsp_core_top__DOT___01417_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01420_;
    dsp_core_top__DOT___01420_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01422_;
    dsp_core_top__DOT___01422_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01423_;
    dsp_core_top__DOT___01423_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01426_;
    dsp_core_top__DOT___01426_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01427_;
    dsp_core_top__DOT___01427_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01428_;
    dsp_core_top__DOT___01428_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01429_;
    dsp_core_top__DOT___01429_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01430_;
    dsp_core_top__DOT___01430_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01432_;
    dsp_core_top__DOT___01432_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01433_;
    dsp_core_top__DOT___01433_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01434_;
    dsp_core_top__DOT___01434_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01435_;
    dsp_core_top__DOT___01435_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01436_;
    dsp_core_top__DOT___01436_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01438_;
    dsp_core_top__DOT___01438_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01441_;
    dsp_core_top__DOT___01441_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01442_;
    dsp_core_top__DOT___01442_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01445_;
    dsp_core_top__DOT___01445_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01447_;
    dsp_core_top__DOT___01447_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01449_;
    dsp_core_top__DOT___01449_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01450_;
    dsp_core_top__DOT___01450_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01451_;
    dsp_core_top__DOT___01451_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01452_;
    dsp_core_top__DOT___01452_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01454_;
    dsp_core_top__DOT___01454_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01456_;
    dsp_core_top__DOT___01456_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01457_;
    dsp_core_top__DOT___01457_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01458_;
    dsp_core_top__DOT___01458_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01462_;
    dsp_core_top__DOT___01462_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01463_;
    dsp_core_top__DOT___01463_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01465_;
    dsp_core_top__DOT___01465_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01467_;
    dsp_core_top__DOT___01467_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01468_;
    dsp_core_top__DOT___01468_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01471_;
    dsp_core_top__DOT___01471_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01473_;
    dsp_core_top__DOT___01473_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01475_;
    dsp_core_top__DOT___01475_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01477_;
    dsp_core_top__DOT___01477_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01481_;
    dsp_core_top__DOT___01481_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01483_;
    dsp_core_top__DOT___01483_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01484_;
    dsp_core_top__DOT___01484_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01519_;
    dsp_core_top__DOT___01519_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01522_;
    dsp_core_top__DOT___01522_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01525_;
    dsp_core_top__DOT___01525_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01526_;
    dsp_core_top__DOT___01526_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01527_;
    dsp_core_top__DOT___01527_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01530_;
    dsp_core_top__DOT___01530_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01531_;
    dsp_core_top__DOT___01531_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01532_;
    dsp_core_top__DOT___01532_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01534_;
    dsp_core_top__DOT___01534_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01537_;
    dsp_core_top__DOT___01537_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01538_;
    dsp_core_top__DOT___01538_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01540_;
    dsp_core_top__DOT___01540_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01541_;
    dsp_core_top__DOT___01541_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01543_;
    dsp_core_top__DOT___01543_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01547_;
    dsp_core_top__DOT___01547_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01548_;
    dsp_core_top__DOT___01548_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01552_;
    dsp_core_top__DOT___01552_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01554_;
    dsp_core_top__DOT___01554_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01555_;
    dsp_core_top__DOT___01555_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01558_;
    dsp_core_top__DOT___01558_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01560_;
    dsp_core_top__DOT___01560_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01561_;
    dsp_core_top__DOT___01561_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01562_;
    dsp_core_top__DOT___01562_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01564_;
    dsp_core_top__DOT___01564_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01565_;
    dsp_core_top__DOT___01565_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01567_;
    dsp_core_top__DOT___01567_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01570_;
    dsp_core_top__DOT___01570_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01571_;
    dsp_core_top__DOT___01571_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01574_;
    dsp_core_top__DOT___01574_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01575_;
    dsp_core_top__DOT___01575_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01576_;
    dsp_core_top__DOT___01576_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01578_;
    dsp_core_top__DOT___01578_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01580_;
    dsp_core_top__DOT___01580_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01582_;
    dsp_core_top__DOT___01582_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01584_;
    dsp_core_top__DOT___01584_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01586_;
    dsp_core_top__DOT___01586_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01593_;
    dsp_core_top__DOT___01593_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01595_;
    dsp_core_top__DOT___01595_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01597_;
    dsp_core_top__DOT___01597_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01598_;
    dsp_core_top__DOT___01598_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01600_;
    dsp_core_top__DOT___01600_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01602_;
    dsp_core_top__DOT___01602_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01605_;
    dsp_core_top__DOT___01605_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01606_;
    dsp_core_top__DOT___01606_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01607_;
    dsp_core_top__DOT___01607_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01608_;
    dsp_core_top__DOT___01608_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01610_;
    dsp_core_top__DOT___01610_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01611_;
    dsp_core_top__DOT___01611_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01614_;
    dsp_core_top__DOT___01614_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01616_;
    dsp_core_top__DOT___01616_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01617_;
    dsp_core_top__DOT___01617_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01618_;
    dsp_core_top__DOT___01618_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01620_;
    dsp_core_top__DOT___01620_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01641_;
    dsp_core_top__DOT___01641_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01644_;
    dsp_core_top__DOT___01644_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01647_;
    dsp_core_top__DOT___01647_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01648_;
    dsp_core_top__DOT___01648_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01649_;
    dsp_core_top__DOT___01649_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01650_;
    dsp_core_top__DOT___01650_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01652_;
    dsp_core_top__DOT___01652_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01653_;
    dsp_core_top__DOT___01653_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01654_;
    dsp_core_top__DOT___01654_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01657_;
    dsp_core_top__DOT___01657_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01658_;
    dsp_core_top__DOT___01658_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01660_;
    dsp_core_top__DOT___01660_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01661_;
    dsp_core_top__DOT___01661_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01662_;
    dsp_core_top__DOT___01662_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01664_;
    dsp_core_top__DOT___01664_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01665_;
    dsp_core_top__DOT___01665_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01666_;
    dsp_core_top__DOT___01666_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01669_;
    dsp_core_top__DOT___01669_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01671_;
    dsp_core_top__DOT___01671_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01672_;
    dsp_core_top__DOT___01672_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01674_;
    dsp_core_top__DOT___01674_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01676_;
    dsp_core_top__DOT___01676_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01677_;
    dsp_core_top__DOT___01677_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01680_;
    dsp_core_top__DOT___01680_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01682_;
    dsp_core_top__DOT___01682_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01683_;
    dsp_core_top__DOT___01683_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01686_;
    dsp_core_top__DOT___01686_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01688_;
    dsp_core_top__DOT___01688_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01691_;
    dsp_core_top__DOT___01691_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01692_;
    dsp_core_top__DOT___01692_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01694_;
    dsp_core_top__DOT___01694_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01696_;
    dsp_core_top__DOT___01696_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01698_;
    dsp_core_top__DOT___01698_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01699_;
    dsp_core_top__DOT___01699_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01701_;
    dsp_core_top__DOT___01701_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01705_;
    dsp_core_top__DOT___01705_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01707_;
    dsp_core_top__DOT___01707_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01708_;
    dsp_core_top__DOT___01708_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01710_;
    dsp_core_top__DOT___01710_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01713_;
    dsp_core_top__DOT___01713_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01714_;
    dsp_core_top__DOT___01714_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01717_;
    dsp_core_top__DOT___01717_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01718_;
    dsp_core_top__DOT___01718_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01720_;
    dsp_core_top__DOT___01720_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01721_;
    dsp_core_top__DOT___01721_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01724_;
    dsp_core_top__DOT___01724_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01727_;
    dsp_core_top__DOT___01727_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01728_;
    dsp_core_top__DOT___01728_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01731_;
    dsp_core_top__DOT___01731_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01734_;
    dsp_core_top__DOT___01734_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01735_;
    dsp_core_top__DOT___01735_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01736_;
    dsp_core_top__DOT___01736_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01737_;
    dsp_core_top__DOT___01737_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01738_;
    dsp_core_top__DOT___01738_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01740_;
    dsp_core_top__DOT___01740_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01742_;
    dsp_core_top__DOT___01742_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01743_;
    dsp_core_top__DOT___01743_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01748_;
    dsp_core_top__DOT___01748_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01749_;
    dsp_core_top__DOT___01749_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01767_;
    dsp_core_top__DOT___01767_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01768_;
    dsp_core_top__DOT___01768_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01772_;
    dsp_core_top__DOT___01772_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01774_;
    dsp_core_top__DOT___01774_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01775_;
    dsp_core_top__DOT___01775_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01778_;
    dsp_core_top__DOT___01778_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01779_;
    dsp_core_top__DOT___01779_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01780_;
    dsp_core_top__DOT___01780_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01782_;
    dsp_core_top__DOT___01782_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01785_;
    dsp_core_top__DOT___01785_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01787_;
    dsp_core_top__DOT___01787_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01791_;
    dsp_core_top__DOT___01791_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01794_;
    dsp_core_top__DOT___01794_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01796_;
    dsp_core_top__DOT___01796_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01798_;
    dsp_core_top__DOT___01798_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01801_;
    dsp_core_top__DOT___01801_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01802_;
    dsp_core_top__DOT___01802_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01804_;
    dsp_core_top__DOT___01804_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01805_;
    dsp_core_top__DOT___01805_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01806_;
    dsp_core_top__DOT___01806_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01808_;
    dsp_core_top__DOT___01808_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01809_;
    dsp_core_top__DOT___01809_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01813_;
    dsp_core_top__DOT___01813_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01814_;
    dsp_core_top__DOT___01814_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01817_;
    dsp_core_top__DOT___01817_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01818_;
    dsp_core_top__DOT___01818_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01819_;
    dsp_core_top__DOT___01819_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01822_;
    dsp_core_top__DOT___01822_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01824_;
    dsp_core_top__DOT___01824_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01825_;
    dsp_core_top__DOT___01825_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01827_;
    dsp_core_top__DOT___01827_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01828_;
    dsp_core_top__DOT___01828_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01829_;
    dsp_core_top__DOT___01829_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01831_;
    dsp_core_top__DOT___01831_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01833_;
    dsp_core_top__DOT___01833_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01834_;
    dsp_core_top__DOT___01834_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01835_;
    dsp_core_top__DOT___01835_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01836_;
    dsp_core_top__DOT___01836_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01838_;
    dsp_core_top__DOT___01838_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01841_;
    dsp_core_top__DOT___01841_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01842_;
    dsp_core_top__DOT___01842_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01847_;
    dsp_core_top__DOT___01847_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01848_;
    dsp_core_top__DOT___01848_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01849_;
    dsp_core_top__DOT___01849_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01850_;
    dsp_core_top__DOT___01850_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01852_;
    dsp_core_top__DOT___01852_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01855_;
    dsp_core_top__DOT___01855_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01856_;
    dsp_core_top__DOT___01856_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01858_;
    dsp_core_top__DOT___01858_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01860_;
    dsp_core_top__DOT___01860_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01862_;
    dsp_core_top__DOT___01862_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01864_;
    dsp_core_top__DOT___01864_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01867_;
    dsp_core_top__DOT___01867_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01869_;
    dsp_core_top__DOT___01869_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01870_;
    dsp_core_top__DOT___01870_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01872_;
    dsp_core_top__DOT___01872_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01874_;
    dsp_core_top__DOT___01874_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01875_;
    dsp_core_top__DOT___01875_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01892_;
    dsp_core_top__DOT___01892_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01893_;
    dsp_core_top__DOT___01893_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01895_;
    dsp_core_top__DOT___01895_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01897_;
    dsp_core_top__DOT___01897_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01899_;
    dsp_core_top__DOT___01899_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01900_;
    dsp_core_top__DOT___01900_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01901_;
    dsp_core_top__DOT___01901_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01903_;
    dsp_core_top__DOT___01903_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01906_;
    dsp_core_top__DOT___01906_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01907_;
    dsp_core_top__DOT___01907_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01911_;
    dsp_core_top__DOT___01911_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01912_;
    dsp_core_top__DOT___01912_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01913_;
    dsp_core_top__DOT___01913_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01914_;
    dsp_core_top__DOT___01914_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01915_;
    dsp_core_top__DOT___01915_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01918_;
    dsp_core_top__DOT___01918_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01919_;
    dsp_core_top__DOT___01919_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01922_;
    dsp_core_top__DOT___01922_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01923_;
    dsp_core_top__DOT___01923_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01925_;
    dsp_core_top__DOT___01925_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01926_;
    dsp_core_top__DOT___01926_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01929_;
    dsp_core_top__DOT___01929_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01930_;
    dsp_core_top__DOT___01930_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01932_;
    dsp_core_top__DOT___01932_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01933_;
    dsp_core_top__DOT___01933_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01935_;
    dsp_core_top__DOT___01935_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01936_;
    dsp_core_top__DOT___01936_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01939_;
    dsp_core_top__DOT___01939_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01940_;
    dsp_core_top__DOT___01940_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01944_;
    dsp_core_top__DOT___01944_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01946_;
    dsp_core_top__DOT___01946_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01948_;
    dsp_core_top__DOT___01948_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01949_;
    dsp_core_top__DOT___01949_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01950_;
    dsp_core_top__DOT___01950_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01951_;
    dsp_core_top__DOT___01951_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01954_;
    dsp_core_top__DOT___01954_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01956_;
    dsp_core_top__DOT___01956_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01957_;
    dsp_core_top__DOT___01957_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01959_;
    dsp_core_top__DOT___01959_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01960_;
    dsp_core_top__DOT___01960_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01961_;
    dsp_core_top__DOT___01961_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01963_;
    dsp_core_top__DOT___01963_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01965_;
    dsp_core_top__DOT___01965_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01967_;
    dsp_core_top__DOT___01967_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01969_;
    dsp_core_top__DOT___01969_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01970_;
    dsp_core_top__DOT___01970_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01973_;
    dsp_core_top__DOT___01973_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01976_;
    dsp_core_top__DOT___01976_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01979_;
    dsp_core_top__DOT___01979_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01980_;
    dsp_core_top__DOT___01980_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01982_;
    dsp_core_top__DOT___01982_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01983_;
    dsp_core_top__DOT___01983_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01985_;
    dsp_core_top__DOT___01985_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01987_;
    dsp_core_top__DOT___01987_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01989_;
    dsp_core_top__DOT___01989_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01990_;
    dsp_core_top__DOT___01990_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01991_;
    dsp_core_top__DOT___01991_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01993_;
    dsp_core_top__DOT___01993_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01994_;
    dsp_core_top__DOT___01994_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01995_;
    dsp_core_top__DOT___01995_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02015_;
    dsp_core_top__DOT___02015_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02016_;
    dsp_core_top__DOT___02016_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02020_;
    dsp_core_top__DOT___02020_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02023_;
    dsp_core_top__DOT___02023_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02024_;
    dsp_core_top__DOT___02024_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02025_;
    dsp_core_top__DOT___02025_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02026_;
    dsp_core_top__DOT___02026_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02028_;
    dsp_core_top__DOT___02028_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02029_;
    dsp_core_top__DOT___02029_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02032_;
    dsp_core_top__DOT___02032_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02033_;
    dsp_core_top__DOT___02033_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02037_;
    dsp_core_top__DOT___02037_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02039_;
    dsp_core_top__DOT___02039_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02040_;
    dsp_core_top__DOT___02040_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02043_;
    dsp_core_top__DOT___02043_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02044_;
    dsp_core_top__DOT___02044_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02045_;
    dsp_core_top__DOT___02045_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02046_;
    dsp_core_top__DOT___02046_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02048_;
    dsp_core_top__DOT___02048_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02049_;
    dsp_core_top__DOT___02049_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02051_;
    dsp_core_top__DOT___02051_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02054_;
    dsp_core_top__DOT___02054_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02055_;
    dsp_core_top__DOT___02055_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02058_;
    dsp_core_top__DOT___02058_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02059_;
    dsp_core_top__DOT___02059_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02060_;
    dsp_core_top__DOT___02060_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02062_;
    dsp_core_top__DOT___02062_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02064_;
    dsp_core_top__DOT___02064_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02066_;
    dsp_core_top__DOT___02066_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02068_;
    dsp_core_top__DOT___02068_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02070_;
    dsp_core_top__DOT___02070_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02071_;
    dsp_core_top__DOT___02071_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02072_;
    dsp_core_top__DOT___02072_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02076_;
    dsp_core_top__DOT___02076_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02078_;
    dsp_core_top__DOT___02078_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02080_;
    dsp_core_top__DOT___02080_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02081_;
    dsp_core_top__DOT___02081_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02083_;
    dsp_core_top__DOT___02083_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02084_;
    dsp_core_top__DOT___02084_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02088_;
    dsp_core_top__DOT___02088_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02089_;
    dsp_core_top__DOT___02089_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02090_;
    dsp_core_top__DOT___02090_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02091_;
    dsp_core_top__DOT___02091_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02093_;
    dsp_core_top__DOT___02093_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02094_;
    dsp_core_top__DOT___02094_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02097_;
    dsp_core_top__DOT___02097_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02099_;
    dsp_core_top__DOT___02099_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02100_;
    dsp_core_top__DOT___02100_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02101_;
    dsp_core_top__DOT___02101_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02103_;
    dsp_core_top__DOT___02103_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02105_;
    dsp_core_top__DOT___02105_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02106_;
    dsp_core_top__DOT___02106_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02109_;
    dsp_core_top__DOT___02109_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02110_;
    dsp_core_top__DOT___02110_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02113_;
    dsp_core_top__DOT___02113_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02125_;
    dsp_core_top__DOT___02125_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02126_;
    dsp_core_top__DOT___02126_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02127_;
    dsp_core_top__DOT___02127_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02130_;
    dsp_core_top__DOT___02130_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02133_;
    dsp_core_top__DOT___02133_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02134_;
    dsp_core_top__DOT___02134_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02135_;
    dsp_core_top__DOT___02135_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02137_;
    dsp_core_top__DOT___02137_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02138_;
    dsp_core_top__DOT___02138_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02141_;
    dsp_core_top__DOT___02141_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02142_;
    dsp_core_top__DOT___02142_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02146_;
    dsp_core_top__DOT___02146_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02148_;
    dsp_core_top__DOT___02148_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02149_;
    dsp_core_top__DOT___02149_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02152_;
    dsp_core_top__DOT___02152_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02153_;
    dsp_core_top__DOT___02153_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02154_;
    dsp_core_top__DOT___02154_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02155_;
    dsp_core_top__DOT___02155_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02158_;
    dsp_core_top__DOT___02158_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02160_;
    dsp_core_top__DOT___02160_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02163_;
    dsp_core_top__DOT___02163_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02164_;
    dsp_core_top__DOT___02164_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02167_;
    dsp_core_top__DOT___02167_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02168_;
    dsp_core_top__DOT___02168_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02169_;
    dsp_core_top__DOT___02169_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02171_;
    dsp_core_top__DOT___02171_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02172_;
    dsp_core_top__DOT___02172_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02174_;
    dsp_core_top__DOT___02174_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02176_;
    dsp_core_top__DOT___02176_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02177_;
    dsp_core_top__DOT___02177_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02178_;
    dsp_core_top__DOT___02178_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02180_;
    dsp_core_top__DOT___02180_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02182_;
    dsp_core_top__DOT___02182_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02183_;
    dsp_core_top__DOT___02183_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02187_;
    dsp_core_top__DOT___02187_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02188_;
    dsp_core_top__DOT___02188_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02190_;
    dsp_core_top__DOT___02190_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02191_;
    dsp_core_top__DOT___02191_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02193_;
    dsp_core_top__DOT___02193_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02197_;
    dsp_core_top__DOT___02197_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02198_;
    dsp_core_top__DOT___02198_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02201_;
    dsp_core_top__DOT___02201_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02204_;
    dsp_core_top__DOT___02204_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02205_;
    dsp_core_top__DOT___02205_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02208_;
    dsp_core_top__DOT___02208_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02209_;
    dsp_core_top__DOT___02209_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02210_;
    dsp_core_top__DOT___02210_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02211_;
    dsp_core_top__DOT___02211_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02212_;
    dsp_core_top__DOT___02212_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02214_;
    dsp_core_top__DOT___02214_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02215_;
    dsp_core_top__DOT___02215_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02216_;
    dsp_core_top__DOT___02216_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02219_;
    dsp_core_top__DOT___02219_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02220_;
    dsp_core_top__DOT___02220_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02222_;
    dsp_core_top__DOT___02222_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02224_;
    dsp_core_top__DOT___02224_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02234_;
    dsp_core_top__DOT___02234_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02235_;
    dsp_core_top__DOT___02235_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02237_;
    dsp_core_top__DOT___02237_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02238_;
    dsp_core_top__DOT___02238_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02242_;
    dsp_core_top__DOT___02242_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02244_;
    dsp_core_top__DOT___02244_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02246_;
    dsp_core_top__DOT___02246_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02248_;
    dsp_core_top__DOT___02248_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02249_;
    dsp_core_top__DOT___02249_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02252_;
    dsp_core_top__DOT___02252_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02253_;
    dsp_core_top__DOT___02253_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02254_;
    dsp_core_top__DOT___02254_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02255_;
    dsp_core_top__DOT___02255_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02256_;
    dsp_core_top__DOT___02256_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02257_;
    dsp_core_top__DOT___02257_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02258_;
    dsp_core_top__DOT___02258_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02260_;
    dsp_core_top__DOT___02260_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02262_;
    dsp_core_top__DOT___02262_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02265_;
    dsp_core_top__DOT___02265_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02267_;
    dsp_core_top__DOT___02267_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02269_;
    dsp_core_top__DOT___02269_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02270_;
    dsp_core_top__DOT___02270_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02271_;
    dsp_core_top__DOT___02271_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02273_;
    dsp_core_top__DOT___02273_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02274_;
    dsp_core_top__DOT___02274_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02277_;
    dsp_core_top__DOT___02277_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02278_;
    dsp_core_top__DOT___02278_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02279_;
    dsp_core_top__DOT___02279_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02281_;
    dsp_core_top__DOT___02281_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02282_;
    dsp_core_top__DOT___02282_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02283_;
    dsp_core_top__DOT___02283_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02284_;
    dsp_core_top__DOT___02284_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02287_;
    dsp_core_top__DOT___02287_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02288_;
    dsp_core_top__DOT___02288_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02292_;
    dsp_core_top__DOT___02292_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02293_;
    dsp_core_top__DOT___02293_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02294_;
    dsp_core_top__DOT___02294_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02295_;
    dsp_core_top__DOT___02295_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02296_;
    dsp_core_top__DOT___02296_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02298_;
    dsp_core_top__DOT___02298_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02300_;
    dsp_core_top__DOT___02300_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02301_;
    dsp_core_top__DOT___02301_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02303_;
    dsp_core_top__DOT___02303_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02306_;
    dsp_core_top__DOT___02306_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02308_;
    dsp_core_top__DOT___02308_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02310_;
    dsp_core_top__DOT___02310_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02312_;
    dsp_core_top__DOT___02312_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02313_;
    dsp_core_top__DOT___02313_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02314_;
    dsp_core_top__DOT___02314_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02317_;
    dsp_core_top__DOT___02317_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02318_;
    dsp_core_top__DOT___02318_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02320_;
    dsp_core_top__DOT___02320_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02322_;
    dsp_core_top__DOT___02322_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02323_;
    dsp_core_top__DOT___02323_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02326_;
    dsp_core_top__DOT___02326_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02328_;
    dsp_core_top__DOT___02328_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02337_;
    dsp_core_top__DOT___02337_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02341_;
    dsp_core_top__DOT___02341_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02342_;
    dsp_core_top__DOT___02342_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02345_;
    dsp_core_top__DOT___02345_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02347_;
    dsp_core_top__DOT___02347_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02348_;
    dsp_core_top__DOT___02348_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02350_;
    dsp_core_top__DOT___02350_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02354_;
    dsp_core_top__DOT___02354_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02355_;
    dsp_core_top__DOT___02355_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02356_;
    dsp_core_top__DOT___02356_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02357_;
    dsp_core_top__DOT___02357_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02359_;
    dsp_core_top__DOT___02359_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02360_;
    dsp_core_top__DOT___02360_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02361_;
    dsp_core_top__DOT___02361_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02363_;
    dsp_core_top__DOT___02363_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02364_;
    dsp_core_top__DOT___02364_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02367_;
    dsp_core_top__DOT___02367_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02369_;
    dsp_core_top__DOT___02369_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02372_;
    dsp_core_top__DOT___02372_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02373_;
    dsp_core_top__DOT___02373_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02374_;
    dsp_core_top__DOT___02374_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02376_;
    dsp_core_top__DOT___02376_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02377_;
    dsp_core_top__DOT___02377_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02379_;
    dsp_core_top__DOT___02379_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02380_;
    dsp_core_top__DOT___02380_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02381_;
    dsp_core_top__DOT___02381_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02382_;
    dsp_core_top__DOT___02382_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02383_;
    dsp_core_top__DOT___02383_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02384_;
    dsp_core_top__DOT___02384_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02386_;
    dsp_core_top__DOT___02386_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02387_;
    dsp_core_top__DOT___02387_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02389_;
    dsp_core_top__DOT___02389_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02391_;
    dsp_core_top__DOT___02391_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02392_;
    dsp_core_top__DOT___02392_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02396_;
    dsp_core_top__DOT___02396_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02398_;
    dsp_core_top__DOT___02398_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02400_;
    dsp_core_top__DOT___02400_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02401_;
    dsp_core_top__DOT___02401_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02404_;
    dsp_core_top__DOT___02404_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02405_;
    dsp_core_top__DOT___02405_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02406_;
    dsp_core_top__DOT___02406_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02407_;
    dsp_core_top__DOT___02407_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02408_;
    dsp_core_top__DOT___02408_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02411_;
    dsp_core_top__DOT___02411_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02412_;
    dsp_core_top__DOT___02412_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02413_;
    dsp_core_top__DOT___02413_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02415_;
    dsp_core_top__DOT___02415_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02417_;
    dsp_core_top__DOT___02417_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02419_;
    dsp_core_top__DOT___02419_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02421_;
    dsp_core_top__DOT___02421_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02422_;
    dsp_core_top__DOT___02422_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02423_;
    dsp_core_top__DOT___02423_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02425_;
    dsp_core_top__DOT___02425_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02426_;
    dsp_core_top__DOT___02426_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02427_;
    dsp_core_top__DOT___02427_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02428_;
    dsp_core_top__DOT___02428_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02430_;
    dsp_core_top__DOT___02430_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02437_;
    dsp_core_top__DOT___02437_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02438_;
    dsp_core_top__DOT___02438_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02439_;
    dsp_core_top__DOT___02439_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02441_;
    dsp_core_top__DOT___02441_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02442_;
    dsp_core_top__DOT___02442_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02445_;
    dsp_core_top__DOT___02445_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02446_;
    dsp_core_top__DOT___02446_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02447_;
    dsp_core_top__DOT___02447_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02449_;
    dsp_core_top__DOT___02449_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02450_;
    dsp_core_top__DOT___02450_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02451_;
    dsp_core_top__DOT___02451_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02453_;
    dsp_core_top__DOT___02453_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02454_;
    dsp_core_top__DOT___02454_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02456_;
    dsp_core_top__DOT___02456_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02457_;
    dsp_core_top__DOT___02457_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02459_;
    dsp_core_top__DOT___02459_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02462_;
    dsp_core_top__DOT___02462_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02464_;
    dsp_core_top__DOT___02464_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02465_;
    dsp_core_top__DOT___02465_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02467_;
    dsp_core_top__DOT___02467_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02468_;
    dsp_core_top__DOT___02468_ = 0;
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
    CData/*0:0*/ dsp_core_top__DOT___02476_;
    dsp_core_top__DOT___02476_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02480_;
    dsp_core_top__DOT___02480_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02483_;
    dsp_core_top__DOT___02483_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02485_;
    dsp_core_top__DOT___02485_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02486_;
    dsp_core_top__DOT___02486_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02488_;
    dsp_core_top__DOT___02488_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02489_;
    dsp_core_top__DOT___02489_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02492_;
    dsp_core_top__DOT___02492_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02493_;
    dsp_core_top__DOT___02493_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02494_;
    dsp_core_top__DOT___02494_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02495_;
    dsp_core_top__DOT___02495_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02496_;
    dsp_core_top__DOT___02496_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02498_;
    dsp_core_top__DOT___02498_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02499_;
    dsp_core_top__DOT___02499_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02501_;
    dsp_core_top__DOT___02501_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02504_;
    dsp_core_top__DOT___02504_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02506_;
    dsp_core_top__DOT___02506_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02507_;
    dsp_core_top__DOT___02507_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02509_;
    dsp_core_top__DOT___02509_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02511_;
    dsp_core_top__DOT___02511_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02512_;
    dsp_core_top__DOT___02512_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02513_;
    dsp_core_top__DOT___02513_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02515_;
    dsp_core_top__DOT___02515_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02517_;
    dsp_core_top__DOT___02517_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02519_;
    dsp_core_top__DOT___02519_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02520_;
    dsp_core_top__DOT___02520_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02522_;
    dsp_core_top__DOT___02522_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02532_;
    dsp_core_top__DOT___02532_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02534_;
    dsp_core_top__DOT___02534_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02536_;
    dsp_core_top__DOT___02536_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02537_;
    dsp_core_top__DOT___02537_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02538_;
    dsp_core_top__DOT___02538_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02539_;
    dsp_core_top__DOT___02539_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02540_;
    dsp_core_top__DOT___02540_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02541_;
    dsp_core_top__DOT___02541_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02543_;
    dsp_core_top__DOT___02543_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02544_;
    dsp_core_top__DOT___02544_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02545_;
    dsp_core_top__DOT___02545_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02548_;
    dsp_core_top__DOT___02548_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02549_;
    dsp_core_top__DOT___02549_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02552_;
    dsp_core_top__DOT___02552_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02554_;
    dsp_core_top__DOT___02554_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02555_;
    dsp_core_top__DOT___02555_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02556_;
    dsp_core_top__DOT___02556_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02557_;
    dsp_core_top__DOT___02557_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02559_;
    dsp_core_top__DOT___02559_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02561_;
    dsp_core_top__DOT___02561_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02563_;
    dsp_core_top__DOT___02563_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02565_;
    dsp_core_top__DOT___02565_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02566_;
    dsp_core_top__DOT___02566_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02568_;
    dsp_core_top__DOT___02568_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02571_;
    dsp_core_top__DOT___02571_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02572_;
    dsp_core_top__DOT___02572_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02574_;
    dsp_core_top__DOT___02574_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02576_;
    dsp_core_top__DOT___02576_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02577_;
    dsp_core_top__DOT___02577_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02579_;
    dsp_core_top__DOT___02579_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02581_;
    dsp_core_top__DOT___02581_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02585_;
    dsp_core_top__DOT___02585_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02586_;
    dsp_core_top__DOT___02586_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02588_;
    dsp_core_top__DOT___02588_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02591_;
    dsp_core_top__DOT___02591_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02592_;
    dsp_core_top__DOT___02592_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02593_;
    dsp_core_top__DOT___02593_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02596_;
    dsp_core_top__DOT___02596_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02599_;
    dsp_core_top__DOT___02599_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02600_;
    dsp_core_top__DOT___02600_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02602_;
    dsp_core_top__DOT___02602_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02603_;
    dsp_core_top__DOT___02603_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02604_;
    dsp_core_top__DOT___02604_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02605_;
    dsp_core_top__DOT___02605_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02607_;
    dsp_core_top__DOT___02607_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02608_;
    dsp_core_top__DOT___02608_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02611_;
    dsp_core_top__DOT___02611_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02613_;
    dsp_core_top__DOT___02613_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02614_;
    dsp_core_top__DOT___02614_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02615_;
    dsp_core_top__DOT___02615_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02616_;
    dsp_core_top__DOT___02616_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02617_;
    dsp_core_top__DOT___02617_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02619_;
    dsp_core_top__DOT___02619_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02620_;
    dsp_core_top__DOT___02620_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02622_;
    dsp_core_top__DOT___02622_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02623_;
    dsp_core_top__DOT___02623_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02624_;
    dsp_core_top__DOT___02624_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02632_;
    dsp_core_top__DOT___02632_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02635_;
    dsp_core_top__DOT___02635_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02636_;
    dsp_core_top__DOT___02636_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02637_;
    dsp_core_top__DOT___02637_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02640_;
    dsp_core_top__DOT___02640_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02642_;
    dsp_core_top__DOT___02642_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02644_;
    dsp_core_top__DOT___02644_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02645_;
    dsp_core_top__DOT___02645_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02646_;
    dsp_core_top__DOT___02646_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02648_;
    dsp_core_top__DOT___02648_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02650_;
    dsp_core_top__DOT___02650_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02651_;
    dsp_core_top__DOT___02651_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02652_;
    dsp_core_top__DOT___02652_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02653_;
    dsp_core_top__DOT___02653_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02654_;
    dsp_core_top__DOT___02654_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02656_;
    dsp_core_top__DOT___02656_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02658_;
    dsp_core_top__DOT___02658_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02659_;
    dsp_core_top__DOT___02659_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02660_;
    dsp_core_top__DOT___02660_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02661_;
    dsp_core_top__DOT___02661_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02664_;
    dsp_core_top__DOT___02664_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02665_;
    dsp_core_top__DOT___02665_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02667_;
    dsp_core_top__DOT___02667_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02668_;
    dsp_core_top__DOT___02668_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02669_;
    dsp_core_top__DOT___02669_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02673_;
    dsp_core_top__DOT___02673_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02674_;
    dsp_core_top__DOT___02674_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02675_;
    dsp_core_top__DOT___02675_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02676_;
    dsp_core_top__DOT___02676_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02678_;
    dsp_core_top__DOT___02678_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02679_;
    dsp_core_top__DOT___02679_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02681_;
    dsp_core_top__DOT___02681_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02682_;
    dsp_core_top__DOT___02682_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02684_;
    dsp_core_top__DOT___02684_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02686_;
    dsp_core_top__DOT___02686_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02688_;
    dsp_core_top__DOT___02688_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02690_;
    dsp_core_top__DOT___02690_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02691_;
    dsp_core_top__DOT___02691_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02693_;
    dsp_core_top__DOT___02693_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02695_;
    dsp_core_top__DOT___02695_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02696_;
    dsp_core_top__DOT___02696_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02698_;
    dsp_core_top__DOT___02698_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02700_;
    dsp_core_top__DOT___02700_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02701_;
    dsp_core_top__DOT___02701_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02702_;
    dsp_core_top__DOT___02702_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02703_;
    dsp_core_top__DOT___02703_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02704_;
    dsp_core_top__DOT___02704_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02706_;
    dsp_core_top__DOT___02706_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02707_;
    dsp_core_top__DOT___02707_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02709_;
    dsp_core_top__DOT___02709_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02710_;
    dsp_core_top__DOT___02710_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02711_;
    dsp_core_top__DOT___02711_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02713_;
    dsp_core_top__DOT___02713_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02716_;
    dsp_core_top__DOT___02716_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02717_;
    dsp_core_top__DOT___02717_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02718_;
    dsp_core_top__DOT___02718_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02719_;
    dsp_core_top__DOT___02719_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02720_;
    dsp_core_top__DOT___02720_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02722_;
    dsp_core_top__DOT___02722_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02723_;
    dsp_core_top__DOT___02723_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02724_;
    dsp_core_top__DOT___02724_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02726_;
    dsp_core_top__DOT___02726_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02727_;
    dsp_core_top__DOT___02727_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02729_;
    dsp_core_top__DOT___02729_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02730_;
    dsp_core_top__DOT___02730_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02731_;
    dsp_core_top__DOT___02731_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02732_;
    dsp_core_top__DOT___02732_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02733_;
    dsp_core_top__DOT___02733_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02734_;
    dsp_core_top__DOT___02734_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02735_;
    dsp_core_top__DOT___02735_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02736_;
    dsp_core_top__DOT___02736_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02737_;
    dsp_core_top__DOT___02737_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02739_;
    dsp_core_top__DOT___02739_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02740_;
    dsp_core_top__DOT___02740_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02742_;
    dsp_core_top__DOT___02742_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02743_;
    dsp_core_top__DOT___02743_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02745_;
    dsp_core_top__DOT___02745_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02747_;
    dsp_core_top__DOT___02747_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02749_;
    dsp_core_top__DOT___02749_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02752_;
    dsp_core_top__DOT___02752_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02754_;
    dsp_core_top__DOT___02754_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02757_;
    dsp_core_top__DOT___02757_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02758_;
    dsp_core_top__DOT___02758_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02759_;
    dsp_core_top__DOT___02759_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02760_;
    dsp_core_top__DOT___02760_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02762_;
    dsp_core_top__DOT___02762_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02763_;
    dsp_core_top__DOT___02763_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02766_;
    dsp_core_top__DOT___02766_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02767_;
    dsp_core_top__DOT___02767_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02768_;
    dsp_core_top__DOT___02768_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02770_;
    dsp_core_top__DOT___02770_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02771_;
    dsp_core_top__DOT___02771_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02772_;
    dsp_core_top__DOT___02772_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02773_;
    dsp_core_top__DOT___02773_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02774_;
    dsp_core_top__DOT___02774_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02776_;
    dsp_core_top__DOT___02776_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02777_;
    dsp_core_top__DOT___02777_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02778_;
    dsp_core_top__DOT___02778_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02781_;
    dsp_core_top__DOT___02781_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02783_;
    dsp_core_top__DOT___02783_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02784_;
    dsp_core_top__DOT___02784_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02788_;
    dsp_core_top__DOT___02788_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02791_;
    dsp_core_top__DOT___02791_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02793_;
    dsp_core_top__DOT___02793_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02794_;
    dsp_core_top__DOT___02794_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02797_;
    dsp_core_top__DOT___02797_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02798_;
    dsp_core_top__DOT___02798_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02799_;
    dsp_core_top__DOT___02799_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02800_;
    dsp_core_top__DOT___02800_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02802_;
    dsp_core_top__DOT___02802_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02804_;
    dsp_core_top__DOT___02804_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02805_;
    dsp_core_top__DOT___02805_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02806_;
    dsp_core_top__DOT___02806_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02808_;
    dsp_core_top__DOT___02808_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02810_;
    dsp_core_top__DOT___02810_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02811_;
    dsp_core_top__DOT___02811_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02813_;
    dsp_core_top__DOT___02813_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02814_;
    dsp_core_top__DOT___02814_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02816_;
    dsp_core_top__DOT___02816_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02817_;
    dsp_core_top__DOT___02817_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02821_;
    dsp_core_top__DOT___02821_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02822_;
    dsp_core_top__DOT___02822_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02823_;
    dsp_core_top__DOT___02823_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02825_;
    dsp_core_top__DOT___02825_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02826_;
    dsp_core_top__DOT___02826_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02828_;
    dsp_core_top__DOT___02828_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02829_;
    dsp_core_top__DOT___02829_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02831_;
    dsp_core_top__DOT___02831_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02835_;
    dsp_core_top__DOT___02835_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02837_;
    dsp_core_top__DOT___02837_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02840_;
    dsp_core_top__DOT___02840_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02842_;
    dsp_core_top__DOT___02842_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02843_;
    dsp_core_top__DOT___02843_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02846_;
    dsp_core_top__DOT___02846_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02848_;
    dsp_core_top__DOT___02848_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02849_;
    dsp_core_top__DOT___02849_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02851_;
    dsp_core_top__DOT___02851_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02852_;
    dsp_core_top__DOT___02852_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02854_;
    dsp_core_top__DOT___02854_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02858_;
    dsp_core_top__DOT___02858_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02859_;
    dsp_core_top__DOT___02859_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02861_;
    dsp_core_top__DOT___02861_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02862_;
    dsp_core_top__DOT___02862_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02866_;
    dsp_core_top__DOT___02866_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02869_;
    dsp_core_top__DOT___02869_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02870_;
    dsp_core_top__DOT___02870_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02871_;
    dsp_core_top__DOT___02871_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02873_;
    dsp_core_top__DOT___02873_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02874_;
    dsp_core_top__DOT___02874_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02877_;
    dsp_core_top__DOT___02877_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02878_;
    dsp_core_top__DOT___02878_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02879_;
    dsp_core_top__DOT___02879_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02880_;
    dsp_core_top__DOT___02880_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02881_;
    dsp_core_top__DOT___02881_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02882_;
    dsp_core_top__DOT___02882_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02884_;
    dsp_core_top__DOT___02884_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02887_;
    dsp_core_top__DOT___02887_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02888_;
    dsp_core_top__DOT___02888_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02889_;
    dsp_core_top__DOT___02889_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02893_;
    dsp_core_top__DOT___02893_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02894_;
    dsp_core_top__DOT___02894_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02896_;
    dsp_core_top__DOT___02896_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02897_;
    dsp_core_top__DOT___02897_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02899_;
    dsp_core_top__DOT___02899_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02900_;
    dsp_core_top__DOT___02900_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02901_;
    dsp_core_top__DOT___02901_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02903_;
    dsp_core_top__DOT___02903_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02906_;
    dsp_core_top__DOT___02906_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02907_;
    dsp_core_top__DOT___02907_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02909_;
    dsp_core_top__DOT___02909_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02910_;
    dsp_core_top__DOT___02910_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02911_;
    dsp_core_top__DOT___02911_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02912_;
    dsp_core_top__DOT___02912_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02913_;
    dsp_core_top__DOT___02913_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02916_;
    dsp_core_top__DOT___02916_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02918_;
    dsp_core_top__DOT___02918_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02920_;
    dsp_core_top__DOT___02920_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02923_;
    dsp_core_top__DOT___02923_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02924_;
    dsp_core_top__DOT___02924_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02927_;
    dsp_core_top__DOT___02927_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02930_;
    dsp_core_top__DOT___02930_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02931_;
    dsp_core_top__DOT___02931_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02932_;
    dsp_core_top__DOT___02932_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02933_;
    dsp_core_top__DOT___02933_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02935_;
    dsp_core_top__DOT___02935_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02936_;
    dsp_core_top__DOT___02936_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02938_;
    dsp_core_top__DOT___02938_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02939_;
    dsp_core_top__DOT___02939_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02941_;
    dsp_core_top__DOT___02941_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02942_;
    dsp_core_top__DOT___02942_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02943_;
    dsp_core_top__DOT___02943_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02946_;
    dsp_core_top__DOT___02946_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02947_;
    dsp_core_top__DOT___02947_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02948_;
    dsp_core_top__DOT___02948_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02949_;
    dsp_core_top__DOT___02949_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02951_;
    dsp_core_top__DOT___02951_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02952_;
    dsp_core_top__DOT___02952_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02954_;
    dsp_core_top__DOT___02954_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02956_;
    dsp_core_top__DOT___02956_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02958_;
    dsp_core_top__DOT___02958_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02959_;
    dsp_core_top__DOT___02959_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02961_;
    dsp_core_top__DOT___02961_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02962_;
    dsp_core_top__DOT___02962_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02964_;
    dsp_core_top__DOT___02964_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02965_;
    dsp_core_top__DOT___02965_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02966_;
    dsp_core_top__DOT___02966_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02967_;
    dsp_core_top__DOT___02967_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02968_;
    dsp_core_top__DOT___02968_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02969_;
    dsp_core_top__DOT___02969_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02970_;
    dsp_core_top__DOT___02970_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02971_;
    dsp_core_top__DOT___02971_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02972_;
    dsp_core_top__DOT___02972_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02974_;
    dsp_core_top__DOT___02974_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02975_;
    dsp_core_top__DOT___02975_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02978_;
    dsp_core_top__DOT___02978_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02979_;
    dsp_core_top__DOT___02979_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02982_;
    dsp_core_top__DOT___02982_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02983_;
    dsp_core_top__DOT___02983_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02986_;
    dsp_core_top__DOT___02986_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02988_;
    dsp_core_top__DOT___02988_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02989_;
    dsp_core_top__DOT___02989_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02991_;
    dsp_core_top__DOT___02991_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02992_;
    dsp_core_top__DOT___02992_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02995_;
    dsp_core_top__DOT___02995_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02997_;
    dsp_core_top__DOT___02997_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02998_;
    dsp_core_top__DOT___02998_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03000_;
    dsp_core_top__DOT___03000_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03001_;
    dsp_core_top__DOT___03001_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03003_;
    dsp_core_top__DOT___03003_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03004_;
    dsp_core_top__DOT___03004_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03006_;
    dsp_core_top__DOT___03006_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03007_;
    dsp_core_top__DOT___03007_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03009_;
    dsp_core_top__DOT___03009_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03010_;
    dsp_core_top__DOT___03010_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03011_;
    dsp_core_top__DOT___03011_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03012_;
    dsp_core_top__DOT___03012_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03013_;
    dsp_core_top__DOT___03013_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03015_;
    dsp_core_top__DOT___03015_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03016_;
    dsp_core_top__DOT___03016_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03017_;
    dsp_core_top__DOT___03017_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03018_;
    dsp_core_top__DOT___03018_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03019_;
    dsp_core_top__DOT___03019_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03020_;
    dsp_core_top__DOT___03020_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03021_;
    dsp_core_top__DOT___03021_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03022_;
    dsp_core_top__DOT___03022_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03023_;
    dsp_core_top__DOT___03023_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03027_;
    dsp_core_top__DOT___03027_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03028_;
    dsp_core_top__DOT___03028_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03029_;
    dsp_core_top__DOT___03029_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03030_;
    dsp_core_top__DOT___03030_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03031_;
    dsp_core_top__DOT___03031_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03032_;
    dsp_core_top__DOT___03032_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03034_;
    dsp_core_top__DOT___03034_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03035_;
    dsp_core_top__DOT___03035_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03038_;
    dsp_core_top__DOT___03038_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03039_;
    dsp_core_top__DOT___03039_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03040_;
    dsp_core_top__DOT___03040_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03042_;
    dsp_core_top__DOT___03042_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03043_;
    dsp_core_top__DOT___03043_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03044_;
    dsp_core_top__DOT___03044_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03047_;
    dsp_core_top__DOT___03047_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03048_;
    dsp_core_top__DOT___03048_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03049_;
    dsp_core_top__DOT___03049_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03050_;
    dsp_core_top__DOT___03050_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03051_;
    dsp_core_top__DOT___03051_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03053_;
    dsp_core_top__DOT___03053_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03054_;
    dsp_core_top__DOT___03054_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03055_;
    dsp_core_top__DOT___03055_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03058_;
    dsp_core_top__DOT___03058_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03060_;
    dsp_core_top__DOT___03060_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03061_;
    dsp_core_top__DOT___03061_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03063_;
    dsp_core_top__DOT___03063_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03065_;
    dsp_core_top__DOT___03065_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03066_;
    dsp_core_top__DOT___03066_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03067_;
    dsp_core_top__DOT___03067_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03068_;
    dsp_core_top__DOT___03068_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03069_;
    dsp_core_top__DOT___03069_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03070_;
    dsp_core_top__DOT___03070_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03071_;
    dsp_core_top__DOT___03071_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03072_;
    dsp_core_top__DOT___03072_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03075_;
    dsp_core_top__DOT___03075_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03077_;
    dsp_core_top__DOT___03077_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03078_;
    dsp_core_top__DOT___03078_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03079_;
    dsp_core_top__DOT___03079_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03080_;
    dsp_core_top__DOT___03080_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03081_;
    dsp_core_top__DOT___03081_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03083_;
    dsp_core_top__DOT___03083_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03085_;
    dsp_core_top__DOT___03085_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03086_;
    dsp_core_top__DOT___03086_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03087_;
    dsp_core_top__DOT___03087_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03091_;
    dsp_core_top__DOT___03091_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03092_;
    dsp_core_top__DOT___03092_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03093_;
    dsp_core_top__DOT___03093_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03094_;
    dsp_core_top__DOT___03094_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03096_;
    dsp_core_top__DOT___03096_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03099_;
    dsp_core_top__DOT___03099_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03101_;
    dsp_core_top__DOT___03101_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03102_;
    dsp_core_top__DOT___03102_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03103_;
    dsp_core_top__DOT___03103_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03104_;
    dsp_core_top__DOT___03104_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03106_;
    dsp_core_top__DOT___03106_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03107_;
    dsp_core_top__DOT___03107_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03109_;
    dsp_core_top__DOT___03109_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03111_;
    dsp_core_top__DOT___03111_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03112_;
    dsp_core_top__DOT___03112_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03113_;
    dsp_core_top__DOT___03113_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03114_;
    dsp_core_top__DOT___03114_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03115_;
    dsp_core_top__DOT___03115_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03116_;
    dsp_core_top__DOT___03116_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03118_;
    dsp_core_top__DOT___03118_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03122_;
    dsp_core_top__DOT___03122_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03124_;
    dsp_core_top__DOT___03124_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03126_;
    dsp_core_top__DOT___03126_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03127_;
    dsp_core_top__DOT___03127_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03128_;
    dsp_core_top__DOT___03128_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03129_;
    dsp_core_top__DOT___03129_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03130_;
    dsp_core_top__DOT___03130_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03132_;
    dsp_core_top__DOT___03132_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03134_;
    dsp_core_top__DOT___03134_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03137_;
    dsp_core_top__DOT___03137_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03138_;
    dsp_core_top__DOT___03138_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03139_;
    dsp_core_top__DOT___03139_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03141_;
    dsp_core_top__DOT___03141_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03142_;
    dsp_core_top__DOT___03142_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03143_;
    dsp_core_top__DOT___03143_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03145_;
    dsp_core_top__DOT___03145_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03148_;
    dsp_core_top__DOT___03148_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03149_;
    dsp_core_top__DOT___03149_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03150_;
    dsp_core_top__DOT___03150_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03151_;
    dsp_core_top__DOT___03151_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03153_;
    dsp_core_top__DOT___03153_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03155_;
    dsp_core_top__DOT___03155_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03156_;
    dsp_core_top__DOT___03156_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03158_;
    dsp_core_top__DOT___03158_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03160_;
    dsp_core_top__DOT___03160_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03162_;
    dsp_core_top__DOT___03162_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03163_;
    dsp_core_top__DOT___03163_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03164_;
    dsp_core_top__DOT___03164_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03165_;
    dsp_core_top__DOT___03165_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03166_;
    dsp_core_top__DOT___03166_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03167_;
    dsp_core_top__DOT___03167_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03169_;
    dsp_core_top__DOT___03169_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03170_;
    dsp_core_top__DOT___03170_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03173_;
    dsp_core_top__DOT___03173_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03174_;
    dsp_core_top__DOT___03174_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03176_;
    dsp_core_top__DOT___03176_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03177_;
    dsp_core_top__DOT___03177_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03179_;
    dsp_core_top__DOT___03179_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03180_;
    dsp_core_top__DOT___03180_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03181_;
    dsp_core_top__DOT___03181_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03182_;
    dsp_core_top__DOT___03182_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03184_;
    dsp_core_top__DOT___03184_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03186_;
    dsp_core_top__DOT___03186_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03188_;
    dsp_core_top__DOT___03188_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03189_;
    dsp_core_top__DOT___03189_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03190_;
    dsp_core_top__DOT___03190_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03191_;
    dsp_core_top__DOT___03191_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03192_;
    dsp_core_top__DOT___03192_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03193_;
    dsp_core_top__DOT___03193_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03194_;
    dsp_core_top__DOT___03194_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03196_;
    dsp_core_top__DOT___03196_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03197_;
    dsp_core_top__DOT___03197_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03198_;
    dsp_core_top__DOT___03198_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03200_;
    dsp_core_top__DOT___03200_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03201_;
    dsp_core_top__DOT___03201_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03202_;
    dsp_core_top__DOT___03202_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03203_;
    dsp_core_top__DOT___03203_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03205_;
    dsp_core_top__DOT___03205_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03206_;
    dsp_core_top__DOT___03206_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03207_;
    dsp_core_top__DOT___03207_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03209_;
    dsp_core_top__DOT___03209_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03210_;
    dsp_core_top__DOT___03210_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03212_;
    dsp_core_top__DOT___03212_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03213_;
    dsp_core_top__DOT___03213_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03214_;
    dsp_core_top__DOT___03214_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03215_;
    dsp_core_top__DOT___03215_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03216_;
    dsp_core_top__DOT___03216_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03217_;
    dsp_core_top__DOT___03217_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03218_;
    dsp_core_top__DOT___03218_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03219_;
    dsp_core_top__DOT___03219_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03220_;
    dsp_core_top__DOT___03220_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03221_;
    dsp_core_top__DOT___03221_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03222_;
    dsp_core_top__DOT___03222_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03223_;
    dsp_core_top__DOT___03223_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03224_;
    dsp_core_top__DOT___03224_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03227_;
    dsp_core_top__DOT___03227_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03230_;
    dsp_core_top__DOT___03230_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03232_;
    dsp_core_top__DOT___03232_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03233_;
    dsp_core_top__DOT___03233_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03236_;
    dsp_core_top__DOT___03236_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03237_;
    dsp_core_top__DOT___03237_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03262_;
    dsp_core_top__DOT___03262_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03273_;
    dsp_core_top__DOT___03273_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03284_;
    dsp_core_top__DOT___03284_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03295_;
    dsp_core_top__DOT___03295_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03306_;
    dsp_core_top__DOT___03306_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03317_;
    dsp_core_top__DOT___03317_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03339_;
    dsp_core_top__DOT___03339_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03350_;
    dsp_core_top__DOT___03350_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03361_;
    dsp_core_top__DOT___03361_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03372_;
    dsp_core_top__DOT___03372_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03394_;
    dsp_core_top__DOT___03394_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03405_;
    dsp_core_top__DOT___03405_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03416_;
    dsp_core_top__DOT___03416_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03427_;
    dsp_core_top__DOT___03427_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03438_;
    dsp_core_top__DOT___03438_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03446_;
    dsp_core_top__DOT___03446_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03448_;
    dsp_core_top__DOT___03448_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03460_;
    dsp_core_top__DOT___03460_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03482_;
    dsp_core_top__DOT___03482_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03487_;
    dsp_core_top__DOT___03487_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03488_;
    dsp_core_top__DOT___03488_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03489_;
    dsp_core_top__DOT___03489_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03490_;
    dsp_core_top__DOT___03490_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03493_;
    dsp_core_top__DOT___03493_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03504_;
    dsp_core_top__DOT___03504_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03526_;
    dsp_core_top__DOT___03526_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03548_;
    dsp_core_top__DOT___03548_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03559_;
    dsp_core_top__DOT___03559_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03581_;
    dsp_core_top__DOT___03581_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03599_;
    dsp_core_top__DOT___03599_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03603_;
    dsp_core_top__DOT___03603_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03610_;
    dsp_core_top__DOT___03610_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03625_;
    dsp_core_top__DOT___03625_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03636_;
    dsp_core_top__DOT___03636_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03658_;
    dsp_core_top__DOT___03658_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03680_;
    dsp_core_top__DOT___03680_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03702_;
    dsp_core_top__DOT___03702_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03713_;
    dsp_core_top__DOT___03713_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03735_;
    dsp_core_top__DOT___03735_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03757_;
    dsp_core_top__DOT___03757_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03768_;
    dsp_core_top__DOT___03768_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03779_;
    dsp_core_top__DOT___03779_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03790_;
    dsp_core_top__DOT___03790_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03801_;
    dsp_core_top__DOT___03801_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03823_;
    dsp_core_top__DOT___03823_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03834_;
    dsp_core_top__DOT___03834_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03845_;
    dsp_core_top__DOT___03845_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03856_;
    dsp_core_top__DOT___03856_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03867_;
    dsp_core_top__DOT___03867_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03889_;
    dsp_core_top__DOT___03889_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03900_;
    dsp_core_top__DOT___03900_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03911_;
    dsp_core_top__DOT___03911_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03922_;
    dsp_core_top__DOT___03922_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03933_;
    dsp_core_top__DOT___03933_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03944_;
    dsp_core_top__DOT___03944_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03955_;
    dsp_core_top__DOT___03955_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03966_;
    dsp_core_top__DOT___03966_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03977_;
    dsp_core_top__DOT___03977_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03988_;
    dsp_core_top__DOT___03988_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03994_;
    dsp_core_top__DOT___03994_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03999_;
    dsp_core_top__DOT___03999_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04008_;
    dsp_core_top__DOT___04008_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04010_;
    dsp_core_top__DOT___04010_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04012_;
    dsp_core_top__DOT___04012_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04076_;
    dsp_core_top__DOT___04076_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04135_;
    dsp_core_top__DOT___04135_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04140_;
    dsp_core_top__DOT___04140_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04142_;
    dsp_core_top__DOT___04142_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04147_;
    dsp_core_top__DOT___04147_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04152_;
    dsp_core_top__DOT___04152_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04159_;
    dsp_core_top__DOT___04159_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04165_;
    dsp_core_top__DOT___04165_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04172_;
    dsp_core_top__DOT___04172_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04178_;
    dsp_core_top__DOT___04178_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04185_;
    dsp_core_top__DOT___04185_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04191_;
    dsp_core_top__DOT___04191_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04197_;
    dsp_core_top__DOT___04197_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04198_;
    dsp_core_top__DOT___04198_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04202_;
    dsp_core_top__DOT___04202_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04208_;
    dsp_core_top__DOT___04208_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04210_;
    dsp_core_top__DOT___04210_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04218_;
    dsp_core_top__DOT___04218_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04225_;
    dsp_core_top__DOT___04225_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04231_;
    dsp_core_top__DOT___04231_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04238_;
    dsp_core_top__DOT___04238_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04241_;
    dsp_core_top__DOT___04241_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04244_;
    dsp_core_top__DOT___04244_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04250_;
    dsp_core_top__DOT___04250_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04252_;
    dsp_core_top__DOT___04252_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04256_;
    dsp_core_top__DOT___04256_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04262_;
    dsp_core_top__DOT___04262_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04268_;
    dsp_core_top__DOT___04268_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04273_;
    dsp_core_top__DOT___04273_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04275_;
    dsp_core_top__DOT___04275_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04278_;
    dsp_core_top__DOT___04278_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04279_;
    dsp_core_top__DOT___04279_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04280_;
    dsp_core_top__DOT___04280_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04282_;
    dsp_core_top__DOT___04282_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04283_;
    dsp_core_top__DOT___04283_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04286_;
    dsp_core_top__DOT___04286_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04287_;
    dsp_core_top__DOT___04287_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04289_;
    dsp_core_top__DOT___04289_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04290_;
    dsp_core_top__DOT___04290_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04292_;
    dsp_core_top__DOT___04292_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04293_;
    dsp_core_top__DOT___04293_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04295_;
    dsp_core_top__DOT___04295_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04297_;
    dsp_core_top__DOT___04297_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04300_;
    dsp_core_top__DOT___04300_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04302_;
    dsp_core_top__DOT___04302_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04303_;
    dsp_core_top__DOT___04303_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04304_;
    dsp_core_top__DOT___04304_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04305_;
    dsp_core_top__DOT___04305_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04306_;
    dsp_core_top__DOT___04306_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04307_;
    dsp_core_top__DOT___04307_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04308_;
    dsp_core_top__DOT___04308_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04309_;
    dsp_core_top__DOT___04309_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04310_;
    dsp_core_top__DOT___04310_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04316_;
    dsp_core_top__DOT___04316_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04320_;
    dsp_core_top__DOT___04320_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04324_;
    dsp_core_top__DOT___04324_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04325_;
    dsp_core_top__DOT___04325_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04326_;
    dsp_core_top__DOT___04326_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04328_;
    dsp_core_top__DOT___04328_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04330_;
    dsp_core_top__DOT___04330_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04331_;
    dsp_core_top__DOT___04331_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04333_;
    dsp_core_top__DOT___04333_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04335_;
    dsp_core_top__DOT___04335_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04336_;
    dsp_core_top__DOT___04336_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04338_;
    dsp_core_top__DOT___04338_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04339_;
    dsp_core_top__DOT___04339_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04340_;
    dsp_core_top__DOT___04340_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04341_;
    dsp_core_top__DOT___04341_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04343_;
    dsp_core_top__DOT___04343_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04344_;
    dsp_core_top__DOT___04344_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04345_;
    dsp_core_top__DOT___04345_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04346_;
    dsp_core_top__DOT___04346_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04347_;
    dsp_core_top__DOT___04347_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04349_;
    dsp_core_top__DOT___04349_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04350_;
    dsp_core_top__DOT___04350_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04352_;
    dsp_core_top__DOT___04352_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04353_;
    dsp_core_top__DOT___04353_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04354_;
    dsp_core_top__DOT___04354_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04355_;
    dsp_core_top__DOT___04355_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04357_;
    dsp_core_top__DOT___04357_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04358_;
    dsp_core_top__DOT___04358_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04360_;
    dsp_core_top__DOT___04360_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04362_;
    dsp_core_top__DOT___04362_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04363_;
    dsp_core_top__DOT___04363_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04364_;
    dsp_core_top__DOT___04364_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04366_;
    dsp_core_top__DOT___04366_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04367_;
    dsp_core_top__DOT___04367_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04369_;
    dsp_core_top__DOT___04369_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04370_;
    dsp_core_top__DOT___04370_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04371_;
    dsp_core_top__DOT___04371_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04375_;
    dsp_core_top__DOT___04375_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04376_;
    dsp_core_top__DOT___04376_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04378_;
    dsp_core_top__DOT___04378_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04379_;
    dsp_core_top__DOT___04379_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04381_;
    dsp_core_top__DOT___04381_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04383_;
    dsp_core_top__DOT___04383_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04384_;
    dsp_core_top__DOT___04384_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04385_;
    dsp_core_top__DOT___04385_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04388_;
    dsp_core_top__DOT___04388_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04389_;
    dsp_core_top__DOT___04389_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04390_;
    dsp_core_top__DOT___04390_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04391_;
    dsp_core_top__DOT___04391_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04392_;
    dsp_core_top__DOT___04392_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04393_;
    dsp_core_top__DOT___04393_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04396_;
    dsp_core_top__DOT___04396_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04399_;
    dsp_core_top__DOT___04399_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04406_;
    dsp_core_top__DOT___04406_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04472_;
    dsp_core_top__DOT___04472_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04516_;
    dsp_core_top__DOT___04516_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04527_;
    dsp_core_top__DOT___04527_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04560_;
    dsp_core_top__DOT___04560_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04571_;
    dsp_core_top__DOT___04571_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04604_;
    dsp_core_top__DOT___04604_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04615_;
    dsp_core_top__DOT___04615_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04617_;
    dsp_core_top__DOT___04617_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04628_;
    dsp_core_top__DOT___04628_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04648_;
    dsp_core_top__DOT___04648_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04659_;
    dsp_core_top__DOT___04659_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04692_;
    dsp_core_top__DOT___04692_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04703_;
    dsp_core_top__DOT___04703_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04706_;
    dsp_core_top__DOT___04706_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04709_;
    dsp_core_top__DOT___04709_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04716_;
    dsp_core_top__DOT___04716_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04722_;
    dsp_core_top__DOT___04722_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04726_;
    dsp_core_top__DOT___04726_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04729_;
    dsp_core_top__DOT___04729_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04732_;
    dsp_core_top__DOT___04732_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04747_;
    dsp_core_top__DOT___04747_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04802_;
    dsp_core_top__DOT___04802_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04822_;
    dsp_core_top__DOT___04822_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04852_;
    dsp_core_top__DOT___04852_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04862_;
    dsp_core_top__DOT___04862_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04924_;
    dsp_core_top__DOT___04924_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04944_;
    dsp_core_top__DOT___04944_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04975_;
    dsp_core_top__DOT___04975_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04985_;
    dsp_core_top__DOT___04985_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05036_;
    dsp_core_top__DOT___05036_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05077_;
    dsp_core_top__DOT___05077_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05139_;
    dsp_core_top__DOT___05139_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05169_;
    dsp_core_top__DOT___05169_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05231_;
    dsp_core_top__DOT___05231_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05241_;
    dsp_core_top__DOT___05241_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05282_;
    dsp_core_top__DOT___05282_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05292_;
    dsp_core_top__DOT___05292_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05303_;
    dsp_core_top__DOT___05303_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05323_;
    dsp_core_top__DOT___05323_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05333_;
    dsp_core_top__DOT___05333_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05344_;
    dsp_core_top__DOT___05344_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05354_;
    dsp_core_top__DOT___05354_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05364_;
    dsp_core_top__DOT___05364_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05374_;
    dsp_core_top__DOT___05374_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05395_;
    dsp_core_top__DOT___05395_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05464_;
    dsp_core_top__DOT___05464_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05474_;
    dsp_core_top__DOT___05474_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05485_;
    dsp_core_top__DOT___05485_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05506_;
    dsp_core_top__DOT___05506_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05517_;
    dsp_core_top__DOT___05517_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05536_;
    dsp_core_top__DOT___05536_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05537_;
    dsp_core_top__DOT___05537_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05539_;
    dsp_core_top__DOT___05539_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05540_;
    dsp_core_top__DOT___05540_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05543_;
    dsp_core_top__DOT___05543_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05544_;
    dsp_core_top__DOT___05544_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05545_;
    dsp_core_top__DOT___05545_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05546_;
    dsp_core_top__DOT___05546_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05549_;
    dsp_core_top__DOT___05549_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05551_;
    dsp_core_top__DOT___05551_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05552_;
    dsp_core_top__DOT___05552_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05553_;
    dsp_core_top__DOT___05553_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05556_;
    dsp_core_top__DOT___05556_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05557_;
    dsp_core_top__DOT___05557_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05562_;
    dsp_core_top__DOT___05562_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05563_;
    dsp_core_top__DOT___05563_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05564_;
    dsp_core_top__DOT___05564_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05568_;
    dsp_core_top__DOT___05568_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05573_;
    dsp_core_top__DOT___05573_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05574_;
    dsp_core_top__DOT___05574_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05576_;
    dsp_core_top__DOT___05576_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05577_;
    dsp_core_top__DOT___05577_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05582_;
    dsp_core_top__DOT___05582_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05583_;
    dsp_core_top__DOT___05583_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05584_;
    dsp_core_top__DOT___05584_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05587_;
    dsp_core_top__DOT___05587_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05591_;
    dsp_core_top__DOT___05591_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05592_;
    dsp_core_top__DOT___05592_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05595_;
    dsp_core_top__DOT___05595_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05597_;
    dsp_core_top__DOT___05597_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05598_;
    dsp_core_top__DOT___05598_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05600_;
    dsp_core_top__DOT___05600_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05605_;
    dsp_core_top__DOT___05605_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05610_;
    dsp_core_top__DOT___05610_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05613_;
    dsp_core_top__DOT___05613_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05614_;
    dsp_core_top__DOT___05614_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05615_;
    dsp_core_top__DOT___05615_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05616_;
    dsp_core_top__DOT___05616_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05618_;
    dsp_core_top__DOT___05618_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05622_;
    dsp_core_top__DOT___05622_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05623_;
    dsp_core_top__DOT___05623_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05624_;
    dsp_core_top__DOT___05624_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05625_;
    dsp_core_top__DOT___05625_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05627_;
    dsp_core_top__DOT___05627_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05629_;
    dsp_core_top__DOT___05629_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05631_;
    dsp_core_top__DOT___05631_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05634_;
    dsp_core_top__DOT___05634_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05637_;
    dsp_core_top__DOT___05637_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05640_;
    dsp_core_top__DOT___05640_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05644_;
    dsp_core_top__DOT___05644_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05648_;
    dsp_core_top__DOT___05648_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05650_;
    dsp_core_top__DOT___05650_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05651_;
    dsp_core_top__DOT___05651_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05652_;
    dsp_core_top__DOT___05652_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05654_;
    dsp_core_top__DOT___05654_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05660_;
    dsp_core_top__DOT___05660_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05661_;
    dsp_core_top__DOT___05661_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05664_;
    dsp_core_top__DOT___05664_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05665_;
    dsp_core_top__DOT___05665_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05668_;
    dsp_core_top__DOT___05668_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05675_;
    dsp_core_top__DOT___05675_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05676_;
    dsp_core_top__DOT___05676_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05686_;
    dsp_core_top__DOT___05686_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05715_;
    dsp_core_top__DOT___05715_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05716_;
    dsp_core_top__DOT___05716_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05717_;
    dsp_core_top__DOT___05717_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05719_;
    dsp_core_top__DOT___05719_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05720_;
    dsp_core_top__DOT___05720_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05721_;
    dsp_core_top__DOT___05721_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05722_;
    dsp_core_top__DOT___05722_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05723_;
    dsp_core_top__DOT___05723_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05725_;
    dsp_core_top__DOT___05725_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05727_;
    dsp_core_top__DOT___05727_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05729_;
    dsp_core_top__DOT___05729_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05738_;
    dsp_core_top__DOT___05738_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05739_;
    dsp_core_top__DOT___05739_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05741_;
    dsp_core_top__DOT___05741_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05742_;
    dsp_core_top__DOT___05742_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05744_;
    dsp_core_top__DOT___05744_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05746_;
    dsp_core_top__DOT___05746_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05756_;
    dsp_core_top__DOT___05756_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05757_;
    dsp_core_top__DOT___05757_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05758_;
    dsp_core_top__DOT___05758_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05786_;
    dsp_core_top__DOT___05786_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05787_;
    dsp_core_top__DOT___05787_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05790_;
    dsp_core_top__DOT___05790_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05793_;
    dsp_core_top__DOT___05793_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05794_;
    dsp_core_top__DOT___05794_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05795_;
    dsp_core_top__DOT___05795_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05799_;
    dsp_core_top__DOT___05799_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05800_;
    dsp_core_top__DOT___05800_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05803_;
    dsp_core_top__DOT___05803_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05822_;
    dsp_core_top__DOT___05822_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05823_;
    dsp_core_top__DOT___05823_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05824_;
    dsp_core_top__DOT___05824_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05870_;
    dsp_core_top__DOT___05870_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05872_;
    dsp_core_top__DOT___05872_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05874_;
    dsp_core_top__DOT___05874_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05875_;
    dsp_core_top__DOT___05875_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05876_;
    dsp_core_top__DOT___05876_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05880_;
    dsp_core_top__DOT___05880_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05881_;
    dsp_core_top__DOT___05881_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05883_;
    dsp_core_top__DOT___05883_ = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_1;
    __VdfgRegularize_he50b618e_0_1 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_2;
    __VdfgRegularize_he50b618e_0_2 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_3;
    __VdfgRegularize_he50b618e_0_3 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_4;
    __VdfgRegularize_he50b618e_0_4 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_5;
    __VdfgRegularize_he50b618e_0_5 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_6;
    __VdfgRegularize_he50b618e_0_6 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_7;
    __VdfgRegularize_he50b618e_0_7 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_8;
    __VdfgRegularize_he50b618e_0_8 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_9;
    __VdfgRegularize_he50b618e_0_9 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_10;
    __VdfgRegularize_he50b618e_0_10 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_11;
    __VdfgRegularize_he50b618e_0_11 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_12;
    __VdfgRegularize_he50b618e_0_12 = 0;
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
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_20;
    __VdfgRegularize_he50b618e_0_20 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_21;
    __VdfgRegularize_he50b618e_0_21 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_22;
    __VdfgRegularize_he50b618e_0_22 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_23;
    __VdfgRegularize_he50b618e_0_23 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_24;
    __VdfgRegularize_he50b618e_0_24 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_25;
    __VdfgRegularize_he50b618e_0_25 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_26;
    __VdfgRegularize_he50b618e_0_26 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_27;
    __VdfgRegularize_he50b618e_0_27 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_28;
    __VdfgRegularize_he50b618e_0_28 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_29;
    __VdfgRegularize_he50b618e_0_29 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_32;
    __VdfgRegularize_he50b618e_0_32 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_35;
    __VdfgRegularize_he50b618e_0_35 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_38;
    __VdfgRegularize_he50b618e_0_38 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_39;
    __VdfgRegularize_he50b618e_0_39 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_40;
    __VdfgRegularize_he50b618e_0_40 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_41;
    __VdfgRegularize_he50b618e_0_41 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_42;
    __VdfgRegularize_he50b618e_0_42 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_43;
    __VdfgRegularize_he50b618e_0_43 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_46;
    __VdfgRegularize_he50b618e_0_46 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_50;
    __VdfgRegularize_he50b618e_0_50 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_51;
    __VdfgRegularize_he50b618e_0_51 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_52;
    __VdfgRegularize_he50b618e_0_52 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_53;
    __VdfgRegularize_he50b618e_0_53 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_55;
    __VdfgRegularize_he50b618e_0_55 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_56;
    __VdfgRegularize_he50b618e_0_56 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_57;
    __VdfgRegularize_he50b618e_0_57 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_58;
    __VdfgRegularize_he50b618e_0_58 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_60;
    __VdfgRegularize_he50b618e_0_60 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_61;
    __VdfgRegularize_he50b618e_0_61 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_63;
    __VdfgRegularize_he50b618e_0_63 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_64;
    __VdfgRegularize_he50b618e_0_64 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_66;
    __VdfgRegularize_he50b618e_0_66 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_67;
    __VdfgRegularize_he50b618e_0_67 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_72;
    __VdfgRegularize_he50b618e_0_72 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_73;
    __VdfgRegularize_he50b618e_0_73 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_76;
    __VdfgRegularize_he50b618e_0_76 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_77;
    __VdfgRegularize_he50b618e_0_77 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_79;
    __VdfgRegularize_he50b618e_0_79 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_80;
    __VdfgRegularize_he50b618e_0_80 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_81;
    __VdfgRegularize_he50b618e_0_81 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_82;
    __VdfgRegularize_he50b618e_0_82 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_84;
    __VdfgRegularize_he50b618e_0_84 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_85;
    __VdfgRegularize_he50b618e_0_85 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_86;
    __VdfgRegularize_he50b618e_0_86 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_88;
    __VdfgRegularize_he50b618e_0_88 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_89;
    __VdfgRegularize_he50b618e_0_89 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_92;
    __VdfgRegularize_he50b618e_0_92 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_93;
    __VdfgRegularize_he50b618e_0_93 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_94;
    __VdfgRegularize_he50b618e_0_94 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_96;
    __VdfgRegularize_he50b618e_0_96 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_97;
    __VdfgRegularize_he50b618e_0_97 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_99;
    __VdfgRegularize_he50b618e_0_99 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_100;
    __VdfgRegularize_he50b618e_0_100 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_101;
    __VdfgRegularize_he50b618e_0_101 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_102;
    __VdfgRegularize_he50b618e_0_102 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_103;
    __VdfgRegularize_he50b618e_0_103 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_104;
    __VdfgRegularize_he50b618e_0_104 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_105;
    __VdfgRegularize_he50b618e_0_105 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_106;
    __VdfgRegularize_he50b618e_0_106 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_107;
    __VdfgRegularize_he50b618e_0_107 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_108;
    __VdfgRegularize_he50b618e_0_108 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_109;
    __VdfgRegularize_he50b618e_0_109 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_110;
    __VdfgRegularize_he50b618e_0_110 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_111;
    __VdfgRegularize_he50b618e_0_111 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_112;
    __VdfgRegularize_he50b618e_0_112 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_113;
    __VdfgRegularize_he50b618e_0_113 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_114;
    __VdfgRegularize_he50b618e_0_114 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_141;
    __VdfgRegularize_he50b618e_0_141 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_144;
    __VdfgRegularize_he50b618e_0_144 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_269;
    __VdfgRegularize_he50b618e_0_269 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_272;
    __VdfgRegularize_he50b618e_0_272 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_273;
    __VdfgRegularize_he50b618e_0_273 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_285;
    __VdfgRegularize_he50b618e_0_285 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_286;
    __VdfgRegularize_he50b618e_0_286 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_287;
    __VdfgRegularize_he50b618e_0_287 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_288;
    __VdfgRegularize_he50b618e_0_288 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_289;
    __VdfgRegularize_he50b618e_0_289 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_293;
    __VdfgRegularize_he50b618e_0_293 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_294;
    __VdfgRegularize_he50b618e_0_294 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_297;
    __VdfgRegularize_he50b618e_0_297 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_298;
    __VdfgRegularize_he50b618e_0_298 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_299;
    __VdfgRegularize_he50b618e_0_299 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_300;
    __VdfgRegularize_he50b618e_0_300 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_301;
    __VdfgRegularize_he50b618e_0_301 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_302;
    __VdfgRegularize_he50b618e_0_302 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_303;
    __VdfgRegularize_he50b618e_0_303 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_304;
    __VdfgRegularize_he50b618e_0_304 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_305;
    __VdfgRegularize_he50b618e_0_305 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_306;
    __VdfgRegularize_he50b618e_0_306 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_307;
    __VdfgRegularize_he50b618e_0_307 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_308;
    __VdfgRegularize_he50b618e_0_308 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_309;
    __VdfgRegularize_he50b618e_0_309 = 0;
    // Body
    vlSelfRef.acout = vlSelfRef.a_in;
    vlSelfRef.bcout = vlSelfRef.b_in;
    dsp_core_top__DOT___02283_ = (1U & (~ (IData)((0x0cU 
                                                   != 
                                                   (0x0cU 
                                                    & (IData)(vlSelfRef.alumode))))));
    vlSelfRef.dsp_core_top__DOT___02305_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.alumode) 
                                                     >> 2U)) 
                                                   | (IData)(
                                                             (2U 
                                                              == 
                                                              (0x0aU 
                                                               & (IData)(vlSelfRef.alumode)))))));
    dsp_core_top__DOT___02360_ = (1U & (~ (IData)((2U 
                                                   != 
                                                   (3U 
                                                    & (IData)(vlSelfRef.alumode))))));
    vlSelfRef.dsp_core_top__DOT___02316_ = (1U & (~ 
                                                  ((IData)(
                                                           (2U 
                                                            != 
                                                            (0x0aU 
                                                             & (IData)(vlSelfRef.alumode)))) 
                                                   & ((IData)(vlSelfRef.alumode) 
                                                      >> 2U))));
    dsp_core_top__DOT___04617_ = (1U & (~ (((IData)(vlSelfRef.alumode) 
                                            >> 1U) 
                                           | (IData)(vlSelfRef.alumode))));
    dsp_core_top__DOT___04628_ = (1U & (~ (IData)((4U 
                                                   != 
                                                   (0x0cU 
                                                    & (IData)(vlSelfRef.alumode))))));
    dsp_core_top__DOT___02294_ = (1U & (~ (IData)((0x0cU 
                                                   == 
                                                   (0x0cU 
                                                    & (IData)(vlSelfRef.alumode))))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_146 = (1U 
                                                  & VL_REDXOR_2(vlSelfRef.simd_mode));
    vlSelfRef.dsp_core_top__DOT___03615_ = (1U & (~ (IData)(
                                                            (2U 
                                                             != (IData)(vlSelfRef.simd_mode)))));
    dsp_core_top__DOT___03599_ = (IData)((6U == (IData)(vlSelfRef.carryinsel)));
    dsp_core_top__DOT___03610_ = (1U & ((~ ((~ (((~ 
                                                  ((IData)(
                                                           (vlSelfRef.pcin 
                                                            >> 0x0000002fU)) 
                                                   & ((IData)(vlSelfRef.carryinsel) 
                                                      >> 1U))) 
                                                 & (IData)(vlSelfRef.carryinsel)) 
                                                | ((IData)(vlSelfRef.carryinsel) 
                                                   >> 2U))) 
                                            & ((IData)(vlSelfRef.carryinsel) 
                                               | ((2U 
                                                   & (IData)(vlSelfRef.carryinsel))
                                                   ? (IData)(vlSelfRef.carry_cas_in)
                                                   : (IData)(vlSelfRef.carry_in))))) 
                                        & (~ ((~ (IData)(
                                                         (1U 
                                                          != 
                                                          (3U 
                                                           & (IData)(vlSelfRef.carryinsel))))) 
                                              & ((~ (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000002fU))) 
                                                 | ((IData)(vlSelfRef.carryinsel) 
                                                    >> 2U))))));
    dsp_core_top__DOT___03488_ = (1U & (~ (IData)((8U 
                                                   == 
                                                   (0x0cU 
                                                    & (IData)(vlSelfRef.opmode))))));
    dsp_core_top__DOT___03490_ = (1U & (~ (IData)((4U 
                                                   == 
                                                   (0x0cU 
                                                    & (IData)(vlSelfRef.opmode))))));
    dsp_core_top__DOT___03487_ = (1U & (~ (IData)((8U 
                                                   != 
                                                   (0x0cU 
                                                    & (IData)(vlSelfRef.opmode))))));
    dsp_core_top__DOT___03489_ = (1U & (~ (IData)((4U 
                                                   != 
                                                   (0x0cU 
                                                    & (IData)(vlSelfRef.opmode))))));
    dsp_core_top__DOT___02536_ = (1U & (~ (((IData)(vlSelfRef.alumode) 
                                            >> 1U) 
                                           & (IData)(vlSelfRef.alumode))));
    vlSelfRef.dsp_core_top__DOT___03330_ = (1U & (~ (IData)(
                                                            (1U 
                                                             == 
                                                             (3U 
                                                              & (IData)(vlSelfRef.opmode))))));
    vlSelfRef.dsp_core_top__DOT___03329_ = (1U & (~ (IData)(
                                                            (1U 
                                                             != 
                                                             (3U 
                                                              & (IData)(vlSelfRef.opmode))))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_0 = (IData)(
                                                       (3U 
                                                        != 
                                                        (3U 
                                                         & (IData)(vlSelfRef.opmode))));
    dsp_core_top__DOT___02404_ = (1U & (~ (IData)((1U 
                                                   != 
                                                   (3U 
                                                    & (IData)(vlSelfRef.alumode))))));
    dsp_core_top__DOT___02470_ = (1U & (~ (IData)((0x30U 
                                                   != 
                                                   (0x70U 
                                                    & (IData)(vlSelfRef.opmode))))));
    dsp_core_top__DOT___02426_ = (1U & (~ (IData)((0x10U 
                                                   == 
                                                   (0x30U 
                                                    & (IData)(vlSelfRef.opmode))))));
    dsp_core_top__DOT___02382_ = (IData)((0U != (0x0cU 
                                                 & (IData)(vlSelfRef.alumode))));
    dsp_core_top__DOT___05668_ = (1U & ((~ (((IData)(vlSelfRef.inmode) 
                                             >> 2U) 
                                            & (vlSelfRef.d_in 
                                               >> 0x0000001aU))) 
                                        ^ (~ ((~ ((IData)(vlSelfRef.inmode) 
                                                  >> 1U)) 
                                              & (vlSelfRef.a_in 
                                                 >> 0x0000001aU)))));
    vlSelfRef.dsp_core_top__DOT___05098_ = ((vlSelfRef.b_in 
                                             >> 0x00000011U) 
                                            & (IData)(vlSelfRef.signed_mode));
    dsp_core_top__DOT___05540_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 0x00000017U)) 
                                           | ((IData)(vlSelfRef.inmode) 
                                              >> 1U))));
    dsp_core_top__DOT___02602_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 0x00000012U)) 
                                           | ((IData)(vlSelfRef.inmode) 
                                              >> 1U))));
    dsp_core_top__DOT___05552_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 0x00000015U)) 
                                           | ((IData)(vlSelfRef.inmode) 
                                              >> 1U))));
    dsp_core_top__DOT___05634_ = (1U & (~ ((vlSelfRef.d_in 
                                            >> 0x00000019U) 
                                           & ((IData)(vlSelfRef.inmode) 
                                              >> 2U))));
    dsp_core_top__DOT___05545_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 0x00000016U)) 
                                           | ((IData)(vlSelfRef.inmode) 
                                              >> 1U))));
    dsp_core_top__DOT___05553_ = (1U & (~ ((~ ((IData)(vlSelfRef.inmode) 
                                               >> 1U)) 
                                           & (vlSelfRef.a_in 
                                              >> 0x00000015U))));
    __VdfgRegularize_he50b618e_0_299 = (1U & ((~ ((IData)(vlSelfRef.inmode) 
                                                  >> 1U)) 
                                              & (vlSelfRef.a_in 
                                                 >> 0x00000019U)));
    dsp_core_top__DOT___05539_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x00000017U))));
    dsp_core_top__DOT___05595_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x00000018U))));
    __VdfgRegularize_he50b618e_0_300 = (1U & ((~ ((IData)(vlSelfRef.inmode) 
                                                  >> 1U)) 
                                              & (vlSelfRef.a_in 
                                                 >> 0x00000018U)));
    dsp_core_top__DOT___05544_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x00000016U))));
    dsp_core_top__DOT___05354_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 0x00000014U)) 
                                           | ((IData)(vlSelfRef.inmode) 
                                              >> 1U))));
    dsp_core_top__DOT___05231_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x00000013U))));
    dsp_core_top__DOT___02613_ = (1U & (~ ((~ ((IData)(vlSelfRef.inmode) 
                                               >> 1U)) 
                                           & (vlSelfRef.a_in 
                                              >> 0x00000012U))));
    dsp_core_top__DOT___02899_ = (1U & (~ ((~ ((IData)(vlSelfRef.inmode) 
                                               >> 1U)) 
                                           & (vlSelfRef.a_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___05344_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x00000014U))));
    dsp_core_top__DOT___05551_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x00000015U))));
    dsp_core_top__DOT___05241_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 0x00000013U)) 
                                           | ((IData)(vlSelfRef.inmode) 
                                              >> 1U))));
    dsp_core_top__DOT___02591_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x00000012U))));
    dsp_core_top__DOT___02734_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___02668_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x00000011U))));
    dsp_core_top__DOT___02679_ = (1U & (~ ((~ ((IData)(vlSelfRef.inmode) 
                                               >> 1U)) 
                                           & (vlSelfRef.a_in 
                                              >> 0x00000011U))));
    dsp_core_top__DOT___02888_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 0x0000000eU)) 
                                           | ((IData)(vlSelfRef.inmode) 
                                              >> 1U))));
    dsp_core_top__DOT___02822_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 0x0000000fU)) 
                                           | ((IData)(vlSelfRef.inmode) 
                                              >> 1U))));
    dsp_core_top__DOT___02745_ = (1U & (~ ((~ ((IData)(vlSelfRef.inmode) 
                                               >> 1U)) 
                                           & (vlSelfRef.a_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___02811_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___02965_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 0x0000000dU)) 
                                           | ((IData)(vlSelfRef.inmode) 
                                              >> 1U))));
    dsp_core_top__DOT___03361_ = (1U & (~ ((~ ((IData)(vlSelfRef.inmode) 
                                               >> 1U)) 
                                           & (vlSelfRef.a_in 
                                              >> 7U))));
    dsp_core_top__DOT___02877_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___03009_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___03075_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___02954_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x0000000dU))));
    dsp_core_top__DOT___03438_ = (1U & (~ ((~ ((IData)(vlSelfRef.inmode) 
                                               >> 1U)) 
                                           & (vlSelfRef.a_in 
                                              >> 6U))));
    dsp_core_top__DOT___03020_ = (1U & (~ ((~ ((IData)(vlSelfRef.inmode) 
                                               >> 1U)) 
                                           & (vlSelfRef.a_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___03207_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 9U))));
    dsp_core_top__DOT___03086_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 0x0000000bU)) 
                                           | ((IData)(vlSelfRef.inmode) 
                                              >> 1U))));
    dsp_core_top__DOT___03284_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 8U)) 
                                           | ((IData)(vlSelfRef.inmode) 
                                              >> 1U))));
    dsp_core_top__DOT___03141_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 0x0000000aU))));
    __VdfgRegularize_he50b618e_0_309 = (1U & ((~ ((IData)(vlSelfRef.inmode) 
                                                  >> 1U)) 
                                              & (vlSelfRef.a_in 
                                                 >> 0x0000000aU)));
    dsp_core_top__DOT___03427_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 6U)) 
                                           | ((IData)(vlSelfRef.inmode) 
                                              >> 1U))));
    dsp_core_top__DOT___03218_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 9U)) 
                                           | ((IData)(vlSelfRef.inmode) 
                                              >> 1U))));
    __VdfgRegularize_he50b618e_0_308 = (1U & ((~ ((IData)(vlSelfRef.inmode) 
                                                  >> 1U)) 
                                              & (vlSelfRef.a_in 
                                                 >> 2U)));
    dsp_core_top__DOT___03273_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 8U))));
    dsp_core_top__DOT___03350_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 7U)) 
                                           | ((IData)(vlSelfRef.inmode) 
                                              >> 1U))));
    __VdfgRegularize_he50b618e_0_5 = (1U & ((~ (vlSelfRef.a_in 
                                                >> 1U)) 
                                            | ((IData)(vlSelfRef.inmode) 
                                               >> 1U)));
    __VdfgRegularize_he50b618e_0_4 = (1U & ((~ (vlSelfRef.a_in 
                                                >> 2U)) 
                                            | ((IData)(vlSelfRef.inmode) 
                                               >> 1U)));
    __VdfgRegularize_he50b618e_0_307 = (1U & ((~ ((IData)(vlSelfRef.inmode) 
                                                  >> 1U)) 
                                              & (vlSelfRef.a_in 
                                                 >> 1U)));
    dsp_core_top__DOT___03416_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 6U))));
    dsp_core_top__DOT___03339_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 7U))));
    dsp_core_top__DOT___03867_ = (1U & (vlSelfRef.d_in 
                                        & ((IData)(vlSelfRef.inmode) 
                                           >> 2U)));
    dsp_core_top__DOT___03526_ = (1U & (~ ((~ ((IData)(vlSelfRef.inmode) 
                                               >> 1U)) 
                                           & (vlSelfRef.a_in 
                                              >> 5U))));
    dsp_core_top__DOT___03603_ = (1U & (~ ((~ ((IData)(vlSelfRef.inmode) 
                                               >> 1U)) 
                                           & (vlSelfRef.a_in 
                                              >> 4U))));
    dsp_core_top__DOT___03504_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 5U))));
    dsp_core_top__DOT___03680_ = (1U & (~ ((~ ((IData)(vlSelfRef.inmode) 
                                               >> 1U)) 
                                           & (vlSelfRef.a_in 
                                              >> 3U))));
    dsp_core_top__DOT___03581_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 4U))));
    dsp_core_top__DOT___03658_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & (vlSelfRef.d_in 
                                              >> 3U))));
    dsp_core_top__DOT___03735_ = (1U & ((vlSelfRef.d_in 
                                         & (IData)(vlSelfRef.inmode)) 
                                        >> 2U));
    dsp_core_top__DOT___03801_ = (1U & ((vlSelfRef.d_in 
                                         >> 1U) & ((IData)(vlSelfRef.inmode) 
                                                   >> 2U)));
    vlSelfRef.dsp_core_top__DOT___04623_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02283_) 
                                                   & (IData)(dsp_core_top__DOT___02360_))));
    vlSelfRef.dsp_core_top__DOT___02349_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02316_) 
                                            & (~ (IData)(
                                                         (0U 
                                                          != (IData)(vlSelfRef.simd_mode)))));
    vlSelfRef.dsp_core_top__DOT___04619_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02283_) 
                                                   & (IData)(dsp_core_top__DOT___04617_))));
    vlSelfRef.dsp_core_top__DOT___04629_ = ((IData)(dsp_core_top__DOT___04617_) 
                                            & (IData)(dsp_core_top__DOT___04628_));
    vlSelfRef.dsp_core_top__DOT___04614_ = (1U & (~ (IData)(
                                                            ((1U 
                                                              != 
                                                              (3U 
                                                               & (IData)(vlSelfRef.alumode))) 
                                                             | (IData)(dsp_core_top__DOT___02294_)))));
    __VdfgRegularize_he50b618e_0_269 = (1U & ((IData)(dsp_core_top__DOT___02294_) 
                                              | (IData)(vlSelfRef.alumode)));
    vlSelfRef.dsp_core_top__DOT___05453_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02316_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___03615_))));
    vlSelfRef.dsp_core_top__DOT___04605_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x0000002fU))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___04583_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x0000002eU))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03496_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x0000002aU))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03503_ = ((IData)(dsp_core_top__DOT___03488_) 
                                            & ((~ (IData)(
                                                          (vlSelfRef.c_in 
                                                           >> 0x00000029U))) 
                                               | (IData)(dsp_core_top__DOT___03490_)));
    vlSelfRef.dsp_core_top__DOT___03491_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x0000002bU))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03522_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000025U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03527_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000024U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03782_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000023U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03793_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000021U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03509_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000028U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03786_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000022U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03803_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x0000001fU))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03807_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x0000001eU))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03815_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x0000001dU))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___04050_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000017U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03798_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000020U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03826_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x0000001bU))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___04060_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000015U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___04066_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000014U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03821_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x0000001cU))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03830_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x0000001aU))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03835_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000019U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___04090_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x0000000fU))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___04070_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000013U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___04074_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000012U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___04313_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x0000000bU))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    dsp_core_top__DOT___04325_ = (1U & (~ ((IData)(dsp_core_top__DOT___03488_) 
                                           & ((~ (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 9U))) 
                                              | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___04080_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000011U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___04084_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x00000010U))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___04100_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03488_) 
                                                   & ((~ (IData)(
                                                                 (vlSelfRef.c_in 
                                                                  >> 0x0000000dU))) 
                                                      | (IData)(dsp_core_top__DOT___03490_)))));
    dsp_core_top__DOT___04364_ = (1U & (~ ((IData)(dsp_core_top__DOT___03488_) 
                                           & ((~ (IData)(vlSelfRef.c_in)) 
                                              | (IData)(dsp_core_top__DOT___03490_)))));
    dsp_core_top__DOT___04350_ = (1U & (~ ((IData)(dsp_core_top__DOT___03488_) 
                                           & ((~ (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 3U))) 
                                              | (IData)(dsp_core_top__DOT___03490_)))));
    vlSelfRef.dsp_core_top__DOT___03589_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03487_) 
                                                   | ((IData)(dsp_core_top__DOT___03489_) 
                                                      & (IData)(
                                                                (vlSelfRef.c_in 
                                                                 >> 0x0000002cU))))));
    vlSelfRef.dsp_core_top__DOT___04563_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03487_) 
                                                   | ((IData)(dsp_core_top__DOT___03489_) 
                                                      & (IData)(
                                                                (vlSelfRef.c_in 
                                                                 >> 0x0000002dU))))));
    vlSelfRef.dsp_core_top__DOT___03513_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03487_) 
                                                   | ((IData)(dsp_core_top__DOT___03489_) 
                                                      & (IData)(
                                                                (vlSelfRef.c_in 
                                                                 >> 0x00000027U))))));
    vlSelfRef.dsp_core_top__DOT___03518_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03487_) 
                                                   | ((IData)(dsp_core_top__DOT___03489_) 
                                                      & (IData)(
                                                                (vlSelfRef.c_in 
                                                                 >> 0x00000026U))))));
    vlSelfRef.dsp_core_top__DOT___03839_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03487_) 
                                                   | ((IData)(dsp_core_top__DOT___03489_) 
                                                      & (IData)(
                                                                (vlSelfRef.c_in 
                                                                 >> 0x00000018U))))));
    vlSelfRef.dsp_core_top__DOT___04055_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03487_) 
                                                   | ((IData)(dsp_core_top__DOT___03489_) 
                                                      & (IData)(
                                                                (vlSelfRef.c_in 
                                                                 >> 0x00000016U))))));
    vlSelfRef.dsp_core_top__DOT___04095_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03487_) 
                                                   | ((IData)(dsp_core_top__DOT___03489_) 
                                                      & (IData)(
                                                                (vlSelfRef.c_in 
                                                                 >> 0x0000000eU))))));
    vlSelfRef.dsp_core_top__DOT___04319_ = ((IData)(dsp_core_top__DOT___03487_) 
                                            | ((IData)(dsp_core_top__DOT___03489_) 
                                               & (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000000aU))));
    vlSelfRef.dsp_core_top__DOT___04104_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03487_) 
                                                   | ((IData)(dsp_core_top__DOT___03489_) 
                                                      & (IData)(
                                                                (vlSelfRef.c_in 
                                                                 >> 0x0000000cU))))));
    dsp_core_top__DOT___04383_ = (1U & (~ ((IData)(dsp_core_top__DOT___03487_) 
                                           | ((IData)(dsp_core_top__DOT___03489_) 
                                              & (IData)(
                                                        (vlSelfRef.c_in 
                                                         >> 5U))))));
    dsp_core_top__DOT___04330_ = (1U & (~ ((IData)(dsp_core_top__DOT___03487_) 
                                           | ((IData)(dsp_core_top__DOT___03489_) 
                                              & (IData)(
                                                        (vlSelfRef.c_in 
                                                         >> 8U))))));
    dsp_core_top__DOT___04335_ = (1U & (~ ((IData)(dsp_core_top__DOT___03487_) 
                                           | ((IData)(dsp_core_top__DOT___03489_) 
                                              & (IData)(
                                                        (vlSelfRef.c_in 
                                                         >> 7U))))));
    dsp_core_top__DOT___04339_ = (1U & (~ ((IData)(dsp_core_top__DOT___03487_) 
                                           | ((IData)(dsp_core_top__DOT___03489_) 
                                              & (IData)(
                                                        (vlSelfRef.c_in 
                                                         >> 6U))))));
    dsp_core_top__DOT___04345_ = (1U & (~ ((IData)(dsp_core_top__DOT___03487_) 
                                           | ((IData)(dsp_core_top__DOT___03489_) 
                                              & (IData)(
                                                        (vlSelfRef.c_in 
                                                         >> 4U))))));
    dsp_core_top__DOT___04354_ = (1U & (~ ((IData)(dsp_core_top__DOT___03487_) 
                                           | ((IData)(dsp_core_top__DOT___03489_) 
                                              & (IData)(
                                                        (vlSelfRef.c_in 
                                                         >> 2U))))));
    dsp_core_top__DOT___04358_ = (1U & (~ ((IData)(dsp_core_top__DOT___03487_) 
                                           | ((IData)(dsp_core_top__DOT___03489_) 
                                              & (IData)(
                                                        (vlSelfRef.c_in 
                                                         >> 1U))))));
    vlSelfRef.dsp_core_top__DOT___04625_ = ((IData)(dsp_core_top__DOT___02294_) 
                                            | (IData)(dsp_core_top__DOT___02536_));
    vlSelfRef.__VdfgRegularize_he50b618e_0_280 = (1U 
                                                  & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                                     & (vlSelfRef.a_in 
                                                        >> 0x00000014U)));
    dsp_core_top__DOT___04008_ = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                        & (vlSelfRef.b_in 
                                           >> 0x0000000cU)));
    vlSelfRef.dsp_core_top__DOT___04616_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02283_) 
                                                   & (IData)(dsp_core_top__DOT___02404_))));
    vlSelfRef.dsp_core_top__DOT___04632_ = ((IData)(dsp_core_top__DOT___02404_) 
                                            & (IData)(dsp_core_top__DOT___04628_));
    dsp_core_top__DOT___02492_ = (1U & (~ ((IData)(dsp_core_top__DOT___02426_) 
                                           | ((IData)(vlSelfRef.opmode) 
                                              >> 6U))));
    dsp_core_top__DOT___02437_ = (1U & (~ ((~ ((IData)(vlSelfRef.opmode) 
                                               >> 6U)) 
                                           | (IData)(dsp_core_top__DOT___02426_))));
    vlSelfRef.dsp_core_top__DOT___04794_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02316_) 
                                                   & ((IData)(dsp_core_top__DOT___04617_) 
                                                      | (IData)(dsp_core_top__DOT___02382_)))));
    vlSelfRef.dsp_core_top__DOT___02393_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02360_) 
                                                   & (~ (IData)(dsp_core_top__DOT___02382_)))));
    vlSelfRef.dsp_core_top__DOT___02547_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02536_) 
                                                   | (IData)(dsp_core_top__DOT___02382_))));
    vlSelfRef.dsp_core_top__DOT___02558_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.alumode) 
                                                    >> 1U) 
                                                   & ((~ (IData)(dsp_core_top__DOT___02382_)) 
                                                      & (IData)(vlSelfRef.alumode)))));
    dsp_core_top__DOT___02415_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02382_)) 
                                           & (IData)(dsp_core_top__DOT___02404_))));
    dsp_core_top__DOT___05637_ = ((IData)(dsp_core_top__DOT___05634_) 
                                  & (~ (IData)(__VdfgRegularize_he50b618e_0_299)));
    __VdfgRegularize_he50b618e_0_28 = (1U & ((IData)(dsp_core_top__DOT___05634_) 
                                             | (~ (IData)(__VdfgRegularize_he50b618e_0_299))));
    dsp_core_top__DOT___05543_ = (1U & (~ ((IData)(dsp_core_top__DOT___05539_) 
                                           ^ (IData)(dsp_core_top__DOT___05540_))));
    dsp_core_top__DOT___05644_ = ((IData)(dsp_core_top__DOT___05595_) 
                                  | (IData)(__VdfgRegularize_he50b618e_0_300));
    dsp_core_top__DOT___05597_ = (1U & (~ ((IData)(dsp_core_top__DOT___05595_) 
                                           | (~ (IData)(__VdfgRegularize_he50b618e_0_300)))));
    dsp_core_top__DOT___05598_ = ((IData)(dsp_core_top__DOT___05595_) 
                                  & (~ (IData)(__VdfgRegularize_he50b618e_0_300)));
    dsp_core_top__DOT___05610_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05539_) 
                                            & (IData)(dsp_core_top__DOT___05540_))) 
                                        & ((~ ((IData)(dsp_core_top__DOT___05539_) 
                                               | (IData)(dsp_core_top__DOT___05540_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___05544_) 
                                                 | (IData)(dsp_core_top__DOT___05545_))))));
    dsp_core_top__DOT___05546_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 0x00000016U)) 
                                           | ((IData)(dsp_core_top__DOT___05544_) 
                                              | ((IData)(vlSelfRef.inmode) 
                                                 >> 1U)))));
    dsp_core_top__DOT___05549_ = ((IData)(dsp_core_top__DOT___05544_) 
                                  ^ (IData)(dsp_core_top__DOT___05545_));
    dsp_core_top__DOT___05374_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 0x00000014U)) 
                                           | ((IData)(dsp_core_top__DOT___05344_) 
                                              | ((IData)(vlSelfRef.inmode) 
                                                 >> 1U)))));
    dsp_core_top__DOT___05364_ = (1U & (~ ((IData)(dsp_core_top__DOT___05344_) 
                                           | (IData)(dsp_core_top__DOT___05354_))));
    dsp_core_top__DOT___05395_ = ((IData)(dsp_core_top__DOT___05344_) 
                                  ^ (IData)(dsp_core_top__DOT___05354_));
    dsp_core_top__DOT___05557_ = (1U & (~ ((IData)(dsp_core_top__DOT___05551_) 
                                           ^ (IData)(dsp_core_top__DOT___05552_))));
    dsp_core_top__DOT___05556_ = (1U & (~ ((IData)(dsp_core_top__DOT___05551_) 
                                           ^ (IData)(dsp_core_top__DOT___05553_))));
    dsp_core_top__DOT___05282_ = ((IData)(dsp_core_top__DOT___05231_) 
                                  ^ (IData)(dsp_core_top__DOT___05241_));
    dsp_core_top__DOT___02635_ = (1U & (~ ((IData)(dsp_core_top__DOT___02591_) 
                                           | (IData)(dsp_core_top__DOT___02613_))));
    dsp_core_top__DOT___02624_ = (1U & (~ ((IData)(dsp_core_top__DOT___02591_) 
                                           | (IData)(dsp_core_top__DOT___02602_))));
    dsp_core_top__DOT___02646_ = (1U & (~ ((IData)(dsp_core_top__DOT___02591_) 
                                           ^ (IData)(dsp_core_top__DOT___02613_))));
    dsp_core_top__DOT___02690_ = (1U & (~ ((vlSelfRef.a_in 
                                            >> 0x00000011U) 
                                           & ((~ ((IData)(vlSelfRef.inmode) 
                                                  >> 1U)) 
                                              & (IData)(dsp_core_top__DOT___02668_)))));
    dsp_core_top__DOT___02701_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & ((IData)(dsp_core_top__DOT___02679_) 
                                              & (vlSelfRef.d_in 
                                                 >> 0x00000011U)))));
    dsp_core_top__DOT___02778_ = (1U & (~ ((IData)(dsp_core_top__DOT___02734_) 
                                           | (IData)(dsp_core_top__DOT___02745_))));
    dsp_core_top__DOT___02767_ = (((IData)(vlSelfRef.inmode) 
                                   >> 2U) & ((IData)(dsp_core_top__DOT___02745_) 
                                             & (vlSelfRef.d_in 
                                                >> 0x00000010U)));
    dsp_core_top__DOT___02800_ = ((IData)(dsp_core_top__DOT___02734_) 
                                  ^ (IData)(dsp_core_top__DOT___02745_));
    dsp_core_top__DOT___02866_ = ((IData)(dsp_core_top__DOT___02811_) 
                                  ^ (IData)(dsp_core_top__DOT___02822_));
    dsp_core_top__DOT___02932_ = (1U & (~ ((IData)(dsp_core_top__DOT___02877_) 
                                           ^ (IData)(dsp_core_top__DOT___02899_))));
    __VdfgRegularize_he50b618e_0_1 = ((IData)(dsp_core_top__DOT___02877_) 
                                      | (IData)(dsp_core_top__DOT___02899_));
    dsp_core_top__DOT___02910_ = (1U & (~ ((IData)(dsp_core_top__DOT___02877_) 
                                           | (IData)(dsp_core_top__DOT___02888_))));
    dsp_core_top__DOT___02943_ = (1U & (~ ((IData)(dsp_core_top__DOT___02877_) 
                                           ^ (IData)(dsp_core_top__DOT___02888_))));
    dsp_core_top__DOT___02998_ = ((IData)(dsp_core_top__DOT___02954_) 
                                  ^ (IData)(dsp_core_top__DOT___02965_));
    dsp_core_top__DOT___03042_ = (1U & (~ ((IData)(dsp_core_top__DOT___03009_) 
                                           | (IData)(dsp_core_top__DOT___03020_))));
    dsp_core_top__DOT___03031_ = (1U & (~ (((IData)(vlSelfRef.inmode) 
                                            >> 2U) 
                                           & ((IData)(dsp_core_top__DOT___03020_) 
                                              & (vlSelfRef.d_in 
                                                 >> 0x0000000cU)))));
    dsp_core_top__DOT___03053_ = ((IData)(dsp_core_top__DOT___03009_) 
                                  ^ (IData)(dsp_core_top__DOT___03020_));
    dsp_core_top__DOT___03130_ = ((IData)(dsp_core_top__DOT___03075_) 
                                  ^ (IData)(dsp_core_top__DOT___03086_));
    dsp_core_top__DOT___03174_ = (1U & (~ ((IData)(dsp_core_top__DOT___03141_) 
                                           | (~ (IData)(__VdfgRegularize_he50b618e_0_309)))));
    dsp_core_top__DOT___03163_ = (1U & (~ ((IData)(dsp_core_top__DOT___03141_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_309))));
    dsp_core_top__DOT___03196_ = (1U ^ ((IData)(dsp_core_top__DOT___03141_) 
                                        ^ (IData)(__VdfgRegularize_he50b618e_0_309)));
    dsp_core_top__DOT___03262_ = ((IData)(dsp_core_top__DOT___03207_) 
                                  ^ (IData)(dsp_core_top__DOT___03218_));
    dsp_core_top__DOT___03306_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 8U)) 
                                           | ((IData)(dsp_core_top__DOT___03273_) 
                                              | ((IData)(vlSelfRef.inmode) 
                                                 >> 1U)))));
    dsp_core_top__DOT___03295_ = (1U & (~ ((IData)(dsp_core_top__DOT___03273_) 
                                           | (IData)(dsp_core_top__DOT___03284_))));
    dsp_core_top__DOT___03317_ = ((IData)(dsp_core_top__DOT___03273_) 
                                  ^ (IData)(dsp_core_top__DOT___03284_));
    dsp_core_top__DOT___03482_ = (1U & (~ ((IData)(dsp_core_top__DOT___03416_) 
                                           ^ (IData)(dsp_core_top__DOT___03438_))));
    __VdfgRegularize_he50b618e_0_3 = ((IData)(dsp_core_top__DOT___03416_) 
                                      | (IData)(dsp_core_top__DOT___03438_));
    dsp_core_top__DOT___03460_ = ((IData)(dsp_core_top__DOT___03416_) 
                                  | (IData)(dsp_core_top__DOT___03427_));
    dsp_core_top__DOT___03493_ = (1U & (~ ((IData)(dsp_core_top__DOT___03416_) 
                                           ^ (IData)(dsp_core_top__DOT___03427_))));
    dsp_core_top__DOT___03394_ = (1U & (~ ((IData)(dsp_core_top__DOT___03339_) 
                                           ^ (IData)(dsp_core_top__DOT___03361_))));
    dsp_core_top__DOT___03372_ = (1U & (~ ((IData)(dsp_core_top__DOT___03339_) 
                                           | (IData)(dsp_core_top__DOT___03350_))));
    __VdfgRegularize_he50b618e_0_2 = ((IData)(dsp_core_top__DOT___03339_) 
                                      & (IData)(dsp_core_top__DOT___03350_));
    dsp_core_top__DOT___03405_ = (1U & (~ ((IData)(dsp_core_top__DOT___03339_) 
                                           ^ (IData)(dsp_core_top__DOT___03350_))));
    dsp_core_top__DOT___03889_ = (1U & (~ ((~ vlSelfRef.a_in) 
                                           | ((~ (IData)(dsp_core_top__DOT___03867_)) 
                                              | ((IData)(vlSelfRef.inmode) 
                                                 >> 1U)))));
    dsp_core_top__DOT___04472_ = (1U & (~ (vlSelfRef.a_in 
                                           & ((~ ((IData)(vlSelfRef.inmode) 
                                                  >> 1U)) 
                                              & (~ (IData)(dsp_core_top__DOT___03867_))))));
    dsp_core_top__DOT___03900_ = (1U & (~ (vlSelfRef.a_in 
                                           & ((~ ((IData)(vlSelfRef.inmode) 
                                                  >> 1U)) 
                                              & (IData)(dsp_core_top__DOT___03867_)))));
    dsp_core_top__DOT___04362_ = (1U & ((IData)(dsp_core_top__DOT___03504_) 
                                        | (~ ((~ (vlSelfRef.a_in 
                                                  >> 5U)) 
                                              | ((IData)(vlSelfRef.inmode) 
                                                 >> 1U)))));
    dsp_core_top__DOT___03548_ = ((IData)(dsp_core_top__DOT___03504_) 
                                  | (IData)(dsp_core_top__DOT___03526_));
    dsp_core_top__DOT___03559_ = ((IData)(dsp_core_top__DOT___03504_) 
                                  & (IData)(dsp_core_top__DOT___03526_));
    dsp_core_top__DOT___04384_ = (1U & ((IData)(dsp_core_top__DOT___03581_) 
                                        | (~ ((~ (vlSelfRef.a_in 
                                                  >> 4U)) 
                                              | ((IData)(vlSelfRef.inmode) 
                                                 >> 1U)))));
    dsp_core_top__DOT___03625_ = ((IData)(dsp_core_top__DOT___03581_) 
                                  | (IData)(dsp_core_top__DOT___03603_));
    dsp_core_top__DOT___03636_ = ((IData)(dsp_core_top__DOT___03581_) 
                                  & (IData)(dsp_core_top__DOT___03603_));
    dsp_core_top__DOT___04406_ = (1U & ((IData)(dsp_core_top__DOT___03658_) 
                                        | (~ ((~ (vlSelfRef.a_in 
                                                  >> 3U)) 
                                              | ((IData)(vlSelfRef.inmode) 
                                                 >> 1U)))));
    dsp_core_top__DOT___03702_ = ((IData)(dsp_core_top__DOT___03658_) 
                                  | (IData)(dsp_core_top__DOT___03680_));
    dsp_core_top__DOT___03713_ = ((IData)(dsp_core_top__DOT___03658_) 
                                  & (IData)(dsp_core_top__DOT___03680_));
    dsp_core_top__DOT___03779_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_308) 
                                           | (IData)(dsp_core_top__DOT___03735_))));
    dsp_core_top__DOT___03768_ = (1U & (~ ((vlSelfRef.a_in 
                                            >> 2U) 
                                           & ((~ ((IData)(vlSelfRef.inmode) 
                                                  >> 1U)) 
                                              & (IData)(dsp_core_top__DOT___03735_)))));
    dsp_core_top__DOT___03757_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 2U)) 
                                           | ((~ (IData)(dsp_core_top__DOT___03735_)) 
                                              | ((IData)(vlSelfRef.inmode) 
                                                 >> 1U)))));
    dsp_core_top__DOT___03790_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03735_)) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_4))));
    dsp_core_top__DOT___03856_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03801_)) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_5))));
    dsp_core_top__DOT___03823_ = (1U & (~ ((~ (vlSelfRef.a_in 
                                               >> 1U)) 
                                           | ((~ (IData)(dsp_core_top__DOT___03801_)) 
                                              | ((IData)(vlSelfRef.inmode) 
                                                 >> 1U)))));
    dsp_core_top__DOT___03834_ = (1U & (~ ((vlSelfRef.a_in 
                                            >> 1U) 
                                           & ((~ ((IData)(vlSelfRef.inmode) 
                                                  >> 1U)) 
                                              & (IData)(dsp_core_top__DOT___03801_)))));
    dsp_core_top__DOT___03845_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_307) 
                                           | (IData)(dsp_core_top__DOT___03801_))));
    vlSelfRef.dsp_core_top__DOT___04618_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.alumode) 
                                                    >> 1U) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_269))));
    vlSelfRef.dsp_core_top__DOT___04622_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.alumode) 
                                                     >> 1U)) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_269))));
    vlSelfRef.dsp_core_top__DOT___03870_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02470_) 
                                                     & (IData)(
                                                               (vlSelfRef.c_in 
                                                                >> 0x00000017U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02437_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000028U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x00000017U))))))));
    vlSelfRef.dsp_core_top__DOT___03883_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___02470_) 
                                                    & (IData)(
                                                              (vlSelfRef.c_in 
                                                               >> 0x00000016U)))) 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___02437_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000027U)))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___02492_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000016U)))))));
    vlSelfRef.dsp_core_top__DOT___03684_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x0000002eU)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x0000001dU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02470_) 
                                                          & (IData)(
                                                                    (vlSelfRef.c_in 
                                                                     >> 0x0000001dU))))))));
    vlSelfRef.dsp_core_top__DOT___03908_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x00000025U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000014U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02470_) 
                                                          & (IData)(
                                                                    (vlSelfRef.c_in 
                                                                     >> 0x00000014U))))))));
    vlSelfRef.dsp_core_top__DOT___03895_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02470_) 
                                                     & (IData)(
                                                               (vlSelfRef.c_in 
                                                                >> 0x00000015U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02437_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000026U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x00000015U))))))));
    vlSelfRef.dsp_core_top__DOT___04134_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02470_) 
                                                     & (IData)(
                                                               (vlSelfRef.c_in 
                                                                >> 0x0000000bU)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02437_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x0000001cU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x0000000bU))))))));
    vlSelfRef.dsp_core_top__DOT___03672_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x0000002fU)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x0000001eU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x0000001eU))))))));
    vlSelfRef.dsp_core_top__DOT___03707_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x0000002cU)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x0000001bU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x0000001bU))))))));
    vlSelfRef.dsp_core_top__DOT___03920_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02470_) 
                                                     & (IData)(
                                                               (vlSelfRef.c_in 
                                                                >> 0x00000013U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02437_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000024U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x00000013U))))))));
    vlSelfRef.dsp_core_top__DOT___03695_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x0000002dU)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x0000001cU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02470_) 
                                                          & (IData)(
                                                                    (vlSelfRef.c_in 
                                                                     >> 0x0000001cU))))))));
    vlSelfRef.dsp_core_top__DOT___03730_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02470_) 
                                                     & (IData)(
                                                               (vlSelfRef.c_in 
                                                                >> 0x00000019U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02437_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x0000002aU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x00000019U))))))));
    vlSelfRef.dsp_core_top__DOT___03932_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x00000023U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x00000012U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x00000012U))))))));
    vlSelfRef.dsp_core_top__DOT___03741_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02470_) 
                                                     & (IData)(
                                                               (vlSelfRef.c_in 
                                                                >> 0x00000018U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000018U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02437_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x00000029U))))))));
    vlSelfRef.dsp_core_top__DOT___04146_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02470_) 
                                                     & (IData)(
                                                               (vlSelfRef.c_in 
                                                                >> 0x0000000aU)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02437_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x0000001bU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x0000000aU))))))));
    vlSelfRef.dsp_core_top__DOT___03718_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x0000002bU)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x0000001aU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x0000001aU))))))));
    vlSelfRef.dsp_core_top__DOT___04158_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x0000001aU)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 9U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02470_) 
                                                          & (IData)(
                                                                    (vlSelfRef.c_in 
                                                                     >> 9U))))))));
    vlSelfRef.dsp_core_top__DOT___03957_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x00000021U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000010U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02470_) 
                                                          & (IData)(
                                                                    (vlSelfRef.c_in 
                                                                     >> 0x00000010U))))))));
    vlSelfRef.dsp_core_top__DOT___03981_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x0000001fU)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x0000000eU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02470_) 
                                                          & (IData)(
                                                                    (vlSelfRef.c_in 
                                                                     >> 0x0000000eU))))))));
    vlSelfRef.dsp_core_top__DOT___03945_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x00000022U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000011U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02470_) 
                                                          & (IData)(
                                                                    (vlSelfRef.c_in 
                                                                     >> 0x00000011U))))))));
    dsp_core_top__DOT___02459_ = (1U & (~ ((IData)(
                                                   (vlSelfRef.pcin 
                                                    >> 0x0000002fU)) 
                                           & ((IData)(dsp_core_top__DOT___02437_) 
                                              & (IData)(vlSelfRef.signed_mode)))));
    vlSelfRef.dsp_core_top__DOT___04170_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02470_) 
                                                     & (IData)(
                                                               (vlSelfRef.c_in 
                                                                >> 8U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 8U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02437_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x00000019U))))))));
    vlSelfRef.dsp_core_top__DOT___04006_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x0000001dU)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x0000000cU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x0000000cU))))))));
    vlSelfRef.dsp_core_top__DOT___03969_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02470_) 
                                                     & (IData)(
                                                               (vlSelfRef.c_in 
                                                                >> 0x0000000fU)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02437_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000020U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x0000000fU))))))));
    vlSelfRef.dsp_core_top__DOT___04183_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02470_) 
                                                     & (IData)(
                                                               (vlSelfRef.c_in 
                                                                >> 7U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02437_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000018U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 7U))))))));
    dsp_core_top__DOT___03994_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02470_) 
                                               & (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000000dU)))) 
                                           & ((~ ((IData)(dsp_core_top__DOT___02437_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000001eU)))) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___02492_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000000dU))))))));
    vlSelfRef.dsp_core_top__DOT___04195_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x00000017U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 6U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02470_) 
                                                          & (IData)(
                                                                    (vlSelfRef.c_in 
                                                                     >> 6U))))))));
    vlSelfRef.dsp_core_top__DOT___04207_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02470_) 
                                                     & (IData)(
                                                               (vlSelfRef.c_in 
                                                                >> 5U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02437_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000016U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 5U))))))));
    vlSelfRef.dsp_core_top__DOT___04223_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x00000015U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 4U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 4U))))))));
    vlSelfRef.dsp_core_top__DOT___04236_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02470_) 
                                                     & (IData)(
                                                               (vlSelfRef.c_in 
                                                                >> 3U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 3U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02437_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x00000014U))))))));
    dsp_core_top__DOT___04273_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02437_) 
                                               & (IData)(
                                                         (vlSelfRef.pcin 
                                                          >> 0x00000011U)))) 
                                           & ((~ ((IData)(dsp_core_top__DOT___02492_) 
                                                  & (IData)(vlSelfRef.pcin))) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___02470_) 
                                                  & (IData)(vlSelfRef.c_in)))))));
    vlSelfRef.dsp_core_top__DOT___04248_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02437_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x00000013U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 2U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 2U))))))));
    vlSelfRef.dsp_core_top__DOT___04261_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02470_) 
                                                     & (IData)(
                                                               (vlSelfRef.c_in 
                                                                >> 1U)))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 1U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02437_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x00000012U))))))));
    vlSelfRef.dsp_core_top__DOT___03590_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03589_))));
    vlSelfRef.dsp_core_top__DOT___04564_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04563_))));
    vlSelfRef.dsp_core_top__DOT___03514_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03513_))));
    vlSelfRef.dsp_core_top__DOT___03783_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03782_))));
    vlSelfRef.dsp_core_top__DOT___03788_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03786_));
    vlSelfRef.dsp_core_top__DOT___03809_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03807_));
    vlSelfRef.dsp_core_top__DOT___03817_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03815_));
    vlSelfRef.dsp_core_top__DOT___04051_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04050_))));
    vlSelfRef.dsp_core_top__DOT___04056_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04055_))));
    vlSelfRef.dsp_core_top__DOT___03822_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03821_))));
    vlSelfRef.dsp_core_top__DOT___03831_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03830_))));
    vlSelfRef.dsp_core_top__DOT___04091_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04090_))));
    vlSelfRef.dsp_core_top__DOT___04096_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04095_))));
    dsp_core_top__DOT___04320_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                           ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___04319_)))));
    vlSelfRef.dsp_core_top__DOT___04314_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04313_))));
    dsp_core_top__DOT___04326_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                           ^ (IData)(dsp_core_top__DOT___04325_))));
    vlSelfRef.dsp_core_top__DOT___04081_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04080_))));
    vlSelfRef.dsp_core_top__DOT___04101_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04100_))));
    dsp_core_top__DOT___04385_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                           ^ (IData)(dsp_core_top__DOT___04383_))));
    dsp_core_top__DOT___04331_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                           ^ (IData)(dsp_core_top__DOT___04330_))));
    dsp_core_top__DOT___04336_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                           ^ (IData)(dsp_core_top__DOT___04335_))));
    dsp_core_top__DOT___04341_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                           ^ (IData)(dsp_core_top__DOT___04339_))));
    dsp_core_top__DOT___04346_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                           ^ (IData)(dsp_core_top__DOT___04345_))));
    dsp_core_top__DOT___04355_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                           ^ (IData)(dsp_core_top__DOT___04354_))));
    dsp_core_top__DOT___04360_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                  ^ (IData)(dsp_core_top__DOT___04358_));
    vlSelfRef.dsp_core_top__DOT___04606_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04605_))));
    vlSelfRef.dsp_core_top__DOT___04584_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04583_))));
    vlSelfRef.dsp_core_top__DOT___03497_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03496_))));
    vlSelfRef.dsp_core_top__DOT___03505_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___03503_)))));
    vlSelfRef.dsp_core_top__DOT___03492_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03491_))));
    vlSelfRef.dsp_core_top__DOT___03523_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03522_))));
    vlSelfRef.dsp_core_top__DOT___03529_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03527_));
    vlSelfRef.dsp_core_top__DOT___03794_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03793_))));
    vlSelfRef.dsp_core_top__DOT___03510_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03509_))));
    vlSelfRef.dsp_core_top__DOT___03519_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03518_))));
    vlSelfRef.dsp_core_top__DOT___03804_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03803_))));
    vlSelfRef.dsp_core_top__DOT___03799_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03798_))));
    vlSelfRef.dsp_core_top__DOT___03827_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03826_))));
    vlSelfRef.dsp_core_top__DOT___04061_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04060_))));
    vlSelfRef.dsp_core_top__DOT___03840_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03839_))));
    vlSelfRef.dsp_core_top__DOT___04067_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04066_))));
    vlSelfRef.dsp_core_top__DOT___03836_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03835_))));
    vlSelfRef.dsp_core_top__DOT___04071_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04070_))));
    vlSelfRef.dsp_core_top__DOT___04075_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04074_))));
    vlSelfRef.dsp_core_top__DOT___04105_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04104_))));
    vlSelfRef.dsp_core_top__DOT___04085_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04084_))));
    dsp_core_top__DOT___04366_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                  ^ (IData)(dsp_core_top__DOT___04364_));
    dsp_core_top__DOT___04352_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                           ^ (IData)(dsp_core_top__DOT___04350_))));
    dsp_core_top__DOT___05640_ = (1U & ((~ (IData)(__VdfgRegularize_he50b618e_0_28)) 
                                        | (IData)(dsp_core_top__DOT___05637_)));
    dsp_core_top__DOT___05600_ = ((IData)(dsp_core_top__DOT___05597_) 
                                  | (IData)(dsp_core_top__DOT___05598_));
    dsp_core_top__DOT___05605_ = (1U & ((IData)(dsp_core_top__DOT___05543_) 
                                        | (~ (IData)(dsp_core_top__DOT___05549_))));
    dsp_core_top__DOT___05562_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05551_) 
                                            | (IData)(dsp_core_top__DOT___05552_))) 
                                        | ((IData)(dsp_core_top__DOT___05364_) 
                                           & (~ ((IData)(dsp_core_top__DOT___05551_) 
                                                 & (IData)(dsp_core_top__DOT___05552_))))));
    dsp_core_top__DOT___05464_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05231_) 
                                            | (IData)(dsp_core_top__DOT___05241_))) 
                                        | ((IData)(dsp_core_top__DOT___02624_) 
                                           & (~ ((IData)(dsp_core_top__DOT___05231_) 
                                                 & (IData)(dsp_core_top__DOT___05241_))))));
    dsp_core_top__DOT___02723_ = ((IData)(dsp_core_top__DOT___02690_) 
                                  & (IData)(dsp_core_top__DOT___02701_));
    dsp_core_top__DOT___05036_ = ((IData)(dsp_core_top__DOT___02701_) 
                                  & (~ ((IData)(dsp_core_top__DOT___02690_) 
                                        & (IData)(dsp_core_top__DOT___02767_))));
    dsp_core_top__DOT___04975_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02811_) 
                                            | (IData)(dsp_core_top__DOT___02822_))) 
                                        | ((~ ((IData)(dsp_core_top__DOT___02811_) 
                                               & (IData)(dsp_core_top__DOT___02822_))) 
                                           & (IData)(dsp_core_top__DOT___02910_))));
    dsp_core_top__DOT___04924_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02954_) 
                                            | (IData)(dsp_core_top__DOT___02965_))) 
                                        | (~ ((IData)(dsp_core_top__DOT___03031_) 
                                              | ((IData)(dsp_core_top__DOT___02954_) 
                                                 & (IData)(dsp_core_top__DOT___02965_))))));
    dsp_core_top__DOT___04852_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03075_) 
                                            & (IData)(dsp_core_top__DOT___03086_))) 
                                        & ((~ ((IData)(dsp_core_top__DOT___03075_) 
                                               | (IData)(dsp_core_top__DOT___03086_))) 
                                           | (IData)(dsp_core_top__DOT___03163_))));
    dsp_core_top__DOT___04802_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03207_) 
                                            & (IData)(dsp_core_top__DOT___03218_))) 
                                        & ((~ ((IData)(dsp_core_top__DOT___03207_) 
                                               | (IData)(dsp_core_top__DOT___03218_))) 
                                           | (IData)(dsp_core_top__DOT___03295_))));
    dsp_core_top__DOT___01767_ = (1U & (~ ((IData)(dsp_core_top__DOT___03889_) 
                                           | (~ (((~ 
                                                   ((IData)(vlSelfRef.inmode) 
                                                    >> 1U)) 
                                                  & vlSelfRef.a_in) 
                                                 | (IData)(dsp_core_top__DOT___03867_))))));
    dsp_core_top__DOT___04659_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03559_)) 
                                           & (IData)(dsp_core_top__DOT___03548_))));
    dsp_core_top__DOT___04648_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03548_)) 
                                           | (IData)(dsp_core_top__DOT___03559_))));
    dsp_core_top__DOT___04604_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03625_)) 
                                           | (IData)(dsp_core_top__DOT___03636_))));
    dsp_core_top__DOT___04615_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03636_)) 
                                           & (IData)(dsp_core_top__DOT___03625_))));
    dsp_core_top__DOT___04571_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03713_)) 
                                           & (IData)(dsp_core_top__DOT___03702_))));
    dsp_core_top__DOT___04560_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03702_)) 
                                           | (IData)(dsp_core_top__DOT___03713_))));
    dsp_core_top__DOT___04516_ = (1U & (~ ((IData)(dsp_core_top__DOT___03757_) 
                                           | (IData)(dsp_core_top__DOT___03779_))));
    dsp_core_top__DOT___04527_ = (1U & (~ ((IData)(dsp_core_top__DOT___03768_) 
                                           & (IData)(dsp_core_top__DOT___03790_))));
    dsp_core_top__DOT___03911_ = (1U & (~ ((IData)(dsp_core_top__DOT___03856_) 
                                           & ((IData)(dsp_core_top__DOT___03823_) 
                                              | (IData)(dsp_core_top__DOT___03889_)))));
    __VdfgRegularize_he50b618e_0_11 = (1U & ((~ ((~ (IData)(dsp_core_top__DOT___03801_)) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_307))) 
                                             | (~ (
                                                   (~ 
                                                    ((~ vlSelfRef.a_in) 
                                                     | (((IData)(vlSelfRef.inmode) 
                                                         >> 1U) 
                                                        | (IData)(dsp_core_top__DOT___03867_)))) 
                                                   | ((IData)(dsp_core_top__DOT___03834_) 
                                                      & (IData)(dsp_core_top__DOT___03856_))))));
    __VdfgRegularize_he50b618e_0_9 = ((IData)(dsp_core_top__DOT___03823_) 
                                      | (IData)(dsp_core_top__DOT___03845_));
    dsp_core_top__DOT___03922_ = (1U & (~ ((IData)(dsp_core_top__DOT___03845_) 
                                           | ((IData)(dsp_core_top__DOT___03834_) 
                                              & (IData)(dsp_core_top__DOT___03900_)))));
    vlSelfRef.dsp_core_top__DOT___03872_ = ((IData)(dsp_core_top__DOT___02415_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03870_));
    vlSelfRef.dsp_core_top__DOT___03884_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___03883_)))));
    vlSelfRef.dsp_core_top__DOT___03685_ = ((IData)(dsp_core_top__DOT___02415_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03684_));
    vlSelfRef.dsp_core_top__DOT___03909_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03908_))));
    vlSelfRef.dsp_core_top__DOT___03896_ = ((IData)(dsp_core_top__DOT___02415_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03895_));
    dsp_core_top__DOT___04135_ = ((IData)(dsp_core_top__DOT___02415_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04134_));
    vlSelfRef.dsp_core_top__DOT___03673_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03672_))));
    vlSelfRef.dsp_core_top__DOT___03708_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03707_))));
    vlSelfRef.dsp_core_top__DOT___03921_ = ((IData)(dsp_core_top__DOT___02415_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03920_));
    vlSelfRef.dsp_core_top__DOT___03696_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03695_))));
    vlSelfRef.dsp_core_top__DOT___03731_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03730_))));
    vlSelfRef.dsp_core_top__DOT___03934_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03932_))));
    vlSelfRef.dsp_core_top__DOT___03742_ = ((IData)(dsp_core_top__DOT___02415_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03741_));
    dsp_core_top__DOT___04147_ = (1U & (~ ((IData)(dsp_core_top__DOT___02415_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04146_))));
    vlSelfRef.dsp_core_top__DOT___03719_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03718_))));
    dsp_core_top__DOT___04159_ = (1U & (~ ((IData)(dsp_core_top__DOT___02415_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04158_))));
    vlSelfRef.dsp_core_top__DOT___03958_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03957_))));
    vlSelfRef.dsp_core_top__DOT___03982_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03981_))));
    vlSelfRef.dsp_core_top__DOT___03946_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03945_))));
    vlSelfRef.dsp_core_top__DOT___04594_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x0000002fU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02470_) 
                                                          & (IData)(
                                                                    (vlSelfRef.c_in 
                                                                     >> 0x0000002fU))))))));
    vlSelfRef.dsp_core_top__DOT___04574_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x0000002eU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x0000002eU))))))));
    vlSelfRef.dsp_core_top__DOT___04551_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x0000002dU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02470_) 
                                                          & (IData)(
                                                                    (vlSelfRef.c_in 
                                                                     >> 0x0000002dU))))))));
    vlSelfRef.dsp_core_top__DOT___03619_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x00000023U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x00000023U))))))));
    vlSelfRef.dsp_core_top__DOT___03424_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x0000002bU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x0000002bU))))))));
    vlSelfRef.dsp_core_top__DOT___03550_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x0000002cU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x0000002cU))))))));
    vlSelfRef.dsp_core_top__DOT___03338_ = ((IData)(dsp_core_top__DOT___02459_) 
                                            & ((~ ((IData)(dsp_core_top__DOT___02470_) 
                                                   & (IData)(
                                                             (vlSelfRef.c_in 
                                                              >> 0x00000029U)))) 
                                               & (~ 
                                                  ((IData)(dsp_core_top__DOT___02492_) 
                                                   & (IData)(
                                                             (vlSelfRef.pcin 
                                                              >> 0x00000029U))))));
    vlSelfRef.dsp_core_top__DOT___03641_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x00000021U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x00000021U))))))));
    vlSelfRef.dsp_core_top__DOT___03630_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000022U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02470_) 
                                                          & (IData)(
                                                                    (vlSelfRef.c_in 
                                                                     >> 0x00000022U))))))));
    vlSelfRef.dsp_core_top__DOT___02514_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x0000002aU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x0000002aU))))))));
    vlSelfRef.dsp_core_top__DOT___03362_ = ((IData)(dsp_core_top__DOT___02459_) 
                                            & ((~ ((IData)(dsp_core_top__DOT___02470_) 
                                                   & (IData)(
                                                             (vlSelfRef.c_in 
                                                              >> 0x00000027U)))) 
                                               & (~ 
                                                  ((IData)(dsp_core_top__DOT___02492_) 
                                                   & (IData)(
                                                             (vlSelfRef.pcin 
                                                              >> 0x00000027U))))));
    vlSelfRef.dsp_core_top__DOT___03386_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000025U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02470_) 
                                                          & (IData)(
                                                                    (vlSelfRef.c_in 
                                                                     >> 0x00000025U))))))));
    vlSelfRef.dsp_core_top__DOT___03349_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x00000028U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x00000028U))))))));
    vlSelfRef.dsp_core_top__DOT___03662_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x0000001fU)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x0000001fU))))))));
    vlSelfRef.dsp_core_top__DOT___03396_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02492_) 
                                                        & (IData)(
                                                                  (vlSelfRef.pcin 
                                                                   >> 0x00000024U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02470_) 
                                                          & (IData)(
                                                                    (vlSelfRef.c_in 
                                                                     >> 0x00000024U))))))));
    vlSelfRef.dsp_core_top__DOT___03651_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x00000020U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x00000020U))))))));
    vlSelfRef.dsp_core_top__DOT___03373_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02459_) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___02470_) 
                                                        & (IData)(
                                                                  (vlSelfRef.c_in 
                                                                   >> 0x00000026U)))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02492_) 
                                                          & (IData)(
                                                                    (vlSelfRef.pcin 
                                                                     >> 0x00000026U))))))));
    dsp_core_top__DOT___04172_ = (1U & (~ ((IData)(dsp_core_top__DOT___02415_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04170_))));
    vlSelfRef.dsp_core_top__DOT___04007_ = ((IData)(dsp_core_top__DOT___02415_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04006_));
    vlSelfRef.dsp_core_top__DOT___03970_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03969_))));
    dsp_core_top__DOT___04185_ = (1U & (~ ((IData)(dsp_core_top__DOT___02415_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04183_))));
    vlSelfRef.dsp_core_top__DOT___03995_ = ((IData)(dsp_core_top__DOT___02415_) 
                                            ^ (IData)(dsp_core_top__DOT___03994_));
    dsp_core_top__DOT___04198_ = (1U & (~ ((IData)(dsp_core_top__DOT___02415_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04195_))));
    dsp_core_top__DOT___04210_ = (1U & (~ ((IData)(dsp_core_top__DOT___02415_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04207_))));
    dsp_core_top__DOT___04225_ = (1U & (~ ((IData)(dsp_core_top__DOT___02415_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04223_))));
    dsp_core_top__DOT___04238_ = (1U & (~ ((IData)(dsp_core_top__DOT___02415_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04236_))));
    dsp_core_top__DOT___04275_ = ((IData)(dsp_core_top__DOT___02415_) 
                                  ^ (IData)(dsp_core_top__DOT___04273_));
    dsp_core_top__DOT___04250_ = (1U & (~ ((IData)(dsp_core_top__DOT___02415_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04248_))));
    dsp_core_top__DOT___04262_ = ((IData)(dsp_core_top__DOT___02415_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04261_));
    vlSelfRef.dsp_core_top__DOT___04277_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.opmode)) 
                                                   | (~ 
                                                      (((IData)(dsp_core_top__DOT___01767_) 
                                                        | ((IData)(vlSelfRef.opmode) 
                                                           >> 1U)) 
                                                       & vlSelfRef.b_in)))));
    dsp_core_top__DOT___03162_ = (1U & (~ ((IData)(dsp_core_top__DOT___01767_) 
                                           & (vlSelfRef.b_in 
                                              >> 1U))));
    dsp_core_top__DOT___03122_ = (1U & (~ ((IData)(dsp_core_top__DOT___01767_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___02650_ = (1U & (~ ((IData)(dsp_core_top__DOT___01767_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000aU))));
    dsp_core_top__DOT___02869_ = (1U & (~ ((IData)(dsp_core_top__DOT___01767_) 
                                           & (vlSelfRef.b_in 
                                              >> 7U))));
    dsp_core_top__DOT___02347_ = (1U & (~ ((IData)(dsp_core_top__DOT___01767_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000dU))));
    dsp_core_top__DOT___02995_ = (1U & (~ ((IData)(dsp_core_top__DOT___01767_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___03047_ = (1U & (~ ((IData)(dsp_core_top__DOT___01767_) 
                                           & (vlSelfRef.b_in 
                                              >> 4U))));
    dsp_core_top__DOT___02532_ = (1U & (~ ((IData)(dsp_core_top__DOT___01767_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___02244_ = (1U & (~ ((IData)(dsp_core_top__DOT___01767_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___02788_ = (1U & (~ ((IData)(dsp_core_top__DOT___01767_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    dsp_core_top__DOT___01893_ = (1U & (~ ((IData)(dsp_core_top__DOT___01767_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000011U))));
    dsp_core_top__DOT___01768_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                           | (IData)(dsp_core_top__DOT___01767_))));
    dsp_core_top__DOT___03944_ = (1U & (~ ((IData)(dsp_core_top__DOT___03779_) 
                                           | ((IData)(dsp_core_top__DOT___03768_) 
                                              & (IData)(dsp_core_top__DOT___03911_)))));
    __VdfgRegularize_he50b618e_0_12 = (1U & ((~ ((IData)(__VdfgRegularize_he50b618e_0_4) 
                                                 & (IData)(dsp_core_top__DOT___03735_))) 
                                             & (~ ((IData)(dsp_core_top__DOT___04527_) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_11)))));
    dsp_core_top__DOT___01641_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_9)) 
                                           ^ ((8U & (IData)(vlSelfRef.inmode))
                                               ? (IData)(dsp_core_top__DOT___04472_)
                                               : (IData)(dsp_core_top__DOT___03900_)))));
    __VdfgRegularize_he50b618e_0_10 = (1U & ((~ ((IData)(__VdfgRegularize_he50b618e_0_5) 
                                                 & (IData)(dsp_core_top__DOT___03801_))) 
                                             & (~ ((IData)(dsp_core_top__DOT___04472_) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_9)))));
    dsp_core_top__DOT___03933_ = (1U & (~ ((IData)(dsp_core_top__DOT___03790_) 
                                           & ((IData)(dsp_core_top__DOT___03757_) 
                                              | (IData)(dsp_core_top__DOT___03922_)))));
    vlSelfRef.dsp_core_top__DOT___04595_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04594_))));
    vlSelfRef.dsp_core_top__DOT___04575_ = ((IData)(dsp_core_top__DOT___02415_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___04574_));
    vlSelfRef.dsp_core_top__DOT___04552_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04551_))));
    vlSelfRef.dsp_core_top__DOT___03620_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03619_))));
    vlSelfRef.dsp_core_top__DOT___03425_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03424_))));
    vlSelfRef.dsp_core_top__DOT___03551_ = ((IData)(dsp_core_top__DOT___02415_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03550_));
    vlSelfRef.dsp_core_top__DOT___03340_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___03338_)))));
    vlSelfRef.dsp_core_top__DOT___03642_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03641_))));
    vlSelfRef.dsp_core_top__DOT___03631_ = ((IData)(dsp_core_top__DOT___02415_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03630_));
    vlSelfRef.dsp_core_top__DOT___02525_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02514_))));
    vlSelfRef.dsp_core_top__DOT___03363_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___03362_)))));
    vlSelfRef.dsp_core_top__DOT___03387_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03386_))));
    vlSelfRef.dsp_core_top__DOT___03351_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03349_))));
    vlSelfRef.dsp_core_top__DOT___03663_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03662_))));
    vlSelfRef.dsp_core_top__DOT___03398_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03396_))));
    vlSelfRef.dsp_core_top__DOT___03652_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02415_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03651_))));
    vlSelfRef.dsp_core_top__DOT___03374_ = ((IData)(dsp_core_top__DOT___02415_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03373_));
    vlSelfRef.dsp_core_top__DOT___05439_ = ((IData)(dsp_core_top__DOT___04273_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___04277_));
    vlSelfRef.__VdfgRegularize_he50b618e_0_260 = ((IData)(dsp_core_top__DOT___04273_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT___04277_));
    dsp_core_top__DOT___04706_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04277_) 
                                           & (IData)(dsp_core_top__DOT___04364_))));
    dsp_core_top__DOT___04278_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04277_))));
    dsp_core_top__DOT___03955_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03713_)) 
                                           & ((~ (IData)(dsp_core_top__DOT___03702_)) 
                                              | (IData)(dsp_core_top__DOT___03944_)))));
    __VdfgRegularize_he50b618e_0_14 = (1U & ((~ (IData)(dsp_core_top__DOT___04406_)) 
                                             | (~ ((IData)(dsp_core_top__DOT___04560_) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_12)))));
    dsp_core_top__DOT___03212_ = (1U & (~ ((IData)(dsp_core_top__DOT___01641_) 
                                           & vlSelfRef.b_in)));
    dsp_core_top__DOT___03203_ = (1U & ((IData)(dsp_core_top__DOT___03122_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___01641_) 
                                              & (vlSelfRef.b_in 
                                                 >> 1U)))));
    dsp_core_top__DOT___03177_ = (1U & ((IData)(dsp_core_top__DOT___02995_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___01641_) 
                                              & (vlSelfRef.b_in 
                                                 >> 4U)))));
    dsp_core_top__DOT___02806_ = (1U & ((IData)(dsp_core_top__DOT___02532_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___01641_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x0000000aU)))));
    dsp_core_top__DOT___02967_ = (1U & ((IData)(dsp_core_top__DOT___02788_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___01641_) 
                                              & (vlSelfRef.b_in 
                                                 >> 7U)))));
    dsp_core_top__DOT___02449_ = (1U & ((IData)(dsp_core_top__DOT___02244_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___01641_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x0000000dU)))));
    dsp_core_top__DOT___03087_ = ((IData)(dsp_core_top__DOT___01641_) 
                                  & (vlSelfRef.b_in 
                                     >> 2U));
    dsp_core_top__DOT___03085_ = (1U & (~ ((IData)(dsp_core_top__DOT___01641_) 
                                           & (vlSelfRef.b_in 
                                              >> 3U))));
    dsp_core_top__DOT___02126_ = (1U & (~ ((IData)(dsp_core_top__DOT___01641_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___01892_ = (1U & (~ ((IData)(dsp_core_top__DOT___01641_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___02938_ = (1U & (~ ((IData)(dsp_core_top__DOT___01641_) 
                                           & (vlSelfRef.b_in 
                                              >> 6U))));
    dsp_core_top__DOT___02127_ = (1U & (~ ((IData)(dsp_core_top__DOT___01641_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___02439_ = (1U & (~ ((IData)(dsp_core_top__DOT___01641_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___02438_ = (1U & (~ ((IData)(dsp_core_top__DOT___01641_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___02716_ = (1U & (~ ((IData)(dsp_core_top__DOT___01641_) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___02939_ = (1U & (~ ((IData)(dsp_core_top__DOT___01641_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___02717_ = (1U & (~ ((IData)(dsp_core_top__DOT___01641_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    __VdfgRegularize_he50b618e_0_93 = ((IData)(dsp_core_top__DOT___01641_) 
                                       & (IData)(dsp_core_top__DOT___01768_));
    __VdfgRegularize_he50b618e_0_92 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___01641_)));
    dsp_core_top__DOT___01519_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04516_) 
                                            & ((~ (
                                                   (~ 
                                                    ((IData)(vlSelfRef.inmode) 
                                                     >> 3U)) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_11))) 
                                               | (~ 
                                                  ((IData)(dsp_core_top__DOT___03911_) 
                                                   | ((IData)(vlSelfRef.inmode) 
                                                      >> 3U)))))) 
                                        & (~ ((IData)(dsp_core_top__DOT___04527_) 
                                              & ((~ 
                                                  ((IData)(dsp_core_top__DOT___03922_) 
                                                   | ((IData)(vlSelfRef.inmode) 
                                                      >> 3U))) 
                                                 | (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.inmode) 
                                                       >> 3U)) 
                                                     | (IData)(__VdfgRegularize_he50b618e_0_10))))))));
    __VdfgRegularize_he50b618e_0_13 = (1U & ((~ ((~ (IData)(dsp_core_top__DOT___03735_)) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_308))) 
                                             | (~ ((IData)(dsp_core_top__DOT___04516_) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_10)))));
    dsp_core_top__DOT___03966_ = (1U & (~ (((IData)(dsp_core_top__DOT___03933_) 
                                            & (IData)(dsp_core_top__DOT___03702_)) 
                                           | (IData)(dsp_core_top__DOT___03713_))));
    dsp_core_top__DOT___04363_ = (1U & (~ ((IData)(dsp_core_top__DOT___04278_) 
                                           ^ (IData)(dsp_core_top__DOT___04275_))));
    dsp_core_top__DOT___04279_ = (1U & (~ ((IData)(dsp_core_top__DOT___04278_) 
                                           | (IData)(dsp_core_top__DOT___04275_))));
    dsp_core_top__DOT___03988_ = (1U & (~ (((IData)(dsp_core_top__DOT___03955_) 
                                            & (IData)(dsp_core_top__DOT___03625_)) 
                                           | (IData)(dsp_core_top__DOT___03636_))));
    __VdfgRegularize_he50b618e_0_305 = ((~ ((IData)(dsp_core_top__DOT___04615_) 
                                            & (IData)(__VdfgRegularize_he50b618e_0_14))) 
                                        & (IData)(dsp_core_top__DOT___04384_));
    vlSelfRef.dsp_core_top__DOT___04266_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                                     & (vlSelfRef.b_in 
                                                        >> 1U))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___03330_) 
                                                      | (~ 
                                                         ((IData)(dsp_core_top__DOT___03162_) 
                                                          ^ (IData)(dsp_core_top__DOT___03212_)))))));
    dsp_core_top__DOT___03213_ = (1U & (~ ((IData)(dsp_core_top__DOT___03162_) 
                                           | (IData)(dsp_core_top__DOT___03212_))));
    dsp_core_top__DOT___03164_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 1U) 
                                           & ((IData)(dsp_core_top__DOT___01767_) 
                                              & (IData)(dsp_core_top__DOT___03087_)))));
    dsp_core_top__DOT___03126_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01767_) 
                                               & (vlSelfRef.b_in 
                                                  >> 3U))) 
                                           ^ (IData)(dsp_core_top__DOT___03087_))));
    dsp_core_top__DOT___02024_ = ((IData)(dsp_core_top__DOT___01892_) 
                                  ^ (IData)(dsp_core_top__DOT___01893_));
    dsp_core_top__DOT___01895_ = ((IData)(dsp_core_top__DOT___01892_) 
                                  | (IData)(dsp_core_top__DOT___01893_));
    dsp_core_top__DOT___02348_ = (1U & (~ ((IData)(dsp_core_top__DOT___02127_) 
                                           | (IData)(dsp_core_top__DOT___02347_))));
    dsp_core_top__DOT___02246_ = (1U & ((IData)(dsp_core_top__DOT___02127_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___01767_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x0000000fU)))));
    dsp_core_top__DOT___02651_ = (1U & (~ ((IData)(dsp_core_top__DOT___02439_) 
                                           | (IData)(dsp_core_top__DOT___02650_))));
    dsp_core_top__DOT___02534_ = (1U & ((IData)(dsp_core_top__DOT___02439_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___01767_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x0000000cU)))));
    dsp_core_top__DOT___03048_ = ((IData)(dsp_core_top__DOT___02939_) 
                                  | (IData)(dsp_core_top__DOT___03047_));
    dsp_core_top__DOT___02997_ = (1U & ((IData)(dsp_core_top__DOT___02939_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___01767_) 
                                              & (vlSelfRef.b_in 
                                                 >> 6U)))));
    dsp_core_top__DOT___02870_ = (1U & (~ ((IData)(dsp_core_top__DOT___02717_) 
                                           | (IData)(dsp_core_top__DOT___02869_))));
    dsp_core_top__DOT___02791_ = (1U & ((IData)(dsp_core_top__DOT___02717_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___01767_) 
                                              & (vlSelfRef.b_in 
                                                 >> 9U)))));
    dsp_core_top__DOT___01772_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01768_) 
                                               | ((IData)(dsp_core_top__DOT___01641_) 
                                                  & (vlSelfRef.b_in 
                                                     >> 0x00000011U)))) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_93))));
    dsp_core_top__DOT___03202_ = (1U & (~ (vlSelfRef.b_in 
                                           & (IData)(dsp_core_top__DOT___01519_))));
    dsp_core_top__DOT___03124_ = ((vlSelfRef.b_in >> 1U) 
                                  & (IData)(dsp_core_top__DOT___01519_));
    dsp_core_top__DOT___02942_ = (1U & ((~ ((vlSelfRef.b_in 
                                             >> 5U) 
                                            & (IData)(dsp_core_top__DOT___01519_))) 
                                        ^ (IData)(dsp_core_top__DOT___02938_)));
    dsp_core_top__DOT___02130_ = (1U & ((~ ((vlSelfRef.b_in 
                                             >> 0x0000000eU) 
                                            & (IData)(dsp_core_top__DOT___01519_))) 
                                        ^ (IData)(dsp_core_top__DOT___02126_)));
    dsp_core_top__DOT___03051_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 2U) 
                                           & (IData)(dsp_core_top__DOT___01519_))));
    dsp_core_top__DOT___02442_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000bU) 
                                               & (IData)(dsp_core_top__DOT___01519_))) 
                                           ^ (IData)(dsp_core_top__DOT___02438_))));
    dsp_core_top__DOT___03050_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 3U) 
                                           & (IData)(dsp_core_top__DOT___01519_))));
    dsp_core_top__DOT___02720_ = (1U & ((~ ((vlSelfRef.b_in 
                                             >> 8U) 
                                            & (IData)(dsp_core_top__DOT___01519_))) 
                                        ^ (IData)(dsp_core_top__DOT___02716_)));
    dsp_core_top__DOT___02337_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000cU) 
                                           & (IData)(dsp_core_top__DOT___01519_))));
    dsp_core_top__DOT___02016_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000fU) 
                                           & (IData)(dsp_core_top__DOT___01519_))));
    dsp_core_top__DOT___02884_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 6U) 
                                           & (IData)(dsp_core_top__DOT___01519_))));
    dsp_core_top__DOT___01647_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_92)
                                         ? (~ ((vlSelfRef.b_in 
                                                >> 0x00000011U) 
                                               & (IData)(dsp_core_top__DOT___01519_)))
                                         : (IData)(dsp_core_top__DOT___01519_)));
    dsp_core_top__DOT___02632_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 9U) 
                                           & (IData)(dsp_core_top__DOT___01519_))));
    __VdfgRegularize_he50b618e_0_88 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___01519_)));
    dsp_core_top__DOT___01401_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04571_) 
                                            | ((~ (
                                                   (~ 
                                                    ((IData)(vlSelfRef.inmode) 
                                                     >> 3U)) 
                                                   & (IData)(dsp_core_top__DOT___03933_))) 
                                               & (~ 
                                                  ((IData)(__VdfgRegularize_he50b618e_0_13) 
                                                   & ((IData)(vlSelfRef.inmode) 
                                                      >> 3U)))))) 
                                        | (~ ((IData)(dsp_core_top__DOT___04560_) 
                                              | ((~ 
                                                  ((IData)(dsp_core_top__DOT___03944_) 
                                                   | ((IData)(vlSelfRef.inmode) 
                                                      >> 3U))) 
                                                 | (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.inmode) 
                                                       >> 3U)) 
                                                     | (IData)(__VdfgRegularize_he50b618e_0_12))))))));
    __VdfgRegularize_he50b618e_0_306 = ((~ ((IData)(dsp_core_top__DOT___04571_) 
                                            & (IData)(__VdfgRegularize_he50b618e_0_13))) 
                                        & (IData)(dsp_core_top__DOT___04406_));
    dsp_core_top__DOT___03977_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03636_)) 
                                           & ((~ (IData)(dsp_core_top__DOT___03625_)) 
                                              | (IData)(dsp_core_top__DOT___03966_)))));
    vlSelfRef.dsp_core_top__DOT___04407_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04363_) 
                                                   ^ 
                                                   (~ (IData)(dsp_core_top__DOT___04366_)))));
    dsp_core_top__DOT___04367_ = (1U & (~ ((IData)(dsp_core_top__DOT___04363_) 
                                           | (IData)(dsp_core_top__DOT___04366_))));
    dsp_core_top__DOT___03999_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03559_)) 
                                           & ((~ (IData)(dsp_core_top__DOT___03548_)) 
                                              | (IData)(dsp_core_top__DOT___03988_)))));
    __VdfgRegularize_he50b618e_0_16 = (1U & ((~ (IData)(dsp_core_top__DOT___04362_)) 
                                             | (~ ((IData)(dsp_core_top__DOT___04648_) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_305)))));
    dsp_core_top__DOT___04709_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04358_) 
                                               | (IData)(dsp_core_top__DOT___04706_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___04266_) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___04358_) 
                                                  & (IData)(dsp_core_top__DOT___04706_)))))));
    dsp_core_top__DOT___04268_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___04266_));
    dsp_core_top__DOT___02355_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000dU) 
                                               & (IData)(dsp_core_top__DOT___01519_))) 
                                           ^ (IData)(dsp_core_top__DOT___02246_))));
    dsp_core_top__DOT___02248_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000dU) 
                                               & ((IData)(dsp_core_top__DOT___01519_) 
                                                  & (IData)(dsp_core_top__DOT___02246_)))) 
                                           & ((IData)(dsp_core_top__DOT___02126_) 
                                              | (IData)(dsp_core_top__DOT___02244_)))));
    dsp_core_top__DOT___02652_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000aU) 
                                               & (IData)(dsp_core_top__DOT___01519_))) 
                                           ^ (IData)(dsp_core_top__DOT___02534_))));
    dsp_core_top__DOT___02537_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000aU) 
                                               & ((IData)(dsp_core_top__DOT___01519_) 
                                                  & (IData)(dsp_core_top__DOT___02534_)))) 
                                           & ((IData)(dsp_core_top__DOT___02438_) 
                                              | (IData)(dsp_core_top__DOT___02532_)))));
    dsp_core_top__DOT___03143_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 4U) 
                                               & (IData)(dsp_core_top__DOT___01519_))) 
                                           ^ (IData)(dsp_core_top__DOT___02997_))));
    dsp_core_top__DOT___03000_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 4U) 
                                               & ((IData)(dsp_core_top__DOT___01519_) 
                                                  & (IData)(dsp_core_top__DOT___02997_)))) 
                                           & ((IData)(dsp_core_top__DOT___02938_) 
                                              | (IData)(dsp_core_top__DOT___02995_)))));
    dsp_core_top__DOT___02871_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 7U) 
                                               & (IData)(dsp_core_top__DOT___01519_))) 
                                           ^ (IData)(dsp_core_top__DOT___02791_))));
    dsp_core_top__DOT___02793_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 7U) 
                                               & ((IData)(dsp_core_top__DOT___01519_) 
                                                  & (IData)(dsp_core_top__DOT___02791_)))) 
                                           & ((IData)(dsp_core_top__DOT___02716_) 
                                              | (IData)(dsp_core_top__DOT___02788_)))));
    dsp_core_top__DOT___01774_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_93)) 
                                           & (~ ((vlSelfRef.b_in 
                                                  >> 0x00000010U) 
                                                 & ((IData)(dsp_core_top__DOT___01772_) 
                                                    & (IData)(dsp_core_top__DOT___01519_)))))));
    dsp_core_top__DOT___01897_ = (1U & ((~ ((vlSelfRef.b_in 
                                             >> 0x00000010U) 
                                            & (IData)(dsp_core_top__DOT___01519_))) 
                                        ^ (IData)(dsp_core_top__DOT___01772_)));
    dsp_core_top__DOT___03214_ = (1U & (~ ((IData)(dsp_core_top__DOT___03202_) 
                                           ^ (IData)(dsp_core_top__DOT___03203_))));
    dsp_core_top__DOT___03205_ = (1U & (~ ((IData)(dsp_core_top__DOT___03202_) 
                                           | (~ (IData)(dsp_core_top__DOT___03203_)))));
    dsp_core_top__DOT___03165_ = (1U ^ ((IData)(dsp_core_top__DOT___03124_) 
                                        ^ (IData)(dsp_core_top__DOT___03126_)));
    dsp_core_top__DOT___03127_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03085_) 
                                               | (IData)(dsp_core_top__DOT___03122_))) 
                                           | ((IData)(dsp_core_top__DOT___03126_) 
                                              & (IData)(dsp_core_top__DOT___03124_)))));
    dsp_core_top__DOT___03091_ = ((IData)(dsp_core_top__DOT___03051_) 
                                  ^ (IData)(dsp_core_top__DOT___03085_));
    dsp_core_top__DOT___02718_ = (1U & (~ ((IData)(dsp_core_top__DOT___02632_) 
                                           | (IData)(dsp_core_top__DOT___02717_))));
    dsp_core_top__DOT___03190_ = (1U & (~ (vlSelfRef.b_in 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    dsp_core_top__DOT___02941_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 4U) 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    dsp_core_top__DOT___02125_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000dU) 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    dsp_core_top__DOT___02441_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000aU) 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    dsp_core_top__DOT___02234_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000cU) 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    dsp_core_top__DOT___02813_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 6U) 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    dsp_core_top__DOT___02814_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 5U) 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    dsp_core_top__DOT___02235_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000bU) 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    dsp_core_top__DOT___03004_ = (1U & (~ ((IData)(dsp_core_top__DOT___01401_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___01901_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000eU) 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    dsp_core_top__DOT___02719_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 7U) 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    dsp_core_top__DOT___01900_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000fU) 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    dsp_core_top__DOT___03003_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 3U) 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    dsp_core_top__DOT___02545_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 8U) 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    dsp_core_top__DOT___01525_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_88)
                                         ? (~ ((vlSelfRef.b_in 
                                                >> 0x00000011U) 
                                               & (IData)(dsp_core_top__DOT___01401_)))
                                         : (IData)(dsp_core_top__DOT___01401_)));
    dsp_core_top__DOT___01644_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x00000010U) 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    dsp_core_top__DOT___02544_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 9U) 
                                           & (IData)(dsp_core_top__DOT___01401_))));
    __VdfgRegularize_he50b618e_0_84 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___01401_)));
    dsp_core_top__DOT___01286_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04615_) 
                                            | ((~ (
                                                   (~ 
                                                    ((IData)(vlSelfRef.inmode) 
                                                     >> 3U)) 
                                                   & (IData)(dsp_core_top__DOT___03955_))) 
                                               & (~ 
                                                  ((IData)(__VdfgRegularize_he50b618e_0_14) 
                                                   & ((IData)(vlSelfRef.inmode) 
                                                      >> 3U)))))) 
                                        | (~ ((IData)(dsp_core_top__DOT___04604_) 
                                              | ((~ 
                                                  ((IData)(dsp_core_top__DOT___03966_) 
                                                   | ((IData)(vlSelfRef.inmode) 
                                                      >> 3U))) 
                                                 | (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.inmode) 
                                                       >> 3U)) 
                                                     | (IData)(__VdfgRegularize_he50b618e_0_306))))))));
    __VdfgRegularize_he50b618e_0_15 = (1U & ((~ (IData)(dsp_core_top__DOT___04384_)) 
                                             | (~ ((IData)(dsp_core_top__DOT___04604_) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_306)))));
    dsp_core_top__DOT___04010_ = (1U & (~ (((IData)(dsp_core_top__DOT___03977_) 
                                            & (IData)(dsp_core_top__DOT___03548_)) 
                                           | (IData)(dsp_core_top__DOT___03559_))));
    dsp_core_top__DOT___00938_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03482_) 
                                            | (IData)(dsp_core_top__DOT___03999_))) 
                                        | (~ ((~ ((IData)(vlSelfRef.inmode) 
                                                  >> 3U)) 
                                              & (IData)(__VdfgRegularize_he50b618e_0_3)))));
    dsp_core_top__DOT___04703_ = (1U & (~ ((IData)(dsp_core_top__DOT___03482_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_16))));
    dsp_core_top__DOT___04280_ = (1U ^ ((IData)(dsp_core_top__DOT___04268_) 
                                        ^ (IData)(dsp_core_top__DOT___04262_)));
    dsp_core_top__DOT___02735_ = ((IData)(dsp_core_top__DOT___02651_) 
                                  ^ (IData)(dsp_core_top__DOT___02652_));
    dsp_core_top__DOT___02653_ = (1U & (~ ((IData)(dsp_core_top__DOT___02651_) 
                                           & (IData)(dsp_core_top__DOT___02652_))));
    dsp_core_top__DOT___02874_ = ((IData)(dsp_core_top__DOT___02870_) 
                                  ^ (IData)(dsp_core_top__DOT___02871_));
    dsp_core_top__DOT___01907_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01897_)) 
                                           ^ (IData)(dsp_core_top__DOT___01895_))));
    dsp_core_top__DOT___03215_ = ((IData)(dsp_core_top__DOT___03213_) 
                                  & (IData)(dsp_core_top__DOT___03214_));
    dsp_core_top__DOT___03191_ = (1U & (~ ((IData)(dsp_core_top__DOT___03164_) 
                                           ^ (IData)(dsp_core_top__DOT___03165_))));
    dsp_core_top__DOT___03166_ = ((IData)(dsp_core_top__DOT___03164_) 
                                  | (IData)(dsp_core_top__DOT___03165_));
    dsp_core_top__DOT___03128_ = (1U & ((~ ((IData)(dsp_core_top__DOT___01401_) 
                                            & (vlSelfRef.b_in 
                                               >> 1U))) 
                                        ^ (IData)(dsp_core_top__DOT___03091_)));
    dsp_core_top__DOT___03092_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03051_) 
                                               | (IData)(dsp_core_top__DOT___03085_))) 
                                           | (((vlSelfRef.b_in 
                                                >> 1U) 
                                               & (IData)(dsp_core_top__DOT___01401_)) 
                                              & (IData)(dsp_core_top__DOT___03091_)))));
    dsp_core_top__DOT___03018_ = (1U & (~ ((IData)(dsp_core_top__DOT___02941_) 
                                           ^ (IData)(dsp_core_top__DOT___02942_))));
    dsp_core_top__DOT___02946_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02884_) 
                                               | (IData)(dsp_core_top__DOT___02939_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02941_) 
                                                 | (~ (IData)(dsp_core_top__DOT___02942_)))))));
    dsp_core_top__DOT___02146_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02016_) 
                                               | (IData)(dsp_core_top__DOT___02127_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02125_) 
                                                 | (~ (IData)(dsp_core_top__DOT___02130_)))))));
    dsp_core_top__DOT___02133_ = (1U & (~ ((IData)(dsp_core_top__DOT___02125_) 
                                           ^ (IData)(dsp_core_top__DOT___02130_))));
    __VdfgRegularize_he50b618e_0_100 = (1U & ((~ ((IData)(dsp_core_top__DOT___02337_) 
                                                  | (IData)(dsp_core_top__DOT___02439_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___02441_) 
                                                  | (IData)(dsp_core_top__DOT___02442_)))));
    dsp_core_top__DOT___02538_ = ((IData)(dsp_core_top__DOT___02441_) 
                                  ^ (IData)(dsp_core_top__DOT___02442_));
    dsp_core_top__DOT___02889_ = ((IData)(dsp_core_top__DOT___02814_) 
                                  ^ (IData)(dsp_core_top__DOT___02884_));
    dsp_core_top__DOT___02342_ = ((IData)(dsp_core_top__DOT___02235_) 
                                  ^ (IData)(dsp_core_top__DOT___02337_));
    dsp_core_top__DOT___03055_ = (1U & (~ ((IData)(dsp_core_top__DOT___03004_) 
                                           ^ (IData)(dsp_core_top__DOT___03050_))));
    dsp_core_top__DOT___02020_ = ((IData)(dsp_core_top__DOT___01901_) 
                                  ^ (IData)(dsp_core_top__DOT___02016_));
    dsp_core_top__DOT___02794_ = (1U & (~ ((IData)(dsp_core_top__DOT___02719_) 
                                           ^ (IData)(dsp_core_top__DOT___02720_))));
    dsp_core_top__DOT___02722_ = (1U & (~ ((IData)(dsp_core_top__DOT___02719_) 
                                           | (~ (IData)(dsp_core_top__DOT___02720_)))));
    dsp_core_top__DOT___02637_ = ((IData)(dsp_core_top__DOT___02545_) 
                                  ^ (IData)(dsp_core_top__DOT___02632_));
    dsp_core_top__DOT___01775_ = ((IData)(dsp_core_top__DOT___01644_) 
                                  ^ (IData)(dsp_core_top__DOT___01647_));
    dsp_core_top__DOT___01648_ = (1U & (~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_92)) 
                                               & (IData)(dsp_core_top__DOT___01519_))) 
                                           & ((IData)(dsp_core_top__DOT___01644_) 
                                              | (IData)(dsp_core_top__DOT___01647_)))));
    dsp_core_top__DOT___03169_ = (vlSelfRef.b_in & (IData)(dsp_core_top__DOT___01286_));
    dsp_core_top__DOT___02887_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 4U) 
                                           & (IData)(dsp_core_top__DOT___01286_))));
    dsp_core_top__DOT___03054_ = (1U & (~ ((IData)(dsp_core_top__DOT___01286_) 
                                           & (vlSelfRef.b_in 
                                              >> 1U))));
    dsp_core_top__DOT___02341_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000aU) 
                                           & (IData)(dsp_core_top__DOT___01286_))));
    dsp_core_top__DOT___02015_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000dU) 
                                           & (IData)(dsp_core_top__DOT___01286_))));
    dsp_core_top__DOT___02137_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000cU) 
                                           & (IData)(dsp_core_top__DOT___01286_))));
    dsp_core_top__DOT___02138_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000bU) 
                                           & (IData)(dsp_core_top__DOT___01286_))));
    dsp_core_top__DOT___02740_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 5U) 
                                           & (IData)(dsp_core_top__DOT___01286_))));
    dsp_core_top__DOT___02636_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 7U) 
                                           & (IData)(dsp_core_top__DOT___01286_))));
    dsp_core_top__DOT___02739_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 6U) 
                                           & (IData)(dsp_core_top__DOT___01286_))));
    dsp_core_top__DOT___01780_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000eU) 
                                           & (IData)(dsp_core_top__DOT___01286_))));
    dsp_core_top__DOT___01406_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_84)
                                         ? (~ ((vlSelfRef.b_in 
                                                >> 0x00000011U) 
                                               & (IData)(dsp_core_top__DOT___01286_)))
                                         : (IData)(dsp_core_top__DOT___01286_)));
    dsp_core_top__DOT___01779_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000fU) 
                                           & (IData)(dsp_core_top__DOT___01286_))));
    dsp_core_top__DOT___02948_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 3U) 
                                           & (IData)(dsp_core_top__DOT___01286_))));
    dsp_core_top__DOT___02949_ = (1U & (~ ((IData)(dsp_core_top__DOT___01286_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    __VdfgRegularize_he50b618e_0_80 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___01286_)));
    dsp_core_top__DOT___01522_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x00000010U) 
                                           & (IData)(dsp_core_top__DOT___01286_))));
    dsp_core_top__DOT___02453_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 9U) 
                                           & (IData)(dsp_core_top__DOT___01286_))));
    dsp_core_top__DOT___02454_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 8U) 
                                           & (IData)(dsp_core_top__DOT___01286_))));
    dsp_core_top__DOT___01168_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04659_) 
                                            | ((~ (
                                                   (~ 
                                                    ((IData)(vlSelfRef.inmode) 
                                                     >> 3U)) 
                                                   & (IData)(dsp_core_top__DOT___03977_))) 
                                               & (~ 
                                                  ((IData)(__VdfgRegularize_he50b618e_0_15) 
                                                   & ((IData)(vlSelfRef.inmode) 
                                                      >> 3U)))))) 
                                        | (~ ((IData)(dsp_core_top__DOT___04648_) 
                                              | ((~ 
                                                  ((IData)(dsp_core_top__DOT___03988_) 
                                                   | ((IData)(vlSelfRef.inmode) 
                                                      >> 3U))) 
                                                 | (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.inmode) 
                                                       >> 3U)) 
                                                     | (IData)(__VdfgRegularize_he50b618e_0_305))))))));
    __VdfgRegularize_he50b618e_0_304 = ((~ ((IData)(dsp_core_top__DOT___04659_) 
                                            & (IData)(__VdfgRegularize_he50b618e_0_15))) 
                                        & (IData)(dsp_core_top__DOT___04362_));
    __VdfgRegularize_he50b618e_0_6 = (1U & ((~ ((IData)(dsp_core_top__DOT___03405_) 
                                                & ((IData)(dsp_core_top__DOT___03493_) 
                                                   & (IData)(dsp_core_top__DOT___04010_)))) 
                                            & (~ ((~ 
                                                   ((IData)(dsp_core_top__DOT___03339_) 
                                                    | (IData)(dsp_core_top__DOT___03361_))) 
                                                  | ((IData)(dsp_core_top__DOT___03405_) 
                                                     & (~ (IData)(__VdfgRegularize_he50b618e_0_3)))))));
    __VdfgRegularize_he50b618e_0_303 = ((~ ((~ ((IData)(dsp_core_top__DOT___03372_) 
                                                | ((~ (IData)(__VdfgRegularize_he50b618e_0_2)) 
                                                   & (~ (IData)(dsp_core_top__DOT___03460_))))) 
                                            & ((IData)(dsp_core_top__DOT___03405_) 
                                               | (IData)(dsp_core_top__DOT___04703_)))) 
                                        & (IData)(dsp_core_top__DOT___03317_));
    dsp_core_top__DOT___04357_ = ((IData)(dsp_core_top__DOT___04279_) 
                                  ^ (IData)(dsp_core_top__DOT___04280_));
    dsp_core_top__DOT___04282_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04268_) 
                                               | (IData)(dsp_core_top__DOT___04262_))) 
                                           | ((IData)(dsp_core_top__DOT___04279_) 
                                              & (~ (IData)(dsp_core_top__DOT___04280_))))));
    vlSelfRef.dsp_core_top__DOT___04255_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                                     & (vlSelfRef.b_in 
                                                        >> 2U))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___03213_) 
                                                        | (IData)(dsp_core_top__DOT___03214_))) 
                                                      | ((IData)(vlSelfRef.dsp_core_top__DOT___03330_) 
                                                         | (IData)(dsp_core_top__DOT___03215_))))));
    dsp_core_top__DOT___03206_ = ((IData)(dsp_core_top__DOT___03190_) 
                                  ^ (IData)(dsp_core_top__DOT___03191_));
    dsp_core_top__DOT___03192_ = (1U & (~ ((IData)(dsp_core_top__DOT___03190_) 
                                           | (IData)(dsp_core_top__DOT___03191_))));
    dsp_core_top__DOT___03129_ = ((IData)(dsp_core_top__DOT___03127_) 
                                  | (IData)(dsp_core_top__DOT___03128_));
    dsp_core_top__DOT___03167_ = (1U & (~ ((IData)(dsp_core_top__DOT___03127_) 
                                           ^ (IData)(dsp_core_top__DOT___03128_))));
    dsp_core_top__DOT___03106_ = ((IData)(dsp_core_top__DOT___02869_) 
                                  ^ (IData)(dsp_core_top__DOT___03018_));
    dsp_core_top__DOT___03019_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 7U) 
                                           & ((IData)(dsp_core_top__DOT___01767_) 
                                              & (IData)(dsp_core_top__DOT___03018_)))));
    dsp_core_top__DOT___02254_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01767_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x00000010U))) 
                                           ^ (IData)(dsp_core_top__DOT___02133_))));
    dsp_core_top__DOT___02134_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x00000010U) 
                                           & ((IData)(dsp_core_top__DOT___01767_) 
                                              & (IData)(dsp_core_top__DOT___02133_)))));
    dsp_core_top__DOT___02540_ = (1U & (~ ((IData)(dsp_core_top__DOT___02537_) 
                                           ^ (IData)(dsp_core_top__DOT___02538_))));
    dsp_core_top__DOT___02539_ = (1U & (~ ((IData)(dsp_core_top__DOT___02537_) 
                                           & (IData)(dsp_core_top__DOT___02538_))));
    dsp_core_top__DOT___02798_ = (1U & (~ ((IData)(dsp_core_top__DOT___02793_) 
                                           ^ (IData)(dsp_core_top__DOT___02794_))));
    dsp_core_top__DOT___01787_ = ((IData)(dsp_core_top__DOT___01774_) 
                                  ^ (IData)(dsp_core_top__DOT___01775_));
    dsp_core_top__DOT___02966_ = (1U & (~ ((IData)(dsp_core_top__DOT___02887_) 
                                           ^ (IData)(dsp_core_top__DOT___02889_))));
    dsp_core_top__DOT___02893_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02814_) 
                                            | (IData)(dsp_core_top__DOT___02884_))) 
                                        | (~ ((IData)(dsp_core_top__DOT___02887_) 
                                              | (~ (IData)(dsp_core_top__DOT___02889_))))));
    dsp_core_top__DOT___03093_ = (1U & (~ ((IData)(dsp_core_top__DOT___03054_) 
                                           ^ (IData)(dsp_core_top__DOT___03055_))));
    __VdfgRegularize_he50b618e_0_107 = (1U & ((~ ((IData)(dsp_core_top__DOT___03004_) 
                                                  | (IData)(dsp_core_top__DOT___03050_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___03054_) 
                                                  | (IData)(dsp_core_top__DOT___03055_)))));
    dsp_core_top__DOT___02345_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02235_) 
                                               | (IData)(dsp_core_top__DOT___02337_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02341_) 
                                                 | (~ (IData)(dsp_core_top__DOT___02342_)))))));
    dsp_core_top__DOT___02445_ = (1U & (~ ((IData)(dsp_core_top__DOT___02341_) 
                                           ^ (IData)(dsp_core_top__DOT___02342_))));
    dsp_core_top__DOT___02037_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01901_) 
                                               | (IData)(dsp_core_top__DOT___02016_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02015_) 
                                                 | (~ (IData)(dsp_core_top__DOT___02020_)))))));
    dsp_core_top__DOT___02023_ = (1U & (~ ((IData)(dsp_core_top__DOT___02015_) 
                                           ^ (IData)(dsp_core_top__DOT___02020_))));
    dsp_core_top__DOT___02238_ = ((IData)(dsp_core_top__DOT___02138_) 
                                  ^ (IData)(dsp_core_top__DOT___02234_));
    dsp_core_top__DOT___02817_ = ((IData)(dsp_core_top__DOT___02740_) 
                                  ^ (IData)(dsp_core_top__DOT___02813_));
    dsp_core_top__DOT___02640_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02545_) 
                                               | (IData)(dsp_core_top__DOT___02632_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02636_) 
                                                 | (~ (IData)(dsp_core_top__DOT___02637_)))))));
    dsp_core_top__DOT___02724_ = (1U & (~ ((IData)(dsp_core_top__DOT___02636_) 
                                           ^ (IData)(dsp_core_top__DOT___02637_))));
    dsp_core_top__DOT___01903_ = ((IData)(dsp_core_top__DOT___01780_) 
                                  ^ (IData)(dsp_core_top__DOT___01900_));
    dsp_core_top__DOT___03007_ = (1U & (~ ((IData)(dsp_core_top__DOT___02949_) 
                                           ^ (IData)(dsp_core_top__DOT___03003_))));
    dsp_core_top__DOT___01526_ = (1U & (~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_88)) 
                                               & (IData)(dsp_core_top__DOT___01401_))) 
                                           & ((IData)(dsp_core_top__DOT___01522_) 
                                              | (IData)(dsp_core_top__DOT___01525_)))));
    dsp_core_top__DOT___01649_ = ((IData)(dsp_core_top__DOT___01522_) 
                                  ^ (IData)(dsp_core_top__DOT___01525_));
    dsp_core_top__DOT___02549_ = ((IData)(dsp_core_top__DOT___02454_) 
                                  ^ (IData)(dsp_core_top__DOT___02544_));
    dsp_core_top__DOT___03134_ = (1U & (~ (vlSelfRef.b_in 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    dsp_core_top__DOT___02237_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000aU) 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    dsp_core_top__DOT___02816_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 4U) 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    dsp_core_top__DOT___02028_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000cU) 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    dsp_core_top__DOT___01899_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000dU) 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    dsp_core_top__DOT___02029_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000bU) 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    dsp_core_top__DOT___03006_ = (1U & (~ ((IData)(dsp_core_top__DOT___01168_) 
                                           & (vlSelfRef.b_in 
                                              >> 1U))));
    dsp_core_top__DOT___01291_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_80)
                                         ? (~ ((vlSelfRef.b_in 
                                                >> 0x00000011U) 
                                               & (IData)(dsp_core_top__DOT___01168_)))
                                         : (IData)(dsp_core_top__DOT___01168_)));
    dsp_core_top__DOT___02664_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 6U) 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    dsp_core_top__DOT___02548_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 7U) 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    dsp_core_top__DOT___01653_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000fU) 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    dsp_core_top__DOT___02665_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 5U) 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    dsp_core_top__DOT___02359_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 9U) 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    dsp_core_top__DOT___01404_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x00000010U) 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    dsp_core_top__DOT___01654_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000eU) 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    dsp_core_top__DOT___02897_ = (1U & (~ ((IData)(dsp_core_top__DOT___01168_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___02896_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 3U) 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    __VdfgRegularize_he50b618e_0_79 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___01168_)));
    dsp_core_top__DOT___02361_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 8U) 
                                           & (IData)(dsp_core_top__DOT___01168_))));
    dsp_core_top__DOT___01051_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03493_) 
                                            & ((~ (
                                                   (~ 
                                                    ((IData)(vlSelfRef.inmode) 
                                                     >> 3U)) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_16))) 
                                               | (~ 
                                                  ((IData)(dsp_core_top__DOT___03999_) 
                                                   | ((IData)(vlSelfRef.inmode) 
                                                      >> 3U)))))) 
                                        & (~ ((IData)(dsp_core_top__DOT___03482_) 
                                              & ((~ 
                                                  ((IData)(dsp_core_top__DOT___04010_) 
                                                   | ((IData)(vlSelfRef.inmode) 
                                                      >> 3U))) 
                                                 | (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.inmode) 
                                                       >> 3U)) 
                                                     | (IData)(__VdfgRegularize_he50b618e_0_304))))))));
    dsp_core_top__DOT___04692_ = (1U & (~ ((IData)(dsp_core_top__DOT___03493_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_304))));
    dsp_core_top__DOT___04076_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_6) 
                                           | (IData)(dsp_core_top__DOT___03317_))));
    dsp_core_top__DOT___04822_ = (1U & (~ (((~ ((IData)(dsp_core_top__DOT___03262_) 
                                                & (IData)(__VdfgRegularize_he50b618e_0_303))) 
                                            & (~ (IData)(dsp_core_top__DOT___04802_))) 
                                           | (IData)(dsp_core_top__DOT___03196_))));
    dsp_core_top__DOT___04369_ = ((IData)(dsp_core_top__DOT___04360_) 
                                  ^ (IData)(dsp_core_top__DOT___04357_));
    dsp_core_top__DOT___04256_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04255_))));
    dsp_core_top__DOT___03216_ = ((IData)(dsp_core_top__DOT___03205_) 
                                  ^ (IData)(dsp_core_top__DOT___03206_));
    dsp_core_top__DOT___03209_ = ((IData)(dsp_core_top__DOT___03205_) 
                                  & (IData)(dsp_core_top__DOT___03206_));
    dsp_core_top__DOT___03170_ = ((IData)(dsp_core_top__DOT___03167_) 
                                  ^ (IData)(dsp_core_top__DOT___03166_));
    dsp_core_top__DOT___02659_ = ((IData)(dsp_core_top__DOT___02347_) 
                                  ^ (IData)(dsp_core_top__DOT___02540_));
    dsp_core_top__DOT___02541_ = (1U & (~ ((IData)(dsp_core_top__DOT___02347_) 
                                           | (IData)(dsp_core_top__DOT___02540_))));
    dsp_core_top__DOT___03021_ = (1U & (~ ((IData)(dsp_core_top__DOT___02966_) 
                                           ^ (IData)(dsp_core_top__DOT___02967_))));
    dsp_core_top__DOT___02968_ = (1U & (~ ((IData)(dsp_core_top__DOT___02966_) 
                                           & (IData)(dsp_core_top__DOT___02967_))));
    dsp_core_top__DOT___03132_ = ((IData)(dsp_core_top__DOT___03092_) 
                                  ^ (IData)(dsp_core_top__DOT___03093_));
    dsp_core_top__DOT___03094_ = ((IData)(dsp_core_top__DOT___03092_) 
                                  | (IData)(dsp_core_top__DOT___03093_));
    dsp_core_top__DOT___02446_ = (1U & (~ ((IData)(dsp_core_top__DOT___02445_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_100))));
    dsp_core_top__DOT___02447_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_100)) 
                                           ^ (IData)(dsp_core_top__DOT___02445_))));
    dsp_core_top__DOT___02025_ = (1U & (~ ((IData)(dsp_core_top__DOT___02023_) 
                                           & (IData)(dsp_core_top__DOT___02024_))));
    dsp_core_top__DOT___02135_ = (1U & (~ ((IData)(dsp_core_top__DOT___02023_) 
                                           ^ (IData)(dsp_core_top__DOT___02024_))));
    dsp_core_top__DOT___02726_ = ((IData)(dsp_core_top__DOT___02724_) 
                                  & ((IData)(dsp_core_top__DOT___02718_) 
                                     | (IData)(dsp_core_top__DOT___02722_)));
    dsp_core_top__DOT___01650_ = (1U & (~ ((IData)(dsp_core_top__DOT___01648_) 
                                           & (IData)(dsp_core_top__DOT___01649_))));
    dsp_core_top__DOT___01660_ = ((IData)(dsp_core_top__DOT___01648_) 
                                  ^ (IData)(dsp_core_top__DOT___01649_));
    dsp_core_top__DOT___02242_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02138_) 
                                               | (IData)(dsp_core_top__DOT___02234_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02237_) 
                                                 | (~ (IData)(dsp_core_top__DOT___02238_)))))));
    dsp_core_top__DOT___02350_ = (1U & (~ ((IData)(dsp_core_top__DOT___02237_) 
                                           ^ (IData)(dsp_core_top__DOT___02238_))));
    dsp_core_top__DOT___02873_ = (1U & (~ ((IData)(dsp_core_top__DOT___02816_) 
                                           ^ (IData)(dsp_core_top__DOT___02817_))));
    dsp_core_top__DOT___02821_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02740_) 
                                            | (IData)(dsp_core_top__DOT___02813_))) 
                                        | (~ ((IData)(dsp_core_top__DOT___02816_) 
                                              | (~ (IData)(dsp_core_top__DOT___02817_))))));
    dsp_core_top__DOT___01923_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01780_) 
                                               | (IData)(dsp_core_top__DOT___01900_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___01899_) 
                                                 | (~ (IData)(dsp_core_top__DOT___01903_)))))));
    dsp_core_top__DOT___01906_ = (1U & (~ ((IData)(dsp_core_top__DOT___01899_) 
                                           ^ (IData)(dsp_core_top__DOT___01903_))));
    dsp_core_top__DOT___02142_ = ((IData)(dsp_core_top__DOT___02029_) 
                                  ^ (IData)(dsp_core_top__DOT___02137_));
    dsp_core_top__DOT___03010_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02949_) 
                                               | (IData)(dsp_core_top__DOT___03003_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___03006_) 
                                                 | (IData)(dsp_core_top__DOT___03007_))))));
    dsp_core_top__DOT___03049_ = (1U & (~ ((IData)(dsp_core_top__DOT___03006_) 
                                           ^ (IData)(dsp_core_top__DOT___03007_))));
    dsp_core_top__DOT___02642_ = ((IData)(dsp_core_top__DOT___02548_) 
                                  ^ (IData)(dsp_core_top__DOT___02549_));
    dsp_core_top__DOT___02552_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02454_) 
                                               | (IData)(dsp_core_top__DOT___02544_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02548_) 
                                                 | (~ (IData)(dsp_core_top__DOT___02549_)))))));
    dsp_core_top__DOT___02743_ = ((IData)(dsp_core_top__DOT___02665_) 
                                  ^ (IData)(dsp_core_top__DOT___02739_));
    dsp_core_top__DOT___01407_ = (1U & (~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_84)) 
                                               & (IData)(dsp_core_top__DOT___01286_))) 
                                           & ((IData)(dsp_core_top__DOT___01404_) 
                                              | (IData)(dsp_core_top__DOT___01406_)))));
    dsp_core_top__DOT___01527_ = ((IData)(dsp_core_top__DOT___01404_) 
                                  ^ (IData)(dsp_core_top__DOT___01406_));
    dsp_core_top__DOT___01782_ = ((IData)(dsp_core_top__DOT___01654_) 
                                  ^ (IData)(dsp_core_top__DOT___01779_));
    dsp_core_top__DOT___02952_ = (1U & (~ ((IData)(dsp_core_top__DOT___02897_) 
                                           ^ (IData)(dsp_core_top__DOT___02948_))));
    dsp_core_top__DOT___02457_ = ((IData)(dsp_core_top__DOT___02361_) 
                                  ^ (IData)(dsp_core_top__DOT___02453_));
    dsp_core_top__DOT___02141_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000aU) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___02576_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 6U) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___02742_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 4U) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___01915_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000bU) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___01914_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000cU) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___01778_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000dU) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___02951_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 1U) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___01173_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_79)
                                         ? (~ ((vlSelfRef.b_in 
                                                >> 0x00000011U) 
                                               & (IData)(dsp_core_top__DOT___01051_)))
                                         : (IData)(dsp_core_top__DOT___01051_)));
    dsp_core_top__DOT___02257_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 9U) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___01289_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x00000010U) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___02577_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 5U) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___02825_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 3U) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___01532_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000eU) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___01531_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000fU) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___02456_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 7U) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___02258_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 8U) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    __VdfgRegularize_he50b618e_0_76 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___01051_)));
    dsp_core_top__DOT___02826_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 2U) 
                                           & (IData)(dsp_core_top__DOT___01051_))));
    dsp_core_top__DOT___00941_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03405_) 
                                            & ((~ (
                                                   ((~ (IData)(dsp_core_top__DOT___03460_)) 
                                                    | (IData)(dsp_core_top__DOT___04692_)) 
                                                   & ((IData)(vlSelfRef.inmode) 
                                                      >> 3U))) 
                                               & (IData)(dsp_core_top__DOT___00938_)))) 
                                        & (~ ((IData)(dsp_core_top__DOT___03394_) 
                                              & ((~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.inmode) 
                                                     >> 3U)) 
                                                   | ((IData)(dsp_core_top__DOT___04703_) 
                                                      & (IData)(dsp_core_top__DOT___03460_)))) 
                                                 | (~ (IData)(dsp_core_top__DOT___00938_)))))));
    dsp_core_top__DOT___04747_ = (1U & (~ ((~ ((~ ((IData)(dsp_core_top__DOT___03372_) 
                                                   | (~ (IData)(dsp_core_top__DOT___03460_)))) 
                                               | (IData)(__VdfgRegularize_he50b618e_0_2))) 
                                           | ((IData)(dsp_core_top__DOT___03394_) 
                                              & (IData)(dsp_core_top__DOT___04692_)))));
    dsp_core_top__DOT___00716_ = (1U & (~ ((IData)(dsp_core_top__DOT___03262_) 
                                           ^ ((8U & (IData)(vlSelfRef.inmode))
                                               ? (~ 
                                                  ((IData)(dsp_core_top__DOT___03295_) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_303)))
                                               : ((IData)(dsp_core_top__DOT___03306_) 
                                                  | (IData)(dsp_core_top__DOT___04076_))))));
    dsp_core_top__DOT___04142_ = (1U & ((~ ((~ (((IData)(vlSelfRef.inmode) 
                                                 >> 2U) 
                                                & ((IData)(dsp_core_top__DOT___03218_) 
                                                   & (vlSelfRef.d_in 
                                                      >> 9U)))) 
                                            & (~ ((~ (IData)(dsp_core_top__DOT___03262_)) 
                                                  & (IData)(dsp_core_top__DOT___03306_))))) 
                                        | ((~ (IData)(dsp_core_top__DOT___03262_)) 
                                           & (IData)(dsp_core_top__DOT___04076_))));
    dsp_core_top__DOT___04862_ = (1U & (~ ((IData)(dsp_core_top__DOT___04852_) 
                                           | ((IData)(dsp_core_top__DOT___04822_) 
                                              & (IData)(dsp_core_top__DOT___03130_)))));
    vlSelfRef.dsp_core_top__DOT___04405_ = (1U ^ ((IData)(dsp_core_top__DOT___04367_) 
                                                  ^ (IData)(dsp_core_top__DOT___04369_)));
    dsp_core_top__DOT___04370_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04360_) 
                                               | (IData)(dsp_core_top__DOT___04357_))) 
                                           | ((IData)(dsp_core_top__DOT___04367_) 
                                              & (IData)(dsp_core_top__DOT___04369_)))));
    dsp_core_top__DOT___04283_ = (1U & (~ ((IData)(dsp_core_top__DOT___04250_) 
                                           ^ (IData)(dsp_core_top__DOT___04256_))));
    dsp_core_top__DOT___03217_ = (1U & (~ ((IData)(dsp_core_top__DOT___03215_) 
                                           & (IData)(dsp_core_top__DOT___03216_))));
    dsp_core_top__DOT___03193_ = ((IData)(dsp_core_top__DOT___03169_) 
                                  ^ (IData)(dsp_core_top__DOT___03170_));
    __VdfgRegularize_he50b618e_0_108 = (1U & ((~ ((IData)(dsp_core_top__DOT___03167_) 
                                                  | (IData)(dsp_core_top__DOT___03166_))) 
                                              | ((IData)(dsp_core_top__DOT___03169_) 
                                                 & (IData)(dsp_core_top__DOT___03170_))));
    dsp_core_top__DOT___03070_ = (1U & (~ ((IData)(dsp_core_top__DOT___03019_) 
                                           ^ (IData)(dsp_core_top__DOT___03021_))));
    dsp_core_top__DOT___03022_ = (1U & (~ ((IData)(dsp_core_top__DOT___03019_) 
                                           | (IData)(dsp_core_top__DOT___03021_))));
    dsp_core_top__DOT___03173_ = (1U & (~ ((IData)(dsp_core_top__DOT___03134_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___03129_) 
                                                 ^ (IData)(dsp_core_top__DOT___03132_))))));
    dsp_core_top__DOT___03137_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___03129_)) 
                                               & (IData)(dsp_core_top__DOT___03132_))) 
                                           & ((IData)(dsp_core_top__DOT___03134_) 
                                              | (~ 
                                                 ((~ (IData)(dsp_core_top__DOT___03129_)) 
                                                  | (IData)(dsp_core_top__DOT___03132_)))))));
    dsp_core_top__DOT___02450_ = (1U & (~ ((IData)(dsp_core_top__DOT___02447_) 
                                           & (IData)(dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___02543_ = ((IData)(dsp_core_top__DOT___02447_) 
                                  ^ (IData)(dsp_core_top__DOT___02449_));
    dsp_core_top__DOT___02153_ = ((IData)(dsp_core_top__DOT___02134_) 
                                  ^ (IData)(dsp_core_top__DOT___02135_));
    dsp_core_top__DOT___02729_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02718_) 
                                               | ((IData)(dsp_core_top__DOT___02722_) 
                                                  | (IData)(dsp_core_top__DOT___02724_)))) 
                                           | (IData)(dsp_core_top__DOT___02726_))));
    dsp_core_top__DOT___02376_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02348_) 
                                            & (IData)(dsp_core_top__DOT___02350_))) 
                                        & ((IData)(dsp_core_top__DOT___02345_) 
                                           | (~ ((IData)(dsp_core_top__DOT___02348_) 
                                                 | (IData)(dsp_core_top__DOT___02350_))))));
    dsp_core_top__DOT___02354_ = (1U & (~ ((IData)(dsp_core_top__DOT___02345_) 
                                           ^ ((IData)(dsp_core_top__DOT___02348_) 
                                              ^ (IData)(dsp_core_top__DOT___02350_)))));
    dsp_core_top__DOT___02969_ = (1U & (~ ((IData)(dsp_core_top__DOT___02873_) 
                                           ^ (IData)(dsp_core_top__DOT___02874_))));
    __VdfgRegularize_he50b618e_0_103 = (1U & ((~ ((IData)(dsp_core_top__DOT___02870_) 
                                                  & (IData)(dsp_core_top__DOT___02871_))) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___02873_) 
                                                  & (IData)(dsp_core_top__DOT___02874_)))));
    dsp_core_top__DOT___02026_ = (1U & (~ ((IData)(dsp_core_top__DOT___01906_) 
                                           ^ (IData)(dsp_core_top__DOT___01907_))));
    dsp_core_top__DOT___01911_ = ((~ ((IData)(dsp_core_top__DOT___01906_) 
                                      & (IData)(dsp_core_top__DOT___01907_))) 
                                  & ((IData)(dsp_core_top__DOT___01897_) 
                                     | (IData)(dsp_core_top__DOT___01895_)));
    dsp_core_top__DOT___03058_ = ((IData)(dsp_core_top__DOT___03049_) 
                                  ^ (IData)(dsp_core_top__DOT___03048_));
    dsp_core_top__DOT___02645_ = (1U & (~ ((IData)(dsp_core_top__DOT___02640_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02642_)))));
    dsp_core_top__DOT___01538_ = (1U & (~ ((IData)(dsp_core_top__DOT___01526_) 
                                           ^ (IData)(dsp_core_top__DOT___01527_))));
    __VdfgRegularize_he50b618e_0_99 = (1U & ((~ ((IData)(dsp_core_top__DOT___02029_) 
                                                 | (IData)(dsp_core_top__DOT___02137_))) 
                                             | (~ ((IData)(dsp_core_top__DOT___02141_) 
                                                   | (~ (IData)(dsp_core_top__DOT___02142_))))));
    dsp_core_top__DOT___02249_ = (1U & (~ ((IData)(dsp_core_top__DOT___02141_) 
                                           ^ (IData)(dsp_core_top__DOT___02142_))));
    dsp_core_top__DOT___02797_ = ((IData)(dsp_core_top__DOT___02742_) 
                                  ^ (IData)(dsp_core_top__DOT___02743_));
    dsp_core_top__DOT___02747_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02665_) 
                                               | (IData)(dsp_core_top__DOT___02739_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02742_) 
                                                 | (~ (IData)(dsp_core_top__DOT___02743_)))))));
    dsp_core_top__DOT___02033_ = ((IData)(dsp_core_top__DOT___01915_) 
                                  ^ (IData)(dsp_core_top__DOT___02028_));
    dsp_core_top__DOT___01801_ = (1U & ((~ ((IData)(dsp_core_top__DOT___01654_) 
                                            | (IData)(dsp_core_top__DOT___01779_))) 
                                        | (~ ((IData)(dsp_core_top__DOT___01778_) 
                                              | (~ (IData)(dsp_core_top__DOT___01782_))))));
    dsp_core_top__DOT___01785_ = (1U & (~ ((IData)(dsp_core_top__DOT___01778_) 
                                           ^ (IData)(dsp_core_top__DOT___01782_))));
    __VdfgRegularize_he50b618e_0_105 = (1U & ((~ ((IData)(dsp_core_top__DOT___02897_) 
                                                  | (IData)(dsp_core_top__DOT___02948_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___02951_) 
                                                  | (IData)(dsp_core_top__DOT___02952_)))));
    dsp_core_top__DOT___03001_ = ((IData)(dsp_core_top__DOT___02951_) 
                                  ^ (IData)(dsp_core_top__DOT___02952_));
    dsp_core_top__DOT___01292_ = (1U & (~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_80)) 
                                               & (IData)(dsp_core_top__DOT___01168_))) 
                                           & ((IData)(dsp_core_top__DOT___01289_) 
                                              | (IData)(dsp_core_top__DOT___01291_)))));
    dsp_core_top__DOT___01408_ = ((IData)(dsp_core_top__DOT___01289_) 
                                  ^ (IData)(dsp_core_top__DOT___01291_));
    dsp_core_top__DOT___02669_ = ((IData)(dsp_core_top__DOT___02577_) 
                                  ^ (IData)(dsp_core_top__DOT___02664_));
    dsp_core_top__DOT___01657_ = ((IData)(dsp_core_top__DOT___01532_) 
                                  ^ (IData)(dsp_core_top__DOT___01653_));
    __VdfgRegularize_he50b618e_0_101 = (1U & ((~ ((IData)(dsp_core_top__DOT___02361_) 
                                                  | (IData)(dsp_core_top__DOT___02453_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___02456_) 
                                                  | (~ (IData)(dsp_core_top__DOT___02457_))))));
    dsp_core_top__DOT___02554_ = ((IData)(dsp_core_top__DOT___02456_) 
                                  ^ (IData)(dsp_core_top__DOT___02457_));
    dsp_core_top__DOT___02364_ = ((IData)(dsp_core_top__DOT___02258_) 
                                  ^ (IData)(dsp_core_top__DOT___02359_));
    dsp_core_top__DOT___02901_ = (1U & (~ ((IData)(dsp_core_top__DOT___02826_) 
                                           ^ (IData)(dsp_core_top__DOT___02896_))));
    dsp_core_top__DOT___03063_ = (1U & (~ (vlSelfRef.b_in 
                                           & (IData)(dsp_core_top__DOT___00941_))));
    dsp_core_top__DOT___02032_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000aU) 
                                           & (IData)(dsp_core_top__DOT___00941_))));
    dsp_core_top__DOT___02667_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 4U) 
                                           & (IData)(dsp_core_top__DOT___00941_))));
    dsp_core_top__DOT___01652_ = ((vlSelfRef.b_in >> 0x0000000dU) 
                                  & (IData)(dsp_core_top__DOT___00941_));
    dsp_core_top__DOT___02363_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 7U) 
                                           & (IData)(dsp_core_top__DOT___00941_))));
    dsp_core_top__DOT___01056_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_76)
                                         ? (~ ((vlSelfRef.b_in 
                                                >> 0x00000011U) 
                                               & (IData)(dsp_core_top__DOT___00941_)))
                                         : (IData)(dsp_core_top__DOT___00941_)));
    dsp_core_top__DOT___01171_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x00000010U) 
                                           & (IData)(dsp_core_top__DOT___00941_))));
    dsp_core_top__DOT___02900_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 1U) 
                                           & (IData)(dsp_core_top__DOT___00941_))));
    dsp_core_top__DOT___02480_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 5U) 
                                           & (IData)(dsp_core_top__DOT___00941_))));
    dsp_core_top__DOT___01794_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000bU) 
                                           & (IData)(dsp_core_top__DOT___00941_))));
    dsp_core_top__DOT___02158_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 8U) 
                                           & (IData)(dsp_core_top__DOT___00941_))));
    dsp_core_top__DOT___02752_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 2U) 
                                           & (IData)(dsp_core_top__DOT___00941_))));
    dsp_core_top__DOT___01412_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000eU) 
                                           & (IData)(dsp_core_top__DOT___00941_))));
    dsp_core_top__DOT___00942_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                           | (IData)(dsp_core_top__DOT___00941_))));
    dsp_core_top__DOT___00826_ = (1U & (~ ((IData)(dsp_core_top__DOT___03317_) 
                                           ^ ((8U & (IData)(vlSelfRef.inmode))
                                               ? (IData)(dsp_core_top__DOT___04747_)
                                               : (~ (IData)(__VdfgRegularize_he50b618e_0_6))))));
    __VdfgRegularize_he50b618e_0_17 = (1U & ((~ ((~ (IData)(dsp_core_top__DOT___03262_)) 
                                                 | ((~ (IData)(dsp_core_top__DOT___03317_)) 
                                                    | (IData)(dsp_core_top__DOT___04747_)))) 
                                             | (IData)(dsp_core_top__DOT___04802_)));
    dsp_core_top__DOT___02961_ = (1U & (~ ((IData)(dsp_core_top__DOT___00716_) 
                                           & vlSelfRef.b_in)));
    __VdfgRegularize_he50b618e_0_63 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___00716_)));
    dsp_core_top__DOT___00944_ = (1U & (~ ((IData)(dsp_core_top__DOT___00716_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___01179_ = (1U & (~ ((IData)(dsp_core_top__DOT___00716_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___01543_ = (1U & (~ ((IData)(dsp_core_top__DOT___00716_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___01936_ = (1U & (~ ((IData)(dsp_core_top__DOT___00716_) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___02588_ = (1U & (~ ((IData)(dsp_core_top__DOT___00716_) 
                                           & (vlSelfRef.b_in 
                                              >> 3U))));
    dsp_core_top__DOT___02284_ = (1U & (~ ((IData)(dsp_core_top__DOT___00716_) 
                                           & (vlSelfRef.b_in 
                                              >> 6U))));
    __VdfgRegularize_he50b618e_0_7 = (1U & ((~ (IData)(dsp_core_top__DOT___03196_)) 
                                            | (~ (IData)(dsp_core_top__DOT___04142_))));
    __VdfgRegularize_he50b618e_0_302 = ((IData)(dsp_core_top__DOT___04862_) 
                                        | (IData)(dsp_core_top__DOT___03053_));
    dsp_core_top__DOT___04353_ = ((IData)(dsp_core_top__DOT___04282_) 
                                  ^ (IData)(dsp_core_top__DOT___04283_));
    dsp_core_top__DOT___04286_ = ((~ ((IData)(dsp_core_top__DOT___04250_) 
                                      & (IData)(dsp_core_top__DOT___04256_))) 
                                  & ((IData)(dsp_core_top__DOT___04282_) 
                                     | (IData)(dsp_core_top__DOT___04283_)));
    vlSelfRef.dsp_core_top__DOT___04243_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                                     & (vlSelfRef.b_in 
                                                        >> 3U))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___03215_) 
                                                        | (IData)(dsp_core_top__DOT___03216_))) 
                                                      | (~ 
                                                         ((IData)(dsp_core_top__DOT___03217_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT___03329_)))))));
    dsp_core_top__DOT___03194_ = (1U & (~ ((IData)(dsp_core_top__DOT___03192_) 
                                           ^ (IData)(dsp_core_top__DOT___03193_))));
    dsp_core_top__DOT___03176_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_108)) 
                                           ^ (IData)(dsp_core_top__DOT___03173_))));
    dsp_core_top__DOT___02568_ = (1U ^ ((IData)(dsp_core_top__DOT___02541_) 
                                        ^ (IData)(dsp_core_top__DOT___02543_)));
    dsp_core_top__DOT___02356_ = (1U & (~ ((IData)(dsp_core_top__DOT___02354_) 
                                           & (IData)(dsp_core_top__DOT___02355_))));
    dsp_core_top__DOT___02451_ = (1U & (~ ((IData)(dsp_core_top__DOT___02354_) 
                                           ^ (IData)(dsp_core_top__DOT___02355_))));
    dsp_core_top__DOT___03029_ = (1U & (~ ((IData)(dsp_core_top__DOT___02968_) 
                                           ^ (IData)(dsp_core_top__DOT___02969_))));
    dsp_core_top__DOT___02970_ = (1U & (~ ((IData)(dsp_core_top__DOT___02968_) 
                                           | (IData)(dsp_core_top__DOT___02969_))));
    dsp_core_top__DOT___02044_ = ((IData)(dsp_core_top__DOT___02025_) 
                                  ^ (IData)(dsp_core_top__DOT___02026_));
    dsp_core_top__DOT___03060_ = (1U & (~ ((~ ((IData)(__VdfgRegularize_he50b618e_0_107) 
                                               & (IData)(dsp_core_top__DOT___03058_))) 
                                           & ((IData)(dsp_core_top__DOT___03049_) 
                                              | (IData)(dsp_core_top__DOT___03048_)))));
    dsp_core_top__DOT___03096_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_107) 
                                        ^ (IData)(dsp_core_top__DOT___03058_)));
    dsp_core_top__DOT___02252_ = (1U & (~ ((IData)(dsp_core_top__DOT___02248_) 
                                           ^ (IData)(dsp_core_top__DOT___02249_))));
    dsp_core_top__DOT___02799_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02793_) 
                                               & (IData)(dsp_core_top__DOT___02794_))) 
                                           & ((IData)(dsp_core_top__DOT___02798_) 
                                              | (IData)(dsp_core_top__DOT___02797_)))));
    dsp_core_top__DOT___02878_ = (1U ^ ((IData)(dsp_core_top__DOT___02797_) 
                                        ^ (IData)(dsp_core_top__DOT___02798_)));
    __VdfgRegularize_he50b618e_0_94 = (1U & ((~ ((IData)(dsp_core_top__DOT___01774_) 
                                                 & (IData)(dsp_core_top__DOT___01775_))) 
                                             & (~ ((IData)(dsp_core_top__DOT___01785_) 
                                                   & (IData)(dsp_core_top__DOT___01787_)))));
    dsp_core_top__DOT___01912_ = (1U & (~ ((IData)(dsp_core_top__DOT___01785_) 
                                           ^ (IData)(dsp_core_top__DOT___01787_))));
    dsp_core_top__DOT___03011_ = (1U & (~ ((IData)(dsp_core_top__DOT___03000_) 
                                           ^ (IData)(dsp_core_top__DOT___03001_))));
    dsp_core_top__DOT___01417_ = ((IData)(dsp_core_top__DOT___01407_) 
                                  ^ (IData)(dsp_core_top__DOT___01408_));
    dsp_core_top__DOT___02555_ = (1U & (~ ((IData)(dsp_core_top__DOT___02552_) 
                                           | (IData)(dsp_core_top__DOT___02554_))));
    dsp_core_top__DOT___02557_ = (1U & (~ ((IData)(dsp_core_top__DOT___02552_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02554_)))));
    __VdfgRegularize_he50b618e_0_96 = (1U & ((~ ((IData)(dsp_core_top__DOT___01915_) 
                                                 | (IData)(dsp_core_top__DOT___02028_))) 
                                             | (~ ((IData)(dsp_core_top__DOT___02032_) 
                                                   | (~ (IData)(dsp_core_top__DOT___02033_))))));
    dsp_core_top__DOT___02148_ = ((IData)(dsp_core_top__DOT___02032_) 
                                  ^ (IData)(dsp_core_top__DOT___02033_));
    dsp_core_top__DOT___02727_ = (1U & (~ ((IData)(dsp_core_top__DOT___02667_) 
                                           ^ (IData)(dsp_core_top__DOT___02669_))));
    dsp_core_top__DOT___02673_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02577_) 
                                            | (IData)(dsp_core_top__DOT___02664_))) 
                                        | (~ ((IData)(dsp_core_top__DOT___02667_) 
                                              | (~ (IData)(dsp_core_top__DOT___02669_))))));
    dsp_core_top__DOT___01672_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01532_) 
                                               | (IData)(dsp_core_top__DOT___01653_))) 
                                           | ((IData)(dsp_core_top__DOT___01652_) 
                                              & (IData)(dsp_core_top__DOT___01657_)))));
    dsp_core_top__DOT___01658_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01652_)) 
                                           ^ (IData)(dsp_core_top__DOT___01657_))));
    dsp_core_top__DOT___02367_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02258_) 
                                               | (IData)(dsp_core_top__DOT___02359_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02363_) 
                                                 | (~ (IData)(dsp_core_top__DOT___02364_)))))));
    dsp_core_top__DOT___02462_ = (1U & (~ ((IData)(dsp_core_top__DOT___02363_) 
                                           ^ (IData)(dsp_core_top__DOT___02364_))));
    dsp_core_top__DOT___01293_ = ((IData)(dsp_core_top__DOT___01171_) 
                                  ^ (IData)(dsp_core_top__DOT___01173_));
    dsp_core_top__DOT___01174_ = (1U & (~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_79)) 
                                               & (IData)(dsp_core_top__DOT___01051_))) 
                                           & ((IData)(dsp_core_top__DOT___01171_) 
                                              | (IData)(dsp_core_top__DOT___01173_)))));
    dsp_core_top__DOT___02903_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02826_) 
                                               | (IData)(dsp_core_top__DOT___02896_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02900_) 
                                                 | (IData)(dsp_core_top__DOT___02901_))))));
    dsp_core_top__DOT___02947_ = (1U & (~ ((IData)(dsp_core_top__DOT___02900_) 
                                           ^ (IData)(dsp_core_top__DOT___02901_))));
    dsp_core_top__DOT___02581_ = ((IData)(dsp_core_top__DOT___02480_) 
                                  ^ (IData)(dsp_core_top__DOT___02576_));
    dsp_core_top__DOT___01919_ = ((IData)(dsp_core_top__DOT___01794_) 
                                  ^ (IData)(dsp_core_top__DOT___01914_));
    dsp_core_top__DOT___02262_ = ((IData)(dsp_core_top__DOT___02158_) 
                                  ^ (IData)(dsp_core_top__DOT___02257_));
    dsp_core_top__DOT___02829_ = (1U & (~ ((IData)(dsp_core_top__DOT___02752_) 
                                           ^ (IData)(dsp_core_top__DOT___02825_))));
    dsp_core_top__DOT___01534_ = ((IData)(dsp_core_top__DOT___01412_) 
                                  ^ (IData)(dsp_core_top__DOT___01531_));
    dsp_core_top__DOT___03015_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & vlSelfRef.b_in)));
    dsp_core_top__DOT___02579_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & (vlSelfRef.b_in 
                                              >> 4U))));
    dsp_core_top__DOT___01918_ = ((IData)(dsp_core_top__DOT___00826_) 
                                  & (vlSelfRef.b_in 
                                     >> 0x0000000aU));
    dsp_core_top__DOT___02260_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & (vlSelfRef.b_in 
                                              >> 7U))));
    __VdfgRegularize_he50b618e_0_72 = ((IData)(dsp_core_top__DOT___00826_) 
                                       & (IData)(dsp_core_top__DOT___00942_));
    dsp_core_top__DOT___00945_ = (1U & (~ ((IData)(dsp_core_top__DOT___00942_) 
                                           | ((IData)(dsp_core_top__DOT___00826_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x00000011U)))));
    dsp_core_top__DOT___02828_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & (vlSelfRef.b_in 
                                              >> 1U))));
    dsp_core_top__DOT___02048_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___01296_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___02049_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    dsp_core_top__DOT___01530_ = ((IData)(dsp_core_top__DOT___00826_) 
                                  & (vlSelfRef.b_in 
                                     >> 0x0000000dU));
    dsp_core_top__DOT___01297_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___01666_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___01665_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___02676_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___01054_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___02675_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & (vlSelfRef.b_in 
                                              >> 3U))));
    dsp_core_top__DOT___02386_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & (vlSelfRef.b_in 
                                              >> 6U))));
    dsp_core_top__DOT___02387_ = (1U & (~ ((IData)(dsp_core_top__DOT___00826_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___00827_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                           | (IData)(dsp_core_top__DOT___00826_))));
    dsp_core_top__DOT___00614_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03196_)) 
                                           ^ ((8U & (IData)(vlSelfRef.inmode))
                                               ? (~ (IData)(__VdfgRegularize_he50b618e_0_17))
                                               : (IData)(dsp_core_top__DOT___04142_)))));
    dsp_core_top__DOT___04944_ = (1U & (~ ((IData)(dsp_core_top__DOT___02943_) 
                                           | ((~ ((IData)(dsp_core_top__DOT___02998_) 
                                                  & ((~ (IData)(dsp_core_top__DOT___03053_)) 
                                                     & (~ 
                                                        ((~ (IData)(dsp_core_top__DOT___04852_)) 
                                                         & ((~ (IData)(dsp_core_top__DOT___03130_)) 
                                                            | (~ 
                                                               ((~ (IData)(dsp_core_top__DOT___03196_)) 
                                                                & (IData)(__VdfgRegularize_he50b618e_0_17))))))))) 
                                              & (~ (IData)(dsp_core_top__DOT___04924_))))));
    dsp_core_top__DOT___00514_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03130_)) 
                                           ^ (~ ((~ 
                                                  (((IData)(dsp_core_top__DOT___03163_) 
                                                    | (IData)(dsp_core_top__DOT___04822_)) 
                                                   & ((IData)(vlSelfRef.inmode) 
                                                      >> 3U))) 
                                                 & (~ 
                                                    ((~ 
                                                      ((IData)(dsp_core_top__DOT___03174_) 
                                                       | ((IData)(vlSelfRef.inmode) 
                                                          >> 3U))) 
                                                     & (IData)(__VdfgRegularize_he50b618e_0_7))))))));
    dsp_core_top__DOT___04197_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03130_) 
                                            | (IData)(__VdfgRegularize_he50b618e_0_7))) 
                                        | (~ ((~ (((IData)(vlSelfRef.inmode) 
                                                   >> 2U) 
                                                  & ((IData)(dsp_core_top__DOT___03086_) 
                                                     & (vlSelfRef.d_in 
                                                        >> 0x0000000bU)))) 
                                              & (~ 
                                                 ((~ (IData)(dsp_core_top__DOT___03130_)) 
                                                  & (IData)(dsp_core_top__DOT___03174_)))))));
    __VdfgRegularize_he50b618e_0_18 = (1U & ((~ ((~ (IData)(dsp_core_top__DOT___02998_)) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_302))) 
                                             | (IData)(dsp_core_top__DOT___04924_)));
    dsp_core_top__DOT___04371_ = ((IData)(dsp_core_top__DOT___04355_) 
                                  ^ (IData)(dsp_core_top__DOT___04353_));
    dsp_core_top__DOT___04716_ = (1U & ((~ ((~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___04255_) 
                                                  & (~ 
                                                     ((IData)(dsp_core_top__DOT___04354_) 
                                                      & (IData)(dsp_core_top__DOT___04709_))))) 
                                                & ((IData)(dsp_core_top__DOT___04354_) 
                                                   | (IData)(dsp_core_top__DOT___04709_)))) 
                                            | ((IData)(vlSelfRef.dsp_core_top__DOT___04243_) 
                                               & (IData)(dsp_core_top__DOT___04350_)))) 
                                        | (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04243_) 
                                              | (IData)(dsp_core_top__DOT___04350_)))));
    dsp_core_top__DOT___04244_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04243_))));
    dsp_core_top__DOT___03210_ = ((IData)(dsp_core_top__DOT___03047_) 
                                  ^ (IData)(dsp_core_top__DOT___03194_));
    dsp_core_top__DOT___03197_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03047_) 
                                               | (IData)(dsp_core_top__DOT___03194_))) 
                                           | ((IData)(dsp_core_top__DOT___03192_) 
                                              & (IData)(dsp_core_top__DOT___03193_)))));
    dsp_core_top__DOT___03189_ = (1U & (~ ((IData)(dsp_core_top__DOT___03176_) 
                                           ^ (IData)(dsp_core_top__DOT___03177_))));
    dsp_core_top__DOT___03179_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03173_) 
                                            & (IData)(__VdfgRegularize_he50b618e_0_108))) 
                                        & (~ ((IData)(dsp_core_top__DOT___03176_) 
                                              & (IData)(dsp_core_top__DOT___03177_)))));
    dsp_core_top__DOT___02474_ = ((IData)(dsp_core_top__DOT___02450_) 
                                  ^ (IData)(dsp_core_top__DOT___02451_));
    dsp_core_top__DOT___03099_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03096_)) 
                                           ^ (IData)(dsp_core_top__DOT___03094_))));
    dsp_core_top__DOT___02273_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02248_) 
                                               & (IData)(dsp_core_top__DOT___02249_))) 
                                           & ((IData)(dsp_core_top__DOT___02242_) 
                                              | (IData)(dsp_core_top__DOT___02252_)))));
    dsp_core_top__DOT___02253_ = ((IData)(dsp_core_top__DOT___02242_) 
                                  ^ (IData)(dsp_core_top__DOT___02252_));
    dsp_core_top__DOT___02879_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_103) 
                                           | (IData)(dsp_core_top__DOT___02878_))));
    dsp_core_top__DOT___02880_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_103) 
                                        ^ (IData)(dsp_core_top__DOT___02878_)));
    dsp_core_top__DOT___01913_ = (1U & (~ ((IData)(dsp_core_top__DOT___01912_) 
                                           | (IData)(dsp_core_top__DOT___01911_))));
    dsp_core_top__DOT___01930_ = (1U ^ ((IData)(dsp_core_top__DOT___01911_) 
                                        ^ (IData)(dsp_core_top__DOT___01912_)));
    dsp_core_top__DOT___03012_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03000_) 
                                               & (IData)(dsp_core_top__DOT___03001_))) 
                                           & ((IData)(dsp_core_top__DOT___03010_) 
                                              | (IData)(dsp_core_top__DOT___03011_)))));
    dsp_core_top__DOT___03061_ = ((IData)(dsp_core_top__DOT___03010_) 
                                  ^ (IData)(dsp_core_top__DOT___03011_));
    dsp_core_top__DOT___02149_ = (1U & (~ ((IData)(dsp_core_top__DOT___02146_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02148_)))));
    dsp_core_top__DOT___02730_ = (1U & (~ ((IData)(dsp_core_top__DOT___02726_) 
                                           | ((IData)(dsp_core_top__DOT___02727_) 
                                              & (IData)(dsp_core_top__DOT___02729_)))));
    dsp_core_top__DOT___02802_ = ((IData)(dsp_core_top__DOT___02727_) 
                                  ^ (IData)(dsp_core_top__DOT___02729_));
    dsp_core_top__DOT___01791_ = (1U & (~ ((IData)(dsp_core_top__DOT___01658_) 
                                           ^ (IData)(dsp_core_top__DOT___01660_))));
    dsp_core_top__DOT___01661_ = (1U & (~ ((IData)(dsp_core_top__DOT___01658_) 
                                           & (IData)(dsp_core_top__DOT___01660_))));
    dsp_core_top__DOT___02465_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_101)) 
                                           ^ (IData)(dsp_core_top__DOT___02462_))));
    dsp_core_top__DOT___01302_ = ((IData)(dsp_core_top__DOT___01292_) 
                                  ^ (IData)(dsp_core_top__DOT___01293_));
    dsp_core_top__DOT___02956_ = ((IData)(dsp_core_top__DOT___02946_) 
                                  ^ (IData)(dsp_core_top__DOT___02947_));
    dsp_core_top__DOT___02585_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02480_) 
                                            | (IData)(dsp_core_top__DOT___02576_))) 
                                        | (~ ((IData)(dsp_core_top__DOT___02579_) 
                                              | (~ (IData)(dsp_core_top__DOT___02581_))))));
    dsp_core_top__DOT___02644_ = (1U & (~ ((IData)(dsp_core_top__DOT___02579_) 
                                           ^ (IData)(dsp_core_top__DOT___02581_))));
    dsp_core_top__DOT___01922_ = (1U & ((~ ((IData)(dsp_core_top__DOT___01794_) 
                                            | (IData)(dsp_core_top__DOT___01914_))) 
                                        | ((IData)(dsp_core_top__DOT___01918_) 
                                           & (IData)(dsp_core_top__DOT___01919_))));
    dsp_core_top__DOT___02039_ = (1U ^ ((IData)(dsp_core_top__DOT___01918_) 
                                        ^ (IData)(dsp_core_top__DOT___01919_)));
    dsp_core_top__DOT___02265_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02158_) 
                                               | (IData)(dsp_core_top__DOT___02257_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02260_) 
                                                 | (~ (IData)(dsp_core_top__DOT___02262_)))))));
    dsp_core_top__DOT___02369_ = ((IData)(dsp_core_top__DOT___02260_) 
                                  ^ (IData)(dsp_core_top__DOT___02262_));
    dsp_core_top__DOT___00947_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_72)) 
                                           & ((IData)(dsp_core_top__DOT___00944_) 
                                              | (IData)(dsp_core_top__DOT___00945_)))));
    dsp_core_top__DOT___01058_ = (1U & (~ ((IData)(dsp_core_top__DOT___00944_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___00945_) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_72))))));
    dsp_core_top__DOT___02831_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02752_) 
                                               | (IData)(dsp_core_top__DOT___02825_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02828_) 
                                                 | (IData)(dsp_core_top__DOT___02829_))))));
    dsp_core_top__DOT___02894_ = ((IData)(dsp_core_top__DOT___02828_) 
                                  ^ (IData)(dsp_core_top__DOT___02829_));
    dsp_core_top__DOT___02051_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00716_) 
                                            & (vlSelfRef.b_in 
                                               >> 8U))) 
                                        ^ (IData)(dsp_core_top__DOT___02048_)));
    dsp_core_top__DOT___01298_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00716_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000eU))) 
                                        ^ (IData)(dsp_core_top__DOT___01296_)));
    dsp_core_top__DOT___02160_ = (1U & ((IData)(dsp_core_top__DOT___02049_) 
                                        ^ (~ ((vlSelfRef.b_in 
                                               >> 9U) 
                                              & (IData)(dsp_core_top__DOT___00941_)))));
    dsp_core_top__DOT___01552_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01412_) 
                                               | (IData)(dsp_core_top__DOT___01531_))) 
                                           | ((IData)(dsp_core_top__DOT___01530_) 
                                              & (IData)(dsp_core_top__DOT___01534_)))));
    dsp_core_top__DOT___01537_ = (1U ^ ((IData)(dsp_core_top__DOT___01530_) 
                                        ^ (IData)(dsp_core_top__DOT___01534_)));
    dsp_core_top__DOT___01413_ = (1U & ((IData)(dsp_core_top__DOT___01297_) 
                                        ^ (~ ((vlSelfRef.b_in 
                                               >> 0x0000000fU) 
                                              & (IData)(dsp_core_top__DOT___00941_)))));
    dsp_core_top__DOT___01796_ = (1U & ((IData)(dsp_core_top__DOT___01666_) 
                                        ^ (~ ((vlSelfRef.b_in 
                                               >> 0x0000000cU) 
                                              & (IData)(dsp_core_top__DOT___00941_)))));
    dsp_core_top__DOT___01669_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00716_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000bU))) 
                                        ^ (IData)(dsp_core_top__DOT___01665_)));
    dsp_core_top__DOT___02754_ = (1U & ((IData)(dsp_core_top__DOT___02676_) 
                                        ^ (~ ((vlSelfRef.b_in 
                                               >> 3U) 
                                              & (IData)(dsp_core_top__DOT___00941_)))));
    dsp_core_top__DOT___01057_ = (1U & (~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_76)) 
                                               & (IData)(dsp_core_top__DOT___00941_))) 
                                           & ((IData)(dsp_core_top__DOT___01054_) 
                                              | (IData)(dsp_core_top__DOT___01056_)))));
    dsp_core_top__DOT___01175_ = ((IData)(dsp_core_top__DOT___01054_) 
                                  ^ (IData)(dsp_core_top__DOT___01056_));
    dsp_core_top__DOT___02678_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00716_) 
                                            & (vlSelfRef.b_in 
                                               >> 2U))) 
                                        ^ (IData)(dsp_core_top__DOT___02675_)));
    dsp_core_top__DOT___02389_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00716_) 
                                            & (vlSelfRef.b_in 
                                               >> 5U))) 
                                        ^ (IData)(dsp_core_top__DOT___02386_)));
    dsp_core_top__DOT___02483_ = (1U & ((IData)(dsp_core_top__DOT___02387_) 
                                        ^ (~ ((vlSelfRef.b_in 
                                               >> 6U) 
                                              & (IData)(dsp_core_top__DOT___00941_)))));
    __VdfgRegularize_he50b618e_0_66 = ((IData)(dsp_core_top__DOT___00716_) 
                                       & (IData)(dsp_core_top__DOT___00827_));
    dsp_core_top__DOT___00830_ = (1U & (~ ((IData)(dsp_core_top__DOT___00827_) 
                                           | ((IData)(dsp_core_top__DOT___00716_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x00000011U)))));
    dsp_core_top__DOT___02909_ = (1U & (~ ((IData)(dsp_core_top__DOT___00614_) 
                                           & vlSelfRef.b_in)));
    dsp_core_top__DOT___00721_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_63)
                                         ? (~ ((IData)(dsp_core_top__DOT___00614_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x00000011U)))
                                         : (IData)(dsp_core_top__DOT___00614_)));
    __VdfgRegularize_he50b618e_0_60 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___00614_)));
    dsp_core_top__DOT___02182_ = (1U & (~ ((IData)(dsp_core_top__DOT___00614_) 
                                           & (vlSelfRef.b_in 
                                              >> 6U))));
    dsp_core_top__DOT___00829_ = (1U & (~ ((IData)(dsp_core_top__DOT___00614_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___01062_ = (1U & (~ ((IData)(dsp_core_top__DOT___00614_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___01063_ = (1U & (~ ((IData)(dsp_core_top__DOT___00614_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___02488_ = (1U & (~ ((IData)(dsp_core_top__DOT___00614_) 
                                           & (vlSelfRef.b_in 
                                              >> 3U))));
    dsp_core_top__DOT___01422_ = (1U & (~ ((IData)(dsp_core_top__DOT___00614_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___01423_ = (1U & (~ ((IData)(dsp_core_top__DOT___00614_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___01813_ = (1U & (~ ((IData)(dsp_core_top__DOT___00614_) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___01814_ = (1U & (~ ((IData)(dsp_core_top__DOT___00614_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    dsp_core_top__DOT___02183_ = (1U & (~ ((IData)(dsp_core_top__DOT___00614_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___02489_ = (1U & (~ ((IData)(dsp_core_top__DOT___00614_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___04985_ = (1U & (~ ((IData)(dsp_core_top__DOT___04975_) 
                                           | ((IData)(dsp_core_top__DOT___04944_) 
                                              & (IData)(dsp_core_top__DOT___02866_)))));
    dsp_core_top__DOT___00719_ = (1U & (~ ((IData)(dsp_core_top__DOT___00514_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___01178_ = ((IData)(dsp_core_top__DOT___00514_) 
                                  & (vlSelfRef.b_in 
                                     >> 0x0000000dU));
    dsp_core_top__DOT___01939_ = (1U & (~ ((IData)(dsp_core_top__DOT___00514_) 
                                           & (vlSelfRef.b_in 
                                              >> 7U))));
    dsp_core_top__DOT___01547_ = (1U & (~ ((IData)(dsp_core_top__DOT___00514_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000aU))));
    dsp_core_top__DOT___02287_ = (1U & (~ ((IData)(dsp_core_top__DOT___00514_) 
                                           & (vlSelfRef.b_in 
                                              >> 4U))));
    dsp_core_top__DOT___00515_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                           | (IData)(dsp_core_top__DOT___00514_))));
    dsp_core_top__DOT___02592_ = (1U & (~ ((IData)(dsp_core_top__DOT___00514_) 
                                           & (vlSelfRef.b_in 
                                              >> 1U))));
    dsp_core_top__DOT___02076_ = (1U & (~ ((IData)(dsp_core_top__DOT___00514_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___00952_ = (1U & (~ ((IData)(dsp_core_top__DOT___00514_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___02396_ = (1U & (~ ((IData)(dsp_core_top__DOT___00514_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___01308_ = (1U & (~ ((IData)(dsp_core_top__DOT___00514_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___01686_ = (1U & (~ ((IData)(dsp_core_top__DOT___00514_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    dsp_core_top__DOT___00417_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03053_)) 
                                           ^ ((8U & (IData)(vlSelfRef.inmode))
                                               ? (IData)(dsp_core_top__DOT___04862_)
                                               : (IData)(dsp_core_top__DOT___04197_)))));
    dsp_core_top__DOT___04208_ = (1U & (~ ((IData)(dsp_core_top__DOT___04197_) 
                                           & (IData)(dsp_core_top__DOT___03053_))));
    __VdfgRegularize_he50b618e_0_19 = ((~ ((IData)(dsp_core_top__DOT___02723_) 
                                           & ((~ (IData)(dsp_core_top__DOT___02800_)) 
                                              & (~ 
                                                 ((~ (IData)(dsp_core_top__DOT___04975_)) 
                                                  & ((~ (IData)(dsp_core_top__DOT___02866_)) 
                                                     | (~ 
                                                        ((IData)(dsp_core_top__DOT___02932_) 
                                                         & (IData)(__VdfgRegularize_he50b618e_0_18))))))))) 
                                       & (IData)(dsp_core_top__DOT___05036_));
    vlSelfRef.dsp_core_top__DOT___04404_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04370_) 
                                                   ^ (IData)(dsp_core_top__DOT___04371_))));
    dsp_core_top__DOT___04375_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04355_) 
                                            & (IData)(dsp_core_top__DOT___04353_))) 
                                        & ((IData)(dsp_core_top__DOT___04370_) 
                                           | (~ (IData)(dsp_core_top__DOT___04371_)))));
    dsp_core_top__DOT___04287_ = (1U & (~ ((IData)(dsp_core_top__DOT___04238_) 
                                           ^ (IData)(dsp_core_top__DOT___04244_))));
    dsp_core_top__DOT___03219_ = (1U & (~ ((IData)(dsp_core_top__DOT___03209_) 
                                           ^ (IData)(dsp_core_top__DOT___03210_))));
    dsp_core_top__DOT___03201_ = ((IData)(dsp_core_top__DOT___03189_) 
                                  ^ (IData)(dsp_core_top__DOT___03197_));
    dsp_core_top__DOT___03198_ = ((IData)(dsp_core_top__DOT___03189_) 
                                  | (IData)(dsp_core_top__DOT___03197_));
    dsp_core_top__DOT___03138_ = (1U & (~ ((~ (vlSelfRef.b_in 
                                               & (IData)(dsp_core_top__DOT___01051_))) 
                                           ^ (IData)(dsp_core_top__DOT___03099_))));
    dsp_core_top__DOT___03101_ = (1U & (~ ((~ (vlSelfRef.b_in 
                                               & ((IData)(dsp_core_top__DOT___03099_) 
                                                  & (IData)(dsp_core_top__DOT___01051_)))) 
                                           & ((IData)(dsp_core_top__DOT___03096_) 
                                              | (IData)(dsp_core_top__DOT___03094_)))));
    dsp_core_top__DOT___02255_ = (1U & (~ ((IData)(dsp_core_top__DOT___02254_) 
                                           & (IData)(dsp_core_top__DOT___02253_))));
    dsp_core_top__DOT___02357_ = (1U & (~ ((IData)(dsp_core_top__DOT___02254_) 
                                           ^ (IData)(dsp_core_top__DOT___02253_))));
    dsp_core_top__DOT___02975_ = (1U & (~ ((IData)(dsp_core_top__DOT___02650_) 
                                           ^ (IData)(dsp_core_top__DOT___02880_))));
    dsp_core_top__DOT___02881_ = (1U & (~ ((IData)(dsp_core_top__DOT___02650_) 
                                           | (IData)(dsp_core_top__DOT___02880_))));
    dsp_core_top__DOT___03065_ = (1U & (~ ((IData)(dsp_core_top__DOT___03060_) 
                                           ^ (IData)(dsp_core_top__DOT___03061_))));
    dsp_core_top__DOT___02171_ = ((~ ((IData)(dsp_core_top__DOT___02149_) 
                                      & (IData)(__VdfgRegularize_he50b618e_0_99))) 
                                  & ((IData)(dsp_core_top__DOT___02146_) 
                                     | (IData)(dsp_core_top__DOT___02148_)));
    dsp_core_top__DOT___02152_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_99)) 
                                           ^ (IData)(dsp_core_top__DOT___02149_))));
    dsp_core_top__DOT___02804_ = ((IData)(dsp_core_top__DOT___02799_) 
                                  & (IData)(dsp_core_top__DOT___02802_));
    dsp_core_top__DOT___02805_ = (1U ^ ((IData)(dsp_core_top__DOT___02799_) 
                                        ^ (IData)(dsp_core_top__DOT___02802_)));
    dsp_core_top__DOT___01806_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_94) 
                                        ^ (IData)(dsp_core_top__DOT___01791_)));
    dsp_core_top__DOT___03013_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_105)) 
                                           ^ (IData)(dsp_core_top__DOT___02956_))));
    dsp_core_top__DOT___02958_ = (1U & (~ ((~ ((IData)(__VdfgRegularize_he50b618e_0_105) 
                                               & (IData)(dsp_core_top__DOT___02956_))) 
                                           & ((IData)(dsp_core_top__DOT___02946_) 
                                              | (IData)(dsp_core_top__DOT___02947_)))));
    dsp_core_top__DOT___02648_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02640_) 
                                            | (IData)(dsp_core_top__DOT___02642_))) 
                                        | ((IData)(dsp_core_top__DOT___02644_) 
                                           & (IData)(dsp_core_top__DOT___02645_))));
    dsp_core_top__DOT___02731_ = (1U & (~ ((IData)(dsp_core_top__DOT___02644_) 
                                           ^ (IData)(dsp_core_top__DOT___02645_))));
    dsp_core_top__DOT___02040_ = (1U & (~ ((IData)(dsp_core_top__DOT___02037_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02039_)))));
    dsp_core_top__DOT___02373_ = (1U & (~ ((IData)(dsp_core_top__DOT___02367_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02369_)))));
    dsp_core_top__DOT___02906_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02893_) 
                                               & (IData)(dsp_core_top__DOT___02894_))) 
                                           & ((IData)(dsp_core_top__DOT___02903_) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___02893_) 
                                                  | (IData)(dsp_core_top__DOT___02894_)))))));
    dsp_core_top__DOT___02959_ = (1U & (~ (((IData)(dsp_core_top__DOT___02903_) 
                                            ^ (IData)(dsp_core_top__DOT___02893_)) 
                                           ^ (IData)(dsp_core_top__DOT___02894_))));
    dsp_core_top__DOT___02054_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 7U) 
                                               & ((IData)(dsp_core_top__DOT___00614_) 
                                                  & (IData)(dsp_core_top__DOT___02051_)))) 
                                           & ((IData)(dsp_core_top__DOT___01936_) 
                                              | (IData)(dsp_core_top__DOT___02049_)))));
    dsp_core_top__DOT___02164_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00614_) 
                                               & (vlSelfRef.b_in 
                                                  >> 7U))) 
                                           ^ (IData)(dsp_core_top__DOT___02051_))));
    dsp_core_top__DOT___01314_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000dU) 
                                               & ((IData)(dsp_core_top__DOT___00614_) 
                                                  & (IData)(dsp_core_top__DOT___01298_)))) 
                                           & ((IData)(dsp_core_top__DOT___01179_) 
                                              | (IData)(dsp_core_top__DOT___01297_)))));
    dsp_core_top__DOT___01300_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00614_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x0000000dU))) 
                                           ^ (IData)(dsp_core_top__DOT___01298_))));
    dsp_core_top__DOT___02163_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 7U) 
                                               & ((IData)(dsp_core_top__DOT___00716_) 
                                                  & (IData)(dsp_core_top__DOT___02160_)))) 
                                           & ((IData)(dsp_core_top__DOT___02048_) 
                                              | (IData)(dsp_core_top__DOT___02158_)))));
    dsp_core_top__DOT___02267_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00716_) 
                                            & (vlSelfRef.b_in 
                                               >> 7U))) 
                                        ^ (IData)(dsp_core_top__DOT___02160_)));
    dsp_core_top__DOT___01540_ = ((~ ((IData)(dsp_core_top__DOT___01526_) 
                                      & (IData)(dsp_core_top__DOT___01527_))) 
                                  & ((IData)(dsp_core_top__DOT___01538_) 
                                     | (IData)(dsp_core_top__DOT___01537_)));
    dsp_core_top__DOT___01662_ = (1U ^ ((IData)(dsp_core_top__DOT___01537_) 
                                        ^ (IData)(dsp_core_top__DOT___01538_)));
    dsp_core_top__DOT___01429_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000dU) 
                                               & ((IData)(dsp_core_top__DOT___00716_) 
                                                  & (IData)(dsp_core_top__DOT___01413_)))) 
                                           & ((IData)(dsp_core_top__DOT___01296_) 
                                              | (IData)(dsp_core_top__DOT___01412_)))));
    dsp_core_top__DOT___01415_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00716_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x0000000dU))) 
                                           ^ (IData)(dsp_core_top__DOT___01413_))));
    dsp_core_top__DOT___01798_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000aU) 
                                               & ((IData)(dsp_core_top__DOT___00716_) 
                                                  & (IData)(dsp_core_top__DOT___01796_)))) 
                                           & ((IData)(dsp_core_top__DOT___01665_) 
                                              | (IData)(dsp_core_top__DOT___01794_)))));
    dsp_core_top__DOT___01925_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00716_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000aU))) 
                                        ^ (IData)(dsp_core_top__DOT___01796_)));
    dsp_core_top__DOT___01671_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000aU) 
                                               & ((IData)(dsp_core_top__DOT___00614_) 
                                                  & (IData)(dsp_core_top__DOT___01669_)))) 
                                           & ((IData)(dsp_core_top__DOT___01543_) 
                                              | (IData)(dsp_core_top__DOT___01666_)))));
    dsp_core_top__DOT___01802_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00614_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x0000000aU))) 
                                           ^ (IData)(dsp_core_top__DOT___01669_))));
    dsp_core_top__DOT___02757_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 1U) 
                                               & ((IData)(dsp_core_top__DOT___00716_) 
                                                  & (IData)(dsp_core_top__DOT___02754_)))) 
                                           & ((IData)(dsp_core_top__DOT___02675_) 
                                              | (IData)(dsp_core_top__DOT___02752_)))));
    dsp_core_top__DOT___02823_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00716_) 
                                               & (vlSelfRef.b_in 
                                                  >> 1U))) 
                                           ^ (IData)(dsp_core_top__DOT___02754_))));
    dsp_core_top__DOT___01068_ = (1U & (~ ((IData)(dsp_core_top__DOT___01057_) 
                                           ^ (IData)(dsp_core_top__DOT___01058_))));
    dsp_core_top__DOT___01176_ = (1U & (~ ((IData)(dsp_core_top__DOT___01174_) 
                                           & (IData)(dsp_core_top__DOT___01175_))));
    dsp_core_top__DOT___01185_ = ((IData)(dsp_core_top__DOT___01174_) 
                                  ^ (IData)(dsp_core_top__DOT___01175_));
    dsp_core_top__DOT___02681_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 1U) 
                                               & ((IData)(dsp_core_top__DOT___00614_) 
                                                  & (IData)(dsp_core_top__DOT___02678_)))) 
                                           & ((IData)(dsp_core_top__DOT___02588_) 
                                              | (IData)(dsp_core_top__DOT___02676_)))));
    dsp_core_top__DOT___02749_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00614_) 
                                            & (vlSelfRef.b_in 
                                               >> 1U))) 
                                        ^ (IData)(dsp_core_top__DOT___02678_)));
    dsp_core_top__DOT___02391_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 4U) 
                                               & ((IData)(dsp_core_top__DOT___00614_) 
                                                  & (IData)(dsp_core_top__DOT___02389_)))) 
                                           & ((IData)(dsp_core_top__DOT___02284_) 
                                              | (IData)(dsp_core_top__DOT___02387_)))));
    dsp_core_top__DOT___02464_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00614_) 
                                               & (vlSelfRef.b_in 
                                                  >> 4U))) 
                                           ^ (IData)(dsp_core_top__DOT___02389_))));
    dsp_core_top__DOT___02485_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 4U) 
                                               & ((IData)(dsp_core_top__DOT___00716_) 
                                                  & (IData)(dsp_core_top__DOT___02483_)))) 
                                           & ((IData)(dsp_core_top__DOT___02386_) 
                                              | (IData)(dsp_core_top__DOT___02480_)))));
    dsp_core_top__DOT___02556_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00716_) 
                                               & (vlSelfRef.b_in 
                                                  >> 4U))) 
                                           ^ (IData)(dsp_core_top__DOT___02483_))));
    dsp_core_top__DOT___00619_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_60)
                                         ? (~ ((IData)(dsp_core_top__DOT___00514_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x00000011U)))
                                         : (IData)(dsp_core_top__DOT___00514_)));
    dsp_core_top__DOT___00832_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_66)) 
                                           & ((IData)(dsp_core_top__DOT___00829_) 
                                              | (IData)(dsp_core_top__DOT___00830_)))));
    dsp_core_top__DOT___00948_ = (1U & (~ ((IData)(dsp_core_top__DOT___00829_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___00830_) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_66))))));
    dsp_core_top__DOT___01182_ = ((IData)(dsp_core_top__DOT___01063_) 
                                  ^ (IData)(dsp_core_top__DOT___01179_));
    dsp_core_top__DOT___01548_ = ((IData)(dsp_core_top__DOT___01423_) 
                                  ^ (IData)(dsp_core_top__DOT___01543_));
    dsp_core_top__DOT___01940_ = ((IData)(dsp_core_top__DOT___01814_) 
                                  ^ (IData)(dsp_core_top__DOT___01936_));
    dsp_core_top__DOT___02288_ = ((IData)(dsp_core_top__DOT___02183_) 
                                  ^ (IData)(dsp_core_top__DOT___02284_));
    dsp_core_top__DOT___02593_ = ((IData)(dsp_core_top__DOT___02489_) 
                                  ^ (IData)(dsp_core_top__DOT___02588_));
    __VdfgRegularize_he50b618e_0_301 = ((IData)(dsp_core_top__DOT___04985_) 
                                        | (IData)(dsp_core_top__DOT___02800_));
    dsp_core_top__DOT___00722_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00614_) 
                                               & (~ (IData)(__VdfgRegularize_he50b618e_0_63)))) 
                                           & ((IData)(dsp_core_top__DOT___00719_) 
                                              | (IData)(dsp_core_top__DOT___00721_)))));
    dsp_core_top__DOT___00833_ = ((IData)(dsp_core_top__DOT___00719_) 
                                  ^ (IData)(dsp_core_top__DOT___00721_));
    dsp_core_top__DOT___02188_ = ((IData)(dsp_core_top__DOT___02076_) 
                                  ^ (IData)(dsp_core_top__DOT___02182_));
    dsp_core_top__DOT___01065_ = ((IData)(dsp_core_top__DOT___00952_) 
                                  ^ (IData)(dsp_core_top__DOT___01062_));
    dsp_core_top__DOT___02494_ = ((IData)(dsp_core_top__DOT___02396_) 
                                  ^ (IData)(dsp_core_top__DOT___02488_));
    dsp_core_top__DOT___01427_ = ((IData)(dsp_core_top__DOT___01308_) 
                                  ^ (IData)(dsp_core_top__DOT___01422_));
    dsp_core_top__DOT___01818_ = ((IData)(dsp_core_top__DOT___01686_) 
                                  ^ (IData)(dsp_core_top__DOT___01813_));
    dsp_core_top__DOT___02762_ = (1U & (~ ((IData)(dsp_core_top__DOT___00417_) 
                                           & vlSelfRef.b_in)));
    __VdfgRegularize_he50b618e_0_57 = ((IData)(dsp_core_top__DOT___00417_) 
                                       & (IData)(dsp_core_top__DOT___00515_));
    dsp_core_top__DOT___00518_ = (1U & (~ ((IData)(dsp_core_top__DOT___00515_) 
                                           | ((IData)(dsp_core_top__DOT___00417_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x00000011U)))));
    dsp_core_top__DOT___00617_ = (1U & (~ ((IData)(dsp_core_top__DOT___00417_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___02187_ = ((IData)(dsp_core_top__DOT___00417_) 
                                  & (vlSelfRef.b_in 
                                     >> 4U));
    dsp_core_top__DOT___00836_ = (1U & (~ ((IData)(dsp_core_top__DOT___00417_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___02493_ = ((IData)(dsp_core_top__DOT___00417_) 
                                  & (vlSelfRef.b_in 
                                     >> 1U));
    dsp_core_top__DOT___01061_ = ((IData)(dsp_core_top__DOT___00417_) 
                                  & (vlSelfRef.b_in 
                                     >> 0x0000000dU));
    dsp_core_top__DOT___00837_ = (1U & (~ ((IData)(dsp_core_top__DOT___00417_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___01817_ = ((IData)(dsp_core_top__DOT___00417_) 
                                  & (vlSelfRef.b_in 
                                     >> 7U));
    dsp_core_top__DOT___01190_ = (1U & (~ ((IData)(dsp_core_top__DOT___00417_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___01426_ = ((IData)(dsp_core_top__DOT___00417_) 
                                  & (vlSelfRef.b_in 
                                     >> 0x0000000aU));
    dsp_core_top__DOT___00418_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                           | (IData)(dsp_core_top__DOT___00417_))));
    dsp_core_top__DOT___01191_ = (1U & (~ ((IData)(dsp_core_top__DOT___00417_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___01963_ = (1U & (~ ((IData)(dsp_core_top__DOT___00417_) 
                                           & (vlSelfRef.b_in 
                                              >> 6U))));
    dsp_core_top__DOT___01965_ = (1U & (~ ((IData)(dsp_core_top__DOT___00417_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___01564_ = (1U & (~ ((IData)(dsp_core_top__DOT___00417_) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___01565_ = (1U & (~ ((IData)(dsp_core_top__DOT___00417_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    dsp_core_top__DOT___02295_ = (1U & (~ ((IData)(dsp_core_top__DOT___00417_) 
                                           & (vlSelfRef.b_in 
                                              >> 3U))));
    dsp_core_top__DOT___02296_ = (1U & (~ ((IData)(dsp_core_top__DOT___00417_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___00333_ = (1U & (~ ((~ (((~ 
                                                 ((IData)(dsp_core_top__DOT___03031_) 
                                                  & (IData)(__VdfgRegularize_he50b618e_0_302))) 
                                                & ((IData)(vlSelfRef.inmode) 
                                                   >> 3U)) 
                                               | ((IData)(dsp_core_top__DOT___04208_) 
                                                  & (~ 
                                                     ((IData)(dsp_core_top__DOT___03042_) 
                                                      | ((IData)(vlSelfRef.inmode) 
                                                         >> 3U)))))) 
                                           ^ (IData)(dsp_core_top__DOT___02998_))));
    dsp_core_top__DOT___04241_ = (1U & (~ ((~ ((~ (
                                                   (~ 
                                                    (vlSelfRef.a_in 
                                                     >> 0x0000000dU)) 
                                                   | ((IData)(dsp_core_top__DOT___02954_) 
                                                      | ((IData)(vlSelfRef.inmode) 
                                                         >> 1U)))) 
                                               | ((~ (IData)(dsp_core_top__DOT___02998_)) 
                                                  & (IData)(dsp_core_top__DOT___03042_)))) 
                                           & ((IData)(dsp_core_top__DOT___04208_) 
                                              | (IData)(dsp_core_top__DOT___02998_)))));
    dsp_core_top__DOT___05169_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02591_) 
                                               ^ (IData)(dsp_core_top__DOT___02602_))) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_19))));
    dsp_core_top__DOT___04349_ = ((IData)(dsp_core_top__DOT___04287_) 
                                  ^ (IData)(dsp_core_top__DOT___04286_));
    dsp_core_top__DOT___04289_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04287_) 
                                               | (IData)(dsp_core_top__DOT___04286_))) 
                                           | ((IData)(dsp_core_top__DOT___04238_) 
                                              & (IData)(dsp_core_top__DOT___04244_)))));
    __VdfgRegularize_he50b618e_0_109 = ((IData)(dsp_core_top__DOT___03217_) 
                                        | (IData)(dsp_core_top__DOT___03219_));
    dsp_core_top__DOT___03139_ = (1U & (~ ((IData)(dsp_core_top__DOT___03137_) 
                                           & (IData)(dsp_core_top__DOT___03138_))));
    dsp_core_top__DOT___03142_ = ((IData)(dsp_core_top__DOT___03137_) 
                                  ^ (IData)(dsp_core_top__DOT___03138_));
    dsp_core_top__DOT___02381_ = ((IData)(dsp_core_top__DOT___02356_) 
                                  ^ (IData)(dsp_core_top__DOT___02357_));
    dsp_core_top__DOT___03066_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03060_) 
                                               & (IData)(dsp_core_top__DOT___03061_))) 
                                           & ((IData)(dsp_core_top__DOT___03063_) 
                                              | (IData)(dsp_core_top__DOT___03065_)))));
    dsp_core_top__DOT___03102_ = ((IData)(dsp_core_top__DOT___03063_) 
                                  ^ (IData)(dsp_core_top__DOT___03065_));
    dsp_core_top__DOT___02154_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02134_) 
                                               | (IData)(dsp_core_top__DOT___02135_))) 
                                           | ((IData)(dsp_core_top__DOT___02152_) 
                                              & (IData)(dsp_core_top__DOT___02153_)))));
    dsp_core_top__DOT___02256_ = (1U & (~ ((IData)(dsp_core_top__DOT___02152_) 
                                           ^ (IData)(dsp_core_top__DOT___02153_))));
    dsp_core_top__DOT___02808_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02806_)) 
                                           | (IData)(dsp_core_top__DOT___02805_))));
    dsp_core_top__DOT___02882_ = (1U & (~ ((IData)(dsp_core_top__DOT___02805_) 
                                           ^ (IData)(dsp_core_top__DOT___02806_))));
    dsp_core_top__DOT___03016_ = (1U & (~ ((IData)(dsp_core_top__DOT___03012_) 
                                           ^ (IData)(dsp_core_top__DOT___03013_))));
    dsp_core_top__DOT___02732_ = (1U & (~ ((IData)(dsp_core_top__DOT___02730_) 
                                           | (IData)(dsp_core_top__DOT___02731_))));
    dsp_core_top__DOT___02733_ = ((IData)(dsp_core_top__DOT___02730_) 
                                  ^ (IData)(dsp_core_top__DOT___02731_));
    dsp_core_top__DOT___02062_ = ((~ ((IData)(dsp_core_top__DOT___02040_) 
                                      & (IData)(__VdfgRegularize_he50b618e_0_96))) 
                                  & ((IData)(dsp_core_top__DOT___02037_) 
                                     | (IData)(dsp_core_top__DOT___02039_)));
    dsp_core_top__DOT___02043_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_96)) 
                                           ^ (IData)(dsp_core_top__DOT___02040_))));
    dsp_core_top__DOT___02962_ = (1U & (~ ((IData)(dsp_core_top__DOT___02958_) 
                                           ^ (IData)(dsp_core_top__DOT___02959_))));
    __VdfgRegularize_he50b618e_0_81 = (1U & ((~ ((IData)(dsp_core_top__DOT___01292_) 
                                                 & (IData)(dsp_core_top__DOT___01293_))) 
                                             & (~ ((IData)(dsp_core_top__DOT___01300_) 
                                                   & (IData)(dsp_core_top__DOT___01302_)))));
    dsp_core_top__DOT___01420_ = (1U & (~ ((IData)(dsp_core_top__DOT___01300_) 
                                           ^ (IData)(dsp_core_top__DOT___01302_))));
    dsp_core_top__DOT___02168_ = (1U & (~ ((IData)(dsp_core_top__DOT___02163_) 
                                           ^ (IData)(dsp_core_top__DOT___02164_))));
    dsp_core_top__DOT___02270_ = (1U & (~ ((IData)(dsp_core_top__DOT___02265_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02267_)))));
    dsp_core_top__DOT___01664_ = (((IData)(dsp_core_top__DOT___01650_) 
                                   & (IData)(dsp_core_top__DOT___01661_)) 
                                  | (IData)(dsp_core_top__DOT___01662_));
    __VdfgRegularize_he50b618e_0_85 = (1U & ((~ ((IData)(dsp_core_top__DOT___01407_) 
                                                 & (IData)(dsp_core_top__DOT___01408_))) 
                                             & (~ ((IData)(dsp_core_top__DOT___01415_) 
                                                   & (IData)(dsp_core_top__DOT___01417_)))));
    dsp_core_top__DOT___01541_ = (1U & (~ ((IData)(dsp_core_top__DOT___01415_) 
                                           ^ (IData)(dsp_core_top__DOT___01417_))));
    dsp_core_top__DOT___01926_ = (1U & (~ ((IData)(dsp_core_top__DOT___01923_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___01925_)))));
    dsp_core_top__DOT___01804_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01801_)) 
                                           ^ (IData)(dsp_core_top__DOT___01802_))));
    dsp_core_top__DOT___02835_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02823_) 
                                               & (IData)(dsp_core_top__DOT___02821_))) 
                                           & ((IData)(dsp_core_top__DOT___02831_) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___02823_) 
                                                  | (IData)(dsp_core_top__DOT___02821_)))))));
    dsp_core_top__DOT___02907_ = (1U & (~ (((IData)(dsp_core_top__DOT___02831_) 
                                            ^ (IData)(dsp_core_top__DOT___02821_)) 
                                           ^ (IData)(dsp_core_top__DOT___02823_))));
    dsp_core_top__DOT___02758_ = (1U & (~ ((IData)(dsp_core_top__DOT___02747_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02749_)))));
    dsp_core_top__DOT___02467_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02462_) 
                                               & (IData)(__VdfgRegularize_he50b618e_0_101))) 
                                           & (~ ((IData)(dsp_core_top__DOT___02464_) 
                                                 & (IData)(dsp_core_top__DOT___02465_))))));
    dsp_core_top__DOT___02561_ = (1U & (~ ((IData)(dsp_core_top__DOT___02464_) 
                                           ^ (IData)(dsp_core_top__DOT___02465_))));
    dsp_core_top__DOT___02654_ = (1U & (~ ((IData)(dsp_core_top__DOT___02556_) 
                                           ^ (IData)(dsp_core_top__DOT___02557_))));
    dsp_core_top__DOT___02559_ = ((IData)(dsp_core_top__DOT___02556_) 
                                  & (IData)(dsp_core_top__DOT___02557_));
    dsp_core_top__DOT___00956_ = (1U & (~ ((IData)(dsp_core_top__DOT___00947_) 
                                           ^ (IData)(dsp_core_top__DOT___00948_))));
    dsp_core_top__DOT___01196_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01063_) 
                                               | (IData)(dsp_core_top__DOT___01179_))) 
                                           | ((IData)(dsp_core_top__DOT___01178_) 
                                              & (IData)(dsp_core_top__DOT___01182_)))));
    dsp_core_top__DOT___01183_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01178_)) 
                                           ^ (IData)(dsp_core_top__DOT___01182_))));
    __VdfgRegularize_he50b618e_0_89 = (1U & ((~ ((IData)(dsp_core_top__DOT___01423_) 
                                                 | (IData)(dsp_core_top__DOT___01543_))) 
                                             | (~ ((IData)(dsp_core_top__DOT___01547_) 
                                                   | (~ (IData)(dsp_core_top__DOT___01548_))))));
    dsp_core_top__DOT___01674_ = ((IData)(dsp_core_top__DOT___01547_) 
                                  ^ (IData)(dsp_core_top__DOT___01548_));
    dsp_core_top__DOT___01944_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01814_) 
                                               | (IData)(dsp_core_top__DOT___01936_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___01939_) 
                                                 | (~ (IData)(dsp_core_top__DOT___01940_)))))));
    dsp_core_top__DOT___02055_ = (1U & (~ ((IData)(dsp_core_top__DOT___01939_) 
                                           ^ (IData)(dsp_core_top__DOT___01940_))));
    dsp_core_top__DOT___02372_ = (1U & (~ ((IData)(dsp_core_top__DOT___02287_) 
                                           ^ (IData)(dsp_core_top__DOT___02288_))));
    dsp_core_top__DOT___02292_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02183_) 
                                            | (IData)(dsp_core_top__DOT___02284_))) 
                                        | (~ ((IData)(dsp_core_top__DOT___02287_) 
                                              | (~ (IData)(dsp_core_top__DOT___02288_))))));
    dsp_core_top__DOT___02596_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02489_) 
                                               | (IData)(dsp_core_top__DOT___02588_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02592_) 
                                                 | (~ (IData)(dsp_core_top__DOT___02593_)))))));
    dsp_core_top__DOT___02674_ = (1U & (~ ((IData)(dsp_core_top__DOT___02592_) 
                                           ^ (IData)(dsp_core_top__DOT___02593_))));
    dsp_core_top__DOT___05485_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05464_)) 
                                           & ((~ ((IData)(dsp_core_top__DOT___02646_) 
                                                  & ((~ 
                                                      ((~ (IData)(dsp_core_top__DOT___02723_)) 
                                                       | (IData)(__VdfgRegularize_he50b618e_0_301))) 
                                                     | (~ (IData)(dsp_core_top__DOT___05036_))))) 
                                              | (~ (IData)(dsp_core_top__DOT___05282_))))));
    dsp_core_top__DOT___00842_ = ((IData)(dsp_core_top__DOT___00832_) 
                                  ^ (IData)(dsp_core_top__DOT___00833_));
    dsp_core_top__DOT___00620_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00514_) 
                                               & (~ (IData)(__VdfgRegularize_he50b618e_0_60)))) 
                                           & ((IData)(dsp_core_top__DOT___00617_) 
                                              | (IData)(dsp_core_top__DOT___00619_)))));
    dsp_core_top__DOT___00723_ = ((IData)(dsp_core_top__DOT___00617_) 
                                  ^ (IData)(dsp_core_top__DOT___00619_));
    dsp_core_top__DOT___02190_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02076_) 
                                            | (IData)(dsp_core_top__DOT___02182_))) 
                                        | ((IData)(dsp_core_top__DOT___02187_) 
                                           & (IData)(dsp_core_top__DOT___02188_))));
    dsp_core_top__DOT___02269_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02187_)) 
                                           ^ (IData)(dsp_core_top__DOT___02188_))));
    dsp_core_top__DOT___02495_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02396_) 
                                               | (IData)(dsp_core_top__DOT___02488_))) 
                                           | ((IData)(dsp_core_top__DOT___02493_) 
                                              & (IData)(dsp_core_top__DOT___02494_)))));
    dsp_core_top__DOT___02586_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02493_)) 
                                           ^ (IData)(dsp_core_top__DOT___02494_))));
    dsp_core_top__DOT___01081_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00952_) 
                                               | (IData)(dsp_core_top__DOT___01062_))) 
                                           | ((IData)(dsp_core_top__DOT___01061_) 
                                              & (IData)(dsp_core_top__DOT___01065_)))));
    dsp_core_top__DOT___01067_ = (1U ^ ((IData)(dsp_core_top__DOT___01061_) 
                                        ^ (IData)(dsp_core_top__DOT___01065_)));
    dsp_core_top__DOT___00953_ = (1U & ((IData)(dsp_core_top__DOT___00837_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___00514_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x0000000fU)))));
    dsp_core_top__DOT___01819_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01686_) 
                                               | (IData)(dsp_core_top__DOT___01813_))) 
                                           | ((IData)(dsp_core_top__DOT___01817_) 
                                              & (IData)(dsp_core_top__DOT___01818_)))));
    dsp_core_top__DOT___01946_ = (1U ^ ((IData)(dsp_core_top__DOT___01817_) 
                                        ^ (IData)(dsp_core_top__DOT___01818_)));
    dsp_core_top__DOT___01428_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01308_) 
                                               | (IData)(dsp_core_top__DOT___01422_))) 
                                           | ((IData)(dsp_core_top__DOT___01426_) 
                                              & (IData)(dsp_core_top__DOT___01427_)))));
    dsp_core_top__DOT___01554_ = (1U ^ ((IData)(dsp_core_top__DOT___01426_) 
                                        ^ (IData)(dsp_core_top__DOT___01427_)));
    dsp_core_top__DOT___01310_ = (1U & ((IData)(dsp_core_top__DOT___01191_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___00514_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x0000000cU)))));
    dsp_core_top__DOT___02078_ = (1U & ((IData)(dsp_core_top__DOT___01965_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___00514_) 
                                              & (vlSelfRef.b_in 
                                                 >> 6U)))));
    dsp_core_top__DOT___01688_ = (1U & ((IData)(dsp_core_top__DOT___01565_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___00514_) 
                                              & (vlSelfRef.b_in 
                                                 >> 9U)))));
    dsp_core_top__DOT___02398_ = (1U & ((IData)(dsp_core_top__DOT___02296_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___00514_) 
                                              & (vlSelfRef.b_in 
                                                 >> 3U)))));
    dsp_core_top__DOT___02688_ = (1U & (~ ((IData)(dsp_core_top__DOT___00333_) 
                                           & vlSelfRef.b_in)));
    dsp_core_top__DOT___00419_ = ((IData)(dsp_core_top__DOT___00333_) 
                                  & (IData)(dsp_core_top__DOT___00418_));
    dsp_core_top__DOT___00421_ = (1U & (~ ((IData)(dsp_core_top__DOT___00418_) 
                                           | ((IData)(dsp_core_top__DOT___00333_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x00000011U)))));
    dsp_core_top__DOT___00838_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00333_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000eU))) 
                                        ^ (IData)(dsp_core_top__DOT___00836_)));
    dsp_core_top__DOT___00517_ = (1U & (~ ((IData)(dsp_core_top__DOT___00333_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___01193_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00333_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000bU))) 
                                        ^ (IData)(dsp_core_top__DOT___01190_)));
    __VdfgRegularize_he50b618e_0_52 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___00333_)));
    dsp_core_top__DOT___01967_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00333_) 
                                            & (vlSelfRef.b_in 
                                               >> 5U))) 
                                        ^ (IData)(dsp_core_top__DOT___01963_)));
    dsp_core_top__DOT___00726_ = (1U & (~ ((IData)(dsp_core_top__DOT___00333_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___01567_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00333_) 
                                            & (vlSelfRef.b_in 
                                               >> 8U))) 
                                        ^ (IData)(dsp_core_top__DOT___01564_)));
    dsp_core_top__DOT___02298_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00333_) 
                                            & (vlSelfRef.b_in 
                                               >> 2U))) 
                                        ^ (IData)(dsp_core_top__DOT___02295_)));
    dsp_core_top__DOT___01073_ = (1U & (~ ((IData)(dsp_core_top__DOT___00333_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___02193_ = (1U & (~ ((IData)(dsp_core_top__DOT___00333_) 
                                           & (vlSelfRef.b_in 
                                              >> 3U))));
    dsp_core_top__DOT___01838_ = (1U & (~ ((IData)(dsp_core_top__DOT___00333_) 
                                           & (vlSelfRef.b_in 
                                              >> 6U))));
    dsp_core_top__DOT___01438_ = (1U & (~ ((IData)(dsp_core_top__DOT___00333_) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___00245_ = (1U & (~ ((IData)(dsp_core_top__DOT___02932_) 
                                           ^ ((8U & (IData)(vlSelfRef.inmode))
                                               ? (~ (IData)(__VdfgRegularize_he50b618e_0_18))
                                               : (IData)(dsp_core_top__DOT___04241_)))));
    dsp_core_top__DOT___04252_ = ((IData)(dsp_core_top__DOT___02943_) 
                                  & (IData)(dsp_core_top__DOT___04241_));
    dsp_core_top__DOT___05474_ = (1U & (~ ((IData)(dsp_core_top__DOT___05464_) 
                                           | ((IData)(dsp_core_top__DOT___05169_) 
                                              & (IData)(dsp_core_top__DOT___05282_)))));
    dsp_core_top__DOT___04376_ = (1U ^ ((IData)(dsp_core_top__DOT___04349_) 
                                        ^ (IData)(dsp_core_top__DOT___04352_)));
    vlSelfRef.dsp_core_top__DOT___04229_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                                     & (vlSelfRef.b_in 
                                                        >> 4U))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___03329_) 
                                                        & (IData)(__VdfgRegularize_he50b618e_0_109))) 
                                                      | ((IData)(dsp_core_top__DOT___03217_) 
                                                         & (IData)(dsp_core_top__DOT___03219_))))));
    dsp_core_top__DOT___03220_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03209_) 
                                               & (IData)(dsp_core_top__DOT___03210_))) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_109))));
    dsp_core_top__DOT___03160_ = (1U ^ ((IData)(dsp_core_top__DOT___03142_) 
                                        ^ (IData)(dsp_core_top__DOT___03143_)));
    dsp_core_top__DOT___03103_ = (1U & (~ ((IData)(dsp_core_top__DOT___03101_) 
                                           & (IData)(dsp_core_top__DOT___03102_))));
    dsp_core_top__DOT___03104_ = (1U & (~ ((IData)(dsp_core_top__DOT___03101_) 
                                           ^ (IData)(dsp_core_top__DOT___03102_))));
    dsp_core_top__DOT___02279_ = ((IData)(dsp_core_top__DOT___02255_) 
                                  ^ (IData)(dsp_core_top__DOT___02256_));
    dsp_core_top__DOT___02920_ = ((IData)(dsp_core_top__DOT___02881_) 
                                  ^ (IData)(dsp_core_top__DOT___02882_));
    dsp_core_top__DOT___03017_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03012_) 
                                               & (IData)(dsp_core_top__DOT___03013_))) 
                                           & ((IData)(dsp_core_top__DOT___03015_) 
                                              | (IData)(dsp_core_top__DOT___03016_)))));
    dsp_core_top__DOT___03067_ = ((IData)(dsp_core_top__DOT___03015_) 
                                  ^ (IData)(dsp_core_top__DOT___03016_));
    dsp_core_top__DOT___02736_ = (1U & (~ ((IData)(dsp_core_top__DOT___02733_) 
                                           & (IData)(dsp_core_top__DOT___02735_))));
    dsp_core_top__DOT___02810_ = ((IData)(dsp_core_top__DOT___02733_) 
                                  ^ (IData)(dsp_core_top__DOT___02735_));
    dsp_core_top__DOT___02045_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02025_) 
                                               | (IData)(dsp_core_top__DOT___02026_))) 
                                           | ((IData)(dsp_core_top__DOT___02043_) 
                                              & (IData)(dsp_core_top__DOT___02044_)))));
    dsp_core_top__DOT___02155_ = (1U & (~ ((IData)(dsp_core_top__DOT___02043_) 
                                           ^ (IData)(dsp_core_top__DOT___02044_))));
    dsp_core_top__DOT___02964_ = ((~ ((IData)(dsp_core_top__DOT___02958_) 
                                      & (IData)(dsp_core_top__DOT___02959_))) 
                                  & ((IData)(dsp_core_top__DOT___02961_) 
                                     | (IData)(dsp_core_top__DOT___02962_)));
    dsp_core_top__DOT___03023_ = ((IData)(dsp_core_top__DOT___02961_) 
                                  ^ (IData)(dsp_core_top__DOT___02962_));
    dsp_core_top__DOT___01680_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01650_) 
                                               & ((IData)(dsp_core_top__DOT___01661_) 
                                                  & (IData)(dsp_core_top__DOT___01662_)))) 
                                           & (IData)(dsp_core_top__DOT___01664_))));
    dsp_core_top__DOT___01434_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_85)) 
                                           ^ (IData)(dsp_core_top__DOT___01420_))));
    dsp_core_top__DOT___01560_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01540_)) 
                                           ^ (IData)(dsp_core_top__DOT___01541_))));
    dsp_core_top__DOT___01951_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01926_) 
                                               & (IData)(dsp_core_top__DOT___01922_))) 
                                           & ((IData)(dsp_core_top__DOT___01923_) 
                                              | (IData)(dsp_core_top__DOT___01925_)))));
    dsp_core_top__DOT___01929_ = (1U ^ ((IData)(dsp_core_top__DOT___01922_) 
                                        ^ (IData)(dsp_core_top__DOT___01926_)));
    dsp_core_top__DOT___01828_ = (1U & (~ (((IData)(dsp_core_top__DOT___01798_) 
                                            & (IData)(dsp_core_top__DOT___01804_)) 
                                           | ((IData)(dsp_core_top__DOT___01802_) 
                                              & (IData)(dsp_core_top__DOT___01801_)))));
    dsp_core_top__DOT___01805_ = (1U & (~ ((IData)(dsp_core_top__DOT___01798_) 
                                           ^ (IData)(dsp_core_top__DOT___01804_))));
    dsp_core_top__DOT___02911_ = (1U & (~ ((IData)(dsp_core_top__DOT___02906_) 
                                           ^ (IData)(dsp_core_top__DOT___02907_))));
    dsp_core_top__DOT___02759_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02747_) 
                                               | (IData)(dsp_core_top__DOT___02749_))) 
                                           | ((IData)(dsp_core_top__DOT___02757_) 
                                              & (IData)(dsp_core_top__DOT___02758_)))));
    dsp_core_top__DOT___02837_ = ((IData)(dsp_core_top__DOT___02757_) 
                                  ^ (IData)(dsp_core_top__DOT___02758_));
    dsp_core_top__DOT___02563_ = ((IData)(dsp_core_top__DOT___02539_) 
                                  ^ (IData)(dsp_core_top__DOT___02561_));
    dsp_core_top__DOT___02656_ = ((IData)(dsp_core_top__DOT___02653_) 
                                  ^ (IData)(dsp_core_top__DOT___02654_));
    dsp_core_top__DOT___01305_ = (1U & (~ ((IData)(dsp_core_top__DOT___01183_) 
                                           ^ (IData)(dsp_core_top__DOT___01185_))));
    dsp_core_top__DOT___01186_ = (1U & (~ ((IData)(dsp_core_top__DOT___01183_) 
                                           & (IData)(dsp_core_top__DOT___01185_))));
    dsp_core_top__DOT___01676_ = (1U & (~ ((IData)(dsp_core_top__DOT___01672_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___01674_)))));
    dsp_core_top__DOT___02059_ = (1U & (~ ((IData)(dsp_core_top__DOT___02054_) 
                                           ^ (IData)(dsp_core_top__DOT___02055_))));
    dsp_core_top__DOT___02374_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02367_) 
                                               | (IData)(dsp_core_top__DOT___02369_))) 
                                           | ((IData)(dsp_core_top__DOT___02372_) 
                                              & (IData)(dsp_core_top__DOT___02373_)))));
    dsp_core_top__DOT___02468_ = (1U & (~ ((IData)(dsp_core_top__DOT___02372_) 
                                           ^ (IData)(dsp_core_top__DOT___02373_))));
    dsp_core_top__DOT___02682_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02673_)) 
                                           ^ (IData)(dsp_core_top__DOT___02674_))));
    __VdfgRegularize_he50b618e_0_23 = (1U & ((~ ((IData)(dsp_core_top__DOT___05395_) 
                                                 & ((IData)(dsp_core_top__DOT___05485_) 
                                                    & (IData)(dsp_core_top__DOT___05556_)))) 
                                             & (~ (IData)(dsp_core_top__DOT___05562_))));
    dsp_core_top__DOT___00734_ = ((IData)(dsp_core_top__DOT___00722_) 
                                  ^ (IData)(dsp_core_top__DOT___00723_));
    dsp_core_top__DOT___02271_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02265_) 
                                               | (IData)(dsp_core_top__DOT___02267_))) 
                                           | ((IData)(dsp_core_top__DOT___02269_) 
                                              & (IData)(dsp_core_top__DOT___02270_)))));
    dsp_core_top__DOT___02377_ = (1U & (~ ((IData)(dsp_core_top__DOT___02269_) 
                                           ^ (IData)(dsp_core_top__DOT___02270_))));
    dsp_core_top__DOT___02599_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02586_) 
                                               & (IData)(dsp_core_top__DOT___02585_))) 
                                           & ((IData)(dsp_core_top__DOT___02596_) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___02586_) 
                                                  | (IData)(dsp_core_top__DOT___02585_)))))));
    dsp_core_top__DOT___02686_ = (((IData)(dsp_core_top__DOT___02596_) 
                                   ^ (IData)(dsp_core_top__DOT___02585_)) 
                                  ^ (IData)(dsp_core_top__DOT___02586_));
    dsp_core_top__DOT___01070_ = ((~ ((IData)(dsp_core_top__DOT___01057_) 
                                      & (IData)(dsp_core_top__DOT___01058_))) 
                                  & ((IData)(dsp_core_top__DOT___01068_) 
                                     | (IData)(dsp_core_top__DOT___01067_)));
    dsp_core_top__DOT___01187_ = (1U ^ ((IData)(dsp_core_top__DOT___01067_) 
                                        ^ (IData)(dsp_core_top__DOT___01068_)));
    dsp_core_top__DOT___00968_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000dU) 
                                               & ((IData)(dsp_core_top__DOT___00333_) 
                                                  & (IData)(dsp_core_top__DOT___00953_)))) 
                                           & ((IData)(dsp_core_top__DOT___00836_) 
                                              | (IData)(dsp_core_top__DOT___00952_)))));
    dsp_core_top__DOT___00955_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00333_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000dU))) 
                                        ^ (IData)(dsp_core_top__DOT___00953_)));
    dsp_core_top__DOT___01949_ = (1U & (~ ((IData)(dsp_core_top__DOT___01944_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___01946_)))));
    dsp_core_top__DOT___01555_ = (1U & (~ ((IData)(dsp_core_top__DOT___01552_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___01554_)))));
    dsp_core_top__DOT___01313_ = ((~ ((vlSelfRef.b_in 
                                       >> 0x0000000aU) 
                                      & ((IData)(dsp_core_top__DOT___00333_) 
                                         & (IData)(dsp_core_top__DOT___01310_)))) 
                                  & ((IData)(dsp_core_top__DOT___01190_) 
                                     | (IData)(dsp_core_top__DOT___01308_)));
    dsp_core_top__DOT___01430_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00333_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x0000000aU))) 
                                           ^ (IData)(dsp_core_top__DOT___01310_))));
    dsp_core_top__DOT___02167_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00333_) 
                                            & (vlSelfRef.b_in 
                                               >> 4U))) 
                                        ^ (IData)(dsp_core_top__DOT___02078_)));
    dsp_core_top__DOT___02080_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 4U) 
                                               & ((IData)(dsp_core_top__DOT___00333_) 
                                                  & (IData)(dsp_core_top__DOT___02078_)))) 
                                           & ((IData)(dsp_core_top__DOT___01963_) 
                                              | (IData)(dsp_core_top__DOT___02076_)))));
    dsp_core_top__DOT___01691_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 7U) 
                                               & ((IData)(dsp_core_top__DOT___00333_) 
                                                  & (IData)(dsp_core_top__DOT___01688_)))) 
                                           & ((IData)(dsp_core_top__DOT___01564_) 
                                              | (IData)(dsp_core_top__DOT___01686_)))));
    dsp_core_top__DOT___01822_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00333_) 
                                            & (vlSelfRef.b_in 
                                               >> 7U))) 
                                        ^ (IData)(dsp_core_top__DOT___01688_)));
    dsp_core_top__DOT___02400_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 1U) 
                                               & ((IData)(dsp_core_top__DOT___00333_) 
                                                  & (IData)(dsp_core_top__DOT___02398_)))) 
                                           & ((IData)(dsp_core_top__DOT___02295_) 
                                              | (IData)(dsp_core_top__DOT___02396_)))));
    dsp_core_top__DOT___02486_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00333_) 
                                               & (vlSelfRef.b_in 
                                                  >> 1U))) 
                                           ^ (IData)(dsp_core_top__DOT___02398_))));
    dsp_core_top__DOT___00520_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_57)) 
                                           & ((IData)(dsp_core_top__DOT___00517_) 
                                              | (IData)(dsp_core_top__DOT___00518_)))));
    dsp_core_top__DOT___00621_ = (1U & (~ ((IData)(dsp_core_top__DOT___00517_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___00518_) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_57))))));
    dsp_core_top__DOT___02603_ = (1U & (~ ((IData)(dsp_core_top__DOT___00245_) 
                                           & vlSelfRef.b_in)));
    dsp_core_top__DOT___00854_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000dU) 
                                               & ((IData)(dsp_core_top__DOT___00245_) 
                                                  & (IData)(dsp_core_top__DOT___00838_)))) 
                                           & ((IData)(dsp_core_top__DOT___00726_) 
                                              | (IData)(dsp_core_top__DOT___00837_)))));
    dsp_core_top__DOT___01195_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000aU) 
                                               & ((IData)(dsp_core_top__DOT___00245_) 
                                                  & (IData)(dsp_core_top__DOT___01193_)))) 
                                           & ((IData)(dsp_core_top__DOT___01073_) 
                                              | (IData)(dsp_core_top__DOT___01191_)))));
    dsp_core_top__DOT___00840_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00245_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x0000000dU))) 
                                           ^ (IData)(dsp_core_top__DOT___00838_))));
    dsp_core_top__DOT___02058_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00245_) 
                                            & (vlSelfRef.b_in 
                                               >> 4U))) 
                                        ^ (IData)(dsp_core_top__DOT___01967_)));
    dsp_core_top__DOT___02300_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 1U) 
                                               & ((IData)(dsp_core_top__DOT___00245_) 
                                                  & (IData)(dsp_core_top__DOT___02298_)))) 
                                           & ((IData)(dsp_core_top__DOT___02193_) 
                                              | (IData)(dsp_core_top__DOT___02296_)))));
    dsp_core_top__DOT___01570_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 7U) 
                                               & ((IData)(dsp_core_top__DOT___00245_) 
                                                  & (IData)(dsp_core_top__DOT___01567_)))) 
                                           & ((IData)(dsp_core_top__DOT___01438_) 
                                              | (IData)(dsp_core_top__DOT___01565_)))));
    dsp_core_top__DOT___01969_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 4U) 
                                               & ((IData)(dsp_core_top__DOT___00245_) 
                                                  & (IData)(dsp_core_top__DOT___01967_)))) 
                                           & ((IData)(dsp_core_top__DOT___01838_) 
                                              | (IData)(dsp_core_top__DOT___01965_)))));
    dsp_core_top__DOT___01315_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00245_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x0000000aU))) 
                                           ^ (IData)(dsp_core_top__DOT___01193_))));
    dsp_core_top__DOT___01692_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00245_) 
                                               & (vlSelfRef.b_in 
                                                  >> 7U))) 
                                           ^ (IData)(dsp_core_top__DOT___01567_))));
    dsp_core_top__DOT___00338_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_52)
                                         ? (~ ((IData)(dsp_core_top__DOT___00245_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x00000011U)))
                                         : (IData)(dsp_core_top__DOT___00245_)));
    dsp_core_top__DOT___00625_ = (1U & (~ ((IData)(dsp_core_top__DOT___00245_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___00420_ = (1U & (~ ((IData)(dsp_core_top__DOT___00245_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___00626_ = (1U & (~ ((IData)(dsp_core_top__DOT___00245_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___02392_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00245_) 
                                               & (vlSelfRef.b_in 
                                                  >> 1U))) 
                                           ^ (IData)(dsp_core_top__DOT___02298_))));
    __VdfgRegularize_he50b618e_0_50 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___00245_)));
    dsp_core_top__DOT___00962_ = (1U & (~ ((IData)(dsp_core_top__DOT___00245_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___00961_ = (1U & (~ ((IData)(dsp_core_top__DOT___00245_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___02083_ = (1U & (~ ((IData)(dsp_core_top__DOT___00245_) 
                                           & (vlSelfRef.b_in 
                                              >> 3U))));
    dsp_core_top__DOT___01324_ = (1U & (~ ((IData)(dsp_core_top__DOT___00245_) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___01714_ = (1U & (~ ((IData)(dsp_core_top__DOT___00245_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___01713_ = (1U & (~ ((IData)(dsp_core_top__DOT___00245_) 
                                           & (vlSelfRef.b_in 
                                              >> 6U))));
    dsp_core_top__DOT___02084_ = (1U & (~ ((IData)(dsp_core_top__DOT___00245_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___01325_ = (1U & (~ ((IData)(dsp_core_top__DOT___00245_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    dsp_core_top__DOT___00164_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02866_)) 
                                           ^ (~ ((~ 
                                                  (((IData)(dsp_core_top__DOT___02910_) 
                                                    | (IData)(dsp_core_top__DOT___04944_)) 
                                                   & ((IData)(vlSelfRef.inmode) 
                                                      >> 3U))) 
                                                 & ((~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.inmode) 
                                                        >> 3U)) 
                                                      & (IData)(__VdfgRegularize_he50b618e_0_1))) 
                                                    | (IData)(dsp_core_top__DOT___04252_)))))));
    __VdfgRegularize_he50b618e_0_8 = (1U & ((~ ((~ (IData)(dsp_core_top__DOT___02866_)) 
                                                & (IData)(dsp_core_top__DOT___04252_))) 
                                            & (~ ((~ 
                                                   ((~ 
                                                     (vlSelfRef.a_in 
                                                      >> 0x0000000fU)) 
                                                    | ((IData)(dsp_core_top__DOT___02811_) 
                                                       | ((IData)(vlSelfRef.inmode) 
                                                          >> 1U)))) 
                                                  | ((~ (IData)(dsp_core_top__DOT___02866_)) 
                                                     & (~ (IData)(__VdfgRegularize_he50b618e_0_1)))))));
    __VdfgRegularize_he50b618e_0_29 = (1U & ((~ ((~ (IData)(dsp_core_top__DOT___05600_)) 
                                                 | ((~ 
                                                     ((~ (IData)(dsp_core_top__DOT___05605_)) 
                                                      & ((~ 
                                                          ((~ (IData)(dsp_core_top__DOT___05395_)) 
                                                           | ((IData)(dsp_core_top__DOT___05474_) 
                                                              | (IData)(dsp_core_top__DOT___05557_)))) 
                                                         | (IData)(dsp_core_top__DOT___05562_)))) 
                                                    & (~ (IData)(dsp_core_top__DOT___05610_))))) 
                                             | (~ (IData)(dsp_core_top__DOT___05644_))));
    vlSelfRef.dsp_core_top__DOT___04413_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___04375_)) 
                                                   ^ (IData)(dsp_core_top__DOT___04376_))));
    dsp_core_top__DOT___04378_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04375_) 
                                               | (IData)(dsp_core_top__DOT___04376_))) 
                                           | ((IData)(dsp_core_top__DOT___04352_) 
                                              & (IData)(dsp_core_top__DOT___04349_)))));
    dsp_core_top__DOT___04231_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04229_))));
    dsp_core_top__DOT___03221_ = ((IData)(dsp_core_top__DOT___03220_) 
                                  & (IData)(dsp_core_top__DOT___03201_));
    dsp_core_top__DOT___03188_ = (1U ^ ((IData)(dsp_core_top__DOT___03160_) 
                                        ^ (IData)(dsp_core_top__DOT___03179_)));
    dsp_core_top__DOT___03180_ = (1U & (~ ((IData)(dsp_core_top__DOT___03160_) 
                                           | (IData)(dsp_core_top__DOT___03179_))));
    dsp_core_top__DOT___03145_ = (1U & (~ ((IData)(dsp_core_top__DOT___03104_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03106_)))));
    dsp_core_top__DOT___03107_ = (1U & (~ ((IData)(dsp_core_top__DOT___03104_) 
                                           | (IData)(dsp_core_top__DOT___03106_))));
    dsp_core_top__DOT___03068_ = ((IData)(dsp_core_top__DOT___03066_) 
                                  & (IData)(dsp_core_top__DOT___03067_));
    dsp_core_top__DOT___03069_ = (1U & (~ ((IData)(dsp_core_top__DOT___03066_) 
                                           ^ (IData)(dsp_core_top__DOT___03067_))));
    dsp_core_top__DOT___02849_ = (1U ^ ((IData)(dsp_core_top__DOT___02808_) 
                                        ^ (IData)(dsp_core_top__DOT___02810_)));
    dsp_core_top__DOT___02177_ = ((IData)(dsp_core_top__DOT___02154_) 
                                  ^ (IData)(dsp_core_top__DOT___02155_));
    dsp_core_top__DOT___03027_ = ((IData)(dsp_core_top__DOT___03022_) 
                                  ^ (IData)(dsp_core_top__DOT___03023_));
    dsp_core_top__DOT___02046_ = (1U ^ ((IData)(dsp_core_top__DOT___01929_) 
                                        ^ (IData)(dsp_core_top__DOT___01930_)));
    dsp_core_top__DOT___01932_ = (1U & (~ ((IData)(dsp_core_top__DOT___01929_) 
                                           | (IData)(dsp_core_top__DOT___01930_))));
    dsp_core_top__DOT___01808_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01791_) 
                                               | (IData)(__VdfgRegularize_he50b618e_0_94))) 
                                           | (~ ((IData)(dsp_core_top__DOT___01805_) 
                                                 | (IData)(dsp_core_top__DOT___01806_))))));
    dsp_core_top__DOT___01933_ = ((IData)(dsp_core_top__DOT___01805_) 
                                  ^ (IData)(dsp_core_top__DOT___01806_));
    dsp_core_top__DOT___02912_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02906_) 
                                               & (IData)(dsp_core_top__DOT___02907_))) 
                                           & ((IData)(dsp_core_top__DOT___02909_) 
                                              | (IData)(dsp_core_top__DOT___02911_)))));
    dsp_core_top__DOT___02971_ = ((IData)(dsp_core_top__DOT___02909_) 
                                  ^ (IData)(dsp_core_top__DOT___02911_));
    dsp_core_top__DOT___02840_ = (1U & (~ ((IData)(dsp_core_top__DOT___02835_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02837_)))));
    dsp_core_top__DOT___02566_ = (1U & (~ ((IData)(dsp_core_top__DOT___02555_) 
                                           | ((IData)(dsp_core_top__DOT___02559_) 
                                              | (IData)(dsp_core_top__DOT___02563_)))));
    dsp_core_top__DOT___02565_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02555_) 
                                               | (IData)(dsp_core_top__DOT___02559_))) 
                                           | (~ (IData)(dsp_core_top__DOT___02563_)))));
    dsp_core_top__DOT___02695_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02653_) 
                                            | (IData)(dsp_core_top__DOT___02654_))) 
                                        | ((IData)(dsp_core_top__DOT___02648_) 
                                           & (IData)(dsp_core_top__DOT___02656_))));
    dsp_core_top__DOT___02658_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02648_)) 
                                           ^ (IData)(dsp_core_top__DOT___02656_))));
    dsp_core_top__DOT___01319_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_81) 
                                        ^ (IData)(dsp_core_top__DOT___01305_)));
    dsp_core_top__DOT___01699_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01672_) 
                                               | (IData)(dsp_core_top__DOT___01674_))) 
                                           | ((IData)(dsp_core_top__DOT___01671_) 
                                              & (IData)(dsp_core_top__DOT___01676_)))));
    dsp_core_top__DOT___01677_ = (1U & (~ ((IData)(dsp_core_top__DOT___01671_) 
                                           ^ (IData)(dsp_core_top__DOT___01676_))));
    dsp_core_top__DOT___02471_ = ((IData)(dsp_core_top__DOT___02446_) 
                                  ^ (IData)(dsp_core_top__DOT___02468_));
    dsp_core_top__DOT___02684_ = (1U & (~ (((IData)(dsp_core_top__DOT___02674_) 
                                            & (IData)(dsp_core_top__DOT___02673_)) 
                                           | ((IData)(dsp_core_top__DOT___02681_) 
                                              & (IData)(dsp_core_top__DOT___02682_)))));
    dsp_core_top__DOT___02760_ = (1U & (~ ((IData)(dsp_core_top__DOT___02681_) 
                                           ^ (IData)(dsp_core_top__DOT___02682_))));
    dsp_core_top__DOT___05563_ = (1U & (~ ((~ ((IData)(vlSelfRef.inmode) 
                                               >> 3U)) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_23))));
    __VdfgRegularize_he50b618e_0_26 = (1U & ((~ ((IData)(__VdfgRegularize_he50b618e_0_23) 
                                                 | (IData)(dsp_core_top__DOT___05605_))) 
                                             | (IData)(dsp_core_top__DOT___05610_)));
    dsp_core_top__DOT___02379_ = (1U & (~ ((IData)(dsp_core_top__DOT___02377_) 
                                           ^ (IData)(dsp_core_top__DOT___02376_))));
    dsp_core_top__DOT___01189_ = (((IData)(dsp_core_top__DOT___01176_) 
                                   & (IData)(dsp_core_top__DOT___01186_)) 
                                  | (IData)(dsp_core_top__DOT___01187_));
    __VdfgRegularize_he50b618e_0_293 = (1U & ((~ ((IData)(dsp_core_top__DOT___00956_) 
                                                  | (IData)(dsp_core_top__DOT___00955_))) 
                                              | ((IData)(dsp_core_top__DOT___00947_) 
                                                 & (IData)(dsp_core_top__DOT___00948_))));
    dsp_core_top__DOT___01071_ = (1U & (~ ((IData)(dsp_core_top__DOT___00956_) 
                                           ^ (IData)(dsp_core_top__DOT___00955_))));
    dsp_core_top__DOT___01578_ = ((~ ((IData)(dsp_core_top__DOT___01555_) 
                                      & (IData)(__VdfgRegularize_he50b618e_0_89))) 
                                  & ((IData)(dsp_core_top__DOT___01552_) 
                                     | (IData)(dsp_core_top__DOT___01554_)));
    dsp_core_top__DOT___01558_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_89)) 
                                           ^ (IData)(dsp_core_top__DOT___01555_))));
    dsp_core_top__DOT___01432_ = (1U & (~ ((IData)(dsp_core_top__DOT___01429_) 
                                           ^ (IData)(dsp_core_top__DOT___01430_))));
    dsp_core_top__DOT___02169_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02163_) 
                                               & (IData)(dsp_core_top__DOT___02164_))) 
                                           & ((IData)(dsp_core_top__DOT___02168_) 
                                              | (IData)(dsp_core_top__DOT___02167_)))));
    dsp_core_top__DOT___02274_ = (1U ^ ((IData)(dsp_core_top__DOT___02167_) 
                                        ^ (IData)(dsp_core_top__DOT___02168_)));
    dsp_core_top__DOT___01825_ = (1U & (~ ((IData)(dsp_core_top__DOT___01819_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___01822_)))));
    dsp_core_top__DOT___02496_ = (1U & (~ ((IData)(dsp_core_top__DOT___02485_) 
                                           ^ (IData)(dsp_core_top__DOT___02486_))));
    dsp_core_top__DOT___00631_ = (1U & (~ ((IData)(dsp_core_top__DOT___00620_) 
                                           ^ (IData)(dsp_core_top__DOT___00621_))));
    __VdfgRegularize_he50b618e_0_67 = (1U & ((~ ((IData)(dsp_core_top__DOT___00832_) 
                                                 & (IData)(dsp_core_top__DOT___00833_))) 
                                             & (~ ((IData)(dsp_core_top__DOT___00840_) 
                                                   & (IData)(dsp_core_top__DOT___00842_)))));
    dsp_core_top__DOT___00959_ = (1U & (~ ((IData)(dsp_core_top__DOT___00840_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___00842_)))));
    dsp_core_top__DOT___02060_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02054_) 
                                               & (IData)(dsp_core_top__DOT___02055_))) 
                                           & ((IData)(dsp_core_top__DOT___02059_) 
                                              | (IData)(dsp_core_top__DOT___02058_)))));
    dsp_core_top__DOT___02172_ = (1U ^ ((IData)(dsp_core_top__DOT___02058_) 
                                        ^ (IData)(dsp_core_top__DOT___02059_)));
    dsp_core_top__DOT___01317_ = (1U & (~ ((IData)(dsp_core_top__DOT___01314_) 
                                           ^ (IData)(dsp_core_top__DOT___01315_))));
    dsp_core_top__DOT___01696_ = ((IData)(dsp_core_top__DOT___01691_) 
                                  ^ (IData)(dsp_core_top__DOT___01692_));
    __VdfgRegularize_he50b618e_0_294 = (1U & ((~ ((IData)(dsp_core_top__DOT___00419_) 
                                                  | ((IData)(dsp_core_top__DOT___00420_) 
                                                     | (IData)(dsp_core_top__DOT___00421_)))) 
                                              | (IData)(dsp_core_top__DOT___00419_)));
    dsp_core_top__DOT___00521_ = (1U & (~ ((IData)(dsp_core_top__DOT___00420_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___00421_) 
                                                 | (IData)(dsp_core_top__DOT___00419_))))));
    dsp_core_top__DOT___00729_ = ((IData)(dsp_core_top__DOT___00626_) 
                                  ^ (IData)(dsp_core_top__DOT___00726_));
    dsp_core_top__DOT___02401_ = ((IData)(dsp_core_top__DOT___02391_) 
                                  ^ (IData)(dsp_core_top__DOT___02392_));
    dsp_core_top__DOT___01077_ = ((IData)(dsp_core_top__DOT___00962_) 
                                  ^ (IData)(dsp_core_top__DOT___01073_));
    dsp_core_top__DOT___01842_ = ((IData)(dsp_core_top__DOT___01714_) 
                                  ^ (IData)(dsp_core_top__DOT___01838_));
    dsp_core_top__DOT___02198_ = ((IData)(dsp_core_top__DOT___02084_) 
                                  ^ (IData)(dsp_core_top__DOT___02193_));
    dsp_core_top__DOT___01442_ = ((IData)(dsp_core_top__DOT___01325_) 
                                  ^ (IData)(dsp_core_top__DOT___01438_));
    dsp_core_top__DOT___00725_ = (1U & (~ ((IData)(dsp_core_top__DOT___00164_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000dU))));
    dsp_core_top__DOT___00250_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_50)
                                         ? (~ ((IData)(dsp_core_top__DOT___00164_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x00000011U)))
                                         : (IData)(dsp_core_top__DOT___00164_)));
    dsp_core_top__DOT___00336_ = (1U & (~ ((IData)(dsp_core_top__DOT___00164_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___01076_ = (1U & (~ ((IData)(dsp_core_top__DOT___00164_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000aU))));
    dsp_core_top__DOT___00525_ = (1U & (~ ((IData)(dsp_core_top__DOT___00164_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___00165_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                           | (IData)(dsp_core_top__DOT___00164_))));
    dsp_core_top__DOT___01841_ = (1U & (~ ((IData)(dsp_core_top__DOT___00164_) 
                                           & (vlSelfRef.b_in 
                                              >> 4U))));
    dsp_core_top__DOT___01441_ = (1U & (~ ((IData)(dsp_core_top__DOT___00164_) 
                                           & (vlSelfRef.b_in 
                                              >> 7U))));
    dsp_core_top__DOT___02197_ = (1U & (~ ((IData)(dsp_core_top__DOT___00164_) 
                                           & (vlSelfRef.b_in 
                                              >> 1U))));
    dsp_core_top__DOT___00848_ = (1U & (~ ((IData)(dsp_core_top__DOT___00164_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___01973_ = (1U & (~ ((IData)(dsp_core_top__DOT___00164_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___01209_ = (1U & (~ ((IData)(dsp_core_top__DOT___00164_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    dsp_core_top__DOT___01593_ = (1U & (~ ((IData)(dsp_core_top__DOT___00164_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___00093_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02800_)) 
                                           ^ ((8U & (IData)(vlSelfRef.inmode))
                                               ? (IData)(dsp_core_top__DOT___04985_)
                                               : (~ (IData)(__VdfgRegularize_he50b618e_0_8))))));
    dsp_core_top__DOT___04307_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02800_)) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_8))));
    dsp_core_top__DOT___05660_ = (1U & (~ ((~ ((IData)(vlSelfRef.inmode) 
                                               >> 3U)) 
                                           | ((~ ((vlSelfRef.d_in 
                                                   >> 0x00000019U) 
                                                  & ((~ (IData)(__VdfgRegularize_he50b618e_0_299)) 
                                                     & ((IData)(vlSelfRef.inmode) 
                                                        >> 2U)))) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___05640_) 
                                                  & (IData)(__VdfgRegularize_he50b618e_0_29)))))));
    dsp_core_top__DOT___04290_ = (1U & (~ ((IData)(dsp_core_top__DOT___04225_) 
                                           ^ (IData)(dsp_core_top__DOT___04231_))));
    __VdfgRegularize_he50b618e_0_273 = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___03330_) 
                                            | (IData)(dsp_core_top__DOT___03221_))) 
                                        & ((IData)(dsp_core_top__DOT___03220_) 
                                           | (IData)(dsp_core_top__DOT___03201_)));
    dsp_core_top__DOT___03200_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03188_)) 
                                           ^ (IData)(dsp_core_top__DOT___03198_))));
    dsp_core_top__DOT___03148_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03143_) 
                                            & (IData)(dsp_core_top__DOT___03142_))) 
                                        ^ (IData)(dsp_core_top__DOT___03145_)));
    dsp_core_top__DOT___03071_ = (1U & (~ ((IData)(dsp_core_top__DOT___03069_) 
                                           | (IData)(dsp_core_top__DOT___03070_))));
    dsp_core_top__DOT___03109_ = ((IData)(dsp_core_top__DOT___03069_) 
                                  ^ (IData)(dsp_core_top__DOT___03070_));
    dsp_core_top__DOT___03034_ = (1U & (~ (((IData)(dsp_core_top__DOT___03022_) 
                                            & (IData)(dsp_core_top__DOT___03023_)) 
                                           | ((IData)(dsp_core_top__DOT___03017_) 
                                              & (IData)(dsp_core_top__DOT___03027_)))));
    dsp_core_top__DOT___03028_ = (1U ^ ((IData)(dsp_core_top__DOT___03017_) 
                                        ^ (IData)(dsp_core_top__DOT___03027_)));
    dsp_core_top__DOT___02070_ = ((IData)(dsp_core_top__DOT___02045_) 
                                  ^ (IData)(dsp_core_top__DOT___02046_));
    dsp_core_top__DOT___01935_ = (((IData)(dsp_core_top__DOT___01913_) 
                                   | (IData)(dsp_core_top__DOT___01932_)) 
                                  & (IData)(dsp_core_top__DOT___01933_));
    dsp_core_top__DOT___02972_ = (1U & (~ ((IData)(dsp_core_top__DOT___02970_) 
                                           ^ (IData)(dsp_core_top__DOT___02971_))));
    dsp_core_top__DOT___02842_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02835_) 
                                               & (IData)(dsp_core_top__DOT___02837_))) 
                                           & (~ (vlSelfRef.b_in 
                                                 & ((IData)(dsp_core_top__DOT___00514_) 
                                                    & (IData)(dsp_core_top__DOT___02840_)))))));
    dsp_core_top__DOT___02913_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00514_) 
                                               & vlSelfRef.b_in)) 
                                           ^ (IData)(dsp_core_top__DOT___02840_))));
    dsp_core_top__DOT___02607_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02539_) 
                                            | (IData)(dsp_core_top__DOT___02561_))) 
                                        | (IData)(dsp_core_top__DOT___02565_)));
    dsp_core_top__DOT___02661_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02565_) 
                                               | (IData)(dsp_core_top__DOT___02566_))) 
                                           | (~ (IData)(dsp_core_top__DOT___02568_)))));
    dsp_core_top__DOT___02571_ = (1U & (~ ((IData)(dsp_core_top__DOT___02565_) 
                                           | ((IData)(dsp_core_top__DOT___02566_) 
                                              | (IData)(dsp_core_top__DOT___02568_)))));
    dsp_core_top__DOT___02660_ = (1U & (~ ((IData)(dsp_core_top__DOT___02658_) 
                                           & (IData)(dsp_core_top__DOT___02659_))));
    dsp_core_top__DOT___02737_ = (1U & (~ ((IData)(dsp_core_top__DOT___02658_) 
                                           ^ (IData)(dsp_core_top__DOT___02659_))));
    dsp_core_top__DOT___01809_ = ((IData)(dsp_core_top__DOT___01677_) 
                                  ^ (IData)(dsp_core_top__DOT___01680_));
    dsp_core_top__DOT___01682_ = ((IData)(dsp_core_top__DOT___01664_) 
                                  & ((IData)(dsp_core_top__DOT___01677_) 
                                     | (IData)(dsp_core_top__DOT___01680_)));
    dsp_core_top__DOT___02506_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02446_) 
                                            | (IData)(dsp_core_top__DOT___02468_))) 
                                        | ((IData)(dsp_core_top__DOT___02467_) 
                                           & (IData)(dsp_core_top__DOT___02471_))));
    dsp_core_top__DOT___02473_ = ((IData)(dsp_core_top__DOT___02467_) 
                                  ^ (IData)(dsp_core_top__DOT___02471_));
    dsp_core_top__DOT___02691_ = (1U ^ ((IData)(dsp_core_top__DOT___02684_) 
                                        ^ (IData)(dsp_core_top__DOT___02686_)));
    dsp_core_top__DOT___02763_ = ((IData)(dsp_core_top__DOT___02759_) 
                                  ^ (IData)(dsp_core_top__DOT___02760_));
    dsp_core_top__DOT___05661_ = (1U & (~ (((~ ((IData)(dsp_core_top__DOT___05634_) 
                                                | (IData)(__VdfgRegularize_he50b618e_0_299))) 
                                            | (~ ((~ (IData)(dsp_core_top__DOT___05640_)) 
                                                  | ((~ 
                                                      ((IData)(dsp_core_top__DOT___05600_) 
                                                       & (IData)(__VdfgRegularize_he50b618e_0_26))) 
                                                     & (IData)(dsp_core_top__DOT___05644_))))) 
                                           & ((IData)(vlSelfRef.inmode) 
                                              >> 3U))));
    dsp_core_top__DOT___02412_ = (1U & (~ (((IData)(dsp_core_top__DOT___02374_) 
                                            | (IData)(dsp_core_top__DOT___02379_)) 
                                           & ((IData)(dsp_core_top__DOT___02377_) 
                                              | (IData)(dsp_core_top__DOT___02376_)))));
    dsp_core_top__DOT___02380_ = ((IData)(dsp_core_top__DOT___02374_) 
                                  ^ (IData)(dsp_core_top__DOT___02379_));
    dsp_core_top__DOT___01203_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01176_) 
                                               & ((IData)(dsp_core_top__DOT___01186_) 
                                                  & (IData)(dsp_core_top__DOT___01187_)))) 
                                           & (IData)(dsp_core_top__DOT___01189_))));
    dsp_core_top__DOT___01088_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01070_)) 
                                           ^ (IData)(dsp_core_top__DOT___01071_))));
    dsp_core_top__DOT___01561_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01541_) 
                                               | (IData)(dsp_core_top__DOT___01540_))) 
                                           | ((IData)(dsp_core_top__DOT___01558_) 
                                              & (IData)(dsp_core_top__DOT___01560_)))));
    dsp_core_top__DOT___01683_ = (1U & (~ ((IData)(dsp_core_top__DOT___01558_) 
                                           ^ (IData)(dsp_core_top__DOT___01560_))));
    dsp_core_top__DOT___01452_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01429_) 
                                               & (IData)(dsp_core_top__DOT___01430_))) 
                                           & ((IData)(dsp_core_top__DOT___01428_) 
                                              | (IData)(dsp_core_top__DOT___01432_)))));
    dsp_core_top__DOT___01433_ = ((IData)(dsp_core_top__DOT___01428_) 
                                  ^ (IData)(dsp_core_top__DOT___01432_));
    dsp_core_top__DOT___02277_ = ((IData)(dsp_core_top__DOT___02273_) 
                                  ^ (IData)(dsp_core_top__DOT___02274_));
    dsp_core_top__DOT___02498_ = ((~ ((IData)(dsp_core_top__DOT___02485_) 
                                      & (IData)(dsp_core_top__DOT___02486_))) 
                                  & ((IData)(dsp_core_top__DOT___02495_) 
                                     | (IData)(dsp_core_top__DOT___02496_)));
    dsp_core_top__DOT___02600_ = ((IData)(dsp_core_top__DOT___02495_) 
                                  ^ (IData)(dsp_core_top__DOT___02496_));
    dsp_core_top__DOT___00973_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_293)) 
                                           ^ (IData)(dsp_core_top__DOT___00959_))));
    dsp_core_top__DOT___02174_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02171_)) 
                                           ^ (IData)(dsp_core_top__DOT___02172_))));
    dsp_core_top__DOT___01337_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01314_) 
                                               & (IData)(dsp_core_top__DOT___01315_))) 
                                           & ((IData)(dsp_core_top__DOT___01317_) 
                                              | (IData)(dsp_core_top__DOT___01313_)))));
    dsp_core_top__DOT___01318_ = (1U & (~ ((IData)(dsp_core_top__DOT___01317_) 
                                           ^ (IData)(dsp_core_top__DOT___01313_))));
    dsp_core_top__DOT___00529_ = (1U & (~ ((IData)(dsp_core_top__DOT___00520_) 
                                           ^ (IData)(dsp_core_top__DOT___00521_))));
    dsp_core_top__DOT___02405_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02391_) 
                                            & (IData)(dsp_core_top__DOT___02392_))) 
                                        & (~ ((IData)(dsp_core_top__DOT___02400_) 
                                              & (IData)(dsp_core_top__DOT___02401_)))));
    dsp_core_top__DOT___02499_ = (1U & (~ ((IData)(dsp_core_top__DOT___02400_) 
                                           ^ (IData)(dsp_core_top__DOT___02401_))));
    dsp_core_top__DOT___00745_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00626_) 
                                               | (IData)(dsp_core_top__DOT___00726_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___00725_) 
                                                 | (~ (IData)(dsp_core_top__DOT___00729_)))))));
    dsp_core_top__DOT___00732_ = (1U & (~ ((IData)(dsp_core_top__DOT___00725_) 
                                           ^ (IData)(dsp_core_top__DOT___00729_))));
    dsp_core_top__DOT___00339_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00245_) 
                                               & (~ (IData)(__VdfgRegularize_he50b618e_0_52)))) 
                                           & ((IData)(dsp_core_top__DOT___00336_) 
                                              | (IData)(dsp_core_top__DOT___00338_)))));
    dsp_core_top__DOT___00425_ = ((IData)(dsp_core_top__DOT___00336_) 
                                  ^ (IData)(dsp_core_top__DOT___00338_));
    __VdfgRegularize_he50b618e_0_77 = (1U & ((~ ((IData)(dsp_core_top__DOT___00962_) 
                                                 | (IData)(dsp_core_top__DOT___01073_))) 
                                             | (~ ((IData)(dsp_core_top__DOT___01076_) 
                                                   | (~ (IData)(dsp_core_top__DOT___01077_))))));
    dsp_core_top__DOT___01198_ = ((IData)(dsp_core_top__DOT___01076_) 
                                  ^ (IData)(dsp_core_top__DOT___01077_));
    dsp_core_top__DOT___00628_ = ((IData)(dsp_core_top__DOT___00525_) 
                                  ^ (IData)(dsp_core_top__DOT___00625_));
    dsp_core_top__DOT___01948_ = (1U & (~ ((IData)(dsp_core_top__DOT___01841_) 
                                           ^ (IData)(dsp_core_top__DOT___01842_))));
    dsp_core_top__DOT___01847_ = (1U & ((~ ((IData)(dsp_core_top__DOT___01714_) 
                                            | (IData)(dsp_core_top__DOT___01838_))) 
                                        | (~ ((IData)(dsp_core_top__DOT___01841_) 
                                              | (~ (IData)(dsp_core_top__DOT___01842_))))));
    dsp_core_top__DOT___01571_ = (1U & (~ ((IData)(dsp_core_top__DOT___01441_) 
                                           ^ (IData)(dsp_core_top__DOT___01442_))));
    dsp_core_top__DOT___01445_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01325_) 
                                               | (IData)(dsp_core_top__DOT___01438_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___01441_) 
                                                 | (~ (IData)(dsp_core_top__DOT___01442_)))))));
    dsp_core_top__DOT___02201_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02084_) 
                                               | (IData)(dsp_core_top__DOT___02193_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02197_) 
                                                 | (~ (IData)(dsp_core_top__DOT___02198_)))))));
    dsp_core_top__DOT___02293_ = (1U & (~ ((IData)(dsp_core_top__DOT___02197_) 
                                           ^ (IData)(dsp_core_top__DOT___02198_))));
    dsp_core_top__DOT___00966_ = ((IData)(dsp_core_top__DOT___00848_) 
                                  ^ (IData)(dsp_core_top__DOT___00961_));
    dsp_core_top__DOT___02089_ = ((IData)(dsp_core_top__DOT___01973_) 
                                  ^ (IData)(dsp_core_top__DOT___02083_));
    dsp_core_top__DOT___01329_ = ((IData)(dsp_core_top__DOT___01209_) 
                                  ^ (IData)(dsp_core_top__DOT___01324_));
    dsp_core_top__DOT___01718_ = ((IData)(dsp_core_top__DOT___01593_) 
                                  ^ (IData)(dsp_core_top__DOT___01713_));
    dsp_core_top__DOT___02407_ = (1U & (~ ((IData)(dsp_core_top__DOT___00093_) 
                                           & vlSelfRef.b_in)));
    __VdfgRegularize_he50b618e_0_46 = ((IData)(dsp_core_top__DOT___00093_) 
                                       & (IData)(dsp_core_top__DOT___00165_));
    dsp_core_top__DOT___00168_ = (1U & (~ ((IData)(dsp_core_top__DOT___00165_) 
                                           | ((IData)(dsp_core_top__DOT___00093_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x00000011U)))));
    dsp_core_top__DOT___00624_ = ((IData)(dsp_core_top__DOT___00093_) 
                                  & (vlSelfRef.b_in 
                                     >> 0x0000000dU));
    dsp_core_top__DOT___00248_ = (1U & (~ ((IData)(dsp_core_top__DOT___00093_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___00428_ = (1U & (~ ((IData)(dsp_core_top__DOT___00093_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___00739_ = (1U & (~ ((IData)(dsp_core_top__DOT___00093_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___00429_ = (1U & (~ ((IData)(dsp_core_top__DOT___00093_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___00965_ = ((IData)(dsp_core_top__DOT___00093_) 
                                  & (vlSelfRef.b_in 
                                     >> 0x0000000aU));
    dsp_core_top__DOT___00094_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                           | (IData)(dsp_core_top__DOT___00093_))));
    dsp_core_top__DOT___00740_ = (1U & (~ ((IData)(dsp_core_top__DOT___00093_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___02088_ = ((IData)(dsp_core_top__DOT___00093_) 
                                  & (vlSelfRef.b_in 
                                     >> 1U));
    dsp_core_top__DOT___01717_ = ((IData)(dsp_core_top__DOT___00093_) 
                                  & (vlSelfRef.b_in 
                                     >> 4U));
    dsp_core_top__DOT___01328_ = ((IData)(dsp_core_top__DOT___00093_) 
                                  & (vlSelfRef.b_in 
                                     >> 7U));
    dsp_core_top__DOT___01092_ = (1U & (~ ((IData)(dsp_core_top__DOT___00093_) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___01093_ = (1U & (~ ((IData)(dsp_core_top__DOT___00093_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    dsp_core_top__DOT___01849_ = (1U & (~ ((IData)(dsp_core_top__DOT___00093_) 
                                           & (vlSelfRef.b_in 
                                              >> 3U))));
    dsp_core_top__DOT___01850_ = (1U & (~ ((IData)(dsp_core_top__DOT___00093_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___01462_ = (1U & (~ ((IData)(dsp_core_top__DOT___00093_) 
                                           & (vlSelfRef.b_in 
                                              >> 6U))));
    dsp_core_top__DOT___01463_ = (1U & (~ ((IData)(dsp_core_top__DOT___00093_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___05139_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02723_)) 
                                           ^ ((8U & (IData)(vlSelfRef.inmode))
                                               ? (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___02767_)) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_301)))
                                               : (~ 
                                                  ((IData)(dsp_core_top__DOT___02778_) 
                                                   | (IData)(dsp_core_top__DOT___04307_)))))));
    dsp_core_top__DOT___04340_ = (1U & (~ ((~ ((~ (
                                                   (~ (IData)(dsp_core_top__DOT___02723_)) 
                                                   & (IData)(dsp_core_top__DOT___02778_))) 
                                               & ((IData)(dsp_core_top__DOT___02668_) 
                                                  | (IData)(dsp_core_top__DOT___02679_)))) 
                                           | ((~ (IData)(dsp_core_top__DOT___02723_)) 
                                              & (IData)(dsp_core_top__DOT___04307_)))));
    dsp_core_top__DOT___04344_ = ((IData)(dsp_core_top__DOT___04289_) 
                                  ^ (IData)(dsp_core_top__DOT___04290_));
    dsp_core_top__DOT___04292_ = ((~ ((IData)(dsp_core_top__DOT___04225_) 
                                      & (IData)(dsp_core_top__DOT___04231_))) 
                                  & ((IData)(dsp_core_top__DOT___04289_) 
                                     | (IData)(dsp_core_top__DOT___04290_)));
    vlSelfRef.dsp_core_top__DOT___04217_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                                     & (vlSelfRef.b_in 
                                                        >> 5U))) 
                                                   & (~ (IData)(__VdfgRegularize_he50b618e_0_273)))));
    vlSelfRef.dsp_core_top__DOT___04216_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ 
                                                      (vlSelfRef.b_in 
                                                       >> 5U)) 
                                                     | (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0))) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_273))));
    dsp_core_top__DOT___03222_ = ((IData)(dsp_core_top__DOT___03200_) 
                                  & (IData)(dsp_core_top__DOT___03221_));
    dsp_core_top__DOT___03158_ = (1U & (~ ((IData)(dsp_core_top__DOT___03139_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03148_)))));
    dsp_core_top__DOT___03149_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03142_) 
                                               & ((IData)(dsp_core_top__DOT___03143_) 
                                                  & (IData)(dsp_core_top__DOT___03145_)))) 
                                           & ((IData)(dsp_core_top__DOT___03139_) 
                                              | (IData)(dsp_core_top__DOT___03148_)))));
    dsp_core_top__DOT___03111_ = (1U & (~ ((IData)(dsp_core_top__DOT___03107_) 
                                           ^ (IData)(dsp_core_top__DOT___03109_))));
    dsp_core_top__DOT___03072_ = ((IData)(dsp_core_top__DOT___03029_) 
                                  ^ (IData)(dsp_core_top__DOT___03028_));
    dsp_core_top__DOT___03030_ = (1U & (~ ((IData)(dsp_core_top__DOT___03029_) 
                                           | (IData)(dsp_core_top__DOT___03028_))));
    dsp_core_top__DOT___01959_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01913_) 
                                               | ((IData)(dsp_core_top__DOT___01932_) 
                                                  | (IData)(dsp_core_top__DOT___01933_)))) 
                                           | (IData)(dsp_core_top__DOT___01935_))));
    dsp_core_top__DOT___02982_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02972_) 
                                            | (IData)(dsp_core_top__DOT___02964_))) 
                                        | ((IData)(dsp_core_top__DOT___02970_) 
                                           & (IData)(dsp_core_top__DOT___02971_))));
    dsp_core_top__DOT___02974_ = (1U & (~ ((IData)(dsp_core_top__DOT___02972_) 
                                           ^ (IData)(dsp_core_top__DOT___02964_))));
    dsp_core_top__DOT___02916_ = ((IData)(dsp_core_top__DOT___02879_) 
                                  ^ (IData)(dsp_core_top__DOT___02913_));
    dsp_core_top__DOT___02572_ = (1U & (~ ((IData)(dsp_core_top__DOT___02571_) 
                                           | ((IData)(dsp_core_top__DOT___02541_) 
                                              & (IData)(dsp_core_top__DOT___02543_)))));
    dsp_core_top__DOT___02702_ = (1U & (~ ((IData)(dsp_core_top__DOT___02660_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___02571_) 
                                                 | (IData)(dsp_core_top__DOT___02661_))))));
    dsp_core_top__DOT___02772_ = ((IData)(dsp_core_top__DOT___02736_) 
                                  ^ (IData)(dsp_core_top__DOT___02737_));
    dsp_core_top__DOT___01834_ = (1U & (~ ((IData)(dsp_core_top__DOT___01808_) 
                                           ^ (IData)(dsp_core_top__DOT___01809_))));
    dsp_core_top__DOT___02574_ = (1U ^ ((IData)(dsp_core_top__DOT___02473_) 
                                        ^ (IData)(dsp_core_top__DOT___02474_)));
    dsp_core_top__DOT___02475_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02450_) 
                                               | (IData)(dsp_core_top__DOT___02451_))) 
                                           | ((IData)(dsp_core_top__DOT___02473_) 
                                              & (IData)(dsp_core_top__DOT___02474_)))));
    dsp_core_top__DOT___02693_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02684_) 
                                               | (IData)(dsp_core_top__DOT___02686_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02688_) 
                                                 | (IData)(dsp_core_top__DOT___02691_))))));
    dsp_core_top__DOT___02768_ = (1U & (~ ((IData)(dsp_core_top__DOT___02688_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02691_)))));
    dsp_core_top__DOT___02766_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02759_) 
                                               | (IData)(dsp_core_top__DOT___02760_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02762_) 
                                                 | (~ (IData)(dsp_core_top__DOT___02763_)))))));
    dsp_core_top__DOT___02843_ = (1U & (~ ((IData)(dsp_core_top__DOT___02762_) 
                                           ^ (IData)(dsp_core_top__DOT___02763_))));
    dsp_core_top__DOT___02383_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02356_) 
                                               | (IData)(dsp_core_top__DOT___02357_))) 
                                           | ((IData)(dsp_core_top__DOT___02380_) 
                                              & (IData)(dsp_core_top__DOT___02381_)))));
    dsp_core_top__DOT___02476_ = (1U & (~ ((IData)(dsp_core_top__DOT___02380_) 
                                           ^ (IData)(dsp_core_top__DOT___02381_))));
    dsp_core_top__DOT___01707_ = ((IData)(dsp_core_top__DOT___01683_) 
                                  ^ (IData)(dsp_core_top__DOT___01682_));
    dsp_core_top__DOT___01435_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01420_) 
                                               | (IData)(__VdfgRegularize_he50b618e_0_85))) 
                                           | ((IData)(dsp_core_top__DOT___01434_) 
                                              & (IData)(dsp_core_top__DOT___01433_)))));
    dsp_core_top__DOT___01562_ = (1U & (~ ((IData)(dsp_core_top__DOT___01434_) 
                                           ^ (IData)(dsp_core_top__DOT___01433_))));
    dsp_core_top__DOT___02313_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02273_) 
                                               & (~ (IData)(dsp_core_top__DOT___02274_)))) 
                                           & ((IData)(dsp_core_top__DOT___02271_) 
                                              | (IData)(dsp_core_top__DOT___02277_)))));
    dsp_core_top__DOT___02278_ = ((IData)(dsp_core_top__DOT___02271_) 
                                  ^ (IData)(dsp_core_top__DOT___02277_));
    dsp_core_top__DOT___02604_ = (1U & (~ ((IData)(dsp_core_top__DOT___02599_) 
                                           ^ (IData)(dsp_core_top__DOT___02600_))));
    dsp_core_top__DOT___02211_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02169_) 
                                               & (IData)(dsp_core_top__DOT___02174_))) 
                                           & ((IData)(dsp_core_top__DOT___02171_) 
                                              | (IData)(dsp_core_top__DOT___02172_)))));
    dsp_core_top__DOT___02176_ = ((IData)(dsp_core_top__DOT___02169_) 
                                  ^ (IData)(dsp_core_top__DOT___02174_));
    __VdfgRegularize_he50b618e_0_82 = (1U & ((~ ((IData)(dsp_core_top__DOT___01305_) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_81))) 
                                             | (~ ((IData)(dsp_core_top__DOT___01318_) 
                                                   | (IData)(dsp_core_top__DOT___01319_)))));
    dsp_core_top__DOT___01436_ = (1U & (~ ((IData)(dsp_core_top__DOT___01318_) 
                                           ^ (IData)(dsp_core_top__DOT___01319_))));
    dsp_core_top__DOT___02501_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02498_)) 
                                           ^ (IData)(dsp_core_top__DOT___02499_))));
    __VdfgRegularize_he50b618e_0_64 = (1U & ((~ ((IData)(dsp_core_top__DOT___00722_) 
                                                 & (IData)(dsp_core_top__DOT___00723_))) 
                                             & (~ ((IData)(dsp_core_top__DOT___00732_) 
                                                   & (IData)(dsp_core_top__DOT___00734_)))));
    dsp_core_top__DOT___00845_ = (1U & (~ ((IData)(dsp_core_top__DOT___00732_) 
                                           ^ (IData)(dsp_core_top__DOT___00734_))));
    dsp_core_top__DOT___00434_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_294)) 
                                           ^ (IData)(dsp_core_top__DOT___00425_))));
    dsp_core_top__DOT___01200_ = (1U & (~ ((IData)(dsp_core_top__DOT___01196_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___01198_)))));
    dsp_core_top__DOT___01950_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01944_) 
                                               | (IData)(dsp_core_top__DOT___01946_))) 
                                           | ((IData)(dsp_core_top__DOT___01948_) 
                                              & (IData)(dsp_core_top__DOT___01949_)))));
    dsp_core_top__DOT___02064_ = (1U & (~ ((IData)(dsp_core_top__DOT___01948_) 
                                           ^ (IData)(dsp_core_top__DOT___01949_))));
    dsp_core_top__DOT___01575_ = (1U & (~ ((IData)(dsp_core_top__DOT___01570_) 
                                           ^ (IData)(dsp_core_top__DOT___01571_))));
    dsp_core_top__DOT___02301_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02292_)) 
                                           ^ (IData)(dsp_core_top__DOT___02293_))));
    dsp_core_top__DOT___00644_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00525_) 
                                               | (IData)(dsp_core_top__DOT___00625_))) 
                                           | ((IData)(dsp_core_top__DOT___00624_) 
                                              & (IData)(dsp_core_top__DOT___00628_)))));
    dsp_core_top__DOT___00630_ = (1U ^ ((IData)(dsp_core_top__DOT___00624_) 
                                        ^ (IData)(dsp_core_top__DOT___00628_)));
    dsp_core_top__DOT___00251_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00164_) 
                                               & (~ (IData)(__VdfgRegularize_he50b618e_0_50)))) 
                                           & ((IData)(dsp_core_top__DOT___00248_) 
                                              | (IData)(dsp_core_top__DOT___00250_)))));
    dsp_core_top__DOT___00340_ = ((IData)(dsp_core_top__DOT___00248_) 
                                  ^ (IData)(dsp_core_top__DOT___00250_));
    dsp_core_top__DOT___00526_ = (1U & ((IData)(dsp_core_top__DOT___00429_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___00164_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x0000000fU)))));
    dsp_core_top__DOT___00967_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00848_) 
                                               | (IData)(dsp_core_top__DOT___00961_))) 
                                           | ((IData)(dsp_core_top__DOT___00965_) 
                                              & (IData)(dsp_core_top__DOT___00966_)))));
    dsp_core_top__DOT___01083_ = (1U ^ ((IData)(dsp_core_top__DOT___00965_) 
                                        ^ (IData)(dsp_core_top__DOT___00966_)));
    dsp_core_top__DOT___00850_ = (1U & ((IData)(dsp_core_top__DOT___00740_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___00164_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x0000000cU)))));
    dsp_core_top__DOT___02090_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01973_) 
                                               | (IData)(dsp_core_top__DOT___02083_))) 
                                           | ((IData)(dsp_core_top__DOT___02088_) 
                                              & (IData)(dsp_core_top__DOT___02089_)))));
    dsp_core_top__DOT___02191_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02088_)) 
                                           ^ (IData)(dsp_core_top__DOT___02089_))));
    dsp_core_top__DOT___01824_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01717_)) 
                                           ^ (IData)(dsp_core_top__DOT___01718_))));
    dsp_core_top__DOT___01720_ = (1U & ((~ ((IData)(dsp_core_top__DOT___01593_) 
                                            | (IData)(dsp_core_top__DOT___01713_))) 
                                        | ((IData)(dsp_core_top__DOT___01717_) 
                                           & (IData)(dsp_core_top__DOT___01718_))));
    dsp_core_top__DOT___01330_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01209_) 
                                               | (IData)(dsp_core_top__DOT___01324_))) 
                                           | ((IData)(dsp_core_top__DOT___01328_) 
                                              & (IData)(dsp_core_top__DOT___01329_)))));
    dsp_core_top__DOT___01447_ = (1U ^ ((IData)(dsp_core_top__DOT___01328_) 
                                        ^ (IData)(dsp_core_top__DOT___01329_)));
    dsp_core_top__DOT___01211_ = (1U & ((IData)(dsp_core_top__DOT___01093_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___00164_) 
                                              & (vlSelfRef.b_in 
                                                 >> 9U)))));
    dsp_core_top__DOT___01976_ = (1U & ((IData)(dsp_core_top__DOT___01850_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___00164_) 
                                              & (vlSelfRef.b_in 
                                                 >> 3U)))));
    dsp_core_top__DOT___01595_ = (1U & ((IData)(dsp_core_top__DOT___01463_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___00164_) 
                                              & (vlSelfRef.b_in 
                                                 >> 6U)))));
    dsp_core_top__DOT___02308_ = (1U & (~ ((IData)(dsp_core_top__DOT___05139_) 
                                           & vlSelfRef.b_in)));
    __VdfgRegularize_he50b618e_0_43 = ((IData)(dsp_core_top__DOT___05139_) 
                                       & (IData)(dsp_core_top__DOT___00094_));
    dsp_core_top__DOT___00097_ = (1U & (~ ((IData)(dsp_core_top__DOT___00094_) 
                                           | ((IData)(dsp_core_top__DOT___05139_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x00000011U)))));
    __VdfgRegularize_he50b618e_0_20 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___05139_)));
    dsp_core_top__DOT___00742_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05139_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000bU))) 
                                        ^ (IData)(dsp_core_top__DOT___00739_)));
    dsp_core_top__DOT___00430_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05139_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000eU))) 
                                        ^ (IData)(dsp_core_top__DOT___00428_)));
    dsp_core_top__DOT___00167_ = (1U & (~ ((IData)(dsp_core_top__DOT___05139_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___01095_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05139_) 
                                            & (vlSelfRef.b_in 
                                               >> 8U))) 
                                        ^ (IData)(dsp_core_top__DOT___01092_)));
    dsp_core_top__DOT___00636_ = (1U & (~ ((IData)(dsp_core_top__DOT___05139_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___00343_ = (1U & (~ ((IData)(dsp_core_top__DOT___05139_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___01465_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05139_) 
                                            & (vlSelfRef.b_in 
                                               >> 5U))) 
                                        ^ (IData)(dsp_core_top__DOT___01462_)));
    dsp_core_top__DOT___01852_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05139_) 
                                            & (vlSelfRef.b_in 
                                               >> 2U))) 
                                        ^ (IData)(dsp_core_top__DOT___01849_)));
    dsp_core_top__DOT___00978_ = (1U & (~ ((IData)(dsp_core_top__DOT___05139_) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___01348_ = (1U & (~ ((IData)(dsp_core_top__DOT___05139_) 
                                           & (vlSelfRef.b_in 
                                              >> 6U))));
    dsp_core_top__DOT___01724_ = (1U & (~ ((IData)(dsp_core_top__DOT___05139_) 
                                           & (vlSelfRef.b_in 
                                              >> 3U))));
    dsp_core_top__DOT___05292_ = (1U & (~ ((~ ((~ (
                                                   ((IData)(dsp_core_top__DOT___02624_) 
                                                    | (IData)(dsp_core_top__DOT___05169_)) 
                                                   & ((IData)(vlSelfRef.inmode) 
                                                      >> 3U))) 
                                               & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02635_) 
                                                     | ((IData)(vlSelfRef.inmode) 
                                                        >> 3U))) 
                                                   & ((IData)(dsp_core_top__DOT___02646_) 
                                                      | (IData)(dsp_core_top__DOT___04340_)))))) 
                                           ^ (~ (IData)(dsp_core_top__DOT___05282_)))));
    dsp_core_top__DOT___05077_ = (1U & (~ ((IData)(dsp_core_top__DOT___02646_) 
                                           ^ (~ ((~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.inmode) 
                                                     >> 3U)) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_19))) 
                                                 | ((~ 
                                                     ((IData)(vlSelfRef.inmode) 
                                                      >> 3U)) 
                                                    & (IData)(dsp_core_top__DOT___04340_)))))));
    __VdfgRegularize_he50b618e_0_21 = (1U & ((~ ((IData)(dsp_core_top__DOT___02646_) 
                                                 | ((IData)(dsp_core_top__DOT___04340_) 
                                                    | (IData)(dsp_core_top__DOT___05282_)))) 
                                             | (~ (
                                                   (~ 
                                                    (((IData)(vlSelfRef.inmode) 
                                                      >> 2U) 
                                                     & ((IData)(dsp_core_top__DOT___05241_) 
                                                        & (vlSelfRef.d_in 
                                                           >> 0x00000013U)))) 
                                                   & (~ 
                                                      ((IData)(dsp_core_top__DOT___02635_) 
                                                       & (~ (IData)(dsp_core_top__DOT___05282_))))))));
    dsp_core_top__DOT___04347_ = ((IData)(dsp_core_top__DOT___04346_) 
                                  & (IData)(dsp_core_top__DOT___04344_));
    dsp_core_top__DOT___04379_ = ((IData)(dsp_core_top__DOT___04346_) 
                                  ^ (IData)(dsp_core_top__DOT___04344_));
    dsp_core_top__DOT___04722_ = (1U & (~ ((~ ((~ (
                                                   (~ 
                                                    ((IData)(dsp_core_top__DOT___04345_) 
                                                     & (IData)(dsp_core_top__DOT___04716_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04229_) 
                                                      | (~ 
                                                         ((IData)(dsp_core_top__DOT___04345_) 
                                                          | (IData)(dsp_core_top__DOT___04716_)))))) 
                                               | ((IData)(vlSelfRef.dsp_core_top__DOT___04216_) 
                                                  & (IData)(dsp_core_top__DOT___04383_)))) 
                                           | (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04216_) 
                                                 | (IData)(dsp_core_top__DOT___04383_))))));
    dsp_core_top__DOT___04218_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04216_))));
    vlSelfRef.dsp_core_top__DOT___04201_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                                     & (vlSelfRef.b_in 
                                                        >> 6U))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___03329_) 
                                                        & ((IData)(dsp_core_top__DOT___03200_) 
                                                           | (IData)(dsp_core_top__DOT___03221_)))) 
                                                      | (IData)(dsp_core_top__DOT___03222_)))));
    dsp_core_top__DOT___03223_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03188_) 
                                               | (IData)(dsp_core_top__DOT___03198_))) 
                                           | (IData)(dsp_core_top__DOT___03222_))));
    dsp_core_top__DOT___03186_ = (1U & (~ ((IData)(dsp_core_top__DOT___03158_) 
                                           ^ (IData)(dsp_core_top__DOT___03180_))));
    dsp_core_top__DOT___03181_ = (1U & (~ ((IData)(dsp_core_top__DOT___03158_) 
                                           & (IData)(dsp_core_top__DOT___03180_))));
    dsp_core_top__DOT___03112_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03107_) 
                                               & (IData)(dsp_core_top__DOT___03109_))) 
                                           & ((IData)(dsp_core_top__DOT___03103_) 
                                              | (IData)(dsp_core_top__DOT___03111_)))));
    dsp_core_top__DOT___03150_ = ((IData)(dsp_core_top__DOT___03103_) 
                                  ^ (IData)(dsp_core_top__DOT___03111_));
    dsp_core_top__DOT___03077_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03071_) 
                                               & (IData)(dsp_core_top__DOT___03072_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___03068_) 
                                                 & (IData)(dsp_core_top__DOT___03072_))))));
    dsp_core_top__DOT___03113_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03071_) 
                                               ^ (IData)(dsp_core_top__DOT___03072_))) 
                                           ^ (IData)(dsp_core_top__DOT___03068_))));
    dsp_core_top__DOT___02978_ = ((IData)(dsp_core_top__DOT___02974_) 
                                  | (IData)(dsp_core_top__DOT___02975_));
    dsp_core_top__DOT___03032_ = ((IData)(dsp_core_top__DOT___02974_) 
                                  ^ (IData)(dsp_core_top__DOT___02975_));
    __VdfgRegularize_he50b618e_0_104 = (1U & ((~ ((IData)(dsp_core_top__DOT___02879_) 
                                                  & (IData)(dsp_core_top__DOT___02913_))) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___02912_) 
                                                  & (IData)(dsp_core_top__DOT___02916_)))));
    dsp_core_top__DOT___02918_ = (1U & (~ ((IData)(dsp_core_top__DOT___02912_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02916_)))));
    dsp_core_top__DOT___02615_ = (1U & (~ ((IData)(dsp_core_top__DOT___02572_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02574_)))));
    dsp_core_top__DOT___02770_ = (1U & (~ ((IData)(dsp_core_top__DOT___02732_) 
                                           ^ (IData)(dsp_core_top__DOT___02768_))));
    dsp_core_top__DOT___02846_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02804_)) 
                                           ^ (IData)(dsp_core_top__DOT___02843_))));
    dsp_core_top__DOT___02512_ = (1U & (~ ((IData)(dsp_core_top__DOT___02475_) 
                                           ^ (IData)(dsp_core_top__DOT___02476_))));
    dsp_core_top__DOT___01586_ = ((IData)(dsp_core_top__DOT___01561_) 
                                  ^ (IData)(dsp_core_top__DOT___01562_));
    dsp_core_top__DOT___02281_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02278_) 
                                               & (IData)(dsp_core_top__DOT___02279_))) 
                                           & ((IData)(dsp_core_top__DOT___02255_) 
                                              | (IData)(dsp_core_top__DOT___02256_)))));
    dsp_core_top__DOT___02384_ = (1U & (~ ((IData)(dsp_core_top__DOT___02278_) 
                                           ^ (IData)(dsp_core_top__DOT___02279_))));
    dsp_core_top__DOT___02605_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02599_) 
                                               & (IData)(dsp_core_top__DOT___02600_))) 
                                           & ((IData)(dsp_core_top__DOT___02603_) 
                                              | (IData)(dsp_core_top__DOT___02604_)))));
    dsp_core_top__DOT___02696_ = ((IData)(dsp_core_top__DOT___02603_) 
                                  ^ (IData)(dsp_core_top__DOT___02604_));
    dsp_core_top__DOT___02178_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02154_) 
                                               | (IData)(dsp_core_top__DOT___02155_))) 
                                           | ((IData)(dsp_core_top__DOT___02176_) 
                                              & (IData)(dsp_core_top__DOT___02177_)))));
    dsp_core_top__DOT___02282_ = ((IData)(dsp_core_top__DOT___02176_) 
                                  ^ (IData)(dsp_core_top__DOT___02177_));
    dsp_core_top__DOT___01458_ = ((IData)(dsp_core_top__DOT___01435_) 
                                  ^ (IData)(dsp_core_top__DOT___01436_));
    dsp_core_top__DOT___02504_ = (1U & (~ ((~ (vlSelfRef.b_in 
                                               & ((IData)(dsp_core_top__DOT___00164_) 
                                                  & (IData)(dsp_core_top__DOT___02501_)))) 
                                           & ((IData)(dsp_core_top__DOT___02499_) 
                                              | (IData)(dsp_core_top__DOT___02498_)))));
    dsp_core_top__DOT___02608_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00164_) 
                                               & vlSelfRef.b_in)) 
                                           ^ (IData)(dsp_core_top__DOT___02501_))));
    dsp_core_top__DOT___00859_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_67) 
                                        ^ (IData)(dsp_core_top__DOT___00845_)));
    dsp_core_top__DOT___01221_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01196_) 
                                               | (IData)(dsp_core_top__DOT___01198_))) 
                                           | ((IData)(dsp_core_top__DOT___01195_) 
                                              & (IData)(dsp_core_top__DOT___01200_)))));
    dsp_core_top__DOT___01201_ = (1U & (~ ((IData)(dsp_core_top__DOT___01195_) 
                                           ^ (IData)(dsp_core_top__DOT___01200_))));
    dsp_core_top__DOT___02066_ = ((IData)(dsp_core_top__DOT___02064_) 
                                  ^ (IData)(dsp_core_top__DOT___02062_));
    dsp_core_top__DOT___02303_ = (1U & (~ (((IData)(dsp_core_top__DOT___02293_) 
                                            & (IData)(dsp_core_top__DOT___02292_)) 
                                           | ((IData)(dsp_core_top__DOT___02300_) 
                                              & (IData)(dsp_core_top__DOT___02301_)))));
    dsp_core_top__DOT___02406_ = (1U & (~ ((IData)(dsp_core_top__DOT___02300_) 
                                           ^ (IData)(dsp_core_top__DOT___02301_))));
    dsp_core_top__DOT___00633_ = ((~ ((IData)(dsp_core_top__DOT___00620_) 
                                      & (IData)(dsp_core_top__DOT___00621_))) 
                                  & ((IData)(dsp_core_top__DOT___00631_) 
                                     | (IData)(dsp_core_top__DOT___00630_)));
    dsp_core_top__DOT___00737_ = (1U ^ ((IData)(dsp_core_top__DOT___00630_) 
                                        ^ (IData)(dsp_core_top__DOT___00631_)));
    dsp_core_top__DOT___00351_ = ((IData)(dsp_core_top__DOT___00339_) 
                                  ^ (IData)(dsp_core_top__DOT___00340_));
    dsp_core_top__DOT___00541_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000dU) 
                                               & ((IData)(dsp_core_top__DOT___05139_) 
                                                  & (IData)(dsp_core_top__DOT___00526_)))) 
                                           & ((IData)(dsp_core_top__DOT___00428_) 
                                              | (IData)(dsp_core_top__DOT___00525_)))));
    dsp_core_top__DOT___00528_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05139_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000dU))) 
                                        ^ (IData)(dsp_core_top__DOT___00526_)));
    dsp_core_top__DOT___01084_ = (1U & (~ ((IData)(dsp_core_top__DOT___01081_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___01083_)))));
    dsp_core_top__DOT___00853_ = ((~ ((vlSelfRef.b_in 
                                       >> 0x0000000aU) 
                                      & ((IData)(dsp_core_top__DOT___05139_) 
                                         & (IData)(dsp_core_top__DOT___00850_)))) 
                                  & ((IData)(dsp_core_top__DOT___00739_) 
                                     | (IData)(dsp_core_top__DOT___00848_)));
    dsp_core_top__DOT___00969_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05139_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x0000000aU))) 
                                           ^ (IData)(dsp_core_top__DOT___00850_))));
    dsp_core_top__DOT___02204_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02191_) 
                                               & (IData)(dsp_core_top__DOT___02190_))) 
                                           & ((IData)(dsp_core_top__DOT___02201_) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___02191_) 
                                                  | (IData)(dsp_core_top__DOT___02190_)))))));
    dsp_core_top__DOT___02306_ = (((IData)(dsp_core_top__DOT___02201_) 
                                   ^ (IData)(dsp_core_top__DOT___02190_)) 
                                  ^ (IData)(dsp_core_top__DOT___02191_));
    dsp_core_top__DOT___01827_ = (1U & ((~ ((IData)(dsp_core_top__DOT___01819_) 
                                            | (IData)(dsp_core_top__DOT___01822_))) 
                                        | ((IData)(dsp_core_top__DOT___01824_) 
                                           & (IData)(dsp_core_top__DOT___01825_))));
    dsp_core_top__DOT___01954_ = ((IData)(dsp_core_top__DOT___01824_) 
                                  ^ (IData)(dsp_core_top__DOT___01825_));
    dsp_core_top__DOT___01450_ = (1U & (~ ((IData)(dsp_core_top__DOT___01445_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___01447_)))));
    dsp_core_top__DOT___01213_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 7U) 
                                               & ((IData)(dsp_core_top__DOT___05139_) 
                                                  & (IData)(dsp_core_top__DOT___01211_)))) 
                                           & ((IData)(dsp_core_top__DOT___01092_) 
                                              | (IData)(dsp_core_top__DOT___01209_)))));
    dsp_core_top__DOT___01332_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05139_) 
                                            & (vlSelfRef.b_in 
                                               >> 7U))) 
                                        ^ (IData)(dsp_core_top__DOT___01211_)));
    dsp_core_top__DOT___01979_ = ((~ ((vlSelfRef.b_in 
                                       >> 1U) & ((IData)(dsp_core_top__DOT___05139_) 
                                                 & (IData)(dsp_core_top__DOT___01976_)))) 
                                  & ((IData)(dsp_core_top__DOT___01849_) 
                                     | (IData)(dsp_core_top__DOT___01973_)));
    dsp_core_top__DOT___02081_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05139_) 
                                               & (vlSelfRef.b_in 
                                                  >> 1U))) 
                                           ^ (IData)(dsp_core_top__DOT___01976_))));
    dsp_core_top__DOT___01694_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05139_) 
                                               & (vlSelfRef.b_in 
                                                  >> 4U))) 
                                           ^ (IData)(dsp_core_top__DOT___01595_))));
    dsp_core_top__DOT___01597_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 4U) 
                                               & ((IData)(dsp_core_top__DOT___05139_) 
                                                  & (IData)(dsp_core_top__DOT___01595_)))) 
                                           & ((IData)(dsp_core_top__DOT___01462_) 
                                              | (IData)(dsp_core_top__DOT___01593_)))));
    dsp_core_top__DOT___00170_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_46)) 
                                           & ((IData)(dsp_core_top__DOT___00167_) 
                                              | (IData)(dsp_core_top__DOT___00168_)))));
    dsp_core_top__DOT___00252_ = (1U & (~ ((IData)(dsp_core_top__DOT___00167_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___00168_) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_46))))));
    dsp_core_top__DOT___05625_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                           | (IData)(dsp_core_top__DOT___05292_))));
    dsp_core_top__DOT___05303_ = (1U & (~ ((IData)(dsp_core_top__DOT___05292_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___00342_ = (1U & (~ ((IData)(dsp_core_top__DOT___05292_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000dU))));
    dsp_core_top__DOT___00639_ = (1U & (~ ((IData)(dsp_core_top__DOT___05292_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000aU))));
    dsp_core_top__DOT___00175_ = (1U & (~ ((IData)(dsp_core_top__DOT___05292_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___00981_ = (1U & (~ ((IData)(dsp_core_top__DOT___05292_) 
                                           & (vlSelfRef.b_in 
                                              >> 7U))));
    dsp_core_top__DOT___00440_ = (1U & (~ ((IData)(dsp_core_top__DOT___05292_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___01351_ = (1U & (~ ((IData)(dsp_core_top__DOT___05292_) 
                                           & (vlSelfRef.b_in 
                                              >> 4U))));
    dsp_core_top__DOT___00757_ = (1U & (~ ((IData)(dsp_core_top__DOT___05292_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    dsp_core_top__DOT___01727_ = (1U & (~ ((IData)(dsp_core_top__DOT___05292_) 
                                           & (vlSelfRef.b_in 
                                              >> 1U))));
    dsp_core_top__DOT___01118_ = (1U & (~ ((IData)(dsp_core_top__DOT___05292_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___01471_ = (1U & (~ ((IData)(dsp_core_top__DOT___05292_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___02208_ = (1U & (~ ((IData)(dsp_core_top__DOT___05077_) 
                                           & vlSelfRef.b_in)));
    dsp_core_top__DOT___00744_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000aU) 
                                               & ((IData)(dsp_core_top__DOT___05077_) 
                                                  & (IData)(dsp_core_top__DOT___00742_)))) 
                                           & ((IData)(dsp_core_top__DOT___00636_) 
                                              | (IData)(dsp_core_top__DOT___00740_)))));
    dsp_core_top__DOT___00446_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000dU) 
                                               & ((IData)(dsp_core_top__DOT___05077_) 
                                                  & (IData)(dsp_core_top__DOT___00430_)))) 
                                           & ((IData)(dsp_core_top__DOT___00343_) 
                                              | (IData)(dsp_core_top__DOT___00429_)))));
    dsp_core_top__DOT___00432_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05077_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x0000000dU))) 
                                           ^ (IData)(dsp_core_top__DOT___00430_))));
    dsp_core_top__DOT___05323_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_20)
                                         ? (~ ((IData)(dsp_core_top__DOT___05077_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x00000011U)))
                                         : (IData)(dsp_core_top__DOT___05077_)));
    __VdfgRegularize_he50b618e_0_22 = (1U & ((IData)(dsp_core_top__DOT___05077_) 
                                             | (~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_))));
    dsp_core_top__DOT___00855_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05077_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x0000000aU))) 
                                           ^ (IData)(dsp_core_top__DOT___00742_))));
    dsp_core_top__DOT___01097_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 7U) 
                                               & ((IData)(dsp_core_top__DOT___05077_) 
                                                  & (IData)(dsp_core_top__DOT___01095_)))) 
                                           & ((IData)(dsp_core_top__DOT___00978_) 
                                              | (IData)(dsp_core_top__DOT___01093_)))));
    dsp_core_top__DOT___01855_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 1U) 
                                               & ((IData)(dsp_core_top__DOT___05077_) 
                                                  & (IData)(dsp_core_top__DOT___01852_)))) 
                                           & ((IData)(dsp_core_top__DOT___01724_) 
                                              | (IData)(dsp_core_top__DOT___01850_)))));
    dsp_core_top__DOT___01574_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05077_) 
                                            & (vlSelfRef.b_in 
                                               >> 4U))) 
                                        ^ (IData)(dsp_core_top__DOT___01465_)));
    dsp_core_top__DOT___01214_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05077_) 
                                               & (vlSelfRef.b_in 
                                                  >> 7U))) 
                                           ^ (IData)(dsp_core_top__DOT___01095_))));
    dsp_core_top__DOT___00096_ = (1U & (~ ((IData)(dsp_core_top__DOT___05077_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___00256_ = (1U & (~ ((IData)(dsp_core_top__DOT___05077_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___01467_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 4U) 
                                               & ((IData)(dsp_core_top__DOT___05077_) 
                                                  & (IData)(dsp_core_top__DOT___01465_)))) 
                                           & ((IData)(dsp_core_top__DOT___01348_) 
                                              | (IData)(dsp_core_top__DOT___01463_)))));
    dsp_core_top__DOT___00534_ = (1U & (~ ((IData)(dsp_core_top__DOT___05077_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___00257_ = (1U & (~ ((IData)(dsp_core_top__DOT___05077_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___00535_ = (1U & (~ ((IData)(dsp_core_top__DOT___05077_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___01970_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05077_) 
                                               & (vlSelfRef.b_in 
                                                  >> 1U))) 
                                           ^ (IData)(dsp_core_top__DOT___01852_))));
    dsp_core_top__DOT___00864_ = (1U & (~ ((IData)(dsp_core_top__DOT___05077_) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___00865_ = (1U & (~ ((IData)(dsp_core_top__DOT___05077_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    dsp_core_top__DOT___01233_ = (1U & (~ ((IData)(dsp_core_top__DOT___05077_) 
                                           & (vlSelfRef.b_in 
                                              >> 6U))));
    dsp_core_top__DOT___01234_ = (1U & (~ ((IData)(dsp_core_top__DOT___05077_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___01600_ = (1U & (~ ((IData)(dsp_core_top__DOT___05077_) 
                                           & (vlSelfRef.b_in 
                                              >> 3U))));
    dsp_core_top__DOT___01602_ = (1U & (~ ((IData)(dsp_core_top__DOT___05077_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___05506_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05395_)) 
                                           ^ ((8U & (IData)(vlSelfRef.inmode))
                                               ? (IData)(dsp_core_top__DOT___05485_)
                                               : (~ (IData)(__VdfgRegularize_he50b618e_0_21))))));
    dsp_core_top__DOT___05564_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05395_)) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_21))));
    vlSelfRef.dsp_core_top__DOT___04415_ = ((IData)(dsp_core_top__DOT___04378_) 
                                            ^ (IData)(dsp_core_top__DOT___04379_));
    dsp_core_top__DOT___04381_ = (1U & (~ ((IData)(dsp_core_top__DOT___04378_) 
                                           | (~ (IData)(dsp_core_top__DOT___04379_)))));
    dsp_core_top__DOT___04293_ = (1U & (~ ((IData)(dsp_core_top__DOT___04210_) 
                                           ^ (IData)(dsp_core_top__DOT___04218_))));
    dsp_core_top__DOT___04726_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04339_) 
                                               | (IData)(dsp_core_top__DOT___04722_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___04201_) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___04339_) 
                                                  & (IData)(dsp_core_top__DOT___04722_)))))));
    dsp_core_top__DOT___04202_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04201_))));
    dsp_core_top__DOT___03224_ = ((IData)(dsp_core_top__DOT___03186_) 
                                  | (IData)(dsp_core_top__DOT___03223_));
    dsp_core_top__DOT___03151_ = (1U & (~ ((IData)(dsp_core_top__DOT___03149_) 
                                           & (IData)(dsp_core_top__DOT___03150_))));
    dsp_core_top__DOT___03182_ = (1U & (~ ((IData)(dsp_core_top__DOT___03149_) 
                                           ^ (IData)(dsp_core_top__DOT___03150_))));
    dsp_core_top__DOT___03114_ = ((IData)(dsp_core_top__DOT___03112_) 
                                  & (IData)(dsp_core_top__DOT___03113_));
    dsp_core_top__DOT___03153_ = (1U & (~ ((IData)(dsp_core_top__DOT___03112_) 
                                           ^ (IData)(dsp_core_top__DOT___03113_))));
    dsp_core_top__DOT___03035_ = (1U & (~ ((IData)(dsp_core_top__DOT___03030_) 
                                           ^ (IData)(dsp_core_top__DOT___03032_))));
    dsp_core_top__DOT___02923_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02881_) 
                                               & (IData)(dsp_core_top__DOT___02882_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___02918_) 
                                                 & (IData)(dsp_core_top__DOT___02920_))))));
    dsp_core_top__DOT___02979_ = (1U & (~ ((IData)(dsp_core_top__DOT___02918_) 
                                           ^ (IData)(dsp_core_top__DOT___02920_))));
    dsp_core_top__DOT___02776_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02732_) 
                                               & (IData)(dsp_core_top__DOT___02768_))) 
                                           & ((IData)(dsp_core_top__DOT___02766_) 
                                              | (IData)(dsp_core_top__DOT___02770_)))));
    dsp_core_top__DOT___02771_ = ((IData)(dsp_core_top__DOT___02766_) 
                                  ^ (IData)(dsp_core_top__DOT___02770_));
    dsp_core_top__DOT___02854_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02843_) 
                                               & (IData)(dsp_core_top__DOT___02804_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___02842_) 
                                                 & (IData)(dsp_core_top__DOT___02846_))))));
    dsp_core_top__DOT___02848_ = (1U & (~ ((IData)(dsp_core_top__DOT___02842_) 
                                           ^ (IData)(dsp_core_top__DOT___02846_))));
    dsp_core_top__DOT___02421_ = ((IData)(dsp_core_top__DOT___02383_) 
                                  ^ (IData)(dsp_core_top__DOT___02384_));
    dsp_core_top__DOT___02698_ = (1U ^ ((IData)(dsp_core_top__DOT___02695_) 
                                        ^ (IData)(dsp_core_top__DOT___02696_)));
    dsp_core_top__DOT___02320_ = (1U & (~ ((IData)(dsp_core_top__DOT___02281_) 
                                           ^ (IData)(dsp_core_top__DOT___02282_))));
    dsp_core_top__DOT___02611_ = ((IData)(dsp_core_top__DOT___02608_) 
                                  ^ (IData)(dsp_core_top__DOT___02607_));
    dsp_core_top__DOT___01205_ = ((IData)(dsp_core_top__DOT___01189_) 
                                  & ((IData)(dsp_core_top__DOT___01201_) 
                                     | (IData)(dsp_core_top__DOT___01203_)));
    dsp_core_top__DOT___01322_ = ((IData)(dsp_core_top__DOT___01201_) 
                                  ^ (IData)(dsp_core_top__DOT___01203_));
    dsp_core_top__DOT___02100_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02060_) 
                                               & (IData)(dsp_core_top__DOT___02066_))) 
                                           & ((IData)(dsp_core_top__DOT___02064_) 
                                              | (IData)(dsp_core_top__DOT___02062_)))));
    dsp_core_top__DOT___02068_ = (1U ^ ((IData)(dsp_core_top__DOT___02060_) 
                                        ^ (IData)(dsp_core_top__DOT___02066_)));
    dsp_core_top__DOT___02408_ = (1U ^ ((IData)(dsp_core_top__DOT___02405_) 
                                        ^ (IData)(dsp_core_top__DOT___02406_)));
    dsp_core_top__DOT___00751_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_64) 
                                        ^ (IData)(dsp_core_top__DOT___00737_)));
    __VdfgRegularize_he50b618e_0_58 = ((~ ((IData)(dsp_core_top__DOT___00520_) 
                                           & (IData)(dsp_core_top__DOT___00521_))) 
                                       & ((IData)(dsp_core_top__DOT___00529_) 
                                          | (IData)(dsp_core_top__DOT___00528_)));
    dsp_core_top__DOT___00634_ = (1U & (~ ((IData)(dsp_core_top__DOT___00529_) 
                                           ^ (IData)(dsp_core_top__DOT___00528_))));
    dsp_core_top__DOT___01105_ = ((~ ((IData)(dsp_core_top__DOT___01084_) 
                                      & (IData)(__VdfgRegularize_he50b618e_0_77))) 
                                  & ((IData)(dsp_core_top__DOT___01081_) 
                                     | (IData)(dsp_core_top__DOT___01083_)));
    dsp_core_top__DOT___01086_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_77)) 
                                           ^ (IData)(dsp_core_top__DOT___01084_))));
    dsp_core_top__DOT___00971_ = (1U & (~ ((IData)(dsp_core_top__DOT___00968_) 
                                           ^ (IData)(dsp_core_top__DOT___00969_))));
    dsp_core_top__DOT___02310_ = (1U ^ ((IData)(dsp_core_top__DOT___02303_) 
                                        ^ (IData)(dsp_core_top__DOT___02306_)));
    dsp_core_top__DOT___01956_ = (1U ^ ((IData)(dsp_core_top__DOT___01951_) 
                                        ^ (IData)(dsp_core_top__DOT___01954_)));
    dsp_core_top__DOT___01335_ = (1U & (~ ((IData)(dsp_core_top__DOT___01330_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___01332_)))));
    dsp_core_top__DOT___02091_ = (1U & (~ ((IData)(dsp_core_top__DOT___02080_) 
                                           ^ (IData)(dsp_core_top__DOT___02081_))));
    dsp_core_top__DOT___01698_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01691_) 
                                               & (IData)(dsp_core_top__DOT___01692_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___01694_) 
                                                 & (IData)(dsp_core_top__DOT___01696_))))));
    dsp_core_top__DOT___01829_ = (1U & (~ ((IData)(dsp_core_top__DOT___01694_) 
                                           ^ (IData)(dsp_core_top__DOT___01696_))));
    dsp_core_top__DOT___00262_ = (1U & (~ ((IData)(dsp_core_top__DOT___00251_) 
                                           ^ (IData)(dsp_core_top__DOT___00252_))));
    __VdfgRegularize_he50b618e_0_55 = (1U & ((~ ((IData)(__VdfgRegularize_he50b618e_0_294) 
                                                 & (IData)(dsp_core_top__DOT___00425_))) 
                                             & (~ ((IData)(dsp_core_top__DOT___00432_) 
                                                   & (IData)(dsp_core_top__DOT___00434_)))));
    dsp_core_top__DOT___00532_ = (1U & (~ ((IData)(dsp_core_top__DOT___00432_) 
                                           ^ (IData)(dsp_core_top__DOT___00434_))));
    dsp_core_top__DOT___05333_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05077_) 
                                               & (~ (IData)(__VdfgRegularize_he50b618e_0_20)))) 
                                           & ((IData)(dsp_core_top__DOT___05303_) 
                                              | (IData)(dsp_core_top__DOT___05323_)))));
    dsp_core_top__DOT___00100_ = ((IData)(dsp_core_top__DOT___05303_) 
                                  ^ (IData)(dsp_core_top__DOT___05323_));
    dsp_core_top__DOT___05536_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_22)
                                         ? (~ ((IData)(dsp_core_top__DOT___05292_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x00000011U)))
                                         : (IData)(dsp_core_top__DOT___05292_)));
    dsp_core_top__DOT___00857_ = (1U & (~ ((IData)(dsp_core_top__DOT___00854_) 
                                           ^ (IData)(dsp_core_top__DOT___00855_))));
    dsp_core_top__DOT___01576_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01570_) 
                                               & (IData)(dsp_core_top__DOT___01571_))) 
                                           & ((IData)(dsp_core_top__DOT___01575_) 
                                              | (IData)(dsp_core_top__DOT___01574_)))));
    dsp_core_top__DOT___01701_ = (1U ^ ((IData)(dsp_core_top__DOT___01574_) 
                                        ^ (IData)(dsp_core_top__DOT___01575_)));
    dsp_core_top__DOT___01218_ = ((IData)(dsp_core_top__DOT___01213_) 
                                  ^ (IData)(dsp_core_top__DOT___01214_));
    dsp_core_top__DOT___00099_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_43)) 
                                           & ((IData)(dsp_core_top__DOT___00096_) 
                                              | (IData)(dsp_core_top__DOT___00097_)))));
    dsp_core_top__DOT___00171_ = (1U & (~ ((IData)(dsp_core_top__DOT___00096_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___00097_) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_43))))));
    dsp_core_top__DOT___00259_ = ((IData)(dsp_core_top__DOT___00175_) 
                                  ^ (IData)(dsp_core_top__DOT___00256_));
    dsp_core_top__DOT___00539_ = ((IData)(dsp_core_top__DOT___00440_) 
                                  ^ (IData)(dsp_core_top__DOT___00534_));
    dsp_core_top__DOT___00346_ = ((IData)(dsp_core_top__DOT___00257_) 
                                  ^ (IData)(dsp_core_top__DOT___00343_));
    dsp_core_top__DOT___00640_ = ((IData)(dsp_core_top__DOT___00535_) 
                                  ^ (IData)(dsp_core_top__DOT___00636_));
    dsp_core_top__DOT___01980_ = (1U & (~ ((IData)(dsp_core_top__DOT___01969_) 
                                           ^ (IData)(dsp_core_top__DOT___01970_))));
    dsp_core_top__DOT___00869_ = ((IData)(dsp_core_top__DOT___00757_) 
                                  ^ (IData)(dsp_core_top__DOT___00864_));
    dsp_core_top__DOT___00982_ = ((IData)(dsp_core_top__DOT___00865_) 
                                  ^ (IData)(dsp_core_top__DOT___00978_));
    dsp_core_top__DOT___01238_ = ((IData)(dsp_core_top__DOT___01118_) 
                                  ^ (IData)(dsp_core_top__DOT___01233_));
    dsp_core_top__DOT___01352_ = ((IData)(dsp_core_top__DOT___01234_) 
                                  ^ (IData)(dsp_core_top__DOT___01348_));
    dsp_core_top__DOT___01606_ = ((IData)(dsp_core_top__DOT___01471_) 
                                  ^ (IData)(dsp_core_top__DOT___01600_));
    dsp_core_top__DOT___01728_ = ((IData)(dsp_core_top__DOT___01602_) 
                                  ^ (IData)(dsp_core_top__DOT___01724_));
    dsp_core_top__DOT___01985_ = (1U & (~ ((IData)(dsp_core_top__DOT___05506_) 
                                           & vlSelfRef.b_in)));
    __VdfgRegularize_he50b618e_0_27 = ((IData)(dsp_core_top__DOT___05506_) 
                                       & (IData)(dsp_core_top__DOT___05625_));
    dsp_core_top__DOT___05627_ = (1U & (~ ((IData)(dsp_core_top__DOT___05625_) 
                                           | ((IData)(dsp_core_top__DOT___05506_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x00000011U)))));
    dsp_core_top__DOT___05723_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                           | (IData)(dsp_core_top__DOT___05506_))));
    dsp_core_top__DOT___05517_ = (1U & (~ ((IData)(dsp_core_top__DOT___05506_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___00103_ = (1U & (~ ((IData)(dsp_core_top__DOT___05506_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___00255_ = ((IData)(dsp_core_top__DOT___05506_) 
                                  & (vlSelfRef.b_in 
                                     >> 0x0000000dU));
    dsp_core_top__DOT___00104_ = (1U & (~ ((IData)(dsp_core_top__DOT___05506_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___00538_ = ((IData)(dsp_core_top__DOT___05506_) 
                                  & (vlSelfRef.b_in 
                                     >> 0x0000000aU));
    dsp_core_top__DOT___00357_ = (1U & (~ ((IData)(dsp_core_top__DOT___05506_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___00356_ = (1U & (~ ((IData)(dsp_core_top__DOT___05506_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___00655_ = (1U & (~ ((IData)(dsp_core_top__DOT___05506_) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___00868_ = ((IData)(dsp_core_top__DOT___05506_) 
                                  & (vlSelfRef.b_in 
                                     >> 7U));
    dsp_core_top__DOT___00656_ = (1U & (~ ((IData)(dsp_core_top__DOT___05506_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    dsp_core_top__DOT___01237_ = ((IData)(dsp_core_top__DOT___05506_) 
                                  & (vlSelfRef.b_in 
                                     >> 4U));
    dsp_core_top__DOT___01002_ = (1U & (~ ((IData)(dsp_core_top__DOT___05506_) 
                                           & (vlSelfRef.b_in 
                                              >> 6U))));
    dsp_core_top__DOT___01003_ = (1U & (~ ((IData)(dsp_core_top__DOT___05506_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___01605_ = ((IData)(dsp_core_top__DOT___05506_) 
                                  & (vlSelfRef.b_in 
                                     >> 1U));
    dsp_core_top__DOT___01358_ = (1U & (~ ((IData)(dsp_core_top__DOT___05506_) 
                                           & (vlSelfRef.b_in 
                                              >> 3U))));
    dsp_core_top__DOT___01359_ = (1U & (~ ((IData)(dsp_core_top__DOT___05506_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___05582_ = (1U & (~ ((IData)(dsp_core_top__DOT___05557_) 
                                           ^ (~ ((~ 
                                                  (((IData)(dsp_core_top__DOT___05364_) 
                                                    | (~ 
                                                       ((~ (IData)(dsp_core_top__DOT___05395_)) 
                                                        | (IData)(dsp_core_top__DOT___05474_)))) 
                                                   & ((IData)(vlSelfRef.inmode) 
                                                      >> 3U))) 
                                                 & (~ 
                                                    ((IData)(dsp_core_top__DOT___05564_) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___05374_) 
                                                         | ((IData)(vlSelfRef.inmode) 
                                                            >> 3U))))))))));
    dsp_core_top__DOT___05568_ = ((~ ((~ ((IData)(dsp_core_top__DOT___05551_) 
                                          | (IData)(dsp_core_top__DOT___05553_))) 
                                      | ((IData)(dsp_core_top__DOT___05374_) 
                                         & (IData)(dsp_core_top__DOT___05557_)))) 
                                  & ((IData)(dsp_core_top__DOT___05556_) 
                                     | (IData)(dsp_core_top__DOT___05564_)));
    __VdfgRegularize_he50b618e_0_272 = ((IData)(dsp_core_top__DOT___04381_) 
                                        | (IData)(dsp_core_top__DOT___04347_));
    dsp_core_top__DOT___04388_ = (1U ^ ((IData)(dsp_core_top__DOT___04292_) 
                                        ^ (IData)(dsp_core_top__DOT___04293_)));
    dsp_core_top__DOT___04295_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04293_) 
                                               | (IData)(dsp_core_top__DOT___04292_))) 
                                           | ((IData)(dsp_core_top__DOT___04210_) 
                                              & (IData)(dsp_core_top__DOT___04218_)))));
    dsp_core_top__DOT___04297_ = (1U & (~ ((IData)(dsp_core_top__DOT___04198_) 
                                           ^ (IData)(dsp_core_top__DOT___04202_))));
    vlSelfRef.dsp_core_top__DOT___04190_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                                     & (vlSelfRef.b_in 
                                                        >> 7U))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___03329_) 
                                                        & (IData)(dsp_core_top__DOT___03224_))) 
                                                      | ((IData)(dsp_core_top__DOT___03186_) 
                                                         & (IData)(dsp_core_top__DOT___03223_))))));
    dsp_core_top__DOT___03184_ = (1U & (~ ((IData)(dsp_core_top__DOT___03181_) 
                                           ^ (IData)(dsp_core_top__DOT___03182_))));
    dsp_core_top__DOT___03155_ = ((IData)(dsp_core_top__DOT___03151_) 
                                  | (IData)(dsp_core_top__DOT___03153_));
    dsp_core_top__DOT___03156_ = ((IData)(dsp_core_top__DOT___03151_) 
                                  ^ (IData)(dsp_core_top__DOT___03153_));
    __VdfgRegularize_he50b618e_0_287 = (1U & ((~ ((IData)(dsp_core_top__DOT___03034_) 
                                                  | (IData)(dsp_core_top__DOT___03035_))) 
                                              | ((IData)(dsp_core_top__DOT___03030_) 
                                                 & (IData)(dsp_core_top__DOT___03032_))));
    dsp_core_top__DOT___03078_ = ((IData)(dsp_core_top__DOT___03034_) 
                                  ^ (IData)(dsp_core_top__DOT___03035_));
    dsp_core_top__DOT___02983_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02978_)) 
                                           ^ (IData)(dsp_core_top__DOT___02979_))));
    dsp_core_top__DOT___02852_ = (1U & (~ ((IData)(dsp_core_top__DOT___02771_) 
                                           ^ (IData)(dsp_core_top__DOT___02772_))));
    dsp_core_top__DOT___02773_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02736_) 
                                               | (IData)(dsp_core_top__DOT___02737_))) 
                                           | ((IData)(dsp_core_top__DOT___02771_) 
                                              & (IData)(dsp_core_top__DOT___02772_)))));
    dsp_core_top__DOT___02851_ = ((~ ((IData)(dsp_core_top__DOT___02808_) 
                                      & (IData)(dsp_core_top__DOT___02810_))) 
                                  & ((IData)(dsp_core_top__DOT___02848_) 
                                     | (IData)(dsp_core_top__DOT___02849_)));
    dsp_core_top__DOT___02924_ = ((IData)(dsp_core_top__DOT___02848_) 
                                  ^ (IData)(dsp_core_top__DOT___02849_));
    dsp_core_top__DOT___02706_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02693_) 
                                            | (IData)(dsp_core_top__DOT___02698_))) 
                                        | ((IData)(dsp_core_top__DOT___02695_) 
                                           & (IData)(dsp_core_top__DOT___02696_))));
    dsp_core_top__DOT___02700_ = (1U & (~ ((IData)(dsp_core_top__DOT___02693_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02698_)))));
    dsp_core_top__DOT___02619_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02608_) 
                                               & (IData)(dsp_core_top__DOT___02607_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___02605_) 
                                                 & (IData)(dsp_core_top__DOT___02611_))))));
    dsp_core_top__DOT___02614_ = (1U & (~ ((IData)(dsp_core_top__DOT___02605_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02611_)))));
    dsp_core_top__DOT___01343_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_82)) 
                                           ^ (IData)(dsp_core_top__DOT___01322_))));
    dsp_core_top__DOT___02071_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02045_) 
                                               | (IData)(dsp_core_top__DOT___02046_))) 
                                           | ((~ (IData)(dsp_core_top__DOT___02068_)) 
                                              & (IData)(dsp_core_top__DOT___02070_)))));
    dsp_core_top__DOT___02180_ = ((IData)(dsp_core_top__DOT___02068_) 
                                  ^ (IData)(dsp_core_top__DOT___02070_));
    dsp_core_top__DOT___02411_ = (1U & (~ (((IData)(dsp_core_top__DOT___02407_) 
                                            | (IData)(dsp_core_top__DOT___02408_)) 
                                           & ((IData)(dsp_core_top__DOT___02406_) 
                                              | (IData)(dsp_core_top__DOT___02405_)))));
    dsp_core_top__DOT___02507_ = ((IData)(dsp_core_top__DOT___02407_) 
                                  ^ (IData)(dsp_core_top__DOT___02408_));
    dsp_core_top__DOT___00651_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___00633_)) 
                                           ^ (IData)(dsp_core_top__DOT___00634_))));
    dsp_core_top__DOT___01206_ = (1U & (~ ((IData)(dsp_core_top__DOT___01086_) 
                                           ^ (IData)(dsp_core_top__DOT___01088_))));
    dsp_core_top__DOT___01089_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01071_) 
                                               | (IData)(dsp_core_top__DOT___01070_))) 
                                           | ((IData)(dsp_core_top__DOT___01086_) 
                                              & (IData)(dsp_core_top__DOT___01088_)))));
    dsp_core_top__DOT___00992_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00968_) 
                                               & (IData)(dsp_core_top__DOT___00969_))) 
                                           & ((IData)(dsp_core_top__DOT___00967_) 
                                              | (IData)(dsp_core_top__DOT___00971_)))));
    dsp_core_top__DOT___00972_ = ((IData)(dsp_core_top__DOT___00967_) 
                                  ^ (IData)(dsp_core_top__DOT___00971_));
    dsp_core_top__DOT___02312_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02303_) 
                                               | (IData)(dsp_core_top__DOT___02306_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02308_) 
                                                 | (IData)(dsp_core_top__DOT___02310_))))));
    dsp_core_top__DOT___02413_ = (1U & (~ ((IData)(dsp_core_top__DOT___02308_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02310_)))));
    dsp_core_top__DOT___01990_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01951_) 
                                               & (IData)(dsp_core_top__DOT___01954_))) 
                                           & ((IData)(dsp_core_top__DOT___01950_) 
                                              | (IData)(dsp_core_top__DOT___01956_)))));
    dsp_core_top__DOT___01957_ = ((IData)(dsp_core_top__DOT___01950_) 
                                  ^ (IData)(dsp_core_top__DOT___01956_));
    dsp_core_top__DOT___02093_ = ((~ ((IData)(dsp_core_top__DOT___02080_) 
                                      & (IData)(dsp_core_top__DOT___02081_))) 
                                  & ((IData)(dsp_core_top__DOT___02090_) 
                                     | (IData)(dsp_core_top__DOT___02091_)));
    dsp_core_top__DOT___02205_ = ((IData)(dsp_core_top__DOT___02090_) 
                                  ^ (IData)(dsp_core_top__DOT___02091_));
    dsp_core_top__DOT___01831_ = ((IData)(dsp_core_top__DOT___01828_) 
                                  ^ (IData)(dsp_core_top__DOT___01829_));
    dsp_core_top__DOT___00546_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_58)) 
                                           ^ (IData)(dsp_core_top__DOT___00532_))));
    dsp_core_top__DOT___00877_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00854_) 
                                               & (IData)(dsp_core_top__DOT___00855_))) 
                                           & ((IData)(dsp_core_top__DOT___00857_) 
                                              | (IData)(dsp_core_top__DOT___00853_)))));
    dsp_core_top__DOT___00858_ = (1U & (~ ((IData)(dsp_core_top__DOT___00857_) 
                                           ^ (IData)(dsp_core_top__DOT___00853_))));
    dsp_core_top__DOT___01742_ = (1U & ((~ ((IData)(dsp_core_top__DOT___01699_) 
                                            | (IData)(dsp_core_top__DOT___01701_))) 
                                        | ((IData)(dsp_core_top__DOT___01698_) 
                                           & (~ ((IData)(dsp_core_top__DOT___01699_) 
                                                 & (IData)(dsp_core_top__DOT___01701_))))));
    dsp_core_top__DOT___01705_ = (1U & (~ ((IData)(dsp_core_top__DOT___01698_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___01699_) 
                                                 ^ (IData)(dsp_core_top__DOT___01701_))))));
    dsp_core_top__DOT___00109_ = (1U & (~ ((IData)(dsp_core_top__DOT___00099_) 
                                           ^ (IData)(dsp_core_top__DOT___00100_))));
    dsp_core_top__DOT___00179_ = (1U & (~ ((IData)(dsp_core_top__DOT___00170_) 
                                           ^ (IData)(dsp_core_top__DOT___00171_))));
    dsp_core_top__DOT___00362_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00257_) 
                                               | (IData)(dsp_core_top__DOT___00343_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___00342_) 
                                                 | (~ (IData)(dsp_core_top__DOT___00346_)))))));
    dsp_core_top__DOT___00349_ = (1U & (~ ((IData)(dsp_core_top__DOT___00342_) 
                                           ^ (IData)(dsp_core_top__DOT___00346_))));
    __VdfgRegularize_he50b618e_0_61 = (1U & ((~ ((IData)(dsp_core_top__DOT___00535_) 
                                                 | (IData)(dsp_core_top__DOT___00636_))) 
                                             | (~ ((IData)(dsp_core_top__DOT___00639_) 
                                                   | (~ (IData)(dsp_core_top__DOT___00640_))))));
    dsp_core_top__DOT___00747_ = ((IData)(dsp_core_top__DOT___00639_) 
                                  ^ (IData)(dsp_core_top__DOT___00640_));
    dsp_core_top__DOT___01982_ = ((~ ((IData)(dsp_core_top__DOT___01969_) 
                                      & (IData)(dsp_core_top__DOT___01970_))) 
                                  & ((IData)(dsp_core_top__DOT___01980_) 
                                     | (IData)(dsp_core_top__DOT___01979_)));
    dsp_core_top__DOT___02094_ = (1U & (~ ((IData)(dsp_core_top__DOT___01980_) 
                                           ^ (IData)(dsp_core_top__DOT___01979_))));
    dsp_core_top__DOT___01098_ = (1U & (~ ((IData)(dsp_core_top__DOT___00981_) 
                                           ^ (IData)(dsp_core_top__DOT___00982_))));
    dsp_core_top__DOT___00985_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00865_) 
                                               | (IData)(dsp_core_top__DOT___00978_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___00981_) 
                                                 | (~ (IData)(dsp_core_top__DOT___00982_)))))));
    dsp_core_top__DOT___01356_ = (1U & ((~ ((IData)(dsp_core_top__DOT___01234_) 
                                            | (IData)(dsp_core_top__DOT___01348_))) 
                                        | (~ ((IData)(dsp_core_top__DOT___01351_) 
                                              | (~ (IData)(dsp_core_top__DOT___01352_))))));
    dsp_core_top__DOT___01449_ = (1U & (~ ((IData)(dsp_core_top__DOT___01351_) 
                                           ^ (IData)(dsp_core_top__DOT___01352_))));
    dsp_core_top__DOT___01731_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01602_) 
                                               | (IData)(dsp_core_top__DOT___01724_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___01727_) 
                                                 | (~ (IData)(dsp_core_top__DOT___01728_)))))));
    dsp_core_top__DOT___01848_ = (1U & (~ ((IData)(dsp_core_top__DOT___01727_) 
                                           ^ (IData)(dsp_core_top__DOT___01728_))));
    dsp_core_top__DOT___05623_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05292_) 
                                               & (~ (IData)(__VdfgRegularize_he50b618e_0_22)))) 
                                           & ((IData)(dsp_core_top__DOT___05517_) 
                                              | (IData)(dsp_core_top__DOT___05536_)))));
    dsp_core_top__DOT___05537_ = ((IData)(dsp_core_top__DOT___05517_) 
                                  ^ (IData)(dsp_core_top__DOT___05536_));
    dsp_core_top__DOT___00275_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00175_) 
                                               | (IData)(dsp_core_top__DOT___00256_))) 
                                           | ((IData)(dsp_core_top__DOT___00255_) 
                                              & (IData)(dsp_core_top__DOT___00259_)))));
    dsp_core_top__DOT___00261_ = (1U ^ ((IData)(dsp_core_top__DOT___00255_) 
                                        ^ (IData)(dsp_core_top__DOT___00259_)));
    dsp_core_top__DOT___00176_ = (1U & ((IData)(dsp_core_top__DOT___00104_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___05292_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x0000000fU)))));
    dsp_core_top__DOT___00540_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00440_) 
                                               | (IData)(dsp_core_top__DOT___00534_))) 
                                           | ((IData)(dsp_core_top__DOT___00538_) 
                                              & (IData)(dsp_core_top__DOT___00539_)))));
    dsp_core_top__DOT___00646_ = (1U ^ ((IData)(dsp_core_top__DOT___00538_) 
                                        ^ (IData)(dsp_core_top__DOT___00539_)));
    dsp_core_top__DOT___00442_ = (1U & ((IData)(dsp_core_top__DOT___00357_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___05292_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x0000000cU)))));
    dsp_core_top__DOT___00870_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00757_) 
                                               | (IData)(dsp_core_top__DOT___00864_))) 
                                           | ((IData)(dsp_core_top__DOT___00868_) 
                                              & (IData)(dsp_core_top__DOT___00869_)))));
    dsp_core_top__DOT___00987_ = (1U ^ ((IData)(dsp_core_top__DOT___00868_) 
                                        ^ (IData)(dsp_core_top__DOT___00869_)));
    dsp_core_top__DOT___00759_ = (1U & ((IData)(dsp_core_top__DOT___00656_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___05292_) 
                                              & (vlSelfRef.b_in 
                                                 >> 9U)))));
    dsp_core_top__DOT___01240_ = (1U & ((~ ((IData)(dsp_core_top__DOT___01118_) 
                                            | (IData)(dsp_core_top__DOT___01233_))) 
                                        | ((IData)(dsp_core_top__DOT___01237_) 
                                           & (IData)(dsp_core_top__DOT___01238_))));
    dsp_core_top__DOT___01334_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01237_)) 
                                           ^ (IData)(dsp_core_top__DOT___01238_))));
    dsp_core_top__DOT___01120_ = (1U & ((IData)(dsp_core_top__DOT___01003_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___05292_) 
                                              & (vlSelfRef.b_in 
                                                 >> 6U)))));
    dsp_core_top__DOT___01607_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01471_) 
                                               | (IData)(dsp_core_top__DOT___01600_))) 
                                           | ((IData)(dsp_core_top__DOT___01605_) 
                                              & (IData)(dsp_core_top__DOT___01606_)))));
    dsp_core_top__DOT___01721_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01605_)) 
                                           ^ (IData)(dsp_core_top__DOT___01606_))));
    dsp_core_top__DOT___01473_ = (1U & ((IData)(dsp_core_top__DOT___01359_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___05292_) 
                                              & (vlSelfRef.b_in 
                                                 >> 3U)))));
    __VdfgRegularize_he50b618e_0_35 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___05582_)));
    __VdfgRegularize_he50b618e_0_32 = ((IData)(dsp_core_top__DOT___05582_) 
                                       & (IData)(dsp_core_top__DOT___05723_));
    dsp_core_top__DOT___05725_ = (1U & (~ ((IData)(dsp_core_top__DOT___05723_) 
                                           | ((IData)(dsp_core_top__DOT___05582_) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x00000011U)))));
    dsp_core_top__DOT___01862_ = (1U & (~ ((IData)(dsp_core_top__DOT___05582_) 
                                           & vlSelfRef.b_in)));
    dsp_core_top__DOT___05624_ = (1U & (~ ((IData)(dsp_core_top__DOT___05582_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___00105_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05582_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000eU))) 
                                        ^ (IData)(dsp_core_top__DOT___00103_)));
    dsp_core_top__DOT___05583_ = (1U & (~ ((IData)(dsp_core_top__DOT___05582_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___00658_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05582_) 
                                            & (vlSelfRef.b_in 
                                               >> 8U))) 
                                        ^ (IData)(dsp_core_top__DOT___00655_)));
    dsp_core_top__DOT___00359_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05582_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000bU))) 
                                        ^ (IData)(dsp_core_top__DOT___00356_)));
    dsp_core_top__DOT___01005_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05582_) 
                                            & (vlSelfRef.b_in 
                                               >> 5U))) 
                                        ^ (IData)(dsp_core_top__DOT___01002_)));
    dsp_core_top__DOT___00267_ = (1U & (~ ((IData)(dsp_core_top__DOT___05582_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___00549_ = (1U & (~ ((IData)(dsp_core_top__DOT___05582_) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___01361_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05582_) 
                                            & (vlSelfRef.b_in 
                                               >> 2U))) 
                                        ^ (IData)(dsp_core_top__DOT___01358_)));
    dsp_core_top__DOT___00888_ = (1U & (~ ((IData)(dsp_core_top__DOT___05582_) 
                                           & (vlSelfRef.b_in 
                                              >> 6U))));
    dsp_core_top__DOT___01243_ = (1U & (~ ((IData)(dsp_core_top__DOT___05582_) 
                                           & (vlSelfRef.b_in 
                                              >> 3U))));
    dsp_core_top__DOT___05576_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05563_) 
                                               | ((~ 
                                                   ((IData)(vlSelfRef.inmode) 
                                                    >> 3U)) 
                                                  & (IData)(dsp_core_top__DOT___05568_)))) 
                                           ^ (IData)(dsp_core_top__DOT___05549_))));
    __VdfgRegularize_he50b618e_0_24 = (1U & ((~ (IData)(dsp_core_top__DOT___05549_)) 
                                             & (~ (IData)(dsp_core_top__DOT___05568_))));
    vlSelfRef.dsp_core_top__DOT___04420_ = (((IData)(__VdfgRegularize_he50b618e_0_272) 
                                             ^ (IData)(dsp_core_top__DOT___04385_)) 
                                            ^ (IData)(dsp_core_top__DOT___04388_));
    dsp_core_top__DOT___04389_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04347_) 
                                               | ((IData)(dsp_core_top__DOT___04381_) 
                                                  | (IData)(dsp_core_top__DOT___04385_)))) 
                                           | ((~ ((IData)(dsp_core_top__DOT___04385_) 
                                                  & (IData)(__VdfgRegularize_he50b618e_0_272))) 
                                              & (IData)(dsp_core_top__DOT___04388_)))));
    dsp_core_top__DOT___04338_ = ((IData)(dsp_core_top__DOT___04295_) 
                                  ^ (IData)(dsp_core_top__DOT___04297_));
    __VdfgRegularize_he50b618e_0_144 = ((~ ((IData)(dsp_core_top__DOT___04198_) 
                                            & (IData)(dsp_core_top__DOT___04202_))) 
                                        & ((IData)(dsp_core_top__DOT___04295_) 
                                           | (IData)(dsp_core_top__DOT___04297_)));
    dsp_core_top__DOT___04729_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04335_) 
                                               | (IData)(dsp_core_top__DOT___04726_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___04190_) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___04335_) 
                                                  & (IData)(dsp_core_top__DOT___04726_)))))));
    dsp_core_top__DOT___04191_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04190_))));
    __VdfgRegularize_he50b618e_0_110 = ((IData)(dsp_core_top__DOT___03184_) 
                                        | (IData)(dsp_core_top__DOT___03224_));
    dsp_core_top__DOT___03079_ = ((IData)(dsp_core_top__DOT___03077_) 
                                  & (IData)(dsp_core_top__DOT___03078_));
    dsp_core_top__DOT___03115_ = ((IData)(dsp_core_top__DOT___03077_) 
                                  ^ (IData)(dsp_core_top__DOT___03078_));
    __VdfgRegularize_he50b618e_0_106 = (1U & ((~ ((IData)(dsp_core_top__DOT___02979_) 
                                                  | (IData)(dsp_core_top__DOT___02978_))) 
                                              | ((IData)(dsp_core_top__DOT___02983_) 
                                                 & (IData)(dsp_core_top__DOT___02982_))));
    dsp_core_top__DOT___03038_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02982_)) 
                                           ^ (IData)(dsp_core_top__DOT___02983_))));
    dsp_core_top__DOT___02858_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02852_) 
                                               | (IData)(dsp_core_top__DOT___02851_))) 
                                           | ((IData)(dsp_core_top__DOT___02854_) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___02852_) 
                                                  & (IData)(dsp_core_top__DOT___02851_)))))));
    dsp_core_top__DOT___02930_ = (1U & (~ ((IData)(dsp_core_top__DOT___02854_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___02852_) 
                                                 ^ (IData)(dsp_core_top__DOT___02851_))))));
    dsp_core_top__DOT___02927_ = (1U & (~ ((IData)(dsp_core_top__DOT___02923_) 
                                           ^ (IData)(dsp_core_top__DOT___02924_))));
    dsp_core_top__DOT___02703_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02571_) 
                                               | ((IData)(dsp_core_top__DOT___02660_) 
                                                  | (IData)(dsp_core_top__DOT___02661_)))) 
                                           | ((IData)(dsp_core_top__DOT___02700_) 
                                              & (IData)(dsp_core_top__DOT___02702_)))));
    dsp_core_top__DOT___02774_ = (1U & (~ ((IData)(dsp_core_top__DOT___02700_) 
                                           ^ (IData)(dsp_core_top__DOT___02702_))));
    dsp_core_top__DOT___02616_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02572_) 
                                               | (IData)(dsp_core_top__DOT___02574_))) 
                                           | ((IData)(dsp_core_top__DOT___02614_) 
                                              & (IData)(dsp_core_top__DOT___02615_)))));
    dsp_core_top__DOT___02704_ = (1U & (~ ((IData)(dsp_core_top__DOT___02614_) 
                                           ^ (IData)(dsp_core_top__DOT___02615_))));
    dsp_core_top__DOT___02216_ = (1U & (~ ((IData)(dsp_core_top__DOT___02178_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02180_)))));
    dsp_core_top__DOT___02509_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02506_)) 
                                           ^ (IData)(dsp_core_top__DOT___02507_))));
    dsp_core_top__DOT___01228_ = ((IData)(dsp_core_top__DOT___01206_) 
                                  ^ (IData)(dsp_core_top__DOT___01205_));
    __VdfgRegularize_he50b618e_0_73 = (1U & ((~ ((IData)(dsp_core_top__DOT___00959_) 
                                                 & (IData)(__VdfgRegularize_he50b618e_0_293))) 
                                             & (~ ((IData)(dsp_core_top__DOT___00973_) 
                                                   & (IData)(dsp_core_top__DOT___00972_)))));
    dsp_core_top__DOT___01090_ = (1U & (~ ((IData)(dsp_core_top__DOT___00973_) 
                                           ^ (IData)(dsp_core_top__DOT___00972_))));
    dsp_core_top__DOT___02417_ = ((IData)(dsp_core_top__DOT___02412_) 
                                  ^ (IData)(dsp_core_top__DOT___02413_));
    dsp_core_top__DOT___01960_ = (1U & (~ ((IData)(dsp_core_top__DOT___01935_) 
                                           | ((IData)(dsp_core_top__DOT___01959_) 
                                              & (IData)(dsp_core_top__DOT___01957_)))));
    dsp_core_top__DOT___02072_ = (1U & (~ ((IData)(dsp_core_top__DOT___01959_) 
                                           ^ (IData)(dsp_core_top__DOT___01957_))));
    dsp_core_top__DOT___02209_ = (1U & (~ ((IData)(dsp_core_top__DOT___02204_) 
                                           ^ (IData)(dsp_core_top__DOT___02205_))));
    dsp_core_top__DOT___01869_ = (1U & ((~ ((IData)(dsp_core_top__DOT___01828_) 
                                            | (IData)(dsp_core_top__DOT___01829_))) 
                                        | ((IData)(dsp_core_top__DOT___01827_) 
                                           & (IData)(dsp_core_top__DOT___01831_))));
    dsp_core_top__DOT___01833_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01827_)) 
                                           ^ (IData)(dsp_core_top__DOT___01831_))));
    dsp_core_top__DOT___00861_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00845_) 
                                               | (IData)(__VdfgRegularize_he50b618e_0_67))) 
                                           | (~ ((IData)(dsp_core_top__DOT___00858_) 
                                                 | (IData)(dsp_core_top__DOT___00859_))))));
    dsp_core_top__DOT___00976_ = (1U & (~ ((IData)(dsp_core_top__DOT___00858_) 
                                           ^ (IData)(dsp_core_top__DOT___00859_))));
    dsp_core_top__DOT___01708_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01683_) 
                                               | (IData)(dsp_core_top__DOT___01682_))) 
                                           | ((IData)(dsp_core_top__DOT___01705_) 
                                              & (IData)(dsp_core_top__DOT___01707_)))));
    dsp_core_top__DOT___01836_ = (1U & (~ ((IData)(dsp_core_top__DOT___01705_) 
                                           ^ (IData)(dsp_core_top__DOT___01707_))));
    __VdfgRegularize_he50b618e_0_53 = (1U & ((~ ((IData)(dsp_core_top__DOT___00339_) 
                                                 & (IData)(dsp_core_top__DOT___00340_))) 
                                             & (~ ((IData)(dsp_core_top__DOT___00349_) 
                                                   & (IData)(dsp_core_top__DOT___00351_)))));
    dsp_core_top__DOT___00437_ = (1U & (~ ((IData)(dsp_core_top__DOT___00349_) 
                                           ^ (IData)(dsp_core_top__DOT___00351_))));
    dsp_core_top__DOT___00749_ = (1U & (~ ((IData)(dsp_core_top__DOT___00745_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___00747_)))));
    dsp_core_top__DOT___02097_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02093_)) 
                                           ^ (IData)(dsp_core_top__DOT___02094_))));
    dsp_core_top__DOT___01102_ = (1U & (~ ((IData)(dsp_core_top__DOT___01097_) 
                                           ^ (IData)(dsp_core_top__DOT___01098_))));
    dsp_core_top__DOT___01451_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01445_) 
                                               | (IData)(dsp_core_top__DOT___01447_))) 
                                           | ((IData)(dsp_core_top__DOT___01449_) 
                                              & (IData)(dsp_core_top__DOT___01450_)))));
    dsp_core_top__DOT___01580_ = (1U & (~ ((IData)(dsp_core_top__DOT___01449_) 
                                           ^ (IData)(dsp_core_top__DOT___01450_))));
    dsp_core_top__DOT___01856_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01847_)) 
                                           ^ (IData)(dsp_core_top__DOT___01848_))));
    dsp_core_top__DOT___05592_ = (1U & (~ ((IData)(dsp_core_top__DOT___05333_) 
                                           ^ (IData)(dsp_core_top__DOT___05537_))));
    dsp_core_top__DOT___00264_ = ((~ ((IData)(dsp_core_top__DOT___00251_) 
                                      & (IData)(dsp_core_top__DOT___00252_))) 
                                  & ((IData)(dsp_core_top__DOT___00262_) 
                                     | (IData)(dsp_core_top__DOT___00261_)));
    dsp_core_top__DOT___00354_ = (1U ^ ((IData)(dsp_core_top__DOT___00261_) 
                                        ^ (IData)(dsp_core_top__DOT___00262_)));
    dsp_core_top__DOT___00192_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000dU) 
                                               & ((IData)(dsp_core_top__DOT___05582_) 
                                                  & (IData)(dsp_core_top__DOT___00176_)))) 
                                           & ((IData)(dsp_core_top__DOT___00103_) 
                                              | (IData)(dsp_core_top__DOT___00175_)))));
    dsp_core_top__DOT___00178_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05582_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000dU))) 
                                        ^ (IData)(dsp_core_top__DOT___00176_)));
    dsp_core_top__DOT___00647_ = (1U & (~ ((IData)(dsp_core_top__DOT___00644_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___00646_)))));
    dsp_core_top__DOT___00445_ = ((~ ((vlSelfRef.b_in 
                                       >> 0x0000000aU) 
                                      & ((IData)(dsp_core_top__DOT___05582_) 
                                         & (IData)(dsp_core_top__DOT___00442_)))) 
                                  & ((IData)(dsp_core_top__DOT___00356_) 
                                     | (IData)(dsp_core_top__DOT___00440_)));
    dsp_core_top__DOT___00542_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05582_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x0000000aU))) 
                                           ^ (IData)(dsp_core_top__DOT___00442_))));
    dsp_core_top__DOT___00990_ = (1U & (~ ((IData)(dsp_core_top__DOT___00985_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___00987_)))));
    dsp_core_top__DOT___00761_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 7U) 
                                               & ((IData)(dsp_core_top__DOT___05582_) 
                                                  & (IData)(dsp_core_top__DOT___00759_)))) 
                                           & ((IData)(dsp_core_top__DOT___00655_) 
                                              | (IData)(dsp_core_top__DOT___00757_)))));
    dsp_core_top__DOT___00872_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05582_) 
                                            & (vlSelfRef.b_in 
                                               >> 7U))) 
                                        ^ (IData)(dsp_core_top__DOT___00759_)));
    dsp_core_top__DOT___01336_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01330_) 
                                               | (IData)(dsp_core_top__DOT___01332_))) 
                                           | ((IData)(dsp_core_top__DOT___01334_) 
                                              & (IData)(dsp_core_top__DOT___01335_)))));
    dsp_core_top__DOT___01454_ = ((IData)(dsp_core_top__DOT___01334_) 
                                  ^ (IData)(dsp_core_top__DOT___01335_));
    dsp_core_top__DOT___01216_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05582_) 
                                               & (vlSelfRef.b_in 
                                                  >> 4U))) 
                                           ^ (IData)(dsp_core_top__DOT___01120_))));
    dsp_core_top__DOT___01122_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 4U) 
                                               & ((IData)(dsp_core_top__DOT___05582_) 
                                                  & (IData)(dsp_core_top__DOT___01120_)))) 
                                           & ((IData)(dsp_core_top__DOT___01002_) 
                                              | (IData)(dsp_core_top__DOT___01118_)))));
    dsp_core_top__DOT___01734_ = (1U ^ ((IData)(dsp_core_top__DOT___01720_) 
                                        ^ (IData)(dsp_core_top__DOT___01721_)));
    dsp_core_top__DOT___01475_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 1U) 
                                               & ((IData)(dsp_core_top__DOT___05582_) 
                                                  & (IData)(dsp_core_top__DOT___01473_)))) 
                                           & ((IData)(dsp_core_top__DOT___01358_) 
                                              | (IData)(dsp_core_top__DOT___01471_)))));
    dsp_core_top__DOT___01598_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05582_) 
                                               & (vlSelfRef.b_in 
                                                  >> 1U))) 
                                           ^ (IData)(dsp_core_top__DOT___01473_))));
    dsp_core_top__DOT___05721_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_27)) 
                                           & ((IData)(dsp_core_top__DOT___05624_) 
                                              | (IData)(dsp_core_top__DOT___05627_)))));
    dsp_core_top__DOT___05629_ = (1U & (~ ((IData)(dsp_core_top__DOT___05624_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___05627_) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_27))))));
    __VdfgRegularize_he50b618e_0_39 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___05576_)));
    dsp_core_top__DOT___05799_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_35)
                                         ? (~ ((IData)(dsp_core_top__DOT___05576_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x00000011U)))
                                         : (IData)(dsp_core_top__DOT___05576_)));
    dsp_core_top__DOT___00121_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000dU) 
                                               & ((IData)(dsp_core_top__DOT___05576_) 
                                                  & (IData)(dsp_core_top__DOT___00105_)))) 
                                           & ((IData)(dsp_core_top__DOT___05583_) 
                                              | (IData)(dsp_core_top__DOT___00104_)))));
    dsp_core_top__DOT___05722_ = (1U & (~ ((IData)(dsp_core_top__DOT___05576_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___00361_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 0x0000000aU) 
                                               & ((IData)(dsp_core_top__DOT___05576_) 
                                                  & (IData)(dsp_core_top__DOT___00359_)))) 
                                           & ((IData)(dsp_core_top__DOT___00267_) 
                                              | (IData)(dsp_core_top__DOT___00357_)))));
    dsp_core_top__DOT___00108_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05576_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000dU))) 
                                        ^ (IData)(dsp_core_top__DOT___00105_)));
    dsp_core_top__DOT___05584_ = (1U & (~ ((IData)(dsp_core_top__DOT___05576_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___01737_ = (1U & (~ ((IData)(dsp_core_top__DOT___05576_) 
                                           & vlSelfRef.b_in)));
    dsp_core_top__DOT___00660_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 7U) 
                                               & ((IData)(dsp_core_top__DOT___05576_) 
                                                  & (IData)(dsp_core_top__DOT___00658_)))) 
                                           & ((IData)(dsp_core_top__DOT___00549_) 
                                              | (IData)(dsp_core_top__DOT___00656_)))));
    dsp_core_top__DOT___00762_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05576_) 
                                               & (vlSelfRef.b_in 
                                                  >> 7U))) 
                                           ^ (IData)(dsp_core_top__DOT___00658_))));
    dsp_core_top__DOT___05577_ = (1U & (~ ((IData)(dsp_core_top__DOT___05576_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___01101_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05576_) 
                                            & (vlSelfRef.b_in 
                                               >> 4U))) 
                                        ^ (IData)(dsp_core_top__DOT___01005_)));
    dsp_core_top__DOT___01007_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 4U) 
                                               & ((IData)(dsp_core_top__DOT___05576_) 
                                                  & (IData)(dsp_core_top__DOT___01005_)))) 
                                           & ((IData)(dsp_core_top__DOT___00888_) 
                                              | (IData)(dsp_core_top__DOT___01003_)))));
    dsp_core_top__DOT___00447_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05576_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x0000000aU))) 
                                           ^ (IData)(dsp_core_top__DOT___00359_))));
    dsp_core_top__DOT___01363_ = (1U & (~ ((~ ((vlSelfRef.b_in 
                                                >> 1U) 
                                               & ((IData)(dsp_core_top__DOT___05576_) 
                                                  & (IData)(dsp_core_top__DOT___01361_)))) 
                                           & ((IData)(dsp_core_top__DOT___01243_) 
                                              | (IData)(dsp_core_top__DOT___01359_)))));
    dsp_core_top__DOT___00184_ = (1U & (~ ((IData)(dsp_core_top__DOT___05576_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___00185_ = (1U & (~ ((IData)(dsp_core_top__DOT___05576_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___00457_ = (1U & (~ ((IData)(dsp_core_top__DOT___05576_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    dsp_core_top__DOT___01468_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05576_) 
                                               & (vlSelfRef.b_in 
                                                  >> 1U))) 
                                           ^ (IData)(dsp_core_top__DOT___01361_))));
    dsp_core_top__DOT___00778_ = (1U & (~ ((IData)(dsp_core_top__DOT___05576_) 
                                           & (vlSelfRef.b_in 
                                              >> 6U))));
    dsp_core_top__DOT___00456_ = (1U & (~ ((IData)(dsp_core_top__DOT___05576_) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___00779_ = (1U & (~ ((IData)(dsp_core_top__DOT___05576_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___01125_ = (1U & (~ ((IData)(dsp_core_top__DOT___05576_) 
                                           & (vlSelfRef.b_in 
                                              >> 3U))));
    dsp_core_top__DOT___01126_ = (1U & (~ ((IData)(dsp_core_top__DOT___05576_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___05573_ = (1U & ((IData)(dsp_core_top__DOT___05543_) 
                                        ^ (~ (((IData)(dsp_core_top__DOT___05563_) 
                                               & (IData)(dsp_core_top__DOT___05549_)) 
                                              | ((~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.inmode) 
                                                     >> 3U)) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_24))) 
                                                 & (~ 
                                                    ((IData)(dsp_core_top__DOT___05546_) 
                                                     | ((IData)(dsp_core_top__DOT___05544_) 
                                                        & ((IData)(vlSelfRef.inmode) 
                                                           >> 3U)))))))));
    __VdfgRegularize_he50b618e_0_25 = (1U & ((~ ((IData)(dsp_core_top__DOT___05543_) 
                                                 & (IData)(__VdfgRegularize_he50b618e_0_24))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      (vlSelfRef.a_in 
                                                       >> 0x00000017U)) 
                                                     | ((IData)(dsp_core_top__DOT___05539_) 
                                                        | ((IData)(vlSelfRef.inmode) 
                                                           >> 1U)))) 
                                                   | ((IData)(dsp_core_top__DOT___05543_) 
                                                      & (IData)(dsp_core_top__DOT___05546_))))));
    dsp_core_top__DOT___04343_ = ((IData)(dsp_core_top__DOT___04341_) 
                                  ^ (IData)(dsp_core_top__DOT___04338_));
    dsp_core_top__DOT___04300_ = (1U & (~ ((IData)(dsp_core_top__DOT___04185_) 
                                           ^ (IData)(dsp_core_top__DOT___04191_))));
    vlSelfRef.dsp_core_top__DOT___04177_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                                     & (vlSelfRef.b_in 
                                                        >> 8U))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___03329_) 
                                                        & (IData)(__VdfgRegularize_he50b618e_0_110))) 
                                                      | ((IData)(dsp_core_top__DOT___03184_) 
                                                         & (IData)(dsp_core_top__DOT___03224_))))));
    dsp_core_top__DOT___03227_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03181_) 
                                            | (IData)(dsp_core_top__DOT___03182_))) 
                                        | (~ (IData)(__VdfgRegularize_he50b618e_0_110))));
    dsp_core_top__DOT___03116_ = ((IData)(dsp_core_top__DOT___03114_) 
                                  & (IData)(dsp_core_top__DOT___03115_));
    dsp_core_top__DOT___03118_ = ((IData)(dsp_core_top__DOT___03114_) 
                                  ^ (IData)(dsp_core_top__DOT___03115_));
    dsp_core_top__DOT___03039_ = (1U & (~ ((IData)(dsp_core_top__DOT___03038_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_287))));
    dsp_core_top__DOT___03080_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_287)) 
                                           ^ (IData)(dsp_core_top__DOT___03038_))));
    __VdfgRegularize_he50b618e_0_288 = (1U & ((~ ((IData)(dsp_core_top__DOT___02927_) 
                                                  | (IData)(__VdfgRegularize_he50b618e_0_104))) 
                                              | ((IData)(dsp_core_top__DOT___02923_) 
                                                 & (IData)(dsp_core_top__DOT___02924_))));
    dsp_core_top__DOT___02986_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_104)) 
                                           ^ (IData)(dsp_core_top__DOT___02927_))));
    dsp_core_top__DOT___02777_ = ((IData)(dsp_core_top__DOT___02773_) 
                                  ^ (IData)(dsp_core_top__DOT___02774_));
    dsp_core_top__DOT___02707_ = ((IData)(dsp_core_top__DOT___02703_) 
                                  ^ (IData)(dsp_core_top__DOT___02704_));
    __VdfgRegularize_he50b618e_0_102 = (1U & ((~ ((IData)(dsp_core_top__DOT___02506_) 
                                                  & (IData)(dsp_core_top__DOT___02507_))) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___02504_) 
                                                  & (IData)(dsp_core_top__DOT___02509_)))));
    dsp_core_top__DOT___02511_ = (1U & (~ ((IData)(dsp_core_top__DOT___02504_) 
                                           ^ (IData)(dsp_core_top__DOT___02509_))));
    vlSelfRef.dsp_core_top__DOT___01091_ = ((IData)(dsp_core_top__DOT___01089_) 
                                            | (IData)(dsp_core_top__DOT___01090_));
    dsp_core_top__DOT___01112_ = ((IData)(dsp_core_top__DOT___01089_) 
                                  ^ (IData)(dsp_core_top__DOT___01090_));
    dsp_core_top__DOT___02425_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02412_) 
                                               & (IData)(dsp_core_top__DOT___02413_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___02411_) 
                                                 & (IData)(dsp_core_top__DOT___02417_))))));
    dsp_core_top__DOT___02419_ = (1U ^ ((IData)(dsp_core_top__DOT___02411_) 
                                        ^ (IData)(dsp_core_top__DOT___02417_)));
    dsp_core_top__DOT___02106_ = (1U & (~ ((IData)(dsp_core_top__DOT___02071_) 
                                           ^ (IData)(dsp_core_top__DOT___02072_))));
    dsp_core_top__DOT___02210_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02204_) 
                                               & (IData)(dsp_core_top__DOT___02205_))) 
                                           & ((IData)(dsp_core_top__DOT___02208_) 
                                              | (IData)(dsp_core_top__DOT___02209_)))));
    dsp_core_top__DOT___02314_ = ((IData)(dsp_core_top__DOT___02208_) 
                                  ^ (IData)(dsp_core_top__DOT___02209_));
    dsp_core_top__DOT___01961_ = (1U & (~ ((IData)(dsp_core_top__DOT___01833_) 
                                           ^ (IData)(dsp_core_top__DOT___01834_))));
    dsp_core_top__DOT___01835_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01808_) 
                                               | (~ (IData)(dsp_core_top__DOT___01809_)))) 
                                           | ((IData)(dsp_core_top__DOT___01833_) 
                                              & (IData)(dsp_core_top__DOT___01834_)))));
    dsp_core_top__DOT___00998_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_73)) 
                                           ^ (IData)(dsp_core_top__DOT___00976_))));
    dsp_core_top__DOT___00451_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_55) 
                                        ^ (IData)(dsp_core_top__DOT___00437_)));
    vlSelfRef.dsp_core_top__DOT___00768_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00745_) 
                                                     | (IData)(dsp_core_top__DOT___00747_))) 
                                                   | ((IData)(dsp_core_top__DOT___00744_) 
                                                      & (IData)(dsp_core_top__DOT___00749_)))));
    dsp_core_top__DOT___00750_ = (1U & (~ ((IData)(dsp_core_top__DOT___00744_) 
                                           ^ (IData)(dsp_core_top__DOT___00749_))));
    dsp_core_top__DOT___02099_ = (1U & (~ ((~ (vlSelfRef.b_in 
                                               & ((IData)(dsp_core_top__DOT___05292_) 
                                                  & (IData)(dsp_core_top__DOT___02097_)))) 
                                           & ((IData)(dsp_core_top__DOT___02094_) 
                                              | (IData)(dsp_core_top__DOT___02093_)))));
    dsp_core_top__DOT___02212_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05292_) 
                                               & vlSelfRef.b_in)) 
                                           ^ (IData)(dsp_core_top__DOT___02097_))));
    dsp_core_top__DOT___01582_ = ((IData)(dsp_core_top__DOT___01580_) 
                                  ^ (IData)(dsp_core_top__DOT___01578_));
    dsp_core_top__DOT___01858_ = (1U & (~ (((IData)(dsp_core_top__DOT___01848_) 
                                            & (IData)(dsp_core_top__DOT___01847_)) 
                                           | ((IData)(dsp_core_top__DOT___01855_) 
                                              & (IData)(dsp_core_top__DOT___01856_)))));
    dsp_core_top__DOT___01983_ = (1U & (~ ((IData)(dsp_core_top__DOT___01855_) 
                                           ^ (IData)(dsp_core_top__DOT___01856_))));
    dsp_core_top__DOT___00368_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_53) 
                                        ^ (IData)(dsp_core_top__DOT___00354_)));
    __VdfgRegularize_he50b618e_0_297 = (1U & ((~ ((IData)(dsp_core_top__DOT___00179_) 
                                                  | (IData)(dsp_core_top__DOT___00178_))) 
                                              | ((IData)(dsp_core_top__DOT___00170_) 
                                                 & (IData)(dsp_core_top__DOT___00171_))));
    dsp_core_top__DOT___00265_ = (1U & (~ ((IData)(dsp_core_top__DOT___00179_) 
                                           ^ (IData)(dsp_core_top__DOT___00178_))));
    vlSelfRef.dsp_core_top__DOT___00667_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00647_) 
                                                     & (IData)(__VdfgRegularize_he50b618e_0_61))) 
                                                   & ((IData)(dsp_core_top__DOT___00644_) 
                                                      | (IData)(dsp_core_top__DOT___00646_)))));
    dsp_core_top__DOT___00649_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_61)) 
                                           ^ (IData)(dsp_core_top__DOT___00647_))));
    dsp_core_top__DOT___00544_ = (1U & (~ ((IData)(dsp_core_top__DOT___00541_) 
                                           ^ (IData)(dsp_core_top__DOT___00542_))));
    dsp_core_top__DOT___00875_ = (1U & (~ ((IData)(dsp_core_top__DOT___00870_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___00872_)))));
    dsp_core_top__DOT___01456_ = (1U ^ ((IData)(dsp_core_top__DOT___01452_) 
                                        ^ (IData)(dsp_core_top__DOT___01454_)));
    dsp_core_top__DOT___01220_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01213_) 
                                               & (IData)(dsp_core_top__DOT___01214_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___01216_) 
                                                 & (IData)(dsp_core_top__DOT___01218_))))));
    dsp_core_top__DOT___01339_ = ((IData)(dsp_core_top__DOT___01216_) 
                                  ^ (IData)(dsp_core_top__DOT___01218_));
    dsp_core_top__DOT___01860_ = (1U ^ ((IData)(dsp_core_top__DOT___01731_) 
                                        ^ (IData)(dsp_core_top__DOT___01734_)));
    dsp_core_top__DOT___01735_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01721_) 
                                               & (IData)(dsp_core_top__DOT___01720_))) 
                                           & ((IData)(dsp_core_top__DOT___01731_) 
                                              | (IData)(dsp_core_top__DOT___01734_)))));
    dsp_core_top__DOT___01608_ = (1U & (~ ((IData)(dsp_core_top__DOT___01597_) 
                                           ^ (IData)(dsp_core_top__DOT___01598_))));
    dsp_core_top__DOT___05631_ = (1U & (~ ((IData)(dsp_core_top__DOT___05623_) 
                                           ^ (IData)(dsp_core_top__DOT___05629_))));
    dsp_core_top__DOT___05794_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_32)) 
                                           & ((IData)(dsp_core_top__DOT___05722_) 
                                              | (IData)(dsp_core_top__DOT___05725_)))));
    dsp_core_top__DOT___05727_ = (1U & (~ ((IData)(dsp_core_top__DOT___05722_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___05725_) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_32))))));
    vlSelfRef.dsp_core_top__DOT___00110_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00099_) 
                                                     & (IData)(dsp_core_top__DOT___00100_))) 
                                                   & ((IData)(dsp_core_top__DOT___00109_) 
                                                      | (IData)(dsp_core_top__DOT___00108_)))));
    dsp_core_top__DOT___00182_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___00108_)) 
                                           ^ (IData)(dsp_core_top__DOT___00109_))));
    dsp_core_top__DOT___00766_ = (1U & (~ ((IData)(dsp_core_top__DOT___00761_) 
                                           ^ (IData)(dsp_core_top__DOT___00762_))));
    dsp_core_top__DOT___05587_ = ((IData)(dsp_core_top__DOT___05577_) 
                                  ^ (IData)(dsp_core_top__DOT___05583_));
    dsp_core_top__DOT___01103_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01097_) 
                                               & (IData)(dsp_core_top__DOT___01098_))) 
                                           & ((IData)(dsp_core_top__DOT___01102_) 
                                              | (IData)(dsp_core_top__DOT___01101_)))));
    dsp_core_top__DOT___01222_ = (1U ^ ((IData)(dsp_core_top__DOT___01101_) 
                                        ^ (IData)(dsp_core_top__DOT___01102_)));
    dsp_core_top__DOT___00449_ = (1U & (~ ((IData)(dsp_core_top__DOT___00446_) 
                                           ^ (IData)(dsp_core_top__DOT___00447_))));
    dsp_core_top__DOT___00271_ = ((IData)(dsp_core_top__DOT___00185_) 
                                  ^ (IData)(dsp_core_top__DOT___00267_));
    dsp_core_top__DOT___00553_ = ((IData)(dsp_core_top__DOT___00457_) 
                                  ^ (IData)(dsp_core_top__DOT___00549_));
    dsp_core_top__DOT___01477_ = ((IData)(dsp_core_top__DOT___01467_) 
                                  ^ (IData)(dsp_core_top__DOT___01468_));
    dsp_core_top__DOT___00892_ = ((IData)(dsp_core_top__DOT___00779_) 
                                  ^ (IData)(dsp_core_top__DOT___00888_));
    dsp_core_top__DOT___01247_ = ((IData)(dsp_core_top__DOT___01126_) 
                                  ^ (IData)(dsp_core_top__DOT___01243_));
    __VdfgRegularize_he50b618e_0_40 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___05573_)));
    dsp_core_top__DOT___05880_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_39)
                                         ? (~ ((vlSelfRef.b_in 
                                                >> 0x00000011U) 
                                               & (IData)(dsp_core_top__DOT___05573_)))
                                         : (IData)(dsp_core_top__DOT___05573_)));
    dsp_core_top__DOT___05795_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x00000010U) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___05616_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000fU) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___05615_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000eU) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___05574_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000dU) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___00114_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000cU) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___00270_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000aU) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___00115_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 0x0000000bU) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___00552_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 7U) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___00891_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 4U) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___00678_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 6U) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___00679_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 5U) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___00373_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 9U) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___00374_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 8U) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___01010_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 3U) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___01246_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 1U) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___01011_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 2U) 
                                           & (IData)(dsp_core_top__DOT___05573_))));
    dsp_core_top__DOT___05613_ = (1U & (~ ((IData)(dsp_core_top__DOT___05600_) 
                                           ^ ((8U & (IData)(vlSelfRef.inmode))
                                               ? (~ (IData)(__VdfgRegularize_he50b618e_0_26))
                                               : (~ (IData)(__VdfgRegularize_he50b618e_0_25))))));
    dsp_core_top__DOT___05648_ = (1U & ((IData)(dsp_core_top__DOT___05597_) 
                                        | (~ ((IData)(__VdfgRegularize_he50b618e_0_25) 
                                              | (IData)(dsp_core_top__DOT___05598_)))));
    vlSelfRef.dsp_core_top__DOT___04422_ = ((IData)(dsp_core_top__DOT___04389_) 
                                            ^ (IData)(dsp_core_top__DOT___04343_));
    dsp_core_top__DOT___04390_ = (1U & (~ (((IData)(dsp_core_top__DOT___04389_) 
                                            & (IData)(dsp_core_top__DOT___04343_)) 
                                           | ((IData)(dsp_core_top__DOT___04341_) 
                                              & (IData)(dsp_core_top__DOT___04338_)))));
    dsp_core_top__DOT___04333_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_144) 
                                        ^ (IData)(dsp_core_top__DOT___04300_)));
    dsp_core_top__DOT___04302_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04300_) 
                                               | (IData)(__VdfgRegularize_he50b618e_0_144))) 
                                           | ((IData)(dsp_core_top__DOT___04185_) 
                                              & (IData)(dsp_core_top__DOT___04191_)))));
    dsp_core_top__DOT___04732_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04177_) 
                                               | (~ 
                                                  ((IData)(dsp_core_top__DOT___04330_) 
                                                   | (IData)(dsp_core_top__DOT___04729_))))) 
                                           | ((IData)(dsp_core_top__DOT___04330_) 
                                              & (IData)(dsp_core_top__DOT___04729_)))));
    dsp_core_top__DOT___04178_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04177_))));
    __VdfgRegularize_he50b618e_0_111 = (1U & ((~ (IData)(dsp_core_top__DOT___03156_)) 
                                              | (~ (IData)(dsp_core_top__DOT___03227_))));
    __VdfgRegularize_he50b618e_0_112 = (1U & ((~ (IData)(dsp_core_top__DOT___03118_)) 
                                              | (~ 
                                                 ((~ (IData)(dsp_core_top__DOT___03155_)) 
                                                  | ((IData)(dsp_core_top__DOT___03156_) 
                                                     & (IData)(dsp_core_top__DOT___03227_))))));
    dsp_core_top__DOT___03081_ = ((IData)(dsp_core_top__DOT___03080_) 
                                  & (IData)(dsp_core_top__DOT___03079_));
    dsp_core_top__DOT___03083_ = ((IData)(dsp_core_top__DOT___03080_) 
                                  ^ (IData)(dsp_core_top__DOT___03079_));
    dsp_core_top__DOT___02931_ = (1U & (~ ((IData)(dsp_core_top__DOT___02930_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_288))));
    dsp_core_top__DOT___02989_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_288) 
                                        ^ (IData)(dsp_core_top__DOT___02930_)));
    dsp_core_top__DOT___02988_ = (1U & (~ ((IData)(dsp_core_top__DOT___02986_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_106))));
    dsp_core_top__DOT___03040_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_106) 
                                        ^ (IData)(dsp_core_top__DOT___02986_)));
    __VdfgRegularize_he50b618e_0_289 = ((~ ((IData)(dsp_core_top__DOT___02776_) 
                                            & (IData)(dsp_core_top__DOT___02777_))) 
                                        & ((IData)(dsp_core_top__DOT___02773_) 
                                           | (IData)(dsp_core_top__DOT___02774_)));
    dsp_core_top__DOT___02859_ = (1U & (~ ((IData)(dsp_core_top__DOT___02776_) 
                                           ^ (IData)(dsp_core_top__DOT___02777_))));
    dsp_core_top__DOT___02709_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02706_) 
                                               & (IData)(dsp_core_top__DOT___02707_))) 
                                           & ((IData)(dsp_core_top__DOT___02703_) 
                                              | (IData)(dsp_core_top__DOT___02704_)))));
    dsp_core_top__DOT___02781_ = (1U & (~ ((IData)(dsp_core_top__DOT___02706_) 
                                           ^ (IData)(dsp_core_top__DOT___02707_))));
    dsp_core_top__DOT___02617_ = ((IData)(dsp_core_top__DOT___02511_) 
                                  ^ (IData)(dsp_core_top__DOT___02512_));
    dsp_core_top__DOT___02513_ = (1U & (~ (((IData)(dsp_core_top__DOT___02475_) 
                                            | (IData)(dsp_core_top__DOT___02476_)) 
                                           & ((IData)(dsp_core_top__DOT___02511_) 
                                              | (IData)(dsp_core_top__DOT___02512_)))));
    dsp_core_top__DOT___02422_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02383_) 
                                               | (IData)(dsp_core_top__DOT___02384_))) 
                                           | ((~ (IData)(dsp_core_top__DOT___02419_)) 
                                              & (IData)(dsp_core_top__DOT___02421_)))));
    dsp_core_top__DOT___02515_ = (1U & (~ ((IData)(dsp_core_top__DOT___02419_) 
                                           ^ (IData)(dsp_core_top__DOT___02421_))));
    dsp_core_top__DOT___02317_ = (1U & (~ ((IData)(dsp_core_top__DOT___02313_) 
                                           ^ (IData)(dsp_core_top__DOT___02314_))));
    dsp_core_top__DOT___01995_ = (1U & (~ ((IData)(dsp_core_top__DOT___01960_) 
                                           ^ (IData)(dsp_core_top__DOT___01961_))));
    dsp_core_top__DOT___01875_ = ((IData)(dsp_core_top__DOT___01835_) 
                                  ^ (IData)(dsp_core_top__DOT___01836_));
    vlSelfRef.dsp_core_top__DOT___00753_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(__VdfgRegularize_he50b618e_0_64) 
                                                     | (IData)(dsp_core_top__DOT___00737_))) 
                                                   | (~ 
                                                      ((IData)(dsp_core_top__DOT___00750_) 
                                                       | (IData)(dsp_core_top__DOT___00751_))))));
    dsp_core_top__DOT___00862_ = ((IData)(dsp_core_top__DOT___00750_) 
                                  ^ (IData)(dsp_core_top__DOT___00751_));
    dsp_core_top__DOT___02214_ = ((IData)(dsp_core_top__DOT___02211_) 
                                  ^ (IData)(dsp_core_top__DOT___02212_));
    dsp_core_top__DOT___01617_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01576_) 
                                               & (IData)(dsp_core_top__DOT___01582_))) 
                                           & ((IData)(dsp_core_top__DOT___01580_) 
                                              | (IData)(dsp_core_top__DOT___01578_)))));
    dsp_core_top__DOT___01584_ = (1U ^ ((IData)(dsp_core_top__DOT___01576_) 
                                        ^ (IData)(dsp_core_top__DOT___01582_)));
    dsp_core_top__DOT___01987_ = (1U & (~ ((IData)(dsp_core_top__DOT___01983_) 
                                           ^ (IData)(dsp_core_top__DOT___01982_))));
    dsp_core_top__DOT___00282_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___00264_)) 
                                           ^ (IData)(dsp_core_top__DOT___00265_))));
    vlSelfRef.dsp_core_top__DOT___00652_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00634_) 
                                                     | (IData)(dsp_core_top__DOT___00633_))) 
                                                   | ((IData)(dsp_core_top__DOT___00649_) 
                                                      & (IData)(dsp_core_top__DOT___00651_)))));
    vlSelfRef.dsp_core_top__DOT___00754_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00649_) 
                                                   ^ (IData)(dsp_core_top__DOT___00651_))));
    vlSelfRef.dsp_core_top__DOT___00564_ = ((~ ((IData)(dsp_core_top__DOT___00541_) 
                                                & (IData)(dsp_core_top__DOT___00542_))) 
                                            & ((IData)(dsp_core_top__DOT___00540_) 
                                               | (IData)(dsp_core_top__DOT___00544_)));
    dsp_core_top__DOT___00545_ = ((IData)(dsp_core_top__DOT___00540_) 
                                  ^ (IData)(dsp_core_top__DOT___00544_));
    vlSelfRef.dsp_core_top__DOT___01487_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01452_) 
                                                     & (IData)(dsp_core_top__DOT___01454_))) 
                                                   & ((IData)(dsp_core_top__DOT___01451_) 
                                                      | (IData)(dsp_core_top__DOT___01456_)))));
    dsp_core_top__DOT___01457_ = ((IData)(dsp_core_top__DOT___01451_) 
                                  ^ (IData)(dsp_core_top__DOT___01456_));
    dsp_core_top__DOT___01341_ = (1U ^ ((IData)(dsp_core_top__DOT___01337_) 
                                        ^ (IData)(dsp_core_top__DOT___01339_)));
    dsp_core_top__DOT___01864_ = (1U ^ ((IData)(dsp_core_top__DOT___01858_) 
                                        ^ (IData)(dsp_core_top__DOT___01860_)));
    dsp_core_top__DOT___01610_ = ((~ ((IData)(dsp_core_top__DOT___01597_) 
                                      & (IData)(dsp_core_top__DOT___01598_))) 
                                  & ((IData)(dsp_core_top__DOT___01607_) 
                                     | (IData)(dsp_core_top__DOT___01608_)));
    dsp_core_top__DOT___01736_ = ((IData)(dsp_core_top__DOT___01607_) 
                                  ^ (IData)(dsp_core_top__DOT___01608_));
    dsp_core_top__DOT___05729_ = (1U & (~ ((IData)(dsp_core_top__DOT___05721_) 
                                           ^ (IData)(dsp_core_top__DOT___05727_))));
    dsp_core_top__DOT___00197_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_297)) 
                                           ^ (IData)(dsp_core_top__DOT___00182_))));
    vlSelfRef.dsp_core_top__DOT___01258_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01221_) 
                                                     | (IData)(dsp_core_top__DOT___01222_))) 
                                                   | ((IData)(dsp_core_top__DOT___01220_) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___01221_) 
                                                          & (IData)(dsp_core_top__DOT___01222_)))))));
    dsp_core_top__DOT___01226_ = (1U & (~ ((IData)(dsp_core_top__DOT___01220_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___01221_) 
                                                 ^ (IData)(dsp_core_top__DOT___01222_))))));
    vlSelfRef.dsp_core_top__DOT___00472_ = ((~ ((IData)(dsp_core_top__DOT___00446_) 
                                                & (IData)(dsp_core_top__DOT___00447_))) 
                                            & ((IData)(dsp_core_top__DOT___00449_) 
                                               | (IData)(dsp_core_top__DOT___00445_)));
    dsp_core_top__DOT___00450_ = (1U & (~ ((IData)(dsp_core_top__DOT___00449_) 
                                           ^ (IData)(dsp_core_top__DOT___00445_))));
    __VdfgRegularize_he50b618e_0_86 = (1U & ((~ ((IData)(dsp_core_top__DOT___01467_) 
                                                 & (IData)(dsp_core_top__DOT___01468_))) 
                                             & (~ ((IData)(dsp_core_top__DOT___01475_) 
                                                   & (IData)(dsp_core_top__DOT___01477_)))));
    dsp_core_top__DOT___01611_ = (1U ^ ((IData)(dsp_core_top__DOT___01475_) 
                                        ^ (IData)(dsp_core_top__DOT___01477_)));
    dsp_core_top__DOT___05875_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05576_) 
                                               & (~ (IData)(__VdfgRegularize_he50b618e_0_35)))) 
                                           & ((IData)(dsp_core_top__DOT___05795_) 
                                              | (IData)(dsp_core_top__DOT___05799_)))));
    dsp_core_top__DOT___05800_ = ((IData)(dsp_core_top__DOT___05795_) 
                                  ^ (IData)(dsp_core_top__DOT___05799_));
    dsp_core_top__DOT___05618_ = ((IData)(dsp_core_top__DOT___05584_) 
                                  ^ (IData)(dsp_core_top__DOT___05615_));
    vlSelfRef.dsp_core_top__DOT___05680_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05577_) 
                                                     | (IData)(dsp_core_top__DOT___05583_))) 
                                                   | (~ 
                                                      ((IData)(dsp_core_top__DOT___05574_) 
                                                       | (~ (IData)(dsp_core_top__DOT___05587_)))))));
    dsp_core_top__DOT___05591_ = ((IData)(dsp_core_top__DOT___05574_) 
                                  ^ (IData)(dsp_core_top__DOT___05587_));
    __VdfgRegularize_he50b618e_0_51 = (1U & ((~ ((IData)(dsp_core_top__DOT___00185_) 
                                                 | (IData)(dsp_core_top__DOT___00267_))) 
                                             | (~ ((IData)(dsp_core_top__DOT___00270_) 
                                                   | (~ (IData)(dsp_core_top__DOT___00271_))))));
    dsp_core_top__DOT___00364_ = ((IData)(dsp_core_top__DOT___00270_) 
                                  ^ (IData)(dsp_core_top__DOT___00271_));
    dsp_core_top__DOT___00188_ = ((IData)(dsp_core_top__DOT___00115_) 
                                  ^ (IData)(dsp_core_top__DOT___00184_));
    dsp_core_top__DOT___00556_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00457_) 
                                               | (IData)(dsp_core_top__DOT___00549_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___00552_) 
                                                 | (~ (IData)(dsp_core_top__DOT___00553_)))))));
    dsp_core_top__DOT___00661_ = (1U & (~ ((IData)(dsp_core_top__DOT___00552_) 
                                           ^ (IData)(dsp_core_top__DOT___00553_))));
    vlSelfRef.dsp_core_top__DOT___00895_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00779_) 
                                                     | (IData)(dsp_core_top__DOT___00888_))) 
                                                   | (~ 
                                                      ((IData)(dsp_core_top__DOT___00891_) 
                                                       | (~ (IData)(dsp_core_top__DOT___00892_)))))));
    dsp_core_top__DOT___00989_ = (1U & (~ ((IData)(dsp_core_top__DOT___00891_) 
                                           ^ (IData)(dsp_core_top__DOT___00892_))));
    dsp_core_top__DOT___00782_ = ((IData)(dsp_core_top__DOT___00679_) 
                                  ^ (IData)(dsp_core_top__DOT___00778_));
    dsp_core_top__DOT___00460_ = ((IData)(dsp_core_top__DOT___00374_) 
                                  ^ (IData)(dsp_core_top__DOT___00456_));
    dsp_core_top__DOT___01250_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01126_) 
                                               | (IData)(dsp_core_top__DOT___01243_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___01246_) 
                                                 | (~ (IData)(dsp_core_top__DOT___01247_)))))));
    dsp_core_top__DOT___01357_ = (1U & (~ ((IData)(dsp_core_top__DOT___01246_) 
                                           ^ (IData)(dsp_core_top__DOT___01247_))));
    dsp_core_top__DOT___01129_ = ((IData)(dsp_core_top__DOT___01011_) 
                                  ^ (IData)(dsp_core_top__DOT___01125_));
    __VdfgRegularize_he50b618e_0_42 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                             | (IData)(dsp_core_top__DOT___05613_)));
    dsp_core_top__DOT___00007_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_40)
                                         ? (~ ((IData)(dsp_core_top__DOT___05613_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x00000011U)))
                                         : (IData)(dsp_core_top__DOT___05613_)));
    dsp_core_top__DOT___05876_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___05717_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___05716_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___05614_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000dU))));
    dsp_core_top__DOT___01483_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & vlSelfRef.b_in)));
    dsp_core_top__DOT___05652_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000cU))));
    dsp_core_top__DOT___00187_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000aU))));
    dsp_core_top__DOT___05654_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___00781_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 4U))));
    dsp_core_top__DOT___00459_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 7U))));
    dsp_core_top__DOT___00286_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___00575_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 6U))));
    dsp_core_top__DOT___00576_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___00898_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 3U))));
    dsp_core_top__DOT___00287_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    dsp_core_top__DOT___01128_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 1U))));
    dsp_core_top__DOT___00899_ = (1U & (~ ((IData)(dsp_core_top__DOT___05613_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    dsp_core_top__DOT___05650_ = (1U & (~ ((IData)(dsp_core_top__DOT___05640_) 
                                           ^ ((8U & (IData)(vlSelfRef.inmode))
                                               ? (~ (IData)(__VdfgRegularize_he50b618e_0_29))
                                               : (IData)(dsp_core_top__DOT___05648_)))));
    dsp_core_top__DOT___05664_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.inmode) 
                                                   >> 3U)) 
                                               & (IData)(__VdfgRegularize_he50b618e_0_28))) 
                                           | ((~ (IData)(dsp_core_top__DOT___05637_)) 
                                              & (IData)(dsp_core_top__DOT___05648_)))));
    dsp_core_top__DOT___05665_ = (1U & (~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_28)) 
                                               | ((IData)(vlSelfRef.inmode) 
                                                  >> 3U))) 
                                           & ((~ (IData)(dsp_core_top__DOT___05648_)) 
                                              | (IData)(dsp_core_top__DOT___05637_)))));
    dsp_core_top__DOT___04391_ = ((IData)(dsp_core_top__DOT___04336_) 
                                  ^ (IData)(dsp_core_top__DOT___04333_));
    dsp_core_top__DOT___04303_ = (1U & (~ ((IData)(dsp_core_top__DOT___04172_) 
                                           ^ (IData)(dsp_core_top__DOT___04178_))));
    vlSelfRef.dsp_core_top__DOT___04163_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                                     & (vlSelfRef.b_in 
                                                        >> 9U))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___03156_) 
                                                        | (IData)(dsp_core_top__DOT___03227_))) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___03329_) 
                                                          & (IData)(__VdfgRegularize_he50b618e_0_111)))))));
    dsp_core_top__DOT___03230_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_111) 
                                           & (IData)(dsp_core_top__DOT___03155_))));
    dsp_core_top__DOT___03232_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03116_)) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_112))));
    dsp_core_top__DOT___02991_ = ((IData)(dsp_core_top__DOT___02988_) 
                                  | (IData)(dsp_core_top__DOT___02989_));
    dsp_core_top__DOT___02992_ = ((IData)(dsp_core_top__DOT___02988_) 
                                  ^ (IData)(dsp_core_top__DOT___02989_));
    dsp_core_top__DOT___03043_ = ((IData)(dsp_core_top__DOT___03039_) 
                                  | (IData)(dsp_core_top__DOT___03040_));
    dsp_core_top__DOT___03044_ = ((IData)(dsp_core_top__DOT___03039_) 
                                  ^ (IData)(dsp_core_top__DOT___03040_));
    dsp_core_top__DOT___02861_ = ((IData)(dsp_core_top__DOT___02858_) 
                                  | (IData)(dsp_core_top__DOT___02859_));
    dsp_core_top__DOT___02933_ = (1U & (~ ((IData)(dsp_core_top__DOT___02858_) 
                                           ^ (IData)(dsp_core_top__DOT___02859_))));
    dsp_core_top__DOT___02783_ = ((IData)(dsp_core_top__DOT___02781_) 
                                  | (IData)(__VdfgRegularize_he50b618e_0_289));
    dsp_core_top__DOT___02862_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_289) 
                                        ^ (IData)(dsp_core_top__DOT___02781_)));
    dsp_core_top__DOT___02620_ = (1U & (~ ((IData)(dsp_core_top__DOT___02616_) 
                                           ^ (IData)(dsp_core_top__DOT___02617_))));
    dsp_core_top__DOT___02517_ = (1U & (~ ((IData)(dsp_core_top__DOT___02513_) 
                                           ^ (IData)(dsp_core_top__DOT___02515_))));
    dsp_core_top__DOT___02326_ = ((~ ((IData)(dsp_core_top__DOT___02313_) 
                                      & (IData)(dsp_core_top__DOT___02314_))) 
                                  & ((IData)(dsp_core_top__DOT___02312_) 
                                     | (IData)(dsp_core_top__DOT___02317_)));
    dsp_core_top__DOT___02318_ = ((IData)(dsp_core_top__DOT___02312_) 
                                  ^ (IData)(dsp_core_top__DOT___02317_));
    vlSelfRef.dsp_core_top__DOT___00883_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00861_) 
                                                   ^ (IData)(dsp_core_top__DOT___00862_))));
    dsp_core_top__DOT___02222_ = (1U & (~ (((IData)(dsp_core_top__DOT___02210_) 
                                            & (IData)(dsp_core_top__DOT___02214_)) 
                                           | ((IData)(dsp_core_top__DOT___02211_) 
                                              & (IData)(dsp_core_top__DOT___02212_)))));
    dsp_core_top__DOT___02215_ = ((IData)(dsp_core_top__DOT___02210_) 
                                  ^ (IData)(dsp_core_top__DOT___02214_));
    vlSelfRef.__VdfgRegularize_he50b618e_0_290 = ((~ 
                                                   ((~ (IData)(dsp_core_top__DOT___01584_)) 
                                                    & (IData)(dsp_core_top__DOT___01586_))) 
                                                  & ((IData)(dsp_core_top__DOT___01561_) 
                                                     | (IData)(dsp_core_top__DOT___01562_)));
    dsp_core_top__DOT___01710_ = ((IData)(dsp_core_top__DOT___01584_) 
                                  ^ (IData)(dsp_core_top__DOT___01586_));
    dsp_core_top__DOT___01989_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01983_) 
                                               | (IData)(dsp_core_top__DOT___01982_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___01985_) 
                                                 | (IData)(dsp_core_top__DOT___01987_))))));
    dsp_core_top__DOT___02101_ = ((IData)(dsp_core_top__DOT___01985_) 
                                  ^ (IData)(dsp_core_top__DOT___01987_));
    vlSelfRef.dsp_core_top__DOT___00773_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00753_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00754_))));
    vlSelfRef.dsp_core_top__DOT___00547_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00532_) 
                                                     | (IData)(__VdfgRegularize_he50b618e_0_58))) 
                                                   | ((IData)(dsp_core_top__DOT___00546_) 
                                                      & (IData)(dsp_core_top__DOT___00545_)))));
    vlSelfRef.dsp_core_top__DOT___00653_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00546_) 
                                                   ^ (IData)(dsp_core_top__DOT___00545_))));
    vlSelfRef.dsp_core_top__DOT___01459_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01435_) 
                                                     | (IData)(dsp_core_top__DOT___01436_))) 
                                                   | ((IData)(dsp_core_top__DOT___01457_) 
                                                      & (IData)(dsp_core_top__DOT___01458_)))));
    vlSelfRef.dsp_core_top__DOT___01589_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01457_) 
                                                   ^ (IData)(dsp_core_top__DOT___01458_))));
    vlSelfRef.dsp_core_top__DOT___01375_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01337_) 
                                                     & (IData)(dsp_core_top__DOT___01339_))) 
                                                   & ((IData)(dsp_core_top__DOT___01336_) 
                                                      | (IData)(dsp_core_top__DOT___01341_)))));
    dsp_core_top__DOT___01342_ = ((IData)(dsp_core_top__DOT___01336_) 
                                  ^ (IData)(dsp_core_top__DOT___01341_));
    dsp_core_top__DOT___01867_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01858_) 
                                               | (IData)(dsp_core_top__DOT___01860_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___01862_) 
                                                 | (IData)(dsp_core_top__DOT___01864_))))));
    dsp_core_top__DOT___01991_ = (1U & (~ ((IData)(dsp_core_top__DOT___01862_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___01864_)))));
    dsp_core_top__DOT___01738_ = (1U & (~ ((IData)(dsp_core_top__DOT___01735_) 
                                           ^ (IData)(dsp_core_top__DOT___01736_))));
    vlSelfRef.dsp_core_top__DOT___01230_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___01206_) 
                                                    | (IData)(dsp_core_top__DOT___01205_))) 
                                                  | ((IData)(dsp_core_top__DOT___01226_) 
                                                     & (IData)(dsp_core_top__DOT___01228_))));
    vlSelfRef.dsp_core_top__DOT___01346_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01226_) 
                                                   ^ (IData)(dsp_core_top__DOT___01228_))));
    vlSelfRef.dsp_core_top__DOT___00453_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00437_) 
                                                     | (IData)(__VdfgRegularize_he50b618e_0_55))) 
                                                   | (~ 
                                                      ((IData)(dsp_core_top__DOT___00450_) 
                                                       | (IData)(dsp_core_top__DOT___00451_))))));
    vlSelfRef.dsp_core_top__DOT___00548_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00450_) 
                                                   ^ (IData)(dsp_core_top__DOT___00451_))));
    dsp_core_top__DOT___01614_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01610_)) 
                                           ^ (IData)(dsp_core_top__DOT___01611_))));
    dsp_core_top__DOT___05803_ = ((IData)(dsp_core_top__DOT___05794_) 
                                  ^ (IData)(dsp_core_top__DOT___05800_));
    vlSelfRef.dsp_core_top__DOT___05594_ = ((~ ((IData)(dsp_core_top__DOT___05333_) 
                                                & (IData)(dsp_core_top__DOT___05537_))) 
                                            & ((IData)(dsp_core_top__DOT___05592_) 
                                               | (IData)(dsp_core_top__DOT___05591_)));
    vlSelfRef.dsp_core_top__DOT___00111_ = (1U ^ ((IData)(dsp_core_top__DOT___05591_) 
                                                  ^ (IData)(dsp_core_top__DOT___05592_)));
    dsp_core_top__DOT___00366_ = (1U & (~ ((IData)(dsp_core_top__DOT___00362_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___00364_)))));
    dsp_core_top__DOT___00664_ = (1U & (~ ((IData)(dsp_core_top__DOT___00660_) 
                                           ^ (IData)(dsp_core_top__DOT___00661_))));
    dsp_core_top__DOT___00991_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00985_) 
                                               | (IData)(dsp_core_top__DOT___00987_))) 
                                           | ((IData)(dsp_core_top__DOT___00989_) 
                                              & (IData)(dsp_core_top__DOT___00990_)))));
    dsp_core_top__DOT___01106_ = (1U & (~ ((IData)(dsp_core_top__DOT___00989_) 
                                           ^ (IData)(dsp_core_top__DOT___00990_))));
    dsp_core_top__DOT___01364_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01356_)) 
                                           ^ (IData)(dsp_core_top__DOT___01357_))));
    vlSelfRef.dsp_core_top__DOT___00002_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(__VdfgRegularize_he50b618e_0_39)) 
                                                     & (IData)(dsp_core_top__DOT___05573_))) 
                                                   & ((IData)(dsp_core_top__DOT___05876_) 
                                                      | (IData)(dsp_core_top__DOT___05880_)))));
    dsp_core_top__DOT___05881_ = ((IData)(dsp_core_top__DOT___05876_) 
                                  ^ (IData)(dsp_core_top__DOT___05880_));
    dsp_core_top__DOT___05719_ = ((IData)(dsp_core_top__DOT___05616_) 
                                  ^ (IData)(dsp_core_top__DOT___05716_));
    vlSelfRef.dsp_core_top__DOT___05697_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___05584_) 
                                                    | (IData)(dsp_core_top__DOT___05615_))) 
                                                  | (~ 
                                                     ((IData)(dsp_core_top__DOT___05614_) 
                                                      | (~ (IData)(dsp_core_top__DOT___05618_))))));
    dsp_core_top__DOT___05622_ = ((IData)(dsp_core_top__DOT___05614_) 
                                  ^ (IData)(dsp_core_top__DOT___05618_));
    dsp_core_top__DOT___00191_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00115_) 
                                               | (IData)(dsp_core_top__DOT___00184_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___00187_) 
                                                 | (~ (IData)(dsp_core_top__DOT___00188_)))))));
    dsp_core_top__DOT___00277_ = ((IData)(dsp_core_top__DOT___00187_) 
                                  ^ (IData)(dsp_core_top__DOT___00188_));
    dsp_core_top__DOT___00119_ = ((IData)(dsp_core_top__DOT___05654_) 
                                  ^ (IData)(dsp_core_top__DOT___00114_));
    vlSelfRef.dsp_core_top__DOT___00785_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00679_) 
                                                     | (IData)(dsp_core_top__DOT___00778_))) 
                                                   | (~ 
                                                      ((IData)(dsp_core_top__DOT___00781_) 
                                                       | (~ (IData)(dsp_core_top__DOT___00782_)))))));
    dsp_core_top__DOT___00874_ = (1U & (~ ((IData)(dsp_core_top__DOT___00781_) 
                                           ^ (IData)(dsp_core_top__DOT___00782_))));
    dsp_core_top__DOT___00558_ = ((IData)(dsp_core_top__DOT___00459_) 
                                  ^ (IData)(dsp_core_top__DOT___00460_));
    __VdfgRegularize_he50b618e_0_56 = (1U & ((~ ((IData)(dsp_core_top__DOT___00374_) 
                                                 | (IData)(dsp_core_top__DOT___00456_))) 
                                             | (~ ((IData)(dsp_core_top__DOT___00459_) 
                                                   | (~ (IData)(dsp_core_top__DOT___00460_))))));
    dsp_core_top__DOT___00683_ = ((IData)(dsp_core_top__DOT___00576_) 
                                  ^ (IData)(dsp_core_top__DOT___00678_));
    dsp_core_top__DOT___00378_ = ((IData)(dsp_core_top__DOT___00287_) 
                                  ^ (IData)(dsp_core_top__DOT___00373_));
    dsp_core_top__DOT___01132_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01011_) 
                                               | (IData)(dsp_core_top__DOT___01125_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___01128_) 
                                                 | (~ (IData)(dsp_core_top__DOT___01129_)))))));
    dsp_core_top__DOT___01241_ = (1U & (~ ((IData)(dsp_core_top__DOT___01128_) 
                                           ^ (IData)(dsp_core_top__DOT___01129_))));
    dsp_core_top__DOT___01015_ = ((IData)(dsp_core_top__DOT___00899_) 
                                  ^ (IData)(dsp_core_top__DOT___01010_));
    dsp_core_top__DOT___03446_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                           | (IData)(dsp_core_top__DOT___05650_))));
    dsp_core_top__DOT___00065_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_42)
                                         ? (~ ((IData)(dsp_core_top__DOT___05650_) 
                                               & (vlSelfRef.b_in 
                                                  >> 0x00000011U)))
                                         : (IData)(dsp_core_top__DOT___05650_)));
    dsp_core_top__DOT___00003_ = (1U & (~ ((IData)(dsp_core_top__DOT___05650_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x00000010U))));
    dsp_core_top__DOT___05787_ = (1U & (~ ((IData)(dsp_core_top__DOT___05650_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000eU))));
    dsp_core_top__DOT___05715_ = ((IData)(dsp_core_top__DOT___05650_) 
                                  & (vlSelfRef.b_in 
                                     >> 0x0000000dU));
    dsp_core_top__DOT___01372_ = ((IData)(dsp_core_top__DOT___05650_) 
                                  & vlSelfRef.b_in);
    dsp_core_top__DOT___00118_ = ((IData)(dsp_core_top__DOT___05650_) 
                                  & (vlSelfRef.b_in 
                                     >> 0x0000000aU));
    dsp_core_top__DOT___05651_ = (1U & (~ ((IData)(dsp_core_top__DOT___05650_) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000bU))));
    dsp_core_top__DOT___00682_ = ((IData)(dsp_core_top__DOT___05650_) 
                                  & (vlSelfRef.b_in 
                                     >> 4U));
    dsp_core_top__DOT___00377_ = ((IData)(dsp_core_top__DOT___05650_) 
                                  & (vlSelfRef.b_in 
                                     >> 7U));
    dsp_core_top__DOT___00485_ = (1U & (~ ((IData)(dsp_core_top__DOT___05650_) 
                                           & (vlSelfRef.b_in 
                                              >> 5U))));
    dsp_core_top__DOT___00203_ = (1U & (~ ((IData)(dsp_core_top__DOT___05650_) 
                                           & (vlSelfRef.b_in 
                                              >> 8U))));
    dsp_core_top__DOT___01014_ = ((IData)(dsp_core_top__DOT___05650_) 
                                  & (vlSelfRef.b_in 
                                     >> 1U));
    dsp_core_top__DOT___00790_ = (1U & (~ ((IData)(dsp_core_top__DOT___05650_) 
                                           & (vlSelfRef.b_in 
                                              >> 2U))));
    __VdfgRegularize_he50b618e_0_141 = (1U & ((~ ((IData)(dsp_core_top__DOT___05661_) 
                                                  & ((IData)(dsp_core_top__DOT___05665_) 
                                                     & (IData)(dsp_core_top__DOT___05668_)))) 
                                              & (~ 
                                                 ((~ (IData)(dsp_core_top__DOT___05668_)) 
                                                  & ((IData)(dsp_core_top__DOT___05660_) 
                                                     | (IData)(dsp_core_top__DOT___05664_))))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_30 = (1U 
                                                 & ((~ 
                                                     ((IData)(dsp_core_top__DOT___05660_) 
                                                      | ((IData)(dsp_core_top__DOT___05664_) 
                                                         | (~ (IData)(dsp_core_top__DOT___05668_))))) 
                                                    | (~ 
                                                       (((IData)(dsp_core_top__DOT___05661_) 
                                                         & (IData)(dsp_core_top__DOT___05665_)) 
                                                        | (IData)(dsp_core_top__DOT___05668_)))));
    vlSelfRef.dsp_core_top__DOT___04424_ = ((IData)(dsp_core_top__DOT___04390_) 
                                            ^ (IData)(dsp_core_top__DOT___04391_));
    dsp_core_top__DOT___04392_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___04333_)) 
                                               & (IData)(dsp_core_top__DOT___04336_))) 
                                           & ((IData)(dsp_core_top__DOT___04390_) 
                                              | (IData)(dsp_core_top__DOT___04391_)))));
    dsp_core_top__DOT___04328_ = ((IData)(dsp_core_top__DOT___04302_) 
                                  ^ (IData)(dsp_core_top__DOT___04303_));
    dsp_core_top__DOT___04304_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04172_) 
                                               & (IData)(dsp_core_top__DOT___04178_))) 
                                           & ((IData)(dsp_core_top__DOT___04302_) 
                                              | (IData)(dsp_core_top__DOT___04303_)))));
    vlSelfRef.dsp_core_top__DOT___04735_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04325_) 
                                                     & (IData)(dsp_core_top__DOT___04732_))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___04163_) 
                                                       & ((IData)(dsp_core_top__DOT___04325_) 
                                                          | (IData)(dsp_core_top__DOT___04732_)))))));
    dsp_core_top__DOT___04165_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04163_))));
    vlSelfRef.dsp_core_top__DOT___04151_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                                     & (vlSelfRef.b_in 
                                                        >> 0x0000000aU))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___03230_) 
                                                        | (IData)(dsp_core_top__DOT___03118_))) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___03329_) 
                                                          & (IData)(__VdfgRegularize_he50b618e_0_112)))))));
    __VdfgRegularize_he50b618e_0_113 = (1U & ((~ (IData)(dsp_core_top__DOT___03083_)) 
                                              | (~ 
                                                 (((IData)(dsp_core_top__DOT___03230_) 
                                                   & (IData)(dsp_core_top__DOT___03118_)) 
                                                  | (IData)(dsp_core_top__DOT___03116_)))));
    dsp_core_top__DOT___03233_ = (1U & (~ (((IData)(dsp_core_top__DOT___03232_) 
                                            & (IData)(dsp_core_top__DOT___03083_)) 
                                           | (IData)(dsp_core_top__DOT___03081_))));
    dsp_core_top__DOT___02935_ = ((IData)(dsp_core_top__DOT___02931_) 
                                  | (IData)(dsp_core_top__DOT___02933_));
    dsp_core_top__DOT___02936_ = ((IData)(dsp_core_top__DOT___02931_) 
                                  ^ (IData)(dsp_core_top__DOT___02933_));
    vlSelfRef.dsp_core_top__DOT___02865_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___02861_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02862_))));
    vlSelfRef.dsp_core_top__DOT___02864_ = ((IData)(dsp_core_top__DOT___02861_) 
                                            | (IData)(dsp_core_top__DOT___02862_));
    dsp_core_top__DOT___02622_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02619_) 
                                               & (IData)(dsp_core_top__DOT___02620_))) 
                                           & ((IData)(dsp_core_top__DOT___02616_) 
                                              | (~ (IData)(dsp_core_top__DOT___02617_))))));
    dsp_core_top__DOT___02710_ = ((IData)(dsp_core_top__DOT___02619_) 
                                  ^ (IData)(dsp_core_top__DOT___02620_));
    dsp_core_top__DOT___02623_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_102)) 
                                           ^ (IData)(dsp_core_top__DOT___02517_))));
    dsp_core_top__DOT___02519_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02517_) 
                                               | (IData)(__VdfgRegularize_he50b618e_0_102))) 
                                           | ((IData)(dsp_core_top__DOT___02513_) 
                                              & (IData)(dsp_core_top__DOT___02515_)))));
    dsp_core_top__DOT___02322_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02318_)) 
                                               | (IData)(dsp_core_top__DOT___02320_))) 
                                           | ((IData)(dsp_core_top__DOT___02281_) 
                                              & (IData)(dsp_core_top__DOT___02282_)))));
    dsp_core_top__DOT___02423_ = ((IData)(dsp_core_top__DOT___02320_) 
                                  ^ (IData)(dsp_core_top__DOT___02318_));
    dsp_core_top__DOT___02219_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02178_) 
                                            | (IData)(dsp_core_top__DOT___02180_))) 
                                        | ((IData)(dsp_core_top__DOT___02216_) 
                                           & (IData)(dsp_core_top__DOT___02215_))));
    dsp_core_top__DOT___02323_ = (1U & (~ ((IData)(dsp_core_top__DOT___02216_) 
                                           ^ (IData)(dsp_core_top__DOT___02215_))));
    dsp_core_top__DOT___01749_ = (1U & (~ ((IData)(dsp_core_top__DOT___01708_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___01710_)))));
    dsp_core_top__DOT___02103_ = ((IData)(dsp_core_top__DOT___02100_) 
                                  ^ (IData)(dsp_core_top__DOT___02101_));
    vlSelfRef.dsp_core_top__DOT___00673_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00652_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00653_))));
    vlSelfRef.dsp_core_top__DOT___01624_ = (1U ^ ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_290) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___01589_)));
    vlSelfRef.__VdfgRegularize_he50b618e_0_83 = (1U 
                                                 & ((~ 
                                                     ((IData)(__VdfgRegularize_he50b618e_0_82) 
                                                      & (IData)(dsp_core_top__DOT___01322_))) 
                                                    & (~ 
                                                       ((IData)(dsp_core_top__DOT___01343_) 
                                                        & (IData)(dsp_core_top__DOT___01342_)))));
    vlSelfRef.dsp_core_top__DOT___01460_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01343_) 
                                                   ^ (IData)(dsp_core_top__DOT___01342_))));
    dsp_core_top__DOT___01993_ = (1U & (~ ((IData)(dsp_core_top__DOT___01990_) 
                                           ^ (IData)(dsp_core_top__DOT___01991_))));
    dsp_core_top__DOT___01740_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___01737_) 
                                               | (IData)(dsp_core_top__DOT___01738_))) 
                                           | ((IData)(dsp_core_top__DOT___01735_) 
                                              & (IData)(dsp_core_top__DOT___01736_)))));
    dsp_core_top__DOT___01870_ = ((IData)(dsp_core_top__DOT___01737_) 
                                  ^ (IData)(dsp_core_top__DOT___01738_));
    vlSelfRef.dsp_core_top__DOT___00569_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00547_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00548_));
    dsp_core_top__DOT___01616_ = (1U & (~ ((~ (vlSelfRef.b_in 
                                               & ((IData)(dsp_core_top__DOT___01614_) 
                                                  & (IData)(dsp_core_top__DOT___05573_)))) 
                                           & ((IData)(dsp_core_top__DOT___01610_) 
                                              | (IData)(dsp_core_top__DOT___01611_)))));
    dsp_core_top__DOT___01743_ = (1U & (~ ((~ (vlSelfRef.b_in 
                                               & (IData)(dsp_core_top__DOT___05573_))) 
                                           ^ (IData)(dsp_core_top__DOT___01614_))));
    vlSelfRef.dsp_core_top__DOT___00127_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00110_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00111_));
    vlSelfRef.dsp_core_top__DOT___00386_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00362_) 
                                                     | (IData)(dsp_core_top__DOT___00364_))) 
                                                   | ((IData)(dsp_core_top__DOT___00361_) 
                                                      & (IData)(dsp_core_top__DOT___00366_)))));
    dsp_core_top__DOT___00367_ = (1U & (~ ((IData)(dsp_core_top__DOT___00361_) 
                                           ^ (IData)(dsp_core_top__DOT___00366_))));
    dsp_core_top__DOT___01108_ = ((IData)(dsp_core_top__DOT___01106_) 
                                  ^ (IData)(dsp_core_top__DOT___01105_));
    dsp_core_top__DOT___01367_ = (1U & (~ (((IData)(dsp_core_top__DOT___01363_) 
                                            & (IData)(dsp_core_top__DOT___01364_)) 
                                           | ((IData)(dsp_core_top__DOT___01357_) 
                                              & (IData)(dsp_core_top__DOT___01356_)))));
    dsp_core_top__DOT___01481_ = (1U & (~ ((IData)(dsp_core_top__DOT___01363_) 
                                           ^ (IData)(dsp_core_top__DOT___01364_))));
    dsp_core_top__DOT___05883_ = (1U & (~ ((IData)(dsp_core_top__DOT___05875_) 
                                           ^ (IData)(dsp_core_top__DOT___05881_))));
    vlSelfRef.dsp_core_top__DOT___05713_ = ((~ ((IData)(dsp_core_top__DOT___05623_) 
                                                & (IData)(dsp_core_top__DOT___05629_))) 
                                            & ((IData)(dsp_core_top__DOT___05631_) 
                                               | (IData)(dsp_core_top__DOT___05622_)));
    vlSelfRef.dsp_core_top__DOT___05632_ = (1U ^ ((IData)(dsp_core_top__DOT___05622_) 
                                                  ^ (IData)(dsp_core_top__DOT___05631_)));
    dsp_core_top__DOT___00278_ = (1U & (~ ((IData)(dsp_core_top__DOT___00275_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___00277_)))));
    dsp_core_top__DOT___00876_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00870_) 
                                               | (IData)(dsp_core_top__DOT___00872_))) 
                                           | ((IData)(dsp_core_top__DOT___00874_) 
                                              & (IData)(dsp_core_top__DOT___00875_)))));
    dsp_core_top__DOT___00994_ = ((IData)(dsp_core_top__DOT___00874_) 
                                  ^ (IData)(dsp_core_top__DOT___00875_));
    dsp_core_top__DOT___00560_ = (1U & (~ ((IData)(dsp_core_top__DOT___00556_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___00558_)))));
    dsp_core_top__DOT___01252_ = (1U ^ ((IData)(dsp_core_top__DOT___01240_) 
                                        ^ (IData)(dsp_core_top__DOT___01241_)));
    dsp_core_top__DOT___00061_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05613_) 
                                               & (~ (IData)(__VdfgRegularize_he50b618e_0_40)))) 
                                           & ((IData)(dsp_core_top__DOT___00003_) 
                                              | (IData)(dsp_core_top__DOT___00007_)))));
    vlSelfRef.dsp_core_top__DOT___00008_ = ((IData)(dsp_core_top__DOT___00003_) 
                                            ^ (IData)(dsp_core_top__DOT___00007_));
    dsp_core_top__DOT___05790_ = ((IData)(dsp_core_top__DOT___05717_) 
                                  ^ (IData)(dsp_core_top__DOT___05787_));
    vlSelfRef.dsp_core_top__DOT___05780_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05616_) 
                                                     | (IData)(dsp_core_top__DOT___05716_))) 
                                                   | ((IData)(dsp_core_top__DOT___05715_) 
                                                      & (IData)(dsp_core_top__DOT___05719_)))));
    dsp_core_top__DOT___05720_ = (1U & (~ ((IData)(dsp_core_top__DOT___05715_) 
                                           ^ (IData)(dsp_core_top__DOT___05719_))));
    dsp_core_top__DOT___00120_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05654_) 
                                               | (IData)(dsp_core_top__DOT___00114_))) 
                                           | ((IData)(dsp_core_top__DOT___00118_) 
                                              & (IData)(dsp_core_top__DOT___00119_)))));
    dsp_core_top__DOT___00193_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___00118_)) 
                                           ^ (IData)(dsp_core_top__DOT___00119_))));
    dsp_core_top__DOT___05676_ = ((IData)(dsp_core_top__DOT___05651_) 
                                  ^ (IData)(dsp_core_top__DOT___05652_));
    dsp_core_top__DOT___00765_ = (1U ^ ((IData)(dsp_core_top__DOT___00682_) 
                                        ^ (IData)(dsp_core_top__DOT___00683_)));
    vlSelfRef.dsp_core_top__DOT___00684_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00576_) 
                                                     | (IData)(dsp_core_top__DOT___00678_))) 
                                                   | ((IData)(dsp_core_top__DOT___00682_) 
                                                      & (IData)(dsp_core_top__DOT___00683_)))));
    vlSelfRef.dsp_core_top__DOT___00380_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___00287_) 
                                                    | (IData)(dsp_core_top__DOT___00373_))) 
                                                  | ((IData)(dsp_core_top__DOT___00377_) 
                                                     & (IData)(dsp_core_top__DOT___00378_))));
    dsp_core_top__DOT___00464_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___00377_)) 
                                           ^ (IData)(dsp_core_top__DOT___00378_))));
    dsp_core_top__DOT___00578_ = ((IData)(dsp_core_top__DOT___00485_) 
                                  ^ (IData)(dsp_core_top__DOT___00575_));
    dsp_core_top__DOT___00289_ = ((IData)(dsp_core_top__DOT___00203_) 
                                  ^ (IData)(dsp_core_top__DOT___00286_));
    dsp_core_top__DOT___01016_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00899_) 
                                               | (IData)(dsp_core_top__DOT___01010_))) 
                                           | ((IData)(dsp_core_top__DOT___01014_) 
                                              & (IData)(dsp_core_top__DOT___01015_)))));
    dsp_core_top__DOT___01123_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01014_)) 
                                           ^ (IData)(dsp_core_top__DOT___01015_))));
    dsp_core_top__DOT___00901_ = ((IData)(dsp_core_top__DOT___00790_) 
                                  ^ (IData)(dsp_core_top__DOT___00898_));
    vlSelfRef.dsp_core_top__DOT___03447_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                                   & (IData)(dsp_core_top__DOT___03446_))));
    dsp_core_top__DOT___03448_ = (1U & (~ ((~ (vlSelfRef.b_in 
                                               >> 0x00000011U)) 
                                           | (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30))));
    vlSelfRef.dsp_core_top__DOT___00062_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                                   & (vlSelfRef.b_in 
                                                      >> 0x00000010U))));
    dsp_core_top__DOT___05872_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05650_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000fU))) 
                                        ^ (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x0000000eU)))));
    dsp_core_top__DOT___05870_ = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000fU))));
    dsp_core_top__DOT___05786_ = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000dU))));
    vlSelfRef.dsp_core_top__DOT___05836_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                                   & vlSelfRef.b_in)));
    dsp_core_top__DOT___05686_ = (1U & ((~ ((IData)(dsp_core_top__DOT___05650_) 
                                            & (vlSelfRef.b_in 
                                               >> 0x0000000cU))) 
                                        ^ (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                              & (vlSelfRef.b_in 
                                                 >> 0x0000000bU)))));
    dsp_core_top__DOT___05675_ = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                           & (vlSelfRef.b_in 
                                              >> 0x0000000aU))));
    vlSelfRef.dsp_core_top__DOT___05684_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                                   & (vlSelfRef.b_in 
                                                      >> 0x0000000cU))));
    dsp_core_top__DOT___00487_ = (1U & ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                            & (vlSelfRef.b_in 
                                               >> 5U))) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___05650_) 
                                              & (vlSelfRef.b_in 
                                                 >> 6U)))));
    dsp_core_top__DOT___00205_ = (1U & ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                            & (vlSelfRef.b_in 
                                               >> 8U))) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___05650_) 
                                              & (vlSelfRef.b_in 
                                                 >> 9U)))));
    dsp_core_top__DOT___05744_ = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                           & (vlSelfRef.b_in 
                                              >> 7U))));
    dsp_core_top__DOT___00792_ = (1U & ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                            & (vlSelfRef.b_in 
                                               >> 2U))) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___05650_) 
                                              & (vlSelfRef.b_in 
                                                 >> 3U)))));
    dsp_core_top__DOT___05739_ = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                           & (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___05757_ = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                           & (vlSelfRef.b_in 
                                              >> 4U))));
    dsp_core_top__DOT___05823_ = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                           & (vlSelfRef.b_in 
                                              >> 1U))));
    vlSelfRef.dsp_core_top__DOT___05754_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                                   & (vlSelfRef.b_in 
                                                      >> 6U))));
    vlSelfRef.dsp_core_top__DOT___05819_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                                   & (vlSelfRef.b_in 
                                                      >> 3U))));
    __VdfgRegularize_he50b618e_0_298 = ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30)) 
                                        & (IData)(vlSelfRef.signed_mode));
    dsp_core_top__DOT___04393_ = ((IData)(dsp_core_top__DOT___04331_) 
                                  ^ (IData)(dsp_core_top__DOT___04328_));
    dsp_core_top__DOT___04305_ = ((IData)(dsp_core_top__DOT___04159_) 
                                  ^ (IData)(dsp_core_top__DOT___04165_));
    dsp_core_top__DOT___04152_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04151_))));
    vlSelfRef.dsp_core_top__DOT___04139_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                                     & (vlSelfRef.b_in 
                                                        >> 0x0000000bU))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___03232_) 
                                                        | (IData)(dsp_core_top__DOT___03083_))) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___03329_) 
                                                          & (IData)(__VdfgRegularize_he50b618e_0_113)))))));
    __VdfgRegularize_he50b618e_0_286 = ((~ ((~ (IData)(dsp_core_top__DOT___03081_)) 
                                            & (IData)(__VdfgRegularize_he50b618e_0_113))) 
                                        & (IData)(dsp_core_top__DOT___03044_));
    dsp_core_top__DOT___03236_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___03044_)) 
                                            | (IData)(dsp_core_top__DOT___03233_)) 
                                           & (IData)(dsp_core_top__DOT___03043_))));
    dsp_core_top__DOT___02711_ = (1U & (~ ((IData)(dsp_core_top__DOT___02709_) 
                                           & (IData)(dsp_core_top__DOT___02710_))));
    dsp_core_top__DOT___02784_ = (1U & (~ ((IData)(dsp_core_top__DOT___02709_) 
                                           ^ (IData)(dsp_core_top__DOT___02710_))));
    vlSelfRef.dsp_core_top__DOT___02626_ = ((IData)(dsp_core_top__DOT___02622_) 
                                            & (IData)(dsp_core_top__DOT___02623_));
    dsp_core_top__DOT___02713_ = (1U & (~ ((IData)(dsp_core_top__DOT___02622_) 
                                           ^ (IData)(dsp_core_top__DOT___02623_))));
    dsp_core_top__DOT___02427_ = ((IData)(dsp_core_top__DOT___02422_) 
                                  ^ (IData)(dsp_core_top__DOT___02423_));
    dsp_core_top__DOT___02328_ = (1U & (~ ((IData)(dsp_core_top__DOT___02322_) 
                                           ^ (IData)(dsp_core_top__DOT___02323_))));
    __VdfgRegularize_he50b618e_0_97 = (1U & ((~ ((IData)(dsp_core_top__DOT___02100_) 
                                                 & (IData)(dsp_core_top__DOT___02101_))) 
                                             & (~ ((IData)(dsp_core_top__DOT___02099_) 
                                                   & (IData)(dsp_core_top__DOT___02103_)))));
    dsp_core_top__DOT___02105_ = (1U & (~ ((IData)(dsp_core_top__DOT___02099_) 
                                           ^ (IData)(dsp_core_top__DOT___02103_))));
    vlSelfRef.dsp_core_top__DOT___01380_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_83)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01346_))));
    vlSelfRef.dsp_core_top__DOT___01494_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01459_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01460_))));
    vlSelfRef.dsp_core_top__DOT___02001_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01990_) 
                                                     & (IData)(dsp_core_top__DOT___01991_))) 
                                                   & ((IData)(dsp_core_top__DOT___01989_) 
                                                      | (IData)(dsp_core_top__DOT___01993_)))));
    dsp_core_top__DOT___01994_ = (1U & (~ ((IData)(dsp_core_top__DOT___01989_) 
                                           ^ (IData)(dsp_core_top__DOT___01993_))));
    dsp_core_top__DOT___01872_ = (1U ^ ((IData)(dsp_core_top__DOT___01869_) 
                                        ^ (IData)(dsp_core_top__DOT___01870_)));
    vlSelfRef.dsp_core_top__DOT___01753_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01743_) 
                                                     & (IData)(dsp_core_top__DOT___01742_))) 
                                                   & ((IData)(dsp_core_top__DOT___01740_) 
                                                      | (~ 
                                                         ((IData)(dsp_core_top__DOT___01743_) 
                                                          | (IData)(dsp_core_top__DOT___01742_)))))));
    dsp_core_top__DOT___01748_ = (1U & (~ (((IData)(dsp_core_top__DOT___01740_) 
                                            ^ (IData)(dsp_core_top__DOT___01742_)) 
                                           ^ (IData)(dsp_core_top__DOT___01743_))));
    vlSelfRef.dsp_core_top__DOT___00370_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(__VdfgRegularize_he50b618e_0_53) 
                                                     | (IData)(dsp_core_top__DOT___00354_))) 
                                                   | (~ 
                                                      ((IData)(dsp_core_top__DOT___00367_) 
                                                       | (IData)(dsp_core_top__DOT___00368_))))));
    vlSelfRef.dsp_core_top__DOT___00454_ = ((IData)(dsp_core_top__DOT___00367_) 
                                            ^ (IData)(dsp_core_top__DOT___00368_));
    vlSelfRef.dsp_core_top__DOT___01140_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01103_) 
                                                     & (IData)(dsp_core_top__DOT___01108_))) 
                                                   & ((IData)(dsp_core_top__DOT___01106_) 
                                                      | (IData)(dsp_core_top__DOT___01105_)))));
    dsp_core_top__DOT___01110_ = (1U ^ ((IData)(dsp_core_top__DOT___01103_) 
                                        ^ (IData)(dsp_core_top__DOT___01108_)));
    dsp_core_top__DOT___01484_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_86) 
                                        ^ (IData)(dsp_core_top__DOT___01481_)));
    vlSelfRef.dsp_core_top__DOT___05693_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05594_)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05632_))));
    vlSelfRef.dsp_core_top__DOT___00299_ = ((~ ((IData)(dsp_core_top__DOT___00278_) 
                                                & (IData)(__VdfgRegularize_he50b618e_0_51))) 
                                            & ((IData)(dsp_core_top__DOT___00275_) 
                                               | (IData)(dsp_core_top__DOT___00277_)));
    dsp_core_top__DOT___00280_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_51)) 
                                           ^ (IData)(dsp_core_top__DOT___00278_))));
    dsp_core_top__DOT___00996_ = (1U ^ ((IData)(dsp_core_top__DOT___00992_) 
                                        ^ (IData)(dsp_core_top__DOT___00994_)));
    vlSelfRef.dsp_core_top__DOT___01253_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01241_) 
                                                     & (IData)(dsp_core_top__DOT___01240_))) 
                                                   & ((IData)(dsp_core_top__DOT___01250_) 
                                                      | (IData)(dsp_core_top__DOT___01252_)))));
    dsp_core_top__DOT___01369_ = (1U ^ ((IData)(dsp_core_top__DOT___01250_) 
                                        ^ (IData)(dsp_core_top__DOT___01252_)));
    vlSelfRef.dsp_core_top__DOT___00010_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00002_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00008_))));
    vlSelfRef.dsp_core_top__DOT___05785_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05721_) 
                                                     & (IData)(dsp_core_top__DOT___05727_))) 
                                                   & ((IData)(dsp_core_top__DOT___05720_) 
                                                      | (IData)(dsp_core_top__DOT___05729_)))));
    vlSelfRef.dsp_core_top__DOT___05730_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05720_) 
                                                   ^ (IData)(dsp_core_top__DOT___05729_))));
    dsp_core_top__DOT___00195_ = (1U & (~ ((IData)(dsp_core_top__DOT___00192_) 
                                           ^ (IData)(dsp_core_top__DOT___00193_))));
    vlSelfRef.dsp_core_top__DOT___00767_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00761_) 
                                                     & (IData)(dsp_core_top__DOT___00762_))) 
                                                   & ((IData)(dsp_core_top__DOT___00766_) 
                                                      | (IData)(dsp_core_top__DOT___00765_)))));
    dsp_core_top__DOT___00878_ = (1U ^ ((IData)(dsp_core_top__DOT___00765_) 
                                        ^ (IData)(dsp_core_top__DOT___00766_)));
    vlSelfRef.dsp_core_top__DOT___00465_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00464_) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_56))));
    vlSelfRef.dsp_core_top__DOT___00466_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_56)) 
                                                   ^ (IData)(dsp_core_top__DOT___00464_))));
    dsp_core_top__DOT___01133_ = (1U & (~ ((IData)(dsp_core_top__DOT___01122_) 
                                           ^ (IData)(dsp_core_top__DOT___01123_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_142 = (1U 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___03448_) 
                                                       | ((~ 
                                                           ((IData)(__VdfgRegularize_he50b618e_0_141) 
                                                            | (vlSelfRef.b_in 
                                                               >> 0x00000011U))) 
                                                          | (~ (IData)(dsp_core_top__DOT___03599_))))) 
                                                     | (~ (IData)(dsp_core_top__DOT___03610_))));
    vlSelfRef.dsp_core_top__DOT___03451_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03447_) 
                                                   & ((IData)(dsp_core_top__DOT___03446_) 
                                                      | (IData)(dsp_core_top__DOT___03448_)))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_278 = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___00062_) 
                                                       | (IData)(dsp_core_top__DOT___00065_))) 
                                                     | ((IData)(dsp_core_top__DOT___05650_) 
                                                        & (~ (IData)(__VdfgRegularize_he50b618e_0_42)))));
    dsp_core_top__DOT___00067_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00062_) 
                                  ^ (IData)(dsp_core_top__DOT___00065_));
    vlSelfRef.dsp_core_top__DOT___05908_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05787_) 
                                                     | (IData)(dsp_core_top__DOT___05870_))) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.signed_mode)) 
                                                        | (IData)(dsp_core_top__DOT___05786_))) 
                                                      & (IData)(dsp_core_top__DOT___05872_)))));
    vlSelfRef.dsp_core_top__DOT___05861_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05717_) 
                                                     | (IData)(dsp_core_top__DOT___05787_))) 
                                                   | (~ 
                                                      ((IData)(dsp_core_top__DOT___05786_) 
                                                       | (~ (IData)(dsp_core_top__DOT___05790_)))))));
    dsp_core_top__DOT___05793_ = (1U & (~ ((IData)(dsp_core_top__DOT___05786_) 
                                           ^ (IData)(dsp_core_top__DOT___05790_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_31 = (1U 
                                                 & ((~ 
                                                     ((IData)(dsp_core_top__DOT___05651_) 
                                                      | (IData)(dsp_core_top__DOT___05652_))) 
                                                    | (~ 
                                                       ((IData)(dsp_core_top__DOT___05675_) 
                                                        | (~ (IData)(dsp_core_top__DOT___05676_))))));
    dsp_core_top__DOT___00122_ = (1U & (~ ((IData)(dsp_core_top__DOT___05675_) 
                                           ^ (IData)(dsp_core_top__DOT___05676_))));
    vlSelfRef.dsp_core_top__DOT___05695_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05651_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___05684_))) 
                                                   | ((~ 
                                                       ((~ (IData)(vlSelfRef.signed_mode)) 
                                                        | (IData)(dsp_core_top__DOT___05675_))) 
                                                      & (IData)(dsp_core_top__DOT___05686_)))));
    vlSelfRef.dsp_core_top__DOT___00292_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00203_) 
                                                     | (IData)(dsp_core_top__DOT___00286_))) 
                                                   | (~ 
                                                      ((IData)(dsp_core_top__DOT___05744_) 
                                                       | (~ (IData)(dsp_core_top__DOT___00289_)))))));
    vlSelfRef.dsp_core_top__DOT___00381_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05744_) 
                                                   ^ (IData)(dsp_core_top__DOT___00289_))));
    dsp_core_top__DOT___05742_ = (1U & (~ ((vlSelfRef.b_in 
                                            >> 8U) 
                                           | ((~ (IData)(vlSelfRef.signed_mode)) 
                                              | (IData)(dsp_core_top__DOT___05739_)))));
    dsp_core_top__DOT___00663_ = ((IData)(dsp_core_top__DOT___05757_) 
                                  ^ (IData)(dsp_core_top__DOT___00578_));
    vlSelfRef.dsp_core_top__DOT___00581_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00485_) 
                                                     | (IData)(dsp_core_top__DOT___00575_))) 
                                                   | (~ 
                                                      ((IData)(dsp_core_top__DOT___05757_) 
                                                       | (~ (IData)(dsp_core_top__DOT___00578_)))))));
    dsp_core_top__DOT___05758_ = (1U & (~ ((~ (IData)(vlSelfRef.signed_mode)) 
                                           | (IData)(dsp_core_top__DOT___05757_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_68 = (1U 
                                                 & ((~ 
                                                     ((IData)(dsp_core_top__DOT___00790_) 
                                                      | (IData)(dsp_core_top__DOT___00898_))) 
                                                    | (~ 
                                                       ((IData)(dsp_core_top__DOT___05823_) 
                                                        | (~ (IData)(dsp_core_top__DOT___00901_))))));
    dsp_core_top__DOT___01008_ = (1U & (~ ((IData)(dsp_core_top__DOT___05823_) 
                                           ^ (IData)(dsp_core_top__DOT___00901_))));
    dsp_core_top__DOT___05824_ = (1U & (~ ((~ (IData)(vlSelfRef.signed_mode)) 
                                           | (IData)(dsp_core_top__DOT___05823_))));
    vlSelfRef.dsp_core_top__DOT___05755_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.signed_mode)) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___05754_))));
    vlSelfRef.dsp_core_top__DOT___03445_ = (1U & (~ 
                                                  ((vlSelfRef.b_in 
                                                    >> 0x00000010U) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_298))));
    __VdfgRegularize_he50b618e_0_41 = ((vlSelfRef.b_in 
                                        >> 0x0000000eU) 
                                       & (IData)(__VdfgRegularize_he50b618e_0_298));
    __VdfgRegularize_he50b618e_0_38 = ((vlSelfRef.b_in 
                                        >> 0x0000000dU) 
                                       & (IData)(__VdfgRegularize_he50b618e_0_298));
    vlSelfRef.dsp_core_top__DOT___05682_ = (1U & (~ 
                                                  ((vlSelfRef.b_in 
                                                    >> 0x0000000aU) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_298))));
    vlSelfRef.dsp_core_top__DOT___05698_ = (1U & (~ 
                                                  ((vlSelfRef.b_in 
                                                    >> 0x0000000bU) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_298))));
    vlSelfRef.dsp_core_top__DOT___05838_ = (vlSelfRef.b_in 
                                            & (IData)(__VdfgRegularize_he50b618e_0_298));
    dsp_core_top__DOT___05746_ = ((vlSelfRef.b_in >> 7U) 
                                  & (IData)(__VdfgRegularize_he50b618e_0_298));
    dsp_core_top__DOT___05738_ = ((vlSelfRef.b_in >> 8U) 
                                  & (IData)(__VdfgRegularize_he50b618e_0_298));
    vlSelfRef.dsp_core_top__DOT___05759_ = (1U & (~ 
                                                  ((vlSelfRef.b_in 
                                                    >> 4U) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_298))));
    vlSelfRef.dsp_core_top__DOT___05825_ = (1U & (~ 
                                                  ((vlSelfRef.b_in 
                                                    >> 1U) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_298))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_33 = ((vlSelfRef.b_in 
                                                  >> 5U) 
                                                 & (IData)(__VdfgRegularize_he50b618e_0_298));
    vlSelfRef.__VdfgRegularize_he50b618e_0_36 = ((vlSelfRef.b_in 
                                                  >> 2U) 
                                                 & (IData)(__VdfgRegularize_he50b618e_0_298));
    vlSelfRef.dsp_core_top__DOT___04426_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04392_) 
                                                   ^ (IData)(dsp_core_top__DOT___04393_))));
    dsp_core_top__DOT___04396_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04331_) 
                                               & (IData)(dsp_core_top__DOT___04328_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___04392_) 
                                                 & (IData)(dsp_core_top__DOT___04393_))))));
    dsp_core_top__DOT___04324_ = (1U & (~ ((IData)(dsp_core_top__DOT___04304_) 
                                           ^ (IData)(dsp_core_top__DOT___04305_))));
    dsp_core_top__DOT___04306_ = (1U & (~ (((IData)(dsp_core_top__DOT___04304_) 
                                            & (IData)(dsp_core_top__DOT___04305_)) 
                                           | ((IData)(dsp_core_top__DOT___04159_) 
                                              & (IData)(dsp_core_top__DOT___04165_)))));
    dsp_core_top__DOT___04308_ = (1U & (~ ((IData)(dsp_core_top__DOT___04147_) 
                                           ^ (IData)(dsp_core_top__DOT___04152_))));
    dsp_core_top__DOT___04140_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___04139_))));
    dsp_core_top__DOT___04012_ = (1U & ((~ ((~ (IData)(dsp_core_top__DOT___03044_)) 
                                            & (IData)(dsp_core_top__DOT___03233_))) 
                                        & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___03330_) 
                                              | (IData)(__VdfgRegularize_he50b618e_0_286)))));
    __VdfgRegularize_he50b618e_0_114 = (1U & ((~ (IData)(dsp_core_top__DOT___02992_)) 
                                              | (~ 
                                                 ((~ (IData)(dsp_core_top__DOT___03043_)) 
                                                  | (IData)(__VdfgRegularize_he50b618e_0_286)))));
    dsp_core_top__DOT___03237_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02991_)) 
                                           | ((IData)(dsp_core_top__DOT___03236_) 
                                              & (IData)(dsp_core_top__DOT___02992_)))));
    vlSelfRef.dsp_core_top__DOT___03244_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___02783_)) 
                                                   ^ (IData)(dsp_core_top__DOT___02784_))));
    vlSelfRef.dsp_core_top__DOT___02786_ = ((IData)(dsp_core_top__DOT___02784_) 
                                            | (IData)(dsp_core_top__DOT___02783_));
    vlSelfRef.dsp_core_top__DOT___02715_ = ((IData)(dsp_core_top__DOT___02711_) 
                                            | (IData)(dsp_core_top__DOT___02713_));
    vlSelfRef.dsp_core_top__DOT___03249_ = ((IData)(dsp_core_top__DOT___02711_) 
                                            ^ (IData)(dsp_core_top__DOT___02713_));
    dsp_core_top__DOT___02428_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02422_) 
                                               | (IData)(dsp_core_top__DOT___02423_))) 
                                           | ((IData)(dsp_core_top__DOT___02425_) 
                                              & (IData)(dsp_core_top__DOT___02427_)))));
    dsp_core_top__DOT___02520_ = (1U & (~ ((IData)(dsp_core_top__DOT___02425_) 
                                           ^ (IData)(dsp_core_top__DOT___02427_))));
    vlSelfRef.dsp_core_top__DOT___02329_ = (1U & (~ 
                                                  (((IData)(dsp_core_top__DOT___02328_) 
                                                    | (IData)(dsp_core_top__DOT___02326_)) 
                                                   & ((IData)(dsp_core_top__DOT___02322_) 
                                                      | (IData)(dsp_core_top__DOT___02323_)))));
    dsp_core_top__DOT___02430_ = (1U ^ ((IData)(dsp_core_top__DOT___02326_) 
                                        ^ (IData)(dsp_core_top__DOT___02328_)));
    dsp_core_top__DOT___02109_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02071_) 
                                               | (IData)(dsp_core_top__DOT___02072_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02105_) 
                                                 | (IData)(dsp_core_top__DOT___02106_))))));
    dsp_core_top__DOT___02220_ = ((IData)(dsp_core_top__DOT___02105_) 
                                  ^ (IData)(dsp_core_top__DOT___02106_));
    vlSelfRef.dsp_core_top__DOT___01996_ = (1U & (~ 
                                                  (((IData)(dsp_core_top__DOT___01994_) 
                                                    | (IData)(dsp_core_top__DOT___01995_)) 
                                                   & ((IData)(dsp_core_top__DOT___01960_) 
                                                      | (IData)(dsp_core_top__DOT___01961_)))));
    dsp_core_top__DOT___02110_ = (1U & (~ ((IData)(dsp_core_top__DOT___01994_) 
                                           ^ (IData)(dsp_core_top__DOT___01995_))));
    vlSelfRef.dsp_core_top__DOT___01880_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01867_) 
                                                     | (IData)(dsp_core_top__DOT___01872_))) 
                                                   | ((IData)(dsp_core_top__DOT___01869_) 
                                                      & (IData)(dsp_core_top__DOT___01870_)))));
    dsp_core_top__DOT___01874_ = (1U & (~ ((IData)(dsp_core_top__DOT___01867_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___01872_)))));
    vlSelfRef.dsp_core_top__DOT___01750_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01708_) 
                                                     | (IData)(dsp_core_top__DOT___01710_))) 
                                                   | ((IData)(dsp_core_top__DOT___01748_) 
                                                      & (IData)(dsp_core_top__DOT___01749_)))));
    vlSelfRef.dsp_core_top__DOT___01878_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01748_) 
                                                   ^ (IData)(dsp_core_top__DOT___01749_))));
    vlSelfRef.dsp_core_top__DOT___00479_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00453_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00454_))));
    vlSelfRef.dsp_core_top__DOT___01231_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01110_) 
                                                   ^ (IData)(dsp_core_top__DOT___01112_))));
    vlSelfRef.dsp_core_top__DOT___01113_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___01110_)) 
                                                   & (IData)(dsp_core_top__DOT___01112_))));
    vlSelfRef.dsp_core_top__DOT___01486_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01481_) 
                                                     | (IData)(__VdfgRegularize_he50b618e_0_86))) 
                                                   | (~ 
                                                      ((IData)(dsp_core_top__DOT___01483_) 
                                                       | (IData)(dsp_core_top__DOT___01484_))))));
    dsp_core_top__DOT___01618_ = ((IData)(dsp_core_top__DOT___01483_) 
                                  ^ (IData)(dsp_core_top__DOT___01484_));
    vlSelfRef.dsp_core_top__DOT___00283_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00265_) 
                                                     | (IData)(dsp_core_top__DOT___00264_))) 
                                                   | ((IData)(dsp_core_top__DOT___00280_) 
                                                      & (IData)(dsp_core_top__DOT___00282_)))));
    vlSelfRef.dsp_core_top__DOT___00371_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00280_) 
                                                   ^ (IData)(dsp_core_top__DOT___00282_))));
    vlSelfRef.dsp_core_top__DOT___01023_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00992_) 
                                                     & (IData)(dsp_core_top__DOT___00994_))) 
                                                   & ((IData)(dsp_core_top__DOT___00991_) 
                                                      | (IData)(dsp_core_top__DOT___00996_)))));
    dsp_core_top__DOT___00997_ = ((IData)(dsp_core_top__DOT___00991_) 
                                  ^ (IData)(dsp_core_top__DOT___00996_));
    dsp_core_top__DOT___01373_ = (1U & (~ ((IData)(dsp_core_top__DOT___01367_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___01369_)))));
    vlSelfRef.dsp_core_top__DOT___05733_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05713_)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05730_))));
    vlSelfRef.dsp_core_top__DOT___00215_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00192_) 
                                                     & (IData)(dsp_core_top__DOT___00193_))) 
                                                   & ((IData)(dsp_core_top__DOT___00191_) 
                                                      | (IData)(dsp_core_top__DOT___00195_)))));
    dsp_core_top__DOT___00196_ = ((IData)(dsp_core_top__DOT___00191_) 
                                  ^ (IData)(dsp_core_top__DOT___00195_));
    dsp_core_top__DOT___00881_ = ((IData)(dsp_core_top__DOT___00877_) 
                                  ^ (IData)(dsp_core_top__DOT___00878_));
    vlSelfRef.dsp_core_top__DOT___01134_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01122_) 
                                                     & (IData)(dsp_core_top__DOT___01123_))) 
                                                   & ((IData)(dsp_core_top__DOT___01132_) 
                                                      | (IData)(dsp_core_top__DOT___01133_)))));
    vlSelfRef.dsp_core_top__DOT___01254_ = ((IData)(dsp_core_top__DOT___01132_) 
                                            ^ (IData)(dsp_core_top__DOT___01133_));
    vlSelfRef.dsp_core_top__DOT___04442_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03615_) 
                                                   & (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_142))));
    vlSelfRef.dsp_core_top__DOT___03612_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   | (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_142))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_145 = (1U 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                       & ((~ 
                                                           ((~ 
                                                             ((vlSelfRef.b_in 
                                                               >> 0x00000011U) 
                                                              & (IData)(__VdfgRegularize_he50b618e_0_141))) 
                                                            & ((~ 
                                                                ((~ 
                                                                  (vlSelfRef.b_in 
                                                                   >> 0x00000011U)) 
                                                                 & (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_30))) 
                                                               & (IData)(dsp_core_top__DOT___03599_)))) 
                                                          & (IData)(dsp_core_top__DOT___03610_)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___04407_) 
                                                         & (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_142)))));
    vlSelfRef.dsp_core_top__DOT___00068_ = ((IData)(dsp_core_top__DOT___00061_) 
                                            & (IData)(dsp_core_top__DOT___00067_));
    vlSelfRef.dsp_core_top__DOT___00069_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00061_) 
                                                   ^ (IData)(dsp_core_top__DOT___00067_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_37 = (1U 
                                                 & ((~ 
                                                     ((IData)(dsp_core_top__DOT___05794_) 
                                                      & (IData)(dsp_core_top__DOT___05800_))) 
                                                    & (~ 
                                                       ((IData)(dsp_core_top__DOT___05793_) 
                                                        & (IData)(dsp_core_top__DOT___05803_)))));
    vlSelfRef.dsp_core_top__DOT___05805_ = (1U ^ ((IData)(dsp_core_top__DOT___05793_) 
                                                  ^ (IData)(dsp_core_top__DOT___05803_)));
    dsp_core_top__DOT___00124_ = (1U & (~ ((IData)(dsp_core_top__DOT___00121_) 
                                           ^ (IData)(dsp_core_top__DOT___00122_))));
    vlSelfRef.dsp_core_top__DOT___00383_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00380_)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00381_))));
    vlSelfRef.dsp_core_top__DOT___00666_ = ((~ ((IData)(dsp_core_top__DOT___00660_) 
                                                & (IData)(dsp_core_top__DOT___00661_))) 
                                            & ((IData)(dsp_core_top__DOT___00664_) 
                                               | (IData)(dsp_core_top__DOT___00663_)));
    vlSelfRef.dsp_core_top__DOT___00769_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00664_) 
                                                   ^ (IData)(dsp_core_top__DOT___00663_))));
    vlSelfRef.dsp_core_top__DOT___00488_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___05754_) 
                                                     | (IData)(dsp_core_top__DOT___00485_))) 
                                                   | ((IData)(dsp_core_top__DOT___05758_) 
                                                      & (IData)(dsp_core_top__DOT___00487_)))));
    dsp_core_top__DOT___01017_ = (1U & (~ ((IData)(dsp_core_top__DOT___01007_) 
                                           ^ (IData)(dsp_core_top__DOT___01008_))));
    vlSelfRef.dsp_core_top__DOT___00794_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___05819_) 
                                                    | (IData)(dsp_core_top__DOT___00790_))) 
                                                  | ((IData)(dsp_core_top__DOT___05824_) 
                                                     & (IData)(dsp_core_top__DOT___00792_))));
    vlSelfRef.dsp_core_top__DOT___03452_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03445_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03451_));
    dsp_core_top__DOT___00014_ = (1U & (~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_41)) 
                                               | (vlSelfRef.b_in 
                                                  >> 0x0000000fU))) 
                                           | (~ ((vlSelfRef.b_in 
                                                  >> 0x0000000eU) 
                                                 | ((~ (IData)(vlSelfRef.signed_mode)) 
                                                    | (IData)(dsp_core_top__DOT___05870_)))))));
    dsp_core_top__DOT___05874_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_38) 
                                        ^ (IData)(dsp_core_top__DOT___05872_)));
    vlSelfRef.dsp_core_top__DOT___05688_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05682_) 
                                            ^ (IData)(dsp_core_top__DOT___05686_));
    vlSelfRef.dsp_core_top__DOT___05699_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05698_) 
                                                   | (vlSelfRef.b_in 
                                                      >> 0x0000000cU))));
    vlSelfRef.dsp_core_top__DOT___00206_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05739_) 
                                                     | (IData)(dsp_core_top__DOT___00203_))) 
                                                   | ((IData)(dsp_core_top__DOT___05746_) 
                                                      & (IData)(dsp_core_top__DOT___00205_)))));
    vlSelfRef.dsp_core_top__DOT___00294_ = (1U ^ ((IData)(dsp_core_top__DOT___05746_) 
                                                  ^ (IData)(dsp_core_top__DOT___00205_)));
    vlSelfRef.dsp_core_top__DOT___05740_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05738_) 
                                                   & (vlSelfRef.b_in 
                                                      >> 9U))));
    dsp_core_top__DOT___05741_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___05738_)) 
                                           | (vlSelfRef.b_in 
                                              >> 9U))));
    dsp_core_top__DOT___00559_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___05759_) 
                                           ^ (IData)(dsp_core_top__DOT___00487_))));
    vlSelfRef.dsp_core_top__DOT___00897_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05825_) 
                                            ^ (IData)(dsp_core_top__DOT___00792_));
    dsp_core_top__DOT___05756_ = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_33)) 
                                               | (vlSelfRef.b_in 
                                                  >> 6U))) 
                                           | ((~ (vlSelfRef.b_in 
                                                  >> 5U)) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___05755_)))));
    dsp_core_top__DOT___05822_ = (1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                               | (vlSelfRef.b_in 
                                                  >> 3U))) 
                                           | (~ ((vlSelfRef.b_in 
                                                  >> 2U) 
                                                 | ((~ (IData)(vlSelfRef.signed_mode)) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___05819_)))))));
    vlSelfRef.dsp_core_top__DOT___04429_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04396_) 
                                                   ^ 
                                                   (~ 
                                                    ((IData)(dsp_core_top__DOT___04324_) 
                                                     ^ (IData)(dsp_core_top__DOT___04326_))))));
    dsp_core_top__DOT___04399_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04324_) 
                                               | (IData)(dsp_core_top__DOT___04326_))) 
                                           | ((IData)(dsp_core_top__DOT___04396_) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___04324_) 
                                                  & (IData)(dsp_core_top__DOT___04326_)))))));
    dsp_core_top__DOT___04316_ = ((IData)(dsp_core_top__DOT___04306_) 
                                  ^ (IData)(dsp_core_top__DOT___04308_));
    dsp_core_top__DOT___04309_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04147_) 
                                               & (IData)(dsp_core_top__DOT___04152_))) 
                                           & ((IData)(dsp_core_top__DOT___04306_) 
                                              | (IData)(dsp_core_top__DOT___04308_)))));
    dsp_core_top__DOT___04310_ = ((IData)(dsp_core_top__DOT___04140_) 
                                  ^ (IData)(dsp_core_top__DOT___04135_));
    vlSelfRef.dsp_core_top__DOT___04014_ = ((IData)(dsp_core_top__DOT___04008_) 
                                            | (IData)(dsp_core_top__DOT___04012_));
    vlSelfRef.dsp_core_top__DOT___04013_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04012_) 
                                                   | (IData)(dsp_core_top__DOT___04008_))));
    vlSelfRef.dsp_core_top__DOT___04000_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                                     & (vlSelfRef.b_in 
                                                        >> 0x0000000dU))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___03236_) 
                                                        | (IData)(dsp_core_top__DOT___02992_))) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___03329_) 
                                                          & (IData)(__VdfgRegularize_he50b618e_0_114)))))));
    __VdfgRegularize_he50b618e_0_285 = ((~ ((IData)(__VdfgRegularize_he50b618e_0_114) 
                                            & (IData)(dsp_core_top__DOT___02991_))) 
                                        & (IData)(dsp_core_top__DOT___02936_));
    vlSelfRef.dsp_core_top__DOT___03241_ = (1U & (~ 
                                                  (((~ (IData)(dsp_core_top__DOT___02936_)) 
                                                    | (IData)(dsp_core_top__DOT___03237_)) 
                                                   & (IData)(dsp_core_top__DOT___02935_))));
    dsp_core_top__DOT___02522_ = (1U & (~ ((IData)(dsp_core_top__DOT___02519_) 
                                           ^ (IData)(dsp_core_top__DOT___02520_))));
    vlSelfRef.dsp_core_top__DOT___02431_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02428_) 
                                                   | (IData)(dsp_core_top__DOT___02430_))));
    vlSelfRef.dsp_core_top__DOT___02526_ = (1U ^ ((IData)(dsp_core_top__DOT___02428_) 
                                                  ^ (IData)(dsp_core_top__DOT___02430_)));
    dsp_core_top__DOT___02224_ = (1U ^ ((IData)(dsp_core_top__DOT___02219_) 
                                        ^ (IData)(dsp_core_top__DOT___02220_)));
    dsp_core_top__DOT___02113_ = (1U & (~ ((IData)(dsp_core_top__DOT___02109_) 
                                           ^ (IData)(dsp_core_top__DOT___02110_))));
    vlSelfRef.dsp_core_top__DOT___01999_ = ((IData)(dsp_core_top__DOT___01874_) 
                                            ^ (IData)(dsp_core_top__DOT___01875_));
    vlSelfRef.dsp_core_top__DOT___01877_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01835_) 
                                                     | (IData)(dsp_core_top__DOT___01836_))) 
                                                   | ((IData)(dsp_core_top__DOT___01874_) 
                                                      & (IData)(dsp_core_top__DOT___01875_)))));
    dsp_core_top__DOT___01620_ = ((IData)(dsp_core_top__DOT___01617_) 
                                  ^ (IData)(dsp_core_top__DOT___01618_));
    vlSelfRef.dsp_core_top__DOT___00391_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00370_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00371_))));
    vlSelfRef.dsp_core_top__DOT___00999_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00976_) 
                                                     | (IData)(__VdfgRegularize_he50b618e_0_73))) 
                                                   | ((IData)(dsp_core_top__DOT___00998_) 
                                                      & (IData)(dsp_core_top__DOT___00997_)))));
    vlSelfRef.dsp_core_top__DOT___01114_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00998_) 
                                                   ^ (IData)(dsp_core_top__DOT___00997_))));
    vlSelfRef.dsp_core_top__DOT___01374_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01367_) 
                                                     | (IData)(dsp_core_top__DOT___01369_))) 
                                                   | ((IData)(dsp_core_top__DOT___01373_) 
                                                      & (IData)(dsp_core_top__DOT___01372_)))));
    vlSelfRef.dsp_core_top__DOT___01488_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___01372_)) 
                                                   ^ (IData)(dsp_core_top__DOT___01373_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_47 = (1U 
                                                 & ((~ 
                                                     ((IData)(dsp_core_top__DOT___00182_) 
                                                      & (IData)(__VdfgRegularize_he50b618e_0_297))) 
                                                    & (~ 
                                                       ((IData)(dsp_core_top__DOT___00197_) 
                                                        & (IData)(dsp_core_top__DOT___00196_)))));
    vlSelfRef.dsp_core_top__DOT___00284_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___00197_) 
                                                   ^ (IData)(dsp_core_top__DOT___00196_))));
    vlSelfRef.dsp_core_top__DOT___00913_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00877_) 
                                                     & (~ (IData)(dsp_core_top__DOT___00878_)))) 
                                                   & ((IData)(dsp_core_top__DOT___00876_) 
                                                      | (IData)(dsp_core_top__DOT___00881_)))));
    vlSelfRef.dsp_core_top__DOT___00882_ = ((IData)(dsp_core_top__DOT___00876_) 
                                            ^ (IData)(dsp_core_top__DOT___00881_));
    vlSelfRef.dsp_core_top__DOT___01256_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01253_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01254_))));
    vlSelfRef.dsp_core_top__DOT___03616_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03612_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___03615_));
    vlSelfRef.dsp_core_top__DOT___04410_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_145) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___04405_))));
    vlSelfRef.dsp_core_top__DOT___05807_ = ((IData)(vlSelfRef.dsp_core_top__DOT___05785_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05805_));
    vlSelfRef.dsp_core_top__DOT___00132_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00121_) 
                                                     & (IData)(dsp_core_top__DOT___00122_))) 
                                                   & ((IData)(dsp_core_top__DOT___00120_) 
                                                      | (IData)(dsp_core_top__DOT___00124_)))));
    vlSelfRef.dsp_core_top__DOT___00125_ = ((IData)(dsp_core_top__DOT___00120_) 
                                            ^ (IData)(dsp_core_top__DOT___00124_));
    vlSelfRef.dsp_core_top__DOT___00771_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00768_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00769_));
    vlSelfRef.dsp_core_top__DOT___01018_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01007_) 
                                                     & (IData)(dsp_core_top__DOT___01008_))) 
                                                   & ((IData)(dsp_core_top__DOT___01016_) 
                                                      | (IData)(dsp_core_top__DOT___01017_)))));
    vlSelfRef.dsp_core_top__DOT___01135_ = ((IData)(dsp_core_top__DOT___01016_) 
                                            ^ (IData)(dsp_core_top__DOT___01017_));
    vlSelfRef.dsp_core_top__DOT___00055_ = (1U & (((IData)(dsp_core_top__DOT___05870_) 
                                                   | (~ (IData)(__VdfgRegularize_he50b618e_0_41))) 
                                                  & ((~ (IData)(__VdfgRegularize_he50b618e_0_38)) 
                                                     | (IData)(dsp_core_top__DOT___00014_))));
    vlSelfRef.dsp_core_top__DOT___00070_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_38)) 
                                                   ^ (IData)(dsp_core_top__DOT___00014_))));
    vlSelfRef.dsp_core_top__DOT___00018_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_38)
                                                   ? (IData)(dsp_core_top__DOT___00014_)
                                                   : 
                                                  (~ 
                                                   ((IData)(__VdfgRegularize_he50b618e_0_41)
                                                     ? 
                                                    (vlSelfRef.b_in 
                                                     >> 0x0000000fU)
                                                     : (IData)(dsp_core_top__DOT___05870_)))));
    vlSelfRef.dsp_core_top__DOT___00001_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___05875_) 
                                                     & (IData)(dsp_core_top__DOT___05881_))) 
                                                   & ((IData)(dsp_core_top__DOT___05883_) 
                                                      | (IData)(dsp_core_top__DOT___05874_)))));
    vlSelfRef.dsp_core_top__DOT___05884_ = (1U ^ ((IData)(dsp_core_top__DOT___05874_) 
                                                  ^ (IData)(dsp_core_top__DOT___05883_)));
    vlSelfRef.dsp_core_top__DOT___05689_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05680_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___05688_)))));
    vlSelfRef.dsp_core_top__DOT___05701_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05699_) 
                                                   | (~ 
                                                      ((vlSelfRef.b_in 
                                                        >> 0x0000000bU) 
                                                       | ((~ (IData)(vlSelfRef.signed_mode)) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___05684_)))))));
    vlSelfRef.dsp_core_top__DOT___00296_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00292_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00294_)))));
    vlSelfRef.dsp_core_top__DOT___00209_ = (1U & ((IData)(dsp_core_top__DOT___05746_)
                                                   ? 
                                                  (~ 
                                                   ((IData)(dsp_core_top__DOT___05741_) 
                                                    | (IData)(dsp_core_top__DOT___05742_)))
                                                   : 
                                                  (~ 
                                                   ((IData)(dsp_core_top__DOT___05738_)
                                                     ? 
                                                    (vlSelfRef.b_in 
                                                     >> 9U)
                                                     : (IData)(dsp_core_top__DOT___05739_)))));
    vlSelfRef.dsp_core_top__DOT___05747_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05741_) 
                                                   | ((IData)(dsp_core_top__DOT___05742_) 
                                                      | (IData)(dsp_core_top__DOT___05746_)))));
    vlSelfRef.dsp_core_top__DOT___00562_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___00559_) 
                                                     & (IData)(dsp_core_top__DOT___00560_))) 
                                                   & ((IData)(dsp_core_top__DOT___00556_) 
                                                      | (IData)(dsp_core_top__DOT___00558_)))));
    vlSelfRef.dsp_core_top__DOT___00669_ = ((IData)(dsp_core_top__DOT___00559_) 
                                            ^ (IData)(dsp_core_top__DOT___00560_));
    vlSelfRef.dsp_core_top__DOT___00905_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00895_) 
                                                   ^ 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00897_)))));
    vlSelfRef.dsp_core_top__DOT___05761_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___05756_) 
                                                   ^ (IData)(dsp_core_top__DOT___05758_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_34 = ((IData)(dsp_core_top__DOT___05756_) 
                                                 | (IData)(vlSelfRef.dsp_core_top__DOT___05759_));
    vlSelfRef.dsp_core_top__DOT___05827_ = ((IData)(dsp_core_top__DOT___05822_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___05825_));
    vlSelfRef.dsp_core_top__DOT___05829_ = ((IData)(dsp_core_top__DOT___05822_) 
                                            ^ (IData)(dsp_core_top__DOT___05824_));
    vlSelfRef.dsp_core_top__DOT___04431_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04399_) 
                                                   ^ 
                                                   ((IData)(dsp_core_top__DOT___04320_) 
                                                    ^ (IData)(dsp_core_top__DOT___04316_)))));
    vlSelfRef.dsp_core_top__DOT___04400_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04320_) 
                                                     & (IData)(dsp_core_top__DOT___04316_))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___04320_) 
                                                        | (IData)(dsp_core_top__DOT___04316_))) 
                                                      | (IData)(dsp_core_top__DOT___04399_)))));
    vlSelfRef.dsp_core_top__DOT___04311_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04140_) 
                                                     | (IData)(dsp_core_top__DOT___04135_))) 
                                                   | ((IData)(dsp_core_top__DOT___04309_) 
                                                      & (IData)(dsp_core_top__DOT___04310_)))));
    vlSelfRef.dsp_core_top__DOT___04312_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___04309_) 
                                                   ^ (IData)(dsp_core_top__DOT___04310_))));
    vlSelfRef.dsp_core_top__DOT___04015_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02558_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04013_))));
    vlSelfRef.dsp_core_top__DOT___05267_ = ((IData)(dsp_core_top__DOT___03994_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___04000_));
    vlSelfRef.__VdfgRegularize_he50b618e_0_225 = ((IData)(dsp_core_top__DOT___03994_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___04000_));
    vlSelfRef.dsp_core_top__DOT___04001_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02547_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___04000_))));
    vlSelfRef.dsp_core_top__DOT___03987_ = (1U & ((
                                                   (~ 
                                                    ((~ (IData)(dsp_core_top__DOT___02936_)) 
                                                     & (IData)(dsp_core_top__DOT___03237_))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___03330_) 
                                                       | (IData)(__VdfgRegularize_he50b618e_0_285)))) 
                                                  | ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_0)) 
                                                     & (vlSelfRef.b_in 
                                                        >> 0x0000000eU))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_115 = (1U 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___02861_) 
                                                       ^ (IData)(dsp_core_top__DOT___02862_))) 
                                                     | (~ 
                                                        ((~ (IData)(dsp_core_top__DOT___02935_)) 
                                                         | (IData)(__VdfgRegularize_he50b618e_0_285)))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_116 = (1U 
                                                  & ((~ 
                                                      ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02864_)) 
                                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___02865_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT___03241_)))) 
                                                     | (~ 
                                                        ((IData)(dsp_core_top__DOT___02784_) 
                                                         ^ (IData)(dsp_core_top__DOT___02783_)))));
    vlSelfRef.dsp_core_top__DOT___02524_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02519_) 
                                                     | (IData)(dsp_core_top__DOT___02520_))) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05098_)) 
                                                       | (IData)(dsp_core_top__DOT___02522_))))));
    vlSelfRef.dsp_core_top__DOT___02627_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02522_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___05098_))));
    vlSelfRef.dsp_core_top__DOT___02225_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02219_) 
                                                     & (IData)(dsp_core_top__DOT___02220_))) 
                                                   & ((IData)(dsp_core_top__DOT___02222_) 
                                                      | (IData)(dsp_core_top__DOT___02224_)))));
    vlSelfRef.dsp_core_top__DOT___02330_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02222_) 
                                                   ^ 
                                                   (~ (IData)(dsp_core_top__DOT___02224_)))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_98 = (1U 
                                                 & ((~ 
                                                     ((IData)(dsp_core_top__DOT___02109_) 
                                                      | (IData)(dsp_core_top__DOT___02110_))) 
                                                    | (~ 
                                                       ((IData)(dsp_core_top__DOT___02113_) 
                                                        | (IData)(__VdfgRegularize_he50b618e_0_97)))));
    vlSelfRef.dsp_core_top__DOT___02226_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_97)) 
                                                   ^ (IData)(dsp_core_top__DOT___02113_))));
    vlSelfRef.dsp_core_top__DOT___02002_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___01996_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___01999_)));
    vlSelfRef.dsp_core_top__DOT___01881_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01877_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01878_));
    vlSelfRef.__VdfgRegularize_he50b618e_0_90 = (1U 
                                                 & ((~ 
                                                     ((IData)(dsp_core_top__DOT___01617_) 
                                                      & (IData)(dsp_core_top__DOT___01618_))) 
                                                    & (~ 
                                                       ((IData)(dsp_core_top__DOT___01616_) 
                                                        & (IData)(dsp_core_top__DOT___01620_)))));
    vlSelfRef.dsp_core_top__DOT___01622_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01616_) 
                                                   ^ (IData)(dsp_core_top__DOT___01620_))));
    vlSelfRef.dsp_core_top__DOT___01116_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01114_) 
                                            | ((IData)(vlSelfRef.dsp_core_top__DOT___01113_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___01091_)));
    vlSelfRef.dsp_core_top__DOT___01490_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01487_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01488_))));
    vlSelfRef.dsp_core_top__DOT___00305_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00283_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00284_));
    vlSelfRef.dsp_core_top__DOT___00885_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___00883_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___00882_))) 
                                                   & ((IData)(dsp_core_top__DOT___00861_) 
                                                      | (~ (IData)(dsp_core_top__DOT___00862_))))));
}
