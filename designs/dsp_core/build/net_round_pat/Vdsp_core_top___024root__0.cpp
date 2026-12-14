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
    CData/*0:0*/ dsp_core_top__DOT___00274_;
    dsp_core_top__DOT___00274_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00277_;
    dsp_core_top__DOT___00277_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00278_;
    dsp_core_top__DOT___00278_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00283_;
    dsp_core_top__DOT___00283_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00286_;
    dsp_core_top__DOT___00286_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00287_;
    dsp_core_top__DOT___00287_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00292_;
    dsp_core_top__DOT___00292_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00296_;
    dsp_core_top__DOT___00296_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00301_;
    dsp_core_top__DOT___00301_ = 0;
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
    CData/*0:0*/ dsp_core_top__DOT___00515_;
    dsp_core_top__DOT___00515_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00517_;
    dsp_core_top__DOT___00517_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00519_;
    dsp_core_top__DOT___00519_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00521_;
    dsp_core_top__DOT___00521_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00523_;
    dsp_core_top__DOT___00523_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00525_;
    dsp_core_top__DOT___00525_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00527_;
    dsp_core_top__DOT___00527_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00528_;
    dsp_core_top__DOT___00528_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00529_;
    dsp_core_top__DOT___00529_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00530_;
    dsp_core_top__DOT___00530_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00533_;
    dsp_core_top__DOT___00533_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00536_;
    dsp_core_top__DOT___00536_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00538_;
    dsp_core_top__DOT___00538_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00541_;
    dsp_core_top__DOT___00541_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00544_;
    dsp_core_top__DOT___00544_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00546_;
    dsp_core_top__DOT___00546_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00551_;
    dsp_core_top__DOT___00551_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00556_;
    dsp_core_top__DOT___00556_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00558_;
    dsp_core_top__DOT___00558_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00563_;
    dsp_core_top__DOT___00563_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00567_;
    dsp_core_top__DOT___00567_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00571_;
    dsp_core_top__DOT___00571_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00576_;
    dsp_core_top__DOT___00576_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00577_;
    dsp_core_top__DOT___00577_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00581_;
    dsp_core_top__DOT___00581_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00586_;
    dsp_core_top__DOT___00586_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00591_;
    dsp_core_top__DOT___00591_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00594_;
    dsp_core_top__DOT___00594_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00599_;
    dsp_core_top__DOT___00599_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00602_;
    dsp_core_top__DOT___00602_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00603_;
    dsp_core_top__DOT___00603_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00606_;
    dsp_core_top__DOT___00606_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00607_;
    dsp_core_top__DOT___00607_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00609_;
    dsp_core_top__DOT___00609_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00610_;
    dsp_core_top__DOT___00610_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00613_;
    dsp_core_top__DOT___00613_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00616_;
    dsp_core_top__DOT___00616_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00621_;
    dsp_core_top__DOT___00621_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00624_;
    dsp_core_top__DOT___00624_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00626_;
    dsp_core_top__DOT___00626_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00628_;
    dsp_core_top__DOT___00628_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00631_;
    dsp_core_top__DOT___00631_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00633_;
    dsp_core_top__DOT___00633_ = 0;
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
    CData/*0:0*/ dsp_core_top__DOT___00992_;
    dsp_core_top__DOT___00992_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00997_;
    dsp_core_top__DOT___00997_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___00998_;
    dsp_core_top__DOT___00998_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01001_;
    dsp_core_top__DOT___01001_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01002_;
    dsp_core_top__DOT___01002_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01004_;
    dsp_core_top__DOT___01004_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01005_;
    dsp_core_top__DOT___01005_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01006_;
    dsp_core_top__DOT___01006_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01008_;
    dsp_core_top__DOT___01008_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01009_;
    dsp_core_top__DOT___01009_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01010_;
    dsp_core_top__DOT___01010_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01012_;
    dsp_core_top__DOT___01012_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01013_;
    dsp_core_top__DOT___01013_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01014_;
    dsp_core_top__DOT___01014_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01018_;
    dsp_core_top__DOT___01018_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01019_;
    dsp_core_top__DOT___01019_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01020_;
    dsp_core_top__DOT___01020_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01022_;
    dsp_core_top__DOT___01022_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01023_;
    dsp_core_top__DOT___01023_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01025_;
    dsp_core_top__DOT___01025_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01027_;
    dsp_core_top__DOT___01027_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01029_;
    dsp_core_top__DOT___01029_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01030_;
    dsp_core_top__DOT___01030_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01034_;
    dsp_core_top__DOT___01034_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01035_;
    dsp_core_top__DOT___01035_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01038_;
    dsp_core_top__DOT___01038_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01039_;
    dsp_core_top__DOT___01039_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01040_;
    dsp_core_top__DOT___01040_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01046_;
    dsp_core_top__DOT___01046_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01047_;
    dsp_core_top__DOT___01047_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01052_;
    dsp_core_top__DOT___01052_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01053_;
    dsp_core_top__DOT___01053_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01058_;
    dsp_core_top__DOT___01058_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01059_;
    dsp_core_top__DOT___01059_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01064_;
    dsp_core_top__DOT___01064_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01065_;
    dsp_core_top__DOT___01065_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01074_;
    dsp_core_top__DOT___01074_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01075_;
    dsp_core_top__DOT___01075_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01099_;
    dsp_core_top__DOT___01099_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01122_;
    dsp_core_top__DOT___01122_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01125_;
    dsp_core_top__DOT___01125_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01133_;
    dsp_core_top__DOT___01133_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01144_;
    dsp_core_top__DOT___01144_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01146_;
    dsp_core_top__DOT___01146_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01149_;
    dsp_core_top__DOT___01149_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01150_;
    dsp_core_top__DOT___01150_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01163_;
    dsp_core_top__DOT___01163_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01164_;
    dsp_core_top__DOT___01164_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01165_;
    dsp_core_top__DOT___01165_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01167_;
    dsp_core_top__DOT___01167_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01168_;
    dsp_core_top__DOT___01168_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01750_;
    dsp_core_top__DOT___01750_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01780_;
    dsp_core_top__DOT___01780_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___01853_;
    dsp_core_top__DOT___01853_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02152_;
    dsp_core_top__DOT___02152_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02182_;
    dsp_core_top__DOT___02182_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02183_;
    dsp_core_top__DOT___02183_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02217_;
    dsp_core_top__DOT___02217_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02218_;
    dsp_core_top__DOT___02218_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02219_;
    dsp_core_top__DOT___02219_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02220_;
    dsp_core_top__DOT___02220_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02221_;
    dsp_core_top__DOT___02221_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02222_;
    dsp_core_top__DOT___02222_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02237_;
    dsp_core_top__DOT___02237_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02238_;
    dsp_core_top__DOT___02238_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02255_;
    dsp_core_top__DOT___02255_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02258_;
    dsp_core_top__DOT___02258_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02260_;
    dsp_core_top__DOT___02260_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02261_;
    dsp_core_top__DOT___02261_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02263_;
    dsp_core_top__DOT___02263_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02266_;
    dsp_core_top__DOT___02266_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02269_;
    dsp_core_top__DOT___02269_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02274_;
    dsp_core_top__DOT___02274_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02277_;
    dsp_core_top__DOT___02277_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02280_;
    dsp_core_top__DOT___02280_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02281_;
    dsp_core_top__DOT___02281_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02284_;
    dsp_core_top__DOT___02284_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02287_;
    dsp_core_top__DOT___02287_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02288_;
    dsp_core_top__DOT___02288_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02291_;
    dsp_core_top__DOT___02291_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02292_;
    dsp_core_top__DOT___02292_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02294_;
    dsp_core_top__DOT___02294_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02295_;
    dsp_core_top__DOT___02295_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02297_;
    dsp_core_top__DOT___02297_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02298_;
    dsp_core_top__DOT___02298_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02306_;
    dsp_core_top__DOT___02306_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02307_;
    dsp_core_top__DOT___02307_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02309_;
    dsp_core_top__DOT___02309_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02311_;
    dsp_core_top__DOT___02311_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02314_;
    dsp_core_top__DOT___02314_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02315_;
    dsp_core_top__DOT___02315_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02317_;
    dsp_core_top__DOT___02317_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02327_;
    dsp_core_top__DOT___02327_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02328_;
    dsp_core_top__DOT___02328_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02330_;
    dsp_core_top__DOT___02330_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02331_;
    dsp_core_top__DOT___02331_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02335_;
    dsp_core_top__DOT___02335_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02337_;
    dsp_core_top__DOT___02337_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02350_;
    dsp_core_top__DOT___02350_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02351_;
    dsp_core_top__DOT___02351_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02356_;
    dsp_core_top__DOT___02356_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02359_;
    dsp_core_top__DOT___02359_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02360_;
    dsp_core_top__DOT___02360_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02364_;
    dsp_core_top__DOT___02364_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02365_;
    dsp_core_top__DOT___02365_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02366_;
    dsp_core_top__DOT___02366_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02367_;
    dsp_core_top__DOT___02367_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02368_;
    dsp_core_top__DOT___02368_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02369_;
    dsp_core_top__DOT___02369_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02370_;
    dsp_core_top__DOT___02370_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02371_;
    dsp_core_top__DOT___02371_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02374_;
    dsp_core_top__DOT___02374_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02375_;
    dsp_core_top__DOT___02375_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02376_;
    dsp_core_top__DOT___02376_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02377_;
    dsp_core_top__DOT___02377_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02378_;
    dsp_core_top__DOT___02378_ = 0;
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
    CData/*0:0*/ dsp_core_top__DOT___02385_;
    dsp_core_top__DOT___02385_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02387_;
    dsp_core_top__DOT___02387_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02388_;
    dsp_core_top__DOT___02388_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02392_;
    dsp_core_top__DOT___02392_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02394_;
    dsp_core_top__DOT___02394_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02398_;
    dsp_core_top__DOT___02398_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02401_;
    dsp_core_top__DOT___02401_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02402_;
    dsp_core_top__DOT___02402_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02403_;
    dsp_core_top__DOT___02403_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02405_;
    dsp_core_top__DOT___02405_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02406_;
    dsp_core_top__DOT___02406_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02407_;
    dsp_core_top__DOT___02407_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02408_;
    dsp_core_top__DOT___02408_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02409_;
    dsp_core_top__DOT___02409_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02411_;
    dsp_core_top__DOT___02411_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02412_;
    dsp_core_top__DOT___02412_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02413_;
    dsp_core_top__DOT___02413_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02416_;
    dsp_core_top__DOT___02416_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02417_;
    dsp_core_top__DOT___02417_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02419_;
    dsp_core_top__DOT___02419_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02421_;
    dsp_core_top__DOT___02421_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02423_;
    dsp_core_top__DOT___02423_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02424_;
    dsp_core_top__DOT___02424_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02429_;
    dsp_core_top__DOT___02429_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02430_;
    dsp_core_top__DOT___02430_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02432_;
    dsp_core_top__DOT___02432_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02434_;
    dsp_core_top__DOT___02434_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02435_;
    dsp_core_top__DOT___02435_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02438_;
    dsp_core_top__DOT___02438_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02440_;
    dsp_core_top__DOT___02440_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02442_;
    dsp_core_top__DOT___02442_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02448_;
    dsp_core_top__DOT___02448_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02450_;
    dsp_core_top__DOT___02450_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02451_;
    dsp_core_top__DOT___02451_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02452_;
    dsp_core_top__DOT___02452_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02453_;
    dsp_core_top__DOT___02453_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02455_;
    dsp_core_top__DOT___02455_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02457_;
    dsp_core_top__DOT___02457_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02459_;
    dsp_core_top__DOT___02459_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02460_;
    dsp_core_top__DOT___02460_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02461_;
    dsp_core_top__DOT___02461_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02463_;
    dsp_core_top__DOT___02463_ = 0;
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
    CData/*0:0*/ dsp_core_top__DOT___02472_;
    dsp_core_top__DOT___02472_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02473_;
    dsp_core_top__DOT___02473_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02474_;
    dsp_core_top__DOT___02474_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02475_;
    dsp_core_top__DOT___02475_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02477_;
    dsp_core_top__DOT___02477_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02483_;
    dsp_core_top__DOT___02483_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02484_;
    dsp_core_top__DOT___02484_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02485_;
    dsp_core_top__DOT___02485_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02486_;
    dsp_core_top__DOT___02486_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02487_;
    dsp_core_top__DOT___02487_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02489_;
    dsp_core_top__DOT___02489_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02490_;
    dsp_core_top__DOT___02490_ = 0;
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
    CData/*0:0*/ dsp_core_top__DOT___02503_;
    dsp_core_top__DOT___02503_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02504_;
    dsp_core_top__DOT___02504_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02506_;
    dsp_core_top__DOT___02506_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02507_;
    dsp_core_top__DOT___02507_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02508_;
    dsp_core_top__DOT___02508_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02512_;
    dsp_core_top__DOT___02512_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02514_;
    dsp_core_top__DOT___02514_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02515_;
    dsp_core_top__DOT___02515_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02517_;
    dsp_core_top__DOT___02517_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02521_;
    dsp_core_top__DOT___02521_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02522_;
    dsp_core_top__DOT___02522_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02524_;
    dsp_core_top__DOT___02524_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02525_;
    dsp_core_top__DOT___02525_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02527_;
    dsp_core_top__DOT___02527_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02529_;
    dsp_core_top__DOT___02529_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02530_;
    dsp_core_top__DOT___02530_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02532_;
    dsp_core_top__DOT___02532_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02533_;
    dsp_core_top__DOT___02533_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02534_;
    dsp_core_top__DOT___02534_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02535_;
    dsp_core_top__DOT___02535_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02537_;
    dsp_core_top__DOT___02537_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02539_;
    dsp_core_top__DOT___02539_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02540_;
    dsp_core_top__DOT___02540_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02542_;
    dsp_core_top__DOT___02542_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02544_;
    dsp_core_top__DOT___02544_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02545_;
    dsp_core_top__DOT___02545_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02546_;
    dsp_core_top__DOT___02546_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02547_;
    dsp_core_top__DOT___02547_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02550_;
    dsp_core_top__DOT___02550_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02552_;
    dsp_core_top__DOT___02552_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02553_;
    dsp_core_top__DOT___02553_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02555_;
    dsp_core_top__DOT___02555_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02556_;
    dsp_core_top__DOT___02556_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02557_;
    dsp_core_top__DOT___02557_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02558_;
    dsp_core_top__DOT___02558_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02561_;
    dsp_core_top__DOT___02561_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02563_;
    dsp_core_top__DOT___02563_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02564_;
    dsp_core_top__DOT___02564_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02566_;
    dsp_core_top__DOT___02566_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02567_;
    dsp_core_top__DOT___02567_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02568_;
    dsp_core_top__DOT___02568_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02571_;
    dsp_core_top__DOT___02571_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02573_;
    dsp_core_top__DOT___02573_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02575_;
    dsp_core_top__DOT___02575_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02576_;
    dsp_core_top__DOT___02576_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02577_;
    dsp_core_top__DOT___02577_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02579_;
    dsp_core_top__DOT___02579_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02582_;
    dsp_core_top__DOT___02582_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02584_;
    dsp_core_top__DOT___02584_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02586_;
    dsp_core_top__DOT___02586_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02588_;
    dsp_core_top__DOT___02588_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02589_;
    dsp_core_top__DOT___02589_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02590_;
    dsp_core_top__DOT___02590_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02591_;
    dsp_core_top__DOT___02591_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02593_;
    dsp_core_top__DOT___02593_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02596_;
    dsp_core_top__DOT___02596_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02598_;
    dsp_core_top__DOT___02598_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02601_;
    dsp_core_top__DOT___02601_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02602_;
    dsp_core_top__DOT___02602_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02604_;
    dsp_core_top__DOT___02604_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02607_;
    dsp_core_top__DOT___02607_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02608_;
    dsp_core_top__DOT___02608_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02609_;
    dsp_core_top__DOT___02609_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02611_;
    dsp_core_top__DOT___02611_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02614_;
    dsp_core_top__DOT___02614_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02616_;
    dsp_core_top__DOT___02616_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02618_;
    dsp_core_top__DOT___02618_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02622_;
    dsp_core_top__DOT___02622_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02625_;
    dsp_core_top__DOT___02625_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02626_;
    dsp_core_top__DOT___02626_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02627_;
    dsp_core_top__DOT___02627_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02628_;
    dsp_core_top__DOT___02628_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02629_;
    dsp_core_top__DOT___02629_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02631_;
    dsp_core_top__DOT___02631_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02634_;
    dsp_core_top__DOT___02634_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02635_;
    dsp_core_top__DOT___02635_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02637_;
    dsp_core_top__DOT___02637_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02641_;
    dsp_core_top__DOT___02641_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02642_;
    dsp_core_top__DOT___02642_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02643_;
    dsp_core_top__DOT___02643_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02644_;
    dsp_core_top__DOT___02644_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02645_;
    dsp_core_top__DOT___02645_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02646_;
    dsp_core_top__DOT___02646_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02647_;
    dsp_core_top__DOT___02647_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02648_;
    dsp_core_top__DOT___02648_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02651_;
    dsp_core_top__DOT___02651_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02653_;
    dsp_core_top__DOT___02653_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02654_;
    dsp_core_top__DOT___02654_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02657_;
    dsp_core_top__DOT___02657_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02667_;
    dsp_core_top__DOT___02667_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02668_;
    dsp_core_top__DOT___02668_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02669_;
    dsp_core_top__DOT___02669_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02670_;
    dsp_core_top__DOT___02670_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02672_;
    dsp_core_top__DOT___02672_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02673_;
    dsp_core_top__DOT___02673_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02674_;
    dsp_core_top__DOT___02674_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02676_;
    dsp_core_top__DOT___02676_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02677_;
    dsp_core_top__DOT___02677_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02678_;
    dsp_core_top__DOT___02678_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02680_;
    dsp_core_top__DOT___02680_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02681_;
    dsp_core_top__DOT___02681_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02682_;
    dsp_core_top__DOT___02682_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02684_;
    dsp_core_top__DOT___02684_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02686_;
    dsp_core_top__DOT___02686_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02687_;
    dsp_core_top__DOT___02687_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02688_;
    dsp_core_top__DOT___02688_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02690_;
    dsp_core_top__DOT___02690_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02691_;
    dsp_core_top__DOT___02691_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02694_;
    dsp_core_top__DOT___02694_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02695_;
    dsp_core_top__DOT___02695_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02696_;
    dsp_core_top__DOT___02696_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02697_;
    dsp_core_top__DOT___02697_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02699_;
    dsp_core_top__DOT___02699_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02700_;
    dsp_core_top__DOT___02700_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02701_;
    dsp_core_top__DOT___02701_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02702_;
    dsp_core_top__DOT___02702_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02703_;
    dsp_core_top__DOT___02703_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02705_;
    dsp_core_top__DOT___02705_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02706_;
    dsp_core_top__DOT___02706_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02710_;
    dsp_core_top__DOT___02710_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02713_;
    dsp_core_top__DOT___02713_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02714_;
    dsp_core_top__DOT___02714_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02715_;
    dsp_core_top__DOT___02715_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02718_;
    dsp_core_top__DOT___02718_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02720_;
    dsp_core_top__DOT___02720_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02721_;
    dsp_core_top__DOT___02721_ = 0;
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
    CData/*0:0*/ dsp_core_top__DOT___02738_;
    dsp_core_top__DOT___02738_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02740_;
    dsp_core_top__DOT___02740_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02741_;
    dsp_core_top__DOT___02741_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02742_;
    dsp_core_top__DOT___02742_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02744_;
    dsp_core_top__DOT___02744_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02745_;
    dsp_core_top__DOT___02745_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02746_;
    dsp_core_top__DOT___02746_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02748_;
    dsp_core_top__DOT___02748_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02750_;
    dsp_core_top__DOT___02750_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02752_;
    dsp_core_top__DOT___02752_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02753_;
    dsp_core_top__DOT___02753_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02755_;
    dsp_core_top__DOT___02755_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02756_;
    dsp_core_top__DOT___02756_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02757_;
    dsp_core_top__DOT___02757_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02758_;
    dsp_core_top__DOT___02758_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02759_;
    dsp_core_top__DOT___02759_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02761_;
    dsp_core_top__DOT___02761_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02762_;
    dsp_core_top__DOT___02762_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02764_;
    dsp_core_top__DOT___02764_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02765_;
    dsp_core_top__DOT___02765_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02766_;
    dsp_core_top__DOT___02766_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02767_;
    dsp_core_top__DOT___02767_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02768_;
    dsp_core_top__DOT___02768_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02769_;
    dsp_core_top__DOT___02769_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02771_;
    dsp_core_top__DOT___02771_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02772_;
    dsp_core_top__DOT___02772_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02774_;
    dsp_core_top__DOT___02774_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02778_;
    dsp_core_top__DOT___02778_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02779_;
    dsp_core_top__DOT___02779_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02780_;
    dsp_core_top__DOT___02780_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02782_;
    dsp_core_top__DOT___02782_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02784_;
    dsp_core_top__DOT___02784_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02785_;
    dsp_core_top__DOT___02785_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02787_;
    dsp_core_top__DOT___02787_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02789_;
    dsp_core_top__DOT___02789_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02790_;
    dsp_core_top__DOT___02790_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02791_;
    dsp_core_top__DOT___02791_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02793_;
    dsp_core_top__DOT___02793_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02794_;
    dsp_core_top__DOT___02794_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02796_;
    dsp_core_top__DOT___02796_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02797_;
    dsp_core_top__DOT___02797_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02801_;
    dsp_core_top__DOT___02801_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02809_;
    dsp_core_top__DOT___02809_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02810_;
    dsp_core_top__DOT___02810_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02811_;
    dsp_core_top__DOT___02811_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02813_;
    dsp_core_top__DOT___02813_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02814_;
    dsp_core_top__DOT___02814_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02815_;
    dsp_core_top__DOT___02815_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02816_;
    dsp_core_top__DOT___02816_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02818_;
    dsp_core_top__DOT___02818_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02819_;
    dsp_core_top__DOT___02819_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02822_;
    dsp_core_top__DOT___02822_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02823_;
    dsp_core_top__DOT___02823_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02824_;
    dsp_core_top__DOT___02824_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02825_;
    dsp_core_top__DOT___02825_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02829_;
    dsp_core_top__DOT___02829_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02831_;
    dsp_core_top__DOT___02831_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02833_;
    dsp_core_top__DOT___02833_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02835_;
    dsp_core_top__DOT___02835_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02837_;
    dsp_core_top__DOT___02837_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02838_;
    dsp_core_top__DOT___02838_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02839_;
    dsp_core_top__DOT___02839_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02841_;
    dsp_core_top__DOT___02841_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02843_;
    dsp_core_top__DOT___02843_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02845_;
    dsp_core_top__DOT___02845_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02846_;
    dsp_core_top__DOT___02846_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02847_;
    dsp_core_top__DOT___02847_ = 0;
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
    CData/*0:0*/ dsp_core_top__DOT___02856_;
    dsp_core_top__DOT___02856_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02857_;
    dsp_core_top__DOT___02857_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02858_;
    dsp_core_top__DOT___02858_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02861_;
    dsp_core_top__DOT___02861_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02863_;
    dsp_core_top__DOT___02863_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02864_;
    dsp_core_top__DOT___02864_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02866_;
    dsp_core_top__DOT___02866_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02869_;
    dsp_core_top__DOT___02869_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02872_;
    dsp_core_top__DOT___02872_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02873_;
    dsp_core_top__DOT___02873_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02875_;
    dsp_core_top__DOT___02875_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02877_;
    dsp_core_top__DOT___02877_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02883_;
    dsp_core_top__DOT___02883_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02884_;
    dsp_core_top__DOT___02884_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02885_;
    dsp_core_top__DOT___02885_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02886_;
    dsp_core_top__DOT___02886_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02888_;
    dsp_core_top__DOT___02888_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02889_;
    dsp_core_top__DOT___02889_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02890_;
    dsp_core_top__DOT___02890_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02892_;
    dsp_core_top__DOT___02892_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02893_;
    dsp_core_top__DOT___02893_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02894_;
    dsp_core_top__DOT___02894_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02897_;
    dsp_core_top__DOT___02897_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02898_;
    dsp_core_top__DOT___02898_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02900_;
    dsp_core_top__DOT___02900_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02902_;
    dsp_core_top__DOT___02902_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02904_;
    dsp_core_top__DOT___02904_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02906_;
    dsp_core_top__DOT___02906_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02908_;
    dsp_core_top__DOT___02908_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02910_;
    dsp_core_top__DOT___02910_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02911_;
    dsp_core_top__DOT___02911_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02913_;
    dsp_core_top__DOT___02913_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02914_;
    dsp_core_top__DOT___02914_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02917_;
    dsp_core_top__DOT___02917_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02919_;
    dsp_core_top__DOT___02919_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02921_;
    dsp_core_top__DOT___02921_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02922_;
    dsp_core_top__DOT___02922_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02924_;
    dsp_core_top__DOT___02924_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02925_;
    dsp_core_top__DOT___02925_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02927_;
    dsp_core_top__DOT___02927_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02929_;
    dsp_core_top__DOT___02929_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02930_;
    dsp_core_top__DOT___02930_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02932_;
    dsp_core_top__DOT___02932_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02934_;
    dsp_core_top__DOT___02934_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02935_;
    dsp_core_top__DOT___02935_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02937_;
    dsp_core_top__DOT___02937_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02938_;
    dsp_core_top__DOT___02938_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02940_;
    dsp_core_top__DOT___02940_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02941_;
    dsp_core_top__DOT___02941_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02944_;
    dsp_core_top__DOT___02944_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02947_;
    dsp_core_top__DOT___02947_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02948_;
    dsp_core_top__DOT___02948_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02950_;
    dsp_core_top__DOT___02950_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02951_;
    dsp_core_top__DOT___02951_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02958_;
    dsp_core_top__DOT___02958_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02961_;
    dsp_core_top__DOT___02961_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02962_;
    dsp_core_top__DOT___02962_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02963_;
    dsp_core_top__DOT___02963_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02964_;
    dsp_core_top__DOT___02964_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02966_;
    dsp_core_top__DOT___02966_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02967_;
    dsp_core_top__DOT___02967_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02969_;
    dsp_core_top__DOT___02969_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02970_;
    dsp_core_top__DOT___02970_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02971_;
    dsp_core_top__DOT___02971_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02972_;
    dsp_core_top__DOT___02972_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02976_;
    dsp_core_top__DOT___02976_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02979_;
    dsp_core_top__DOT___02979_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02980_;
    dsp_core_top__DOT___02980_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02981_;
    dsp_core_top__DOT___02981_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02982_;
    dsp_core_top__DOT___02982_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02984_;
    dsp_core_top__DOT___02984_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02985_;
    dsp_core_top__DOT___02985_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02986_;
    dsp_core_top__DOT___02986_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02988_;
    dsp_core_top__DOT___02988_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02990_;
    dsp_core_top__DOT___02990_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02991_;
    dsp_core_top__DOT___02991_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02993_;
    dsp_core_top__DOT___02993_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___02996_;
    dsp_core_top__DOT___02996_ = 0;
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
    CData/*0:0*/ dsp_core_top__DOT___03005_;
    dsp_core_top__DOT___03005_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03008_;
    dsp_core_top__DOT___03008_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03009_;
    dsp_core_top__DOT___03009_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03010_;
    dsp_core_top__DOT___03010_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03012_;
    dsp_core_top__DOT___03012_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03014_;
    dsp_core_top__DOT___03014_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03015_;
    dsp_core_top__DOT___03015_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03016_;
    dsp_core_top__DOT___03016_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03017_;
    dsp_core_top__DOT___03017_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03018_;
    dsp_core_top__DOT___03018_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03020_;
    dsp_core_top__DOT___03020_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03021_;
    dsp_core_top__DOT___03021_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03023_;
    dsp_core_top__DOT___03023_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03024_;
    dsp_core_top__DOT___03024_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03025_;
    dsp_core_top__DOT___03025_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03026_;
    dsp_core_top__DOT___03026_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03030_;
    dsp_core_top__DOT___03030_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03031_;
    dsp_core_top__DOT___03031_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03032_;
    dsp_core_top__DOT___03032_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03033_;
    dsp_core_top__DOT___03033_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03035_;
    dsp_core_top__DOT___03035_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03036_;
    dsp_core_top__DOT___03036_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03037_;
    dsp_core_top__DOT___03037_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03039_;
    dsp_core_top__DOT___03039_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03040_;
    dsp_core_top__DOT___03040_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03043_;
    dsp_core_top__DOT___03043_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03044_;
    dsp_core_top__DOT___03044_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03045_;
    dsp_core_top__DOT___03045_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03050_;
    dsp_core_top__DOT___03050_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03053_;
    dsp_core_top__DOT___03053_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03054_;
    dsp_core_top__DOT___03054_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03055_;
    dsp_core_top__DOT___03055_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03057_;
    dsp_core_top__DOT___03057_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03058_;
    dsp_core_top__DOT___03058_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03059_;
    dsp_core_top__DOT___03059_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03060_;
    dsp_core_top__DOT___03060_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03061_;
    dsp_core_top__DOT___03061_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03063_;
    dsp_core_top__DOT___03063_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03064_;
    dsp_core_top__DOT___03064_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03065_;
    dsp_core_top__DOT___03065_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03067_;
    dsp_core_top__DOT___03067_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03069_;
    dsp_core_top__DOT___03069_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03071_;
    dsp_core_top__DOT___03071_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03072_;
    dsp_core_top__DOT___03072_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03074_;
    dsp_core_top__DOT___03074_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03075_;
    dsp_core_top__DOT___03075_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03077_;
    dsp_core_top__DOT___03077_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03079_;
    dsp_core_top__DOT___03079_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03080_;
    dsp_core_top__DOT___03080_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03081_;
    dsp_core_top__DOT___03081_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03082_;
    dsp_core_top__DOT___03082_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03085_;
    dsp_core_top__DOT___03085_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03087_;
    dsp_core_top__DOT___03087_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03089_;
    dsp_core_top__DOT___03089_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03090_;
    dsp_core_top__DOT___03090_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03091_;
    dsp_core_top__DOT___03091_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03094_;
    dsp_core_top__DOT___03094_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03095_;
    dsp_core_top__DOT___03095_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03097_;
    dsp_core_top__DOT___03097_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03098_;
    dsp_core_top__DOT___03098_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03101_;
    dsp_core_top__DOT___03101_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03102_;
    dsp_core_top__DOT___03102_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03104_;
    dsp_core_top__DOT___03104_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03105_;
    dsp_core_top__DOT___03105_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03106_;
    dsp_core_top__DOT___03106_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03107_;
    dsp_core_top__DOT___03107_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03113_;
    dsp_core_top__DOT___03113_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03117_;
    dsp_core_top__DOT___03117_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03118_;
    dsp_core_top__DOT___03118_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03119_;
    dsp_core_top__DOT___03119_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03121_;
    dsp_core_top__DOT___03121_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03124_;
    dsp_core_top__DOT___03124_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03125_;
    dsp_core_top__DOT___03125_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03126_;
    dsp_core_top__DOT___03126_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03127_;
    dsp_core_top__DOT___03127_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03131_;
    dsp_core_top__DOT___03131_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03134_;
    dsp_core_top__DOT___03134_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03135_;
    dsp_core_top__DOT___03135_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03136_;
    dsp_core_top__DOT___03136_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03138_;
    dsp_core_top__DOT___03138_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03139_;
    dsp_core_top__DOT___03139_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03140_;
    dsp_core_top__DOT___03140_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03141_;
    dsp_core_top__DOT___03141_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03142_;
    dsp_core_top__DOT___03142_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03144_;
    dsp_core_top__DOT___03144_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03145_;
    dsp_core_top__DOT___03145_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03147_;
    dsp_core_top__DOT___03147_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03149_;
    dsp_core_top__DOT___03149_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03151_;
    dsp_core_top__DOT___03151_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03153_;
    dsp_core_top__DOT___03153_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03155_;
    dsp_core_top__DOT___03155_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03156_;
    dsp_core_top__DOT___03156_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03157_;
    dsp_core_top__DOT___03157_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03158_;
    dsp_core_top__DOT___03158_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03160_;
    dsp_core_top__DOT___03160_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03161_;
    dsp_core_top__DOT___03161_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03162_;
    dsp_core_top__DOT___03162_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03163_;
    dsp_core_top__DOT___03163_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03165_;
    dsp_core_top__DOT___03165_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03166_;
    dsp_core_top__DOT___03166_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03168_;
    dsp_core_top__DOT___03168_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03169_;
    dsp_core_top__DOT___03169_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03170_;
    dsp_core_top__DOT___03170_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03171_;
    dsp_core_top__DOT___03171_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03172_;
    dsp_core_top__DOT___03172_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03175_;
    dsp_core_top__DOT___03175_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03177_;
    dsp_core_top__DOT___03177_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03178_;
    dsp_core_top__DOT___03178_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03179_;
    dsp_core_top__DOT___03179_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03185_;
    dsp_core_top__DOT___03185_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03186_;
    dsp_core_top__DOT___03186_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03187_;
    dsp_core_top__DOT___03187_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03189_;
    dsp_core_top__DOT___03189_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03190_;
    dsp_core_top__DOT___03190_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03191_;
    dsp_core_top__DOT___03191_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03192_;
    dsp_core_top__DOT___03192_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03194_;
    dsp_core_top__DOT___03194_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03196_;
    dsp_core_top__DOT___03196_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03197_;
    dsp_core_top__DOT___03197_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03199_;
    dsp_core_top__DOT___03199_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03200_;
    dsp_core_top__DOT___03200_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03203_;
    dsp_core_top__DOT___03203_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03206_;
    dsp_core_top__DOT___03206_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03209_;
    dsp_core_top__DOT___03209_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03210_;
    dsp_core_top__DOT___03210_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03211_;
    dsp_core_top__DOT___03211_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03212_;
    dsp_core_top__DOT___03212_ = 0;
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
    CData/*0:0*/ dsp_core_top__DOT___03221_;
    dsp_core_top__DOT___03221_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03223_;
    dsp_core_top__DOT___03223_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03224_;
    dsp_core_top__DOT___03224_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03226_;
    dsp_core_top__DOT___03226_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03227_;
    dsp_core_top__DOT___03227_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03229_;
    dsp_core_top__DOT___03229_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03230_;
    dsp_core_top__DOT___03230_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03232_;
    dsp_core_top__DOT___03232_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03233_;
    dsp_core_top__DOT___03233_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03235_;
    dsp_core_top__DOT___03235_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03238_;
    dsp_core_top__DOT___03238_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03239_;
    dsp_core_top__DOT___03239_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03241_;
    dsp_core_top__DOT___03241_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03242_;
    dsp_core_top__DOT___03242_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03244_;
    dsp_core_top__DOT___03244_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03246_;
    dsp_core_top__DOT___03246_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03248_;
    dsp_core_top__DOT___03248_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03252_;
    dsp_core_top__DOT___03252_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03253_;
    dsp_core_top__DOT___03253_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03254_;
    dsp_core_top__DOT___03254_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03257_;
    dsp_core_top__DOT___03257_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03258_;
    dsp_core_top__DOT___03258_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03260_;
    dsp_core_top__DOT___03260_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03263_;
    dsp_core_top__DOT___03263_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03265_;
    dsp_core_top__DOT___03265_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03266_;
    dsp_core_top__DOT___03266_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03270_;
    dsp_core_top__DOT___03270_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03276_;
    dsp_core_top__DOT___03276_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03277_;
    dsp_core_top__DOT___03277_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03278_;
    dsp_core_top__DOT___03278_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03280_;
    dsp_core_top__DOT___03280_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03281_;
    dsp_core_top__DOT___03281_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03282_;
    dsp_core_top__DOT___03282_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03283_;
    dsp_core_top__DOT___03283_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03286_;
    dsp_core_top__DOT___03286_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03287_;
    dsp_core_top__DOT___03287_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03289_;
    dsp_core_top__DOT___03289_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03290_;
    dsp_core_top__DOT___03290_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03291_;
    dsp_core_top__DOT___03291_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03293_;
    dsp_core_top__DOT___03293_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03295_;
    dsp_core_top__DOT___03295_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03297_;
    dsp_core_top__DOT___03297_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03298_;
    dsp_core_top__DOT___03298_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03299_;
    dsp_core_top__DOT___03299_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03302_;
    dsp_core_top__DOT___03302_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03304_;
    dsp_core_top__DOT___03304_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03305_;
    dsp_core_top__DOT___03305_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03306_;
    dsp_core_top__DOT___03306_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03307_;
    dsp_core_top__DOT___03307_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03309_;
    dsp_core_top__DOT___03309_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03310_;
    dsp_core_top__DOT___03310_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03312_;
    dsp_core_top__DOT___03312_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03314_;
    dsp_core_top__DOT___03314_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03315_;
    dsp_core_top__DOT___03315_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03317_;
    dsp_core_top__DOT___03317_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03318_;
    dsp_core_top__DOT___03318_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03319_;
    dsp_core_top__DOT___03319_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03320_;
    dsp_core_top__DOT___03320_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03321_;
    dsp_core_top__DOT___03321_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03323_;
    dsp_core_top__DOT___03323_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03324_;
    dsp_core_top__DOT___03324_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03325_;
    dsp_core_top__DOT___03325_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03326_;
    dsp_core_top__DOT___03326_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03327_;
    dsp_core_top__DOT___03327_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03330_;
    dsp_core_top__DOT___03330_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03331_;
    dsp_core_top__DOT___03331_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03332_;
    dsp_core_top__DOT___03332_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03334_;
    dsp_core_top__DOT___03334_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03336_;
    dsp_core_top__DOT___03336_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03339_;
    dsp_core_top__DOT___03339_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03341_;
    dsp_core_top__DOT___03341_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03343_;
    dsp_core_top__DOT___03343_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03344_;
    dsp_core_top__DOT___03344_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03345_;
    dsp_core_top__DOT___03345_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03347_;
    dsp_core_top__DOT___03347_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03348_;
    dsp_core_top__DOT___03348_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03351_;
    dsp_core_top__DOT___03351_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03352_;
    dsp_core_top__DOT___03352_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03354_;
    dsp_core_top__DOT___03354_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03355_;
    dsp_core_top__DOT___03355_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03356_;
    dsp_core_top__DOT___03356_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03357_;
    dsp_core_top__DOT___03357_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03363_;
    dsp_core_top__DOT___03363_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03364_;
    dsp_core_top__DOT___03364_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03365_;
    dsp_core_top__DOT___03365_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03367_;
    dsp_core_top__DOT___03367_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03368_;
    dsp_core_top__DOT___03368_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03369_;
    dsp_core_top__DOT___03369_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03370_;
    dsp_core_top__DOT___03370_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03373_;
    dsp_core_top__DOT___03373_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03374_;
    dsp_core_top__DOT___03374_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03376_;
    dsp_core_top__DOT___03376_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03377_;
    dsp_core_top__DOT___03377_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03378_;
    dsp_core_top__DOT___03378_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03381_;
    dsp_core_top__DOT___03381_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03383_;
    dsp_core_top__DOT___03383_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03386_;
    dsp_core_top__DOT___03386_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03387_;
    dsp_core_top__DOT___03387_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03388_;
    dsp_core_top__DOT___03388_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03389_;
    dsp_core_top__DOT___03389_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03391_;
    dsp_core_top__DOT___03391_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03392_;
    dsp_core_top__DOT___03392_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03393_;
    dsp_core_top__DOT___03393_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03394_;
    dsp_core_top__DOT___03394_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03396_;
    dsp_core_top__DOT___03396_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03397_;
    dsp_core_top__DOT___03397_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03399_;
    dsp_core_top__DOT___03399_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03401_;
    dsp_core_top__DOT___03401_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03402_;
    dsp_core_top__DOT___03402_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03404_;
    dsp_core_top__DOT___03404_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03405_;
    dsp_core_top__DOT___03405_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03406_;
    dsp_core_top__DOT___03406_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03407_;
    dsp_core_top__DOT___03407_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03408_;
    dsp_core_top__DOT___03408_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03411_;
    dsp_core_top__DOT___03411_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03412_;
    dsp_core_top__DOT___03412_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03413_;
    dsp_core_top__DOT___03413_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03414_;
    dsp_core_top__DOT___03414_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03415_;
    dsp_core_top__DOT___03415_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03417_;
    dsp_core_top__DOT___03417_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03418_;
    dsp_core_top__DOT___03418_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03420_;
    dsp_core_top__DOT___03420_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03422_;
    dsp_core_top__DOT___03422_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03424_;
    dsp_core_top__DOT___03424_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03426_;
    dsp_core_top__DOT___03426_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03427_;
    dsp_core_top__DOT___03427_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03429_;
    dsp_core_top__DOT___03429_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03430_;
    dsp_core_top__DOT___03430_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03431_;
    dsp_core_top__DOT___03431_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03432_;
    dsp_core_top__DOT___03432_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03434_;
    dsp_core_top__DOT___03434_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03435_;
    dsp_core_top__DOT___03435_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03436_;
    dsp_core_top__DOT___03436_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03437_;
    dsp_core_top__DOT___03437_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03438_;
    dsp_core_top__DOT___03438_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03440_;
    dsp_core_top__DOT___03440_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03441_;
    dsp_core_top__DOT___03441_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03442_;
    dsp_core_top__DOT___03442_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03443_;
    dsp_core_top__DOT___03443_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03449_;
    dsp_core_top__DOT___03449_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03450_;
    dsp_core_top__DOT___03450_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03451_;
    dsp_core_top__DOT___03451_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03453_;
    dsp_core_top__DOT___03453_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03454_;
    dsp_core_top__DOT___03454_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03455_;
    dsp_core_top__DOT___03455_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03456_;
    dsp_core_top__DOT___03456_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03459_;
    dsp_core_top__DOT___03459_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03461_;
    dsp_core_top__DOT___03461_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03462_;
    dsp_core_top__DOT___03462_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03463_;
    dsp_core_top__DOT___03463_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03464_;
    dsp_core_top__DOT___03464_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03467_;
    dsp_core_top__DOT___03467_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03469_;
    dsp_core_top__DOT___03469_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03472_;
    dsp_core_top__DOT___03472_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03473_;
    dsp_core_top__DOT___03473_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03474_;
    dsp_core_top__DOT___03474_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03476_;
    dsp_core_top__DOT___03476_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03477_;
    dsp_core_top__DOT___03477_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03478_;
    dsp_core_top__DOT___03478_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03479_;
    dsp_core_top__DOT___03479_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03480_;
    dsp_core_top__DOT___03480_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03482_;
    dsp_core_top__DOT___03482_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03483_;
    dsp_core_top__DOT___03483_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03485_;
    dsp_core_top__DOT___03485_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03487_;
    dsp_core_top__DOT___03487_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03488_;
    dsp_core_top__DOT___03488_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03490_;
    dsp_core_top__DOT___03490_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03492_;
    dsp_core_top__DOT___03492_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03494_;
    dsp_core_top__DOT___03494_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03495_;
    dsp_core_top__DOT___03495_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03496_;
    dsp_core_top__DOT___03496_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03498_;
    dsp_core_top__DOT___03498_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03499_;
    dsp_core_top__DOT___03499_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03501_;
    dsp_core_top__DOT___03501_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03502_;
    dsp_core_top__DOT___03502_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03503_;
    dsp_core_top__DOT___03503_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03504_;
    dsp_core_top__DOT___03504_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03505_;
    dsp_core_top__DOT___03505_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03507_;
    dsp_core_top__DOT___03507_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03509_;
    dsp_core_top__DOT___03509_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03513_;
    dsp_core_top__DOT___03513_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03515_;
    dsp_core_top__DOT___03515_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03516_;
    dsp_core_top__DOT___03516_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03518_;
    dsp_core_top__DOT___03518_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03519_;
    dsp_core_top__DOT___03519_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03521_;
    dsp_core_top__DOT___03521_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03522_;
    dsp_core_top__DOT___03522_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03523_;
    dsp_core_top__DOT___03523_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03524_;
    dsp_core_top__DOT___03524_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03526_;
    dsp_core_top__DOT___03526_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03528_;
    dsp_core_top__DOT___03528_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03529_;
    dsp_core_top__DOT___03529_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03531_;
    dsp_core_top__DOT___03531_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03532_;
    dsp_core_top__DOT___03532_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03535_;
    dsp_core_top__DOT___03535_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03537_;
    dsp_core_top__DOT___03537_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03538_;
    dsp_core_top__DOT___03538_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03543_;
    dsp_core_top__DOT___03543_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03545_;
    dsp_core_top__DOT___03545_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03547_;
    dsp_core_top__DOT___03547_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03548_;
    dsp_core_top__DOT___03548_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03549_;
    dsp_core_top__DOT___03549_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03550_;
    dsp_core_top__DOT___03550_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03551_;
    dsp_core_top__DOT___03551_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03552_;
    dsp_core_top__DOT___03552_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03553_;
    dsp_core_top__DOT___03553_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03555_;
    dsp_core_top__DOT___03555_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03558_;
    dsp_core_top__DOT___03558_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03559_;
    dsp_core_top__DOT___03559_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03560_;
    dsp_core_top__DOT___03560_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03562_;
    dsp_core_top__DOT___03562_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03564_;
    dsp_core_top__DOT___03564_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03565_;
    dsp_core_top__DOT___03565_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03567_;
    dsp_core_top__DOT___03567_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03568_;
    dsp_core_top__DOT___03568_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03570_;
    dsp_core_top__DOT___03570_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03571_;
    dsp_core_top__DOT___03571_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03573_;
    dsp_core_top__DOT___03573_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03575_;
    dsp_core_top__DOT___03575_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03576_;
    dsp_core_top__DOT___03576_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03579_;
    dsp_core_top__DOT___03579_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03580_;
    dsp_core_top__DOT___03580_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03582_;
    dsp_core_top__DOT___03582_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03583_;
    dsp_core_top__DOT___03583_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03585_;
    dsp_core_top__DOT___03585_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03586_;
    dsp_core_top__DOT___03586_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03588_;
    dsp_core_top__DOT___03588_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03589_;
    dsp_core_top__DOT___03589_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03592_;
    dsp_core_top__DOT___03592_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03594_;
    dsp_core_top__DOT___03594_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03595_;
    dsp_core_top__DOT___03595_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03597_;
    dsp_core_top__DOT___03597_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03599_;
    dsp_core_top__DOT___03599_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03601_;
    dsp_core_top__DOT___03601_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03603_;
    dsp_core_top__DOT___03603_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03605_;
    dsp_core_top__DOT___03605_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03606_;
    dsp_core_top__DOT___03606_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03610_;
    dsp_core_top__DOT___03610_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03611_;
    dsp_core_top__DOT___03611_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03612_;
    dsp_core_top__DOT___03612_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03613_;
    dsp_core_top__DOT___03613_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03614_;
    dsp_core_top__DOT___03614_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03615_;
    dsp_core_top__DOT___03615_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03617_;
    dsp_core_top__DOT___03617_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03618_;
    dsp_core_top__DOT___03618_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03619_;
    dsp_core_top__DOT___03619_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03620_;
    dsp_core_top__DOT___03620_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03622_;
    dsp_core_top__DOT___03622_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03624_;
    dsp_core_top__DOT___03624_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03625_;
    dsp_core_top__DOT___03625_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03628_;
    dsp_core_top__DOT___03628_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03631_;
    dsp_core_top__DOT___03631_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03634_;
    dsp_core_top__DOT___03634_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03639_;
    dsp_core_top__DOT___03639_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03641_;
    dsp_core_top__DOT___03641_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03642_;
    dsp_core_top__DOT___03642_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03643_;
    dsp_core_top__DOT___03643_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03644_;
    dsp_core_top__DOT___03644_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03645_;
    dsp_core_top__DOT___03645_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03646_;
    dsp_core_top__DOT___03646_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03647_;
    dsp_core_top__DOT___03647_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03649_;
    dsp_core_top__DOT___03649_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03652_;
    dsp_core_top__DOT___03652_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03653_;
    dsp_core_top__DOT___03653_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03654_;
    dsp_core_top__DOT___03654_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03655_;
    dsp_core_top__DOT___03655_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03658_;
    dsp_core_top__DOT___03658_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03659_;
    dsp_core_top__DOT___03659_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03661_;
    dsp_core_top__DOT___03661_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03662_;
    dsp_core_top__DOT___03662_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03664_;
    dsp_core_top__DOT___03664_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03665_;
    dsp_core_top__DOT___03665_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03667_;
    dsp_core_top__DOT___03667_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03669_;
    dsp_core_top__DOT___03669_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03670_;
    dsp_core_top__DOT___03670_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03673_;
    dsp_core_top__DOT___03673_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03674_;
    dsp_core_top__DOT___03674_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03675_;
    dsp_core_top__DOT___03675_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03676_;
    dsp_core_top__DOT___03676_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03677_;
    dsp_core_top__DOT___03677_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03679_;
    dsp_core_top__DOT___03679_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03680_;
    dsp_core_top__DOT___03680_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03681_;
    dsp_core_top__DOT___03681_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03682_;
    dsp_core_top__DOT___03682_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03683_;
    dsp_core_top__DOT___03683_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03685_;
    dsp_core_top__DOT___03685_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03686_;
    dsp_core_top__DOT___03686_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03688_;
    dsp_core_top__DOT___03688_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03691_;
    dsp_core_top__DOT___03691_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03692_;
    dsp_core_top__DOT___03692_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03693_;
    dsp_core_top__DOT___03693_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03694_;
    dsp_core_top__DOT___03694_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03695_;
    dsp_core_top__DOT___03695_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03696_;
    dsp_core_top__DOT___03696_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03700_;
    dsp_core_top__DOT___03700_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03702_;
    dsp_core_top__DOT___03702_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03704_;
    dsp_core_top__DOT___03704_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03705_;
    dsp_core_top__DOT___03705_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03706_;
    dsp_core_top__DOT___03706_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03707_;
    dsp_core_top__DOT___03707_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03708_;
    dsp_core_top__DOT___03708_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03710_;
    dsp_core_top__DOT___03710_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03711_;
    dsp_core_top__DOT___03711_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03713_;
    dsp_core_top__DOT___03713_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03714_;
    dsp_core_top__DOT___03714_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03715_;
    dsp_core_top__DOT___03715_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03717_;
    dsp_core_top__DOT___03717_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03720_;
    dsp_core_top__DOT___03720_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03722_;
    dsp_core_top__DOT___03722_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03724_;
    dsp_core_top__DOT___03724_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03725_;
    dsp_core_top__DOT___03725_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03727_;
    dsp_core_top__DOT___03727_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03728_;
    dsp_core_top__DOT___03728_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03729_;
    dsp_core_top__DOT___03729_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03730_;
    dsp_core_top__DOT___03730_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03735_;
    dsp_core_top__DOT___03735_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03736_;
    dsp_core_top__DOT___03736_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03737_;
    dsp_core_top__DOT___03737_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03741_;
    dsp_core_top__DOT___03741_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03744_;
    dsp_core_top__DOT___03744_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03745_;
    dsp_core_top__DOT___03745_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03746_;
    dsp_core_top__DOT___03746_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03747_;
    dsp_core_top__DOT___03747_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03749_;
    dsp_core_top__DOT___03749_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03750_;
    dsp_core_top__DOT___03750_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03751_;
    dsp_core_top__DOT___03751_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03752_;
    dsp_core_top__DOT___03752_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03754_;
    dsp_core_top__DOT___03754_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03755_;
    dsp_core_top__DOT___03755_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03757_;
    dsp_core_top__DOT___03757_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03759_;
    dsp_core_top__DOT___03759_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03760_;
    dsp_core_top__DOT___03760_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03763_;
    dsp_core_top__DOT___03763_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03764_;
    dsp_core_top__DOT___03764_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03765_;
    dsp_core_top__DOT___03765_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03766_;
    dsp_core_top__DOT___03766_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03767_;
    dsp_core_top__DOT___03767_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03769_;
    dsp_core_top__DOT___03769_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03770_;
    dsp_core_top__DOT___03770_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03771_;
    dsp_core_top__DOT___03771_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03772_;
    dsp_core_top__DOT___03772_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03773_;
    dsp_core_top__DOT___03773_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03775_;
    dsp_core_top__DOT___03775_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03776_;
    dsp_core_top__DOT___03776_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03778_;
    dsp_core_top__DOT___03778_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03780_;
    dsp_core_top__DOT___03780_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03781_;
    dsp_core_top__DOT___03781_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03782_;
    dsp_core_top__DOT___03782_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03784_;
    dsp_core_top__DOT___03784_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03785_;
    dsp_core_top__DOT___03785_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03787_;
    dsp_core_top__DOT___03787_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03790_;
    dsp_core_top__DOT___03790_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03792_;
    dsp_core_top__DOT___03792_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03793_;
    dsp_core_top__DOT___03793_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03794_;
    dsp_core_top__DOT___03794_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03795_;
    dsp_core_top__DOT___03795_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03796_;
    dsp_core_top__DOT___03796_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03798_;
    dsp_core_top__DOT___03798_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03801_;
    dsp_core_top__DOT___03801_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03802_;
    dsp_core_top__DOT___03802_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03803_;
    dsp_core_top__DOT___03803_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03804_;
    dsp_core_top__DOT___03804_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03805_;
    dsp_core_top__DOT___03805_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03807_;
    dsp_core_top__DOT___03807_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03808_;
    dsp_core_top__DOT___03808_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03809_;
    dsp_core_top__DOT___03809_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03811_;
    dsp_core_top__DOT___03811_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03812_;
    dsp_core_top__DOT___03812_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03814_;
    dsp_core_top__DOT___03814_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03815_;
    dsp_core_top__DOT___03815_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03818_;
    dsp_core_top__DOT___03818_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03823_;
    dsp_core_top__DOT___03823_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03825_;
    dsp_core_top__DOT___03825_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03828_;
    dsp_core_top__DOT___03828_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03829_;
    dsp_core_top__DOT___03829_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03830_;
    dsp_core_top__DOT___03830_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03831_;
    dsp_core_top__DOT___03831_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03833_;
    dsp_core_top__DOT___03833_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03834_;
    dsp_core_top__DOT___03834_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03836_;
    dsp_core_top__DOT___03836_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03837_;
    dsp_core_top__DOT___03837_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03839_;
    dsp_core_top__DOT___03839_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03840_;
    dsp_core_top__DOT___03840_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03842_;
    dsp_core_top__DOT___03842_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03844_;
    dsp_core_top__DOT___03844_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03845_;
    dsp_core_top__DOT___03845_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03848_;
    dsp_core_top__DOT___03848_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03849_;
    dsp_core_top__DOT___03849_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03850_;
    dsp_core_top__DOT___03850_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03851_;
    dsp_core_top__DOT___03851_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03852_;
    dsp_core_top__DOT___03852_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03854_;
    dsp_core_top__DOT___03854_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03855_;
    dsp_core_top__DOT___03855_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03856_;
    dsp_core_top__DOT___03856_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03857_;
    dsp_core_top__DOT___03857_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03858_;
    dsp_core_top__DOT___03858_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03860_;
    dsp_core_top__DOT___03860_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03861_;
    dsp_core_top__DOT___03861_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03863_;
    dsp_core_top__DOT___03863_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03865_;
    dsp_core_top__DOT___03865_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03866_;
    dsp_core_top__DOT___03866_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03868_;
    dsp_core_top__DOT___03868_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03869_;
    dsp_core_top__DOT___03869_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03871_;
    dsp_core_top__DOT___03871_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03874_;
    dsp_core_top__DOT___03874_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03875_;
    dsp_core_top__DOT___03875_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03876_;
    dsp_core_top__DOT___03876_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03878_;
    dsp_core_top__DOT___03878_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03880_;
    dsp_core_top__DOT___03880_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03882_;
    dsp_core_top__DOT___03882_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03883_;
    dsp_core_top__DOT___03883_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03885_;
    dsp_core_top__DOT___03885_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03886_;
    dsp_core_top__DOT___03886_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03887_;
    dsp_core_top__DOT___03887_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03888_;
    dsp_core_top__DOT___03888_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03892_;
    dsp_core_top__DOT___03892_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03893_;
    dsp_core_top__DOT___03893_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03894_;
    dsp_core_top__DOT___03894_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03895_;
    dsp_core_top__DOT___03895_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03897_;
    dsp_core_top__DOT___03897_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03898_;
    dsp_core_top__DOT___03898_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03899_;
    dsp_core_top__DOT___03899_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03900_;
    dsp_core_top__DOT___03900_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03901_;
    dsp_core_top__DOT___03901_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03903_;
    dsp_core_top__DOT___03903_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03904_;
    dsp_core_top__DOT___03904_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03905_;
    dsp_core_top__DOT___03905_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03906_;
    dsp_core_top__DOT___03906_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03912_;
    dsp_core_top__DOT___03912_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03914_;
    dsp_core_top__DOT___03914_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03916_;
    dsp_core_top__DOT___03916_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03918_;
    dsp_core_top__DOT___03918_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03919_;
    dsp_core_top__DOT___03919_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03920_;
    dsp_core_top__DOT___03920_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03922_;
    dsp_core_top__DOT___03922_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03923_;
    dsp_core_top__DOT___03923_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03925_;
    dsp_core_top__DOT___03925_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03926_;
    dsp_core_top__DOT___03926_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03928_;
    dsp_core_top__DOT___03928_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03930_;
    dsp_core_top__DOT___03930_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03931_;
    dsp_core_top__DOT___03931_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03934_;
    dsp_core_top__DOT___03934_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03935_;
    dsp_core_top__DOT___03935_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03936_;
    dsp_core_top__DOT___03936_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03937_;
    dsp_core_top__DOT___03937_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03938_;
    dsp_core_top__DOT___03938_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03940_;
    dsp_core_top__DOT___03940_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03941_;
    dsp_core_top__DOT___03941_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03942_;
    dsp_core_top__DOT___03942_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03943_;
    dsp_core_top__DOT___03943_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03944_;
    dsp_core_top__DOT___03944_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03945_;
    dsp_core_top__DOT___03945_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03947_;
    dsp_core_top__DOT___03947_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03948_;
    dsp_core_top__DOT___03948_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03950_;
    dsp_core_top__DOT___03950_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03952_;
    dsp_core_top__DOT___03952_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03953_;
    dsp_core_top__DOT___03953_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03955_;
    dsp_core_top__DOT___03955_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03956_;
    dsp_core_top__DOT___03956_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03958_;
    dsp_core_top__DOT___03958_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03961_;
    dsp_core_top__DOT___03961_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03962_;
    dsp_core_top__DOT___03962_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03963_;
    dsp_core_top__DOT___03963_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03965_;
    dsp_core_top__DOT___03965_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03967_;
    dsp_core_top__DOT___03967_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03968_;
    dsp_core_top__DOT___03968_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03969_;
    dsp_core_top__DOT___03969_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03970_;
    dsp_core_top__DOT___03970_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03971_;
    dsp_core_top__DOT___03971_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03973_;
    dsp_core_top__DOT___03973_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03974_;
    dsp_core_top__DOT___03974_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03977_;
    dsp_core_top__DOT___03977_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03978_;
    dsp_core_top__DOT___03978_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03979_;
    dsp_core_top__DOT___03979_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03980_;
    dsp_core_top__DOT___03980_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03981_;
    dsp_core_top__DOT___03981_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03982_;
    dsp_core_top__DOT___03982_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03983_;
    dsp_core_top__DOT___03983_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03985_;
    dsp_core_top__DOT___03985_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03986_;
    dsp_core_top__DOT___03986_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03987_;
    dsp_core_top__DOT___03987_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03988_;
    dsp_core_top__DOT___03988_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03989_;
    dsp_core_top__DOT___03989_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03990_;
    dsp_core_top__DOT___03990_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03991_;
    dsp_core_top__DOT___03991_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03996_;
    dsp_core_top__DOT___03996_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___03998_;
    dsp_core_top__DOT___03998_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04000_;
    dsp_core_top__DOT___04000_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04001_;
    dsp_core_top__DOT___04001_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04002_;
    dsp_core_top__DOT___04002_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04003_;
    dsp_core_top__DOT___04003_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04004_;
    dsp_core_top__DOT___04004_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04005_;
    dsp_core_top__DOT___04005_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04007_;
    dsp_core_top__DOT___04007_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04008_;
    dsp_core_top__DOT___04008_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04010_;
    dsp_core_top__DOT___04010_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04012_;
    dsp_core_top__DOT___04012_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04013_;
    dsp_core_top__DOT___04013_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04016_;
    dsp_core_top__DOT___04016_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04017_;
    dsp_core_top__DOT___04017_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04018_;
    dsp_core_top__DOT___04018_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04019_;
    dsp_core_top__DOT___04019_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04021_;
    dsp_core_top__DOT___04021_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04022_;
    dsp_core_top__DOT___04022_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04023_;
    dsp_core_top__DOT___04023_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04024_;
    dsp_core_top__DOT___04024_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04025_;
    dsp_core_top__DOT___04025_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04027_;
    dsp_core_top__DOT___04027_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04028_;
    dsp_core_top__DOT___04028_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04030_;
    dsp_core_top__DOT___04030_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04032_;
    dsp_core_top__DOT___04032_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04033_;
    dsp_core_top__DOT___04033_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04035_;
    dsp_core_top__DOT___04035_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04036_;
    dsp_core_top__DOT___04036_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04038_;
    dsp_core_top__DOT___04038_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04041_;
    dsp_core_top__DOT___04041_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04042_;
    dsp_core_top__DOT___04042_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04043_;
    dsp_core_top__DOT___04043_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04045_;
    dsp_core_top__DOT___04045_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04047_;
    dsp_core_top__DOT___04047_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04048_;
    dsp_core_top__DOT___04048_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04049_;
    dsp_core_top__DOT___04049_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04051_;
    dsp_core_top__DOT___04051_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04052_;
    dsp_core_top__DOT___04052_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04054_;
    dsp_core_top__DOT___04054_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04055_;
    dsp_core_top__DOT___04055_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04056_;
    dsp_core_top__DOT___04056_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04057_;
    dsp_core_top__DOT___04057_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04058_;
    dsp_core_top__DOT___04058_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04059_;
    dsp_core_top__DOT___04059_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04062_;
    dsp_core_top__DOT___04062_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04064_;
    dsp_core_top__DOT___04064_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04065_;
    dsp_core_top__DOT___04065_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04066_;
    dsp_core_top__DOT___04066_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04067_;
    dsp_core_top__DOT___04067_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04068_;
    dsp_core_top__DOT___04068_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04070_;
    dsp_core_top__DOT___04070_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04071_;
    dsp_core_top__DOT___04071_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04073_;
    dsp_core_top__DOT___04073_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04074_;
    dsp_core_top__DOT___04074_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04076_;
    dsp_core_top__DOT___04076_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04078_;
    dsp_core_top__DOT___04078_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04081_;
    dsp_core_top__DOT___04081_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04083_;
    dsp_core_top__DOT___04083_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04084_;
    dsp_core_top__DOT___04084_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04085_;
    dsp_core_top__DOT___04085_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04086_;
    dsp_core_top__DOT___04086_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04087_;
    dsp_core_top__DOT___04087_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04088_;
    dsp_core_top__DOT___04088_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04090_;
    dsp_core_top__DOT___04090_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04091_;
    dsp_core_top__DOT___04091_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04093_;
    dsp_core_top__DOT___04093_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04095_;
    dsp_core_top__DOT___04095_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04096_;
    dsp_core_top__DOT___04096_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04099_;
    dsp_core_top__DOT___04099_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04100_;
    dsp_core_top__DOT___04100_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04101_;
    dsp_core_top__DOT___04101_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04102_;
    dsp_core_top__DOT___04102_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04104_;
    dsp_core_top__DOT___04104_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04105_;
    dsp_core_top__DOT___04105_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04106_;
    dsp_core_top__DOT___04106_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04107_;
    dsp_core_top__DOT___04107_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04108_;
    dsp_core_top__DOT___04108_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04110_;
    dsp_core_top__DOT___04110_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04111_;
    dsp_core_top__DOT___04111_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04113_;
    dsp_core_top__DOT___04113_ = 0;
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
    CData/*0:0*/ dsp_core_top__DOT___04124_;
    dsp_core_top__DOT___04124_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04125_;
    dsp_core_top__DOT___04125_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04126_;
    dsp_core_top__DOT___04126_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04128_;
    dsp_core_top__DOT___04128_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04130_;
    dsp_core_top__DOT___04130_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04131_;
    dsp_core_top__DOT___04131_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04132_;
    dsp_core_top__DOT___04132_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04133_;
    dsp_core_top__DOT___04133_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04134_;
    dsp_core_top__DOT___04134_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04137_;
    dsp_core_top__DOT___04137_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04138_;
    dsp_core_top__DOT___04138_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04139_;
    dsp_core_top__DOT___04139_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04140_;
    dsp_core_top__DOT___04140_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04141_;
    dsp_core_top__DOT___04141_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04143_;
    dsp_core_top__DOT___04143_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04144_;
    dsp_core_top__DOT___04144_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04145_;
    dsp_core_top__DOT___04145_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04146_;
    dsp_core_top__DOT___04146_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04147_;
    dsp_core_top__DOT___04147_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04148_;
    dsp_core_top__DOT___04148_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04154_;
    dsp_core_top__DOT___04154_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04156_;
    dsp_core_top__DOT___04156_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04158_;
    dsp_core_top__DOT___04158_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04159_;
    dsp_core_top__DOT___04159_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04162_;
    dsp_core_top__DOT___04162_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04163_;
    dsp_core_top__DOT___04163_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04165_;
    dsp_core_top__DOT___04165_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04167_;
    dsp_core_top__DOT___04167_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04168_;
    dsp_core_top__DOT___04168_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04170_;
    dsp_core_top__DOT___04170_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04171_;
    dsp_core_top__DOT___04171_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04172_;
    dsp_core_top__DOT___04172_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04174_;
    dsp_core_top__DOT___04174_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04176_;
    dsp_core_top__DOT___04176_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04177_;
    dsp_core_top__DOT___04177_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04179_;
    dsp_core_top__DOT___04179_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04180_;
    dsp_core_top__DOT___04180_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04182_;
    dsp_core_top__DOT___04182_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04183_;
    dsp_core_top__DOT___04183_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04185_;
    dsp_core_top__DOT___04185_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04187_;
    dsp_core_top__DOT___04187_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04188_;
    dsp_core_top__DOT___04188_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04190_;
    dsp_core_top__DOT___04190_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04191_;
    dsp_core_top__DOT___04191_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04193_;
    dsp_core_top__DOT___04193_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04196_;
    dsp_core_top__DOT___04196_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04197_;
    dsp_core_top__DOT___04197_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04198_;
    dsp_core_top__DOT___04198_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04200_;
    dsp_core_top__DOT___04200_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04202_;
    dsp_core_top__DOT___04202_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04203_;
    dsp_core_top__DOT___04203_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04204_;
    dsp_core_top__DOT___04204_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04205_;
    dsp_core_top__DOT___04205_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04206_;
    dsp_core_top__DOT___04206_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04209_;
    dsp_core_top__DOT___04209_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04210_;
    dsp_core_top__DOT___04210_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04211_;
    dsp_core_top__DOT___04211_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04212_;
    dsp_core_top__DOT___04212_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04213_;
    dsp_core_top__DOT___04213_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04215_;
    dsp_core_top__DOT___04215_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04216_;
    dsp_core_top__DOT___04216_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04217_;
    dsp_core_top__DOT___04217_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04218_;
    dsp_core_top__DOT___04218_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04219_;
    dsp_core_top__DOT___04219_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04220_;
    dsp_core_top__DOT___04220_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04222_;
    dsp_core_top__DOT___04222_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04223_;
    dsp_core_top__DOT___04223_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04225_;
    dsp_core_top__DOT___04225_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04227_;
    dsp_core_top__DOT___04227_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04228_;
    dsp_core_top__DOT___04228_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04231_;
    dsp_core_top__DOT___04231_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04232_;
    dsp_core_top__DOT___04232_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04233_;
    dsp_core_top__DOT___04233_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04234_;
    dsp_core_top__DOT___04234_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04236_;
    dsp_core_top__DOT___04236_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04237_;
    dsp_core_top__DOT___04237_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04239_;
    dsp_core_top__DOT___04239_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04240_;
    dsp_core_top__DOT___04240_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04241_;
    dsp_core_top__DOT___04241_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04243_;
    dsp_core_top__DOT___04243_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04244_;
    dsp_core_top__DOT___04244_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04246_;
    dsp_core_top__DOT___04246_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04248_;
    dsp_core_top__DOT___04248_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04249_;
    dsp_core_top__DOT___04249_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04251_;
    dsp_core_top__DOT___04251_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04252_;
    dsp_core_top__DOT___04252_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04254_;
    dsp_core_top__DOT___04254_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04257_;
    dsp_core_top__DOT___04257_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04258_;
    dsp_core_top__DOT___04258_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04259_;
    dsp_core_top__DOT___04259_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04261_;
    dsp_core_top__DOT___04261_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04263_;
    dsp_core_top__DOT___04263_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04264_;
    dsp_core_top__DOT___04264_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04265_;
    dsp_core_top__DOT___04265_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04266_;
    dsp_core_top__DOT___04266_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04269_;
    dsp_core_top__DOT___04269_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04270_;
    dsp_core_top__DOT___04270_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04271_;
    dsp_core_top__DOT___04271_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04272_;
    dsp_core_top__DOT___04272_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04273_;
    dsp_core_top__DOT___04273_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04275_;
    dsp_core_top__DOT___04275_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04276_;
    dsp_core_top__DOT___04276_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04277_;
    dsp_core_top__DOT___04277_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04278_;
    dsp_core_top__DOT___04278_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04279_;
    dsp_core_top__DOT___04279_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04280_;
    dsp_core_top__DOT___04280_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04283_;
    dsp_core_top__DOT___04283_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04285_;
    dsp_core_top__DOT___04285_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04287_;
    dsp_core_top__DOT___04287_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04288_;
    dsp_core_top__DOT___04288_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04291_;
    dsp_core_top__DOT___04291_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04292_;
    dsp_core_top__DOT___04292_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04293_;
    dsp_core_top__DOT___04293_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04294_;
    dsp_core_top__DOT___04294_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04296_;
    dsp_core_top__DOT___04296_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04297_;
    dsp_core_top__DOT___04297_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04298_;
    dsp_core_top__DOT___04298_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04300_;
    dsp_core_top__DOT___04300_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04301_;
    dsp_core_top__DOT___04301_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04303_;
    dsp_core_top__DOT___04303_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04304_;
    dsp_core_top__DOT___04304_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04306_;
    dsp_core_top__DOT___04306_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04308_;
    dsp_core_top__DOT___04308_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04309_;
    dsp_core_top__DOT___04309_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04311_;
    dsp_core_top__DOT___04311_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04312_;
    dsp_core_top__DOT___04312_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04314_;
    dsp_core_top__DOT___04314_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04317_;
    dsp_core_top__DOT___04317_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04318_;
    dsp_core_top__DOT___04318_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04319_;
    dsp_core_top__DOT___04319_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04321_;
    dsp_core_top__DOT___04321_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04323_;
    dsp_core_top__DOT___04323_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04324_;
    dsp_core_top__DOT___04324_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04325_;
    dsp_core_top__DOT___04325_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04326_;
    dsp_core_top__DOT___04326_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04329_;
    dsp_core_top__DOT___04329_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04330_;
    dsp_core_top__DOT___04330_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04331_;
    dsp_core_top__DOT___04331_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04332_;
    dsp_core_top__DOT___04332_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04333_;
    dsp_core_top__DOT___04333_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04335_;
    dsp_core_top__DOT___04335_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04336_;
    dsp_core_top__DOT___04336_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04337_;
    dsp_core_top__DOT___04337_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04338_;
    dsp_core_top__DOT___04338_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04339_;
    dsp_core_top__DOT___04339_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04340_;
    dsp_core_top__DOT___04340_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04342_;
    dsp_core_top__DOT___04342_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04345_;
    dsp_core_top__DOT___04345_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04347_;
    dsp_core_top__DOT___04347_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04349_;
    dsp_core_top__DOT___04349_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04350_;
    dsp_core_top__DOT___04350_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04351_;
    dsp_core_top__DOT___04351_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04352_;
    dsp_core_top__DOT___04352_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04353_;
    dsp_core_top__DOT___04353_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04354_;
    dsp_core_top__DOT___04354_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04356_;
    dsp_core_top__DOT___04356_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04357_;
    dsp_core_top__DOT___04357_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04360_;
    dsp_core_top__DOT___04360_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04362_;
    dsp_core_top__DOT___04362_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04364_;
    dsp_core_top__DOT___04364_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04365_;
    dsp_core_top__DOT___04365_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04367_;
    dsp_core_top__DOT___04367_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04368_;
    dsp_core_top__DOT___04368_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04370_;
    dsp_core_top__DOT___04370_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04373_;
    dsp_core_top__DOT___04373_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04374_;
    dsp_core_top__DOT___04374_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04375_;
    dsp_core_top__DOT___04375_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04377_;
    dsp_core_top__DOT___04377_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04379_;
    dsp_core_top__DOT___04379_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04380_;
    dsp_core_top__DOT___04380_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04381_;
    dsp_core_top__DOT___04381_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04382_;
    dsp_core_top__DOT___04382_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04386_;
    dsp_core_top__DOT___04386_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04387_;
    dsp_core_top__DOT___04387_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04389_;
    dsp_core_top__DOT___04389_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04390_;
    dsp_core_top__DOT___04390_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04391_;
    dsp_core_top__DOT___04391_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04393_;
    dsp_core_top__DOT___04393_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04394_;
    dsp_core_top__DOT___04394_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04395_;
    dsp_core_top__DOT___04395_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04396_;
    dsp_core_top__DOT___04396_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04397_;
    dsp_core_top__DOT___04397_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04398_;
    dsp_core_top__DOT___04398_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04400_;
    dsp_core_top__DOT___04400_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04401_;
    dsp_core_top__DOT___04401_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04402_;
    dsp_core_top__DOT___04402_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04404_;
    dsp_core_top__DOT___04404_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04406_;
    dsp_core_top__DOT___04406_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04407_;
    dsp_core_top__DOT___04407_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04409_;
    dsp_core_top__DOT___04409_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04410_;
    dsp_core_top__DOT___04410_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04412_;
    dsp_core_top__DOT___04412_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04415_;
    dsp_core_top__DOT___04415_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04416_;
    dsp_core_top__DOT___04416_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04417_;
    dsp_core_top__DOT___04417_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04419_;
    dsp_core_top__DOT___04419_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04421_;
    dsp_core_top__DOT___04421_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04422_;
    dsp_core_top__DOT___04422_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04424_;
    dsp_core_top__DOT___04424_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04425_;
    dsp_core_top__DOT___04425_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04426_;
    dsp_core_top__DOT___04426_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04427_;
    dsp_core_top__DOT___04427_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04428_;
    dsp_core_top__DOT___04428_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04429_;
    dsp_core_top__DOT___04429_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04430_;
    dsp_core_top__DOT___04430_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04431_;
    dsp_core_top__DOT___04431_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04433_;
    dsp_core_top__DOT___04433_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04435_;
    dsp_core_top__DOT___04435_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04436_;
    dsp_core_top__DOT___04436_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04437_;
    dsp_core_top__DOT___04437_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04439_;
    dsp_core_top__DOT___04439_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04440_;
    dsp_core_top__DOT___04440_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04441_;
    dsp_core_top__DOT___04441_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04443_;
    dsp_core_top__DOT___04443_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04444_;
    dsp_core_top__DOT___04444_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04445_;
    dsp_core_top__DOT___04445_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04447_;
    dsp_core_top__DOT___04447_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04449_;
    dsp_core_top__DOT___04449_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04451_;
    dsp_core_top__DOT___04451_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04453_;
    dsp_core_top__DOT___04453_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04454_;
    dsp_core_top__DOT___04454_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04456_;
    dsp_core_top__DOT___04456_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04457_;
    dsp_core_top__DOT___04457_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04459_;
    dsp_core_top__DOT___04459_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04462_;
    dsp_core_top__DOT___04462_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04463_;
    dsp_core_top__DOT___04463_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04464_;
    dsp_core_top__DOT___04464_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04466_;
    dsp_core_top__DOT___04466_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04468_;
    dsp_core_top__DOT___04468_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04469_;
    dsp_core_top__DOT___04469_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04470_;
    dsp_core_top__DOT___04470_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04471_;
    dsp_core_top__DOT___04471_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04472_;
    dsp_core_top__DOT___04472_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04473_;
    dsp_core_top__DOT___04473_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04474_;
    dsp_core_top__DOT___04474_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04475_;
    dsp_core_top__DOT___04475_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04478_;
    dsp_core_top__DOT___04478_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04480_;
    dsp_core_top__DOT___04480_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04481_;
    dsp_core_top__DOT___04481_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04483_;
    dsp_core_top__DOT___04483_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04484_;
    dsp_core_top__DOT___04484_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04487_;
    dsp_core_top__DOT___04487_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04488_;
    dsp_core_top__DOT___04488_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04489_;
    dsp_core_top__DOT___04489_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04490_;
    dsp_core_top__DOT___04490_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04491_;
    dsp_core_top__DOT___04491_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04492_;
    dsp_core_top__DOT___04492_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04494_;
    dsp_core_top__DOT___04494_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04496_;
    dsp_core_top__DOT___04496_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04497_;
    dsp_core_top__DOT___04497_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04499_;
    dsp_core_top__DOT___04499_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04501_;
    dsp_core_top__DOT___04501_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04502_;
    dsp_core_top__DOT___04502_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04504_;
    dsp_core_top__DOT___04504_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04506_;
    dsp_core_top__DOT___04506_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04507_;
    dsp_core_top__DOT___04507_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04508_;
    dsp_core_top__DOT___04508_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04509_;
    dsp_core_top__DOT___04509_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04512_;
    dsp_core_top__DOT___04512_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04513_;
    dsp_core_top__DOT___04513_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04514_;
    dsp_core_top__DOT___04514_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04515_;
    dsp_core_top__DOT___04515_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04517_;
    dsp_core_top__DOT___04517_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04518_;
    dsp_core_top__DOT___04518_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04519_;
    dsp_core_top__DOT___04519_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04521_;
    dsp_core_top__DOT___04521_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04522_;
    dsp_core_top__DOT___04522_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04524_;
    dsp_core_top__DOT___04524_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04525_;
    dsp_core_top__DOT___04525_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04527_;
    dsp_core_top__DOT___04527_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04528_;
    dsp_core_top__DOT___04528_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04532_;
    dsp_core_top__DOT___04532_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04533_;
    dsp_core_top__DOT___04533_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04535_;
    dsp_core_top__DOT___04535_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04537_;
    dsp_core_top__DOT___04537_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04538_;
    dsp_core_top__DOT___04538_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04539_;
    dsp_core_top__DOT___04539_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04540_;
    dsp_core_top__DOT___04540_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04543_;
    dsp_core_top__DOT___04543_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04544_;
    dsp_core_top__DOT___04544_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04545_;
    dsp_core_top__DOT___04545_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04547_;
    dsp_core_top__DOT___04547_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04548_;
    dsp_core_top__DOT___04548_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04549_;
    dsp_core_top__DOT___04549_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04550_;
    dsp_core_top__DOT___04550_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04551_;
    dsp_core_top__DOT___04551_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04552_;
    dsp_core_top__DOT___04552_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04554_;
    dsp_core_top__DOT___04554_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04555_;
    dsp_core_top__DOT___04555_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04556_;
    dsp_core_top__DOT___04556_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04557_;
    dsp_core_top__DOT___04557_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04558_;
    dsp_core_top__DOT___04558_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04560_;
    dsp_core_top__DOT___04560_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04562_;
    dsp_core_top__DOT___04562_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04564_;
    dsp_core_top__DOT___04564_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04566_;
    dsp_core_top__DOT___04566_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04567_;
    dsp_core_top__DOT___04567_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04568_;
    dsp_core_top__DOT___04568_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04569_;
    dsp_core_top__DOT___04569_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04572_;
    dsp_core_top__DOT___04572_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04573_;
    dsp_core_top__DOT___04573_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04574_;
    dsp_core_top__DOT___04574_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04576_;
    dsp_core_top__DOT___04576_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04577_;
    dsp_core_top__DOT___04577_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04578_;
    dsp_core_top__DOT___04578_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04579_;
    dsp_core_top__DOT___04579_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04580_;
    dsp_core_top__DOT___04580_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04581_;
    dsp_core_top__DOT___04581_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04583_;
    dsp_core_top__DOT___04583_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04584_;
    dsp_core_top__DOT___04584_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04585_;
    dsp_core_top__DOT___04585_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04586_;
    dsp_core_top__DOT___04586_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04587_;
    dsp_core_top__DOT___04587_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04589_;
    dsp_core_top__DOT___04589_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04591_;
    dsp_core_top__DOT___04591_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04593_;
    dsp_core_top__DOT___04593_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04594_;
    dsp_core_top__DOT___04594_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04596_;
    dsp_core_top__DOT___04596_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04598_;
    dsp_core_top__DOT___04598_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04599_;
    dsp_core_top__DOT___04599_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04600_;
    dsp_core_top__DOT___04600_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04601_;
    dsp_core_top__DOT___04601_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04603_;
    dsp_core_top__DOT___04603_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04605_;
    dsp_core_top__DOT___04605_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04606_;
    dsp_core_top__DOT___04606_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04607_;
    dsp_core_top__DOT___04607_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04608_;
    dsp_core_top__DOT___04608_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04610_;
    dsp_core_top__DOT___04610_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04611_;
    dsp_core_top__DOT___04611_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04612_;
    dsp_core_top__DOT___04612_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04613_;
    dsp_core_top__DOT___04613_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04614_;
    dsp_core_top__DOT___04614_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04618_;
    dsp_core_top__DOT___04618_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04620_;
    dsp_core_top__DOT___04620_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04621_;
    dsp_core_top__DOT___04621_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04622_;
    dsp_core_top__DOT___04622_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04624_;
    dsp_core_top__DOT___04624_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04625_;
    dsp_core_top__DOT___04625_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04626_;
    dsp_core_top__DOT___04626_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04628_;
    dsp_core_top__DOT___04628_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04629_;
    dsp_core_top__DOT___04629_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04630_;
    dsp_core_top__DOT___04630_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04631_;
    dsp_core_top__DOT___04631_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04633_;
    dsp_core_top__DOT___04633_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04634_;
    dsp_core_top__DOT___04634_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04636_;
    dsp_core_top__DOT___04636_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04637_;
    dsp_core_top__DOT___04637_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04638_;
    dsp_core_top__DOT___04638_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04639_;
    dsp_core_top__DOT___04639_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04640_;
    dsp_core_top__DOT___04640_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04644_;
    dsp_core_top__DOT___04644_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04645_;
    dsp_core_top__DOT___04645_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04646_;
    dsp_core_top__DOT___04646_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04647_;
    dsp_core_top__DOT___04647_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04648_;
    dsp_core_top__DOT___04648_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04649_;
    dsp_core_top__DOT___04649_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04650_;
    dsp_core_top__DOT___04650_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04652_;
    dsp_core_top__DOT___04652_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04654_;
    dsp_core_top__DOT___04654_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04656_;
    dsp_core_top__DOT___04656_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04657_;
    dsp_core_top__DOT___04657_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04659_;
    dsp_core_top__DOT___04659_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04662_;
    dsp_core_top__DOT___04662_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04663_;
    dsp_core_top__DOT___04663_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04664_;
    dsp_core_top__DOT___04664_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04665_;
    dsp_core_top__DOT___04665_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04666_;
    dsp_core_top__DOT___04666_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04667_;
    dsp_core_top__DOT___04667_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04668_;
    dsp_core_top__DOT___04668_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04669_;
    dsp_core_top__DOT___04669_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04670_;
    dsp_core_top__DOT___04670_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04671_;
    dsp_core_top__DOT___04671_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04672_;
    dsp_core_top__DOT___04672_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04673_;
    dsp_core_top__DOT___04673_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04712_;
    dsp_core_top__DOT___04712_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04714_;
    dsp_core_top__DOT___04714_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04716_;
    dsp_core_top__DOT___04716_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04718_;
    dsp_core_top__DOT___04718_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04719_;
    dsp_core_top__DOT___04719_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04720_;
    dsp_core_top__DOT___04720_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04722_;
    dsp_core_top__DOT___04722_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04724_;
    dsp_core_top__DOT___04724_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04726_;
    dsp_core_top__DOT___04726_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04727_;
    dsp_core_top__DOT___04727_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04730_;
    dsp_core_top__DOT___04730_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04734_;
    dsp_core_top__DOT___04734_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04735_;
    dsp_core_top__DOT___04735_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04737_;
    dsp_core_top__DOT___04737_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04740_;
    dsp_core_top__DOT___04740_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04743_;
    dsp_core_top__DOT___04743_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04744_;
    dsp_core_top__DOT___04744_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04746_;
    dsp_core_top__DOT___04746_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04758_;
    dsp_core_top__DOT___04758_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04761_;
    dsp_core_top__DOT___04761_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04762_;
    dsp_core_top__DOT___04762_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04764_;
    dsp_core_top__DOT___04764_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04767_;
    dsp_core_top__DOT___04767_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04768_;
    dsp_core_top__DOT___04768_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04773_;
    dsp_core_top__DOT___04773_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04992_;
    dsp_core_top__DOT___04992_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___04994_;
    dsp_core_top__DOT___04994_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05001_;
    dsp_core_top__DOT___05001_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05010_;
    dsp_core_top__DOT___05010_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05015_;
    dsp_core_top__DOT___05015_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05022_;
    dsp_core_top__DOT___05022_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05027_;
    dsp_core_top__DOT___05027_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05037_;
    dsp_core_top__DOT___05037_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05047_;
    dsp_core_top__DOT___05047_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05058_;
    dsp_core_top__DOT___05058_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___05068_;
    dsp_core_top__DOT___05068_ = 0;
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
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_3;
    __VdfgRegularize_he50b618e_0_3 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_4;
    __VdfgRegularize_he50b618e_0_4 = 0;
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
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_128;
    __VdfgRegularize_he50b618e_0_128 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_129;
    __VdfgRegularize_he50b618e_0_129 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_160;
    __VdfgRegularize_he50b618e_0_160 = 0;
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
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_166;
    __VdfgRegularize_he50b618e_0_166 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_167;
    __VdfgRegularize_he50b618e_0_167 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_168;
    __VdfgRegularize_he50b618e_0_168 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_169;
    __VdfgRegularize_he50b618e_0_169 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_170;
    __VdfgRegularize_he50b618e_0_170 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_171;
    __VdfgRegularize_he50b618e_0_171 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_172;
    __VdfgRegularize_he50b618e_0_172 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_173;
    __VdfgRegularize_he50b618e_0_173 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_174;
    __VdfgRegularize_he50b618e_0_174 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_175;
    __VdfgRegularize_he50b618e_0_175 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_176;
    __VdfgRegularize_he50b618e_0_176 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_177;
    __VdfgRegularize_he50b618e_0_177 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_179;
    __VdfgRegularize_he50b618e_0_179 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_180;
    __VdfgRegularize_he50b618e_0_180 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_181;
    __VdfgRegularize_he50b618e_0_181 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_182;
    __VdfgRegularize_he50b618e_0_182 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_183;
    __VdfgRegularize_he50b618e_0_183 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_184;
    __VdfgRegularize_he50b618e_0_184 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_185;
    __VdfgRegularize_he50b618e_0_185 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_186;
    __VdfgRegularize_he50b618e_0_186 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_187;
    __VdfgRegularize_he50b618e_0_187 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_188;
    __VdfgRegularize_he50b618e_0_188 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_189;
    __VdfgRegularize_he50b618e_0_189 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_190;
    __VdfgRegularize_he50b618e_0_190 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_191;
    __VdfgRegularize_he50b618e_0_191 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_192;
    __VdfgRegularize_he50b618e_0_192 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_193;
    __VdfgRegularize_he50b618e_0_193 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_194;
    __VdfgRegularize_he50b618e_0_194 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_195;
    __VdfgRegularize_he50b618e_0_195 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_196;
    __VdfgRegularize_he50b618e_0_196 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_197;
    __VdfgRegularize_he50b618e_0_197 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_198;
    __VdfgRegularize_he50b618e_0_198 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_199;
    __VdfgRegularize_he50b618e_0_199 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_200;
    __VdfgRegularize_he50b618e_0_200 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_201;
    __VdfgRegularize_he50b618e_0_201 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_202;
    __VdfgRegularize_he50b618e_0_202 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_205;
    __VdfgRegularize_he50b618e_0_205 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_206;
    __VdfgRegularize_he50b618e_0_206 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_212;
    __VdfgRegularize_he50b618e_0_212 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_213;
    __VdfgRegularize_he50b618e_0_213 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_214;
    __VdfgRegularize_he50b618e_0_214 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_215;
    __VdfgRegularize_he50b618e_0_215 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_217;
    __VdfgRegularize_he50b618e_0_217 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_221;
    __VdfgRegularize_he50b618e_0_221 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_222;
    __VdfgRegularize_he50b618e_0_222 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_223;
    __VdfgRegularize_he50b618e_0_223 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_224;
    __VdfgRegularize_he50b618e_0_224 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_225;
    __VdfgRegularize_he50b618e_0_225 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_226;
    __VdfgRegularize_he50b618e_0_226 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_227;
    __VdfgRegularize_he50b618e_0_227 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_238;
    __VdfgRegularize_he50b618e_0_238 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_239;
    __VdfgRegularize_he50b618e_0_239 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_240;
    __VdfgRegularize_he50b618e_0_240 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_241;
    __VdfgRegularize_he50b618e_0_241 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_244;
    __VdfgRegularize_he50b618e_0_244 = 0;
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
    vlSelfRef.dsp_core_top__DOT___02126_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                   & (IData)(vlSelfRef.ce_p))));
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
    vlSelfRef.dsp_core_top__DOT___04962_ = ((IData)(vlSelfRef.signed_mode) 
                                            & ((IData)(vlSelfRef.bcin) 
                                               >> 0x0000000bU));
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
        dsp_core_top__DOT___02292_ = (1U & (IData)(vlSelfRef.dsp_core_top__DOT___04962_));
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
        dsp_core_top__DOT___02292_ = (1U & (IData)(
                                                   (vlSelfRef.dsp_core_top__DOT__ab_concat 
                                                    >> 0x0000000cU)));
    }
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
    dsp_core_top__DOT___00705_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                               & (IData)(
                                                         (vlSelfRef.pcin 
                                                          >> 7U)))) 
                                           & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                 & (IData)(
                                                           (vlSelfRef.pcin 
                                                            >> 0x00000018U)))))));
    __VdfgRegularize_he50b618e_0_0 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                                & (IData)(
                                                          (vlSelfRef.pcin 
                                                           >> 0x0000002fU)))) 
                                            & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04989_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10772___Q)))));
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
    vlSelfRef.dsp_core_top__DOT___02345_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                       ? 
                                                      ((IData)(vlSelfRef.acin) 
                                                       >> 0x0000000fU)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10604___Q)))));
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
    vlSelfRef.dsp_core_top__DOT___04961_ = (1U & (~ 
                                                  (((IData)(vlSelfRef.acin) 
                                                    >> 0x0000000fU) 
                                                   & (IData)(vlSelfRef.signed_mode))));
    vlSelfRef.dsp_core_top__DOT___02321_ = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                      ? 
                                                     ((IData)(vlSelfRef.acin) 
                                                      >> 0x0000000eU)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10603___Q))));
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
    vlSelfRef.dsp_core_top__DOT___02302_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                       ? 
                                                      ((IData)(vlSelfRef.acin) 
                                                       >> 0x0000000dU)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10602___Q)))));
    vlSelfRef.dsp_core_top__DOT___02140_ = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                      ? 
                                                     ((IData)(vlSelfRef.acin) 
                                                      >> 0x0000000cU)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10601___Q))));
    vlSelfRef.dsp_core_top__DOT___02162_ = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                      ? 
                                                     ((IData)(vlSelfRef.acin) 
                                                      >> 9U)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10598___Q))));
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
    dsp_core_top__DOT___00828_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                            & (IData)(vlSelfRef.pcin))) 
                                        & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                              & (IData)(
                                                        (vlSelfRef.pcin 
                                                         >> 0x00000011U))))));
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
    dsp_core_top__DOT___00803_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04995_) 
                                            & (IData)(
                                                      (vlSelfRef.pcin 
                                                       >> 1U)))) 
                                        & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04987_) 
                                              & (IData)(
                                                        (vlSelfRef.pcin 
                                                         >> 0x00000012U))))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_156 = (1U 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                     & ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_sel_stage1)
                                                         ? 
                                                        ((IData)(vlSelfRef.acin) 
                                                         >> 7U)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10596___Q))));
    vlSelfRef.dsp_core_top__DOT___02127_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05149_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___02126_))));
    vlSelfRef.dsp_core_top__DOT___00345_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00344_))));
    vlSelfRef.dsp_core_top__DOT___00994_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___05149_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___05144_))));
    vlSelfRef.dsp_core_top__DOT___05147_ = (1U & ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                  | (~ (IData)(vlSelfRef.dsp_core_top__DOT___05144_))));
    dsp_core_top__DOT___00642_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (IData)(dsp_core_top__DOT___00641_))));
    dsp_core_top__DOT___00362_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00360_));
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
    dsp_core_top__DOT___04992_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_0))));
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
    vlSelfRef.dsp_core_top__DOT___02349_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02343_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___02345_));
    vlSelfRef.dsp_core_top__DOT___00494_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00493_))));
    dsp_core_top__DOT___00755_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (IData)(dsp_core_top__DOT___00754_))));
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
    dsp_core_top__DOT___00772_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                  ^ (IData)(dsp_core_top__DOT___00770_));
    dsp_core_top__DOT___00787_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                           ^ (IData)(dsp_core_top__DOT___00786_))));
    vlSelfRef.dsp_core_top__DOT___02305_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02300_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___02302_));
    vlSelfRef.dsp_core_top__DOT___02144_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02138_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___02140_));
    vlSelfRef.dsp_core_top__DOT___02242_ = (1U & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_230)) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___02162_)));
    vlSelfRef.dsp_core_top__DOT___02243_ = ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_230)) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02162_));
    dsp_core_top__DOT___02217_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___02214_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02215_)))));
    vlSelfRef.dsp_core_top__DOT___02216_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02215_))));
    __VdfgRegularize_he50b618e_0_15 = (1U & ((~ (IData)(dsp_core_top__DOT___00828_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00821_)) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00823_)) 
                                                      & (~ (IData)(vlSelfRef.dsp_core_top__DOT___00826_)))))));
    __VdfgRegularize_he50b618e_0_240 = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00821_) 
                                            | ((IData)(vlSelfRef.dsp_core_top__DOT___00823_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00826_)))) 
                                        & (IData)(dsp_core_top__DOT___00828_));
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
    dsp_core_top__DOT___02263_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___02204_) 
                                        ^ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_158)));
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
    __VdfgRegularize_he50b618e_0_14 = (1U & ((~ (IData)(dsp_core_top__DOT___00803_)) 
                                             | (~ (
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___00796_)) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00798_)) 
                                                      & (~ (IData)(vlSelfRef.dsp_core_top__DOT___00801_)))))));
    __VdfgRegularize_he50b618e_0_241 = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00796_) 
                                            | ((IData)(vlSelfRef.dsp_core_top__DOT___00798_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00801_)))) 
                                        & (IData)(dsp_core_top__DOT___00803_));
    vlSelfRef.dsp_core_top__DOT___02178_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02175_) 
                                                   | (~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_156)))));
    vlSelfRef.dsp_core_top__DOT___02179_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02175_) 
                                            & (~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_156)));
    vlSelfRef.dsp_core_top__DOT___00353_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___00345_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00351_))));
    vlSelfRef.dsp_core_top__DOT___05150_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05147_)) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___05148_))));
    dsp_core_top__DOT___00650_ = (1U & (~ ((IData)(dsp_core_top__DOT___00642_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00648_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_246 = ((IData)(vlSelfRef.dsp_core_top__DOT___00367_) 
                                                  & (IData)(dsp_core_top__DOT___00362_));
    vlSelfRef.dsp_core_top__DOT___00369_ = (1U ^ ((IData)(dsp_core_top__DOT___00362_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00367_)));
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
    dsp_core_top__DOT___02294_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                           | (~ (IData)(dsp_core_top__DOT___02292_)))));
    dsp_core_top__DOT___02295_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                           & (IData)(dsp_core_top__DOT___02292_))));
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
    dsp_core_top__DOT___00530_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___00441_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___00446_)));
    __VdfgRegularize_he50b618e_0_128 = ((IData)(dsp_core_top__DOT___00707_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT___00713_));
    dsp_core_top__DOT___00708_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                           ^ (IData)(dsp_core_top__DOT___00707_))));
    dsp_core_top__DOT___05207_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05206_))));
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
    dsp_core_top__DOT___00528_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00455_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00459_));
    dsp_core_top__DOT___00599_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00508_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00514_));
    dsp_core_top__DOT___00515_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00508_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___00514_))));
    dsp_core_top__DOT___00731_ = (1U & (~ ((IData)(dsp_core_top__DOT___00725_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___00730_))));
    dsp_core_top__DOT___00732_ = ((IData)(dsp_core_top__DOT___00725_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00730_));
    dsp_core_top__DOT___00525_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00468_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00472_));
    dsp_core_top__DOT___00857_ = (1U ^ ((IData)(dsp_core_top__DOT___00741_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___00746_)));
    dsp_core_top__DOT___00521_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00482_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00487_));
    dsp_core_top__DOT___00517_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00494_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00499_));
    dsp_core_top__DOT___00855_ = ((IData)(dsp_core_top__DOT___00755_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00761_));
    vlSelfRef.dsp_core_top__DOT___02352_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02339_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___02341_))));
    vlSelfRef.dsp_core_top__DOT___02353_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02339_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02341_));
    dsp_core_top__DOT___00852_ = (1U ^ ((IData)(dsp_core_top__DOT___00772_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___00777_)));
    dsp_core_top__DOT___00850_ = ((IData)(dsp_core_top__DOT___00787_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00793_));
    dsp_core_top__DOT___03449_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02216_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___02214_))));
    dsp_core_top__DOT___02258_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02216_) 
                                  | (IData)(vlSelfRef.dsp_core_top__DOT___02214_));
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
    dsp_core_top__DOT___02218_ = (1U & (~ ((~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ea_gate_zero)) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02209_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02210_)))) 
                                           & ((~ ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_159) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___02209_))) 
                                              | (IData)(dsp_core_top__DOT___02217_)))));
    dsp_core_top__DOT___02255_ = ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_159)) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02209_));
    dsp_core_top__DOT___02260_ = (1U ^ ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_159) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___02209_)));
    dsp_core_top__DOT___00810_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_14))));
    dsp_core_top__DOT___00809_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04985_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_14))));
    dsp_core_top__DOT___00808_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_241))));
    dsp_core_top__DOT___00811_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_241))));
    vlSelfRef.dsp_core_top__DOT___02226_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02178_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___02179_));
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
    dsp_core_top__DOT___00234_ = (1U & (~ ((IData)(dsp_core_top__DOT___05207_) 
                                           ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___05213_)))));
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
    dsp_core_top__DOT___00997_ = (1U ^ ((IData)(dsp_core_top__DOT___00599_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___00601_)));
    dsp_core_top__DOT___00602_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00601_) 
                                           & (IData)(dsp_core_top__DOT___00599_))));
    dsp_core_top__DOT___00594_ = (1U & (~ ((IData)(dsp_core_top__DOT___00515_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___00517_)))));
    dsp_core_top__DOT___00519_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00515_) 
                                               & (IData)(dsp_core_top__DOT___00517_))) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___00494_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___00499_)))));
    vlSelfRef.dsp_core_top__DOT___02354_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02352_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___02353_));
    dsp_core_top__DOT___04644_ = (1U & (~ ((IData)(dsp_core_top__DOT___03449_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02536_))));
    dsp_core_top__DOT___04496_ = (1U & (~ ((IData)(dsp_core_top__DOT___03449_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))));
    dsp_core_top__DOT___04562_ = (1U & (~ ((IData)(dsp_core_top__DOT___03449_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))));
    dsp_core_top__DOT___04449_ = (1U & (~ ((IData)(dsp_core_top__DOT___03449_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___04167_ = (1U & (~ ((IData)(dsp_core_top__DOT___03449_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))));
    dsp_core_top__DOT___04283_ = (1U & (~ ((IData)(dsp_core_top__DOT___03449_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    dsp_core_top__DOT___03450_ = (1U & (~ ((IData)(dsp_core_top__DOT___02295_) 
                                           | (IData)(dsp_core_top__DOT___03449_))));
    __VdfgRegularize_he50b618e_0_214 = ((IData)(dsp_core_top__DOT___03449_) 
                                        & (IData)(dsp_core_top__DOT___02292_));
    dsp_core_top__DOT___00843_ = (1U & (~ ((IData)(dsp_core_top__DOT___00833_) 
                                           | ((IData)(dsp_core_top__DOT___00835_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___00841_)))));
    dsp_core_top__DOT___00926_ = (1U & (~ ((IData)(dsp_core_top__DOT___00844_) 
                                           & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00841_) 
                                                 & ((IData)(dsp_core_top__DOT___00833_) 
                                                    | (IData)(dsp_core_top__DOT___00835_)))))));
    vlSelfRef.dsp_core_top__DOT___02159_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02155_) 
                                            & (~ (IData)(vlSelfRef.dsp_core_top__DOT___02157_)));
    vlSelfRef.dsp_core_top__DOT___02188_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02185_)) 
                                                   & (~ (IData)(vlSelfRef.dsp_core_top__DOT___02187_)))));
    dsp_core_top__DOT___02219_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02204_) 
                                               | (~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_158)))) 
                                           | ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02204_) 
                                                  & (~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_158)))) 
                                              & (IData)(dsp_core_top__DOT___02218_)))));
    dsp_core_top__DOT___03363_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02260_)) 
                                           ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                               ? (IData)(dsp_core_top__DOT___02258_)
                                               : (IData)(dsp_core_top__DOT___02217_)))));
    dsp_core_top__DOT___02261_ = (1U & (~ (((IData)(dsp_core_top__DOT___02258_) 
                                            & (IData)(dsp_core_top__DOT___02260_)) 
                                           | (IData)(dsp_core_top__DOT___02255_))));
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
    dsp_core_top__DOT___02287_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02155_) 
                                           & ((~ ((
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02170_)) 
                                                     & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02171_)) 
                                                        | (~ 
                                                           ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                                              & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_156)) 
                                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10679___Q)))) 
                                                            & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02226_)) 
                                                               | (~ 
                                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02185_)) 
                                                                   & ((~ 
                                                                       (((~ 
                                                                          ((~ 
                                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___02194_) 
                                                                             | (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_157))) 
                                                                           | ((~ 
                                                                               (((~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___02204_) 
                                                                                | (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_158))) 
                                                                                | ((~ 
                                                                                ((~ (IData)(dsp_core_top__DOT___02255_)) 
                                                                                & ((~ (IData)(dsp_core_top__DOT___02258_)) 
                                                                                | (~ (IData)(dsp_core_top__DOT___02260_))))) 
                                                                                & (~ (IData)(dsp_core_top__DOT___02263_))))) 
                                                                                | (~ (IData)(vlSelfRef.dsp_core_top__DOT___02268_))) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___02252_))) 
                                                                              & (~ (IData)(vlSelfRef.dsp_core_top__DOT___02271_))))) 
                                                                         | (~ (IData)(vlSelfRef.dsp_core_top__DOT___02276_))) 
                                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___02248_))) 
                                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___02187_)))))))))) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02242_)) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___02243_))) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___02157_)))));
    dsp_core_top__DOT___00305_ = ((IData)(dsp_core_top__DOT___00296_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00298_));
    dsp_core_top__DOT___00292_ = (1U ^ ((IData)(dsp_core_top__DOT___00221_) 
                                        ^ (IData)(dsp_core_top__DOT___00222_)));
    __VdfgRegularize_he50b618e_0_3 = (1U & ((~ ((IData)(dsp_core_top__DOT___05269_) 
                                                | (IData)(vlSelfRef.dsp_core_top__DOT___05275_))) 
                                            | (~ ((IData)(dsp_core_top__DOT___00222_) 
                                                  | (IData)(dsp_core_top__DOT___00221_)))));
    dsp_core_top__DOT___05202_ = (1U & (~ ((IData)(dsp_core_top__DOT___05194_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05200_))));
    vlSelfRef.dsp_core_top__DOT___01366_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___04975_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___01361_))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___01182_) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___01361_))) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01155_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)))))));
    vlSelfRef.dsp_core_top__DOT___01377_ = (1U & ((IData)(vlSelfRef.dsp_core_top__DOT___01155_) 
                                                  | (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                                      & ((IData)(vlSelfRef.dsp_core_top__DOT___01361_)
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01182_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___04974_))))));
    vlSelfRef.dsp_core_top__DOT___01220_ = (1U & ((
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___01155_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___01160_))
                                                    ? 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___01200_)) 
                                                  | ((((IData)(vlSelfRef.dsp_core_top__DOT___01155_) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___01160_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01206_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01208_)) 
                                                     | (((IData)(vlSelfRef.dsp_core_top__DOT___01155_) 
                                                         ^ (IData)(vlSelfRef.dsp_core_top__DOT___01160_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___01216_)))));
    vlSelfRef.dsp_core_top__DOT___01157_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01155_));
    vlSelfRef.dsp_core_top__DOT___01137_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___04986_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___01136_))));
    vlSelfRef.dsp_core_top__DOT___01401_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01114_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___01120_));
    vlSelfRef.__VdfgRegularize_he50b618e_0_33 = ((IData)(vlSelfRef.dsp_core_top__DOT___01114_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT___01120_));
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
    dsp_core_top__DOT___00603_ = ((IData)(dsp_core_top__DOT___00594_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00596_));
    dsp_core_top__DOT___00591_ = ((IData)(dsp_core_top__DOT___00519_) 
                                  ^ (IData)(dsp_core_top__DOT___00521_));
    dsp_core_top__DOT___00523_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00519_) 
                                               & (IData)(dsp_core_top__DOT___00521_))) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___00482_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___00487_)))));
    vlSelfRef.dsp_core_top__DOT___00189_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.ce_m) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT__m_ext__BRA__0__KET__))) 
                                                   | ((IData)(dsp_core_top__DOT___04644_) 
                                                      & (IData)(vlSelfRef.ce_m)))));
    dsp_core_top__DOT___00965_ = (1U & (~ ((IData)(dsp_core_top__DOT___00926_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00928_))));
    dsp_core_top__DOT___00930_ = ((IData)(dsp_core_top__DOT___00926_) 
                                  | (IData)(vlSelfRef.dsp_core_top__DOT___00928_));
    dsp_core_top__DOT___02220_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10675___Q) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02201_)))) 
                                           & ((~ ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_228) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___02201_))) 
                                              | (IData)(dsp_core_top__DOT___02219_)))));
    dsp_core_top__DOT___04606_ = (1U & ((IData)(dsp_core_top__DOT___04449_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___03363_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02454_)))));
    dsp_core_top__DOT___04298_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03449_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___03363_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02393_)))));
    dsp_core_top__DOT___04589_ = (1U & (~ ((IData)(dsp_core_top__DOT___03363_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))));
    dsp_core_top__DOT___04426_ = (1U & ((IData)(dsp_core_top__DOT___04283_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___03363_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02426_)))));
    dsp_core_top__DOT___04533_ = (1U & (~ ((IData)(dsp_core_top__DOT___03363_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))));
    dsp_core_top__DOT___04532_ = (1U & (~ ((IData)(dsp_core_top__DOT___03363_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02509_))));
    dsp_core_top__DOT___04402_ = ((IData)(dsp_core_top__DOT___03363_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02444_));
    dsp_core_top__DOT___04401_ = (1U & (~ ((IData)(dsp_core_top__DOT___03363_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___04223_ = ((IData)(dsp_core_top__DOT___03363_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02428_));
    dsp_core_top__DOT___04222_ = (1U & (~ ((IData)(dsp_core_top__DOT___03363_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))));
    dsp_core_top__DOT___03996_ = (1U & (~ ((IData)(dsp_core_top__DOT___03363_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))));
    dsp_core_top__DOT___03451_ = (1U & (~ ((IData)(dsp_core_top__DOT___03363_) 
                                           & (IData)(dsp_core_top__DOT___03450_))));
    dsp_core_top__DOT___03364_ = (1U & (~ ((IData)(dsp_core_top__DOT___02295_) 
                                           | (IData)(dsp_core_top__DOT___03363_))));
    dsp_core_top__DOT___03453_ = ((IData)(dsp_core_top__DOT___03363_) 
                                  & (IData)(dsp_core_top__DOT___02292_));
    dsp_core_top__DOT___03276_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02263_)) 
                                           ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                               ? (IData)(dsp_core_top__DOT___02261_)
                                               : (IData)(dsp_core_top__DOT___02218_)))));
    dsp_core_top__DOT___02266_ = (1U & (~ ((~ ((IData)(
                                                       (vlSelfRef.dsp_core_top__DOT__ab_concat 
                                                        >> 0x0000002fU)) 
                                               & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_158)) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en)))) 
                                           & ((IData)(dsp_core_top__DOT___02261_) 
                                              | (IData)(dsp_core_top__DOT___02263_)))));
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
    dsp_core_top__DOT___02288_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02147_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10683___Q)))) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___02240_) 
                                              | (IData)(dsp_core_top__DOT___02287_)))));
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
    dsp_core_top__DOT___01163_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___01157_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___01161_)));
    dsp_core_top__DOT___01144_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___01137_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___01142_))));
    dsp_core_top__DOT___01122_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___01116_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___01121_)));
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
    dsp_core_top__DOT___00992_ = (1U & (~ ((IData)(dsp_core_top__DOT___00602_) 
                                           ^ (IData)(dsp_core_top__DOT___00603_))));
    dsp_core_top__DOT___00606_ = (1U & ((~ ((IData)(dsp_core_top__DOT___00594_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___00596_))) 
                                        & ((IData)(dsp_core_top__DOT___00602_) 
                                           | (~ (IData)(dsp_core_top__DOT___00603_)))));
    dsp_core_top__DOT___00607_ = (1U ^ ((IData)(dsp_core_top__DOT___00591_) 
                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___00593_)));
    dsp_core_top__DOT___00586_ = (1U & (~ ((IData)(dsp_core_top__DOT___00523_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___00525_)))));
    dsp_core_top__DOT___00527_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00523_) 
                                               & (IData)(dsp_core_top__DOT___00525_))) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___00468_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___00472_)))));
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
    dsp_core_top__DOT___02221_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02194_) 
                                               | (~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_157)))) 
                                           | ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02194_) 
                                                  & (~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_157)))) 
                                              & (IData)(dsp_core_top__DOT___02220_)))));
    dsp_core_top__DOT___04645_ = (1U & (~ ((IData)(dsp_core_top__DOT___04589_) 
                                           | (IData)(dsp_core_top__DOT___04644_))));
    dsp_core_top__DOT___04633_ = ((IData)(dsp_core_top__DOT___04562_) 
                                  ^ (IData)(dsp_core_top__DOT___04589_));
    dsp_core_top__DOT___04591_ = ((IData)(dsp_core_top__DOT___04562_) 
                                  | (IData)(dsp_core_top__DOT___04589_));
    dsp_core_top__DOT___04564_ = (1U & ((IData)(dsp_core_top__DOT___04533_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___03449_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02509_)))));
    dsp_core_top__DOT___04497_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                           & ((IData)(dsp_core_top__DOT___03449_) 
                                              & (IData)(dsp_core_top__DOT___04402_)))));
    dsp_core_top__DOT___04451_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03449_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))) 
                                           ^ (IData)(dsp_core_top__DOT___04402_))));
    dsp_core_top__DOT___04345_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                           & ((IData)(dsp_core_top__DOT___03449_) 
                                              & (IData)(dsp_core_top__DOT___04223_)))));
    dsp_core_top__DOT___04285_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03449_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))) 
                                           ^ (IData)(dsp_core_top__DOT___04223_))));
    dsp_core_top__DOT___04168_ = ((IData)(dsp_core_top__DOT___03996_) 
                                  | (IData)(dsp_core_top__DOT___04167_));
    dsp_core_top__DOT___04081_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_214) 
                                        ^ (IData)(dsp_core_top__DOT___03996_)));
    dsp_core_top__DOT___03454_ = (1U & (~ ((IData)(dsp_core_top__DOT___03451_) 
                                           & ((IData)(dsp_core_top__DOT___03450_) 
                                              | (IData)(dsp_core_top__DOT___03453_)))));
    dsp_core_top__DOT___03639_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_214)
                                         ? (IData)(dsp_core_top__DOT___03363_)
                                         : (~ (IData)(dsp_core_top__DOT___03453_))));
    dsp_core_top__DOT___03543_ = (1U & (~ ((IData)(dsp_core_top__DOT___03449_) 
                                           & (IData)(dsp_core_top__DOT___03453_))));
    dsp_core_top__DOT___04502_ = (1U & (~ ((IData)(dsp_core_top__DOT___03276_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))));
    dsp_core_top__DOT___04501_ = (1U & (~ ((IData)(dsp_core_top__DOT___03276_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02509_))));
    dsp_core_top__DOT___03998_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03276_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))) 
                                           ^ (IData)(dsp_core_top__DOT___03453_))));
    dsp_core_top__DOT___04360_ = (1U & (~ ((IData)(dsp_core_top__DOT___03276_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___04154_ = (1U & (~ ((IData)(dsp_core_top__DOT___03276_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    dsp_core_top__DOT___03365_ = (1U & (~ ((IData)(dsp_core_top__DOT___03276_) 
                                           & (IData)(dsp_core_top__DOT___03364_))));
    dsp_core_top__DOT___03277_ = (1U & (~ ((IData)(dsp_core_top__DOT___02295_) 
                                           | (IData)(dsp_core_top__DOT___03276_))));
    dsp_core_top__DOT___03367_ = ((IData)(dsp_core_top__DOT___03276_) 
                                  & (IData)(dsp_core_top__DOT___02292_));
    dsp_core_top__DOT___03185_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02268_)) 
                                           ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                               ? (IData)(dsp_core_top__DOT___02266_)
                                               : (IData)(dsp_core_top__DOT___02219_)))));
    dsp_core_top__DOT___02269_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02252_)) 
                                           | ((IData)(dsp_core_top__DOT___02266_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02268_)))));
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
    dsp_core_top__DOT___02306_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02138_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___02140_))) 
                                           | ((IData)(dsp_core_top__DOT___02288_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02144_)))));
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
    dsp_core_top__DOT___01002_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___00606_)) 
                                           ^ (IData)(dsp_core_top__DOT___00607_))));
    dsp_core_top__DOT___00609_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00606_) 
                                               | (IData)(dsp_core_top__DOT___00607_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___00593_) 
                                              & (IData)(dsp_core_top__DOT___00591_)))));
    dsp_core_top__DOT___00610_ = (1U & (~ ((IData)(dsp_core_top__DOT___00586_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00588_))));
    dsp_core_top__DOT___00581_ = (1U & (~ ((IData)(dsp_core_top__DOT___00527_) 
                                           ^ (IData)(dsp_core_top__DOT___00528_))));
    dsp_core_top__DOT___00529_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00455_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___00459_))) 
                                           | ((IData)(dsp_core_top__DOT___00527_) 
                                              & (IData)(dsp_core_top__DOT___00528_)))));
    dsp_core_top__DOT___02222_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10677___Q) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02191_)))) 
                                           & ((~ ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_229) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___02191_))) 
                                              | (IData)(dsp_core_top__DOT___02221_)))));
    dsp_core_top__DOT___04646_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03276_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02536_))) 
                                           ^ (IData)(dsp_core_top__DOT___04633_))));
    dsp_core_top__DOT___04634_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02536_) 
                                           & ((IData)(dsp_core_top__DOT___03276_) 
                                              & (IData)(dsp_core_top__DOT___04633_)))));
    dsp_core_top__DOT___04593_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03276_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                        ^ (IData)(dsp_core_top__DOT___04564_)));
    dsp_core_top__DOT___04566_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                               & ((IData)(dsp_core_top__DOT___03276_) 
                                                  & (IData)(dsp_core_top__DOT___04564_)))) 
                                           & ((IData)(dsp_core_top__DOT___04532_) 
                                              | (IData)(dsp_core_top__DOT___04562_)))));
    dsp_core_top__DOT___04579_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03276_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))) 
                                           ^ (IData)(dsp_core_top__DOT___04451_))));
    dsp_core_top__DOT___04453_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                               & ((IData)(dsp_core_top__DOT___03276_) 
                                                  & (IData)(dsp_core_top__DOT___04451_)))) 
                                           & ((IData)(dsp_core_top__DOT___04401_) 
                                              | (IData)(dsp_core_top__DOT___04449_)))));
    dsp_core_top__DOT___04347_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03276_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                        ^ (IData)(dsp_core_top__DOT___04285_)));
    dsp_core_top__DOT___04287_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                               & ((IData)(dsp_core_top__DOT___03276_) 
                                                  & (IData)(dsp_core_top__DOT___04285_)))) 
                                           & ((IData)(dsp_core_top__DOT___04222_) 
                                              | (IData)(dsp_core_top__DOT___04283_)))));
    dsp_core_top__DOT___04170_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03276_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))) 
                                        ^ (IData)(dsp_core_top__DOT___04081_)));
    dsp_core_top__DOT___04083_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02393_) 
                                               & ((IData)(dsp_core_top__DOT___03276_) 
                                                  & (IData)(dsp_core_top__DOT___04081_)))) 
                                           & ((~ (IData)(__VdfgRegularize_he50b618e_0_214)) 
                                              | (IData)(dsp_core_top__DOT___03996_)))));
    dsp_core_top__DOT___04535_ = ((IData)(dsp_core_top__DOT___04502_) 
                                  ^ (IData)(dsp_core_top__DOT___04532_));
    dsp_core_top__DOT___04404_ = ((IData)(dsp_core_top__DOT___04360_) 
                                  ^ (IData)(dsp_core_top__DOT___04401_));
    dsp_core_top__DOT___04225_ = ((IData)(dsp_core_top__DOT___04154_) 
                                  ^ (IData)(dsp_core_top__DOT___04222_));
    dsp_core_top__DOT___03920_ = (1U ^ ((IData)(dsp_core_top__DOT___03367_) 
                                        ^ (IData)(dsp_core_top__DOT___03639_)));
    dsp_core_top__DOT___03455_ = (1U & (~ ((IData)(dsp_core_top__DOT___03451_) 
                                           & ((~ (IData)(dsp_core_top__DOT___03367_)) 
                                              | (IData)(dsp_core_top__DOT___03454_)))));
    dsp_core_top__DOT___03545_ = ((IData)(dsp_core_top__DOT___03454_) 
                                  ^ (IData)(dsp_core_top__DOT___03367_));
    dsp_core_top__DOT___03368_ = (1U & (~ ((IData)(dsp_core_top__DOT___03365_) 
                                           & ((IData)(dsp_core_top__DOT___03364_) 
                                              | (IData)(dsp_core_top__DOT___03367_)))));
    dsp_core_top__DOT___03829_ = (1U & (~ ((IData)(dsp_core_top__DOT___03543_) 
                                           & ((~ (IData)(dsp_core_top__DOT___03367_)) 
                                              | (IData)(dsp_core_top__DOT___03639_)))));
    dsp_core_top__DOT___04622_ = (1U & (~ ((IData)(dsp_core_top__DOT___03185_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02536_))));
    dsp_core_top__DOT___04084_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03185_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))) 
                                           ^ (IData)(dsp_core_top__DOT___03998_))));
    dsp_core_top__DOT___04457_ = (1U & (~ ((IData)(dsp_core_top__DOT___03185_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))));
    dsp_core_top__DOT___04000_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02393_) 
                                               & ((IData)(dsp_core_top__DOT___03185_) 
                                                  & (IData)(dsp_core_top__DOT___03998_)))) 
                                           & ((~ (IData)(dsp_core_top__DOT___03367_)) 
                                              | (IData)(dsp_core_top__DOT___03996_)))));
    dsp_core_top__DOT___04456_ = (1U & (~ ((IData)(dsp_core_top__DOT___03185_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02509_))));
    dsp_core_top__DOT___04304_ = (1U & (~ ((IData)(dsp_core_top__DOT___03185_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___04303_ = (1U & (~ ((IData)(dsp_core_top__DOT___03185_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___04090_ = (1U & (~ ((IData)(dsp_core_top__DOT___03185_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))));
    dsp_core_top__DOT___04091_ = (1U & (~ ((IData)(dsp_core_top__DOT___03185_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    dsp_core_top__DOT___03641_ = (1U & (~ ((IData)(dsp_core_top__DOT___03185_) 
                                           & (IData)(dsp_core_top__DOT___03367_))));
    dsp_core_top__DOT___03278_ = (1U & (~ ((IData)(dsp_core_top__DOT___03185_) 
                                           & (IData)(dsp_core_top__DOT___03277_))));
    dsp_core_top__DOT___03186_ = (1U & (~ ((IData)(dsp_core_top__DOT___02295_) 
                                           | (IData)(dsp_core_top__DOT___03185_))));
    dsp_core_top__DOT___03823_ = (1U & (~ ((IData)(dsp_core_top__DOT___03185_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))));
    dsp_core_top__DOT___03280_ = ((IData)(dsp_core_top__DOT___03185_) 
                                  & (IData)(dsp_core_top__DOT___02292_));
    dsp_core_top__DOT___03113_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02271_)) 
                                           ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                               ? (IData)(dsp_core_top__DOT___02269_)
                                               : (IData)(dsp_core_top__DOT___02220_)))));
    dsp_core_top__DOT___02274_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                               & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_157)) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10676___Q)))) 
                                           & ((IData)(dsp_core_top__DOT___02269_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___02271_)))));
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
    dsp_core_top__DOT___02327_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02302_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10685___Q)))) 
                                           & ((IData)(dsp_core_top__DOT___02306_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___02305_)))));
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
    dsp_core_top__DOT___01004_ = ((IData)(dsp_core_top__DOT___00609_) 
                                  ^ (IData)(dsp_core_top__DOT___00610_));
    __VdfgRegularize_he50b618e_0_7 = ((~ ((IData)(dsp_core_top__DOT___00586_) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT___00588_))) 
                                      & ((IData)(dsp_core_top__DOT___00609_) 
                                         | (IData)(dsp_core_top__DOT___00610_)));
    dsp_core_top__DOT___00613_ = (1U & (~ ((IData)(dsp_core_top__DOT___00581_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00584_))));
    dsp_core_top__DOT___00577_ = ((IData)(dsp_core_top__DOT___00529_) 
                                  ^ (IData)(dsp_core_top__DOT___00530_));
    __VdfgRegularize_he50b618e_0_6 = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00446_) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT___00441_))) 
                                      & ((IData)(dsp_core_top__DOT___00529_) 
                                         | (IData)(dsp_core_top__DOT___00530_)));
    __VdfgRegularize_he50b618e_0_160 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02188_) 
                                                  & ((IData)(dsp_core_top__DOT___02222_) 
                                                     & (~ (IData)(vlSelfRef.dsp_core_top__DOT___02226_))))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___02178_) 
                                                  | ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02179_)) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___02223_))))));
    dsp_core_top__DOT___04647_ = ((IData)(dsp_core_top__DOT___04645_) 
                                  & (IData)(dsp_core_top__DOT___04646_));
    dsp_core_top__DOT___04624_ = (1U ^ ((IData)(dsp_core_top__DOT___04593_) 
                                        ^ (IData)(dsp_core_top__DOT___04591_)));
    dsp_core_top__DOT___04594_ = (1U & (~ ((IData)(dsp_core_top__DOT___04593_) 
                                           | (IData)(dsp_core_top__DOT___04591_))));
    dsp_core_top__DOT___04350_ = (1U & (~ ((IData)(dsp_core_top__DOT___04345_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04347_)))));
    dsp_core_top__DOT___04239_ = (1U ^ ((IData)(dsp_core_top__DOT___04170_) 
                                        ^ (IData)(dsp_core_top__DOT___04168_)));
    dsp_core_top__DOT___04171_ = (1U & (~ ((IData)(dsp_core_top__DOT___04170_) 
                                           | (IData)(dsp_core_top__DOT___04168_))));
    dsp_core_top__DOT___04567_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03185_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                           ^ (IData)(dsp_core_top__DOT___04535_))));
    dsp_core_top__DOT___04537_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                               & ((IData)(dsp_core_top__DOT___03185_) 
                                                  & (IData)(dsp_core_top__DOT___04535_)))) 
                                           & ((IData)(dsp_core_top__DOT___04501_) 
                                              | (IData)(dsp_core_top__DOT___04533_)))));
    dsp_core_top__DOT___04471_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03185_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))) 
                                           ^ (IData)(dsp_core_top__DOT___04404_))));
    dsp_core_top__DOT___04406_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                               & ((IData)(dsp_core_top__DOT___03185_) 
                                                  & (IData)(dsp_core_top__DOT___04404_)))) 
                                           & ((IData)(dsp_core_top__DOT___04360_) 
                                              | (IData)(dsp_core_top__DOT___04401_)))));
    dsp_core_top__DOT___04288_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03185_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                           ^ (IData)(dsp_core_top__DOT___04225_))));
    dsp_core_top__DOT___04227_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                               & ((IData)(dsp_core_top__DOT___03185_) 
                                                  & (IData)(dsp_core_top__DOT___04225_)))) 
                                           & ((IData)(dsp_core_top__DOT___04154_) 
                                              | (IData)(dsp_core_top__DOT___04222_)))));
    dsp_core_top__DOT___03550_ = (1U & (~ ((IData)(dsp_core_top__DOT___03543_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03545_)))));
    dsp_core_top__DOT___04085_ = (1U & (~ ((IData)(dsp_core_top__DOT___04083_) 
                                           & (IData)(dsp_core_top__DOT___04084_))));
    dsp_core_top__DOT___04086_ = (1U & (~ ((IData)(dsp_core_top__DOT___04083_) 
                                           ^ (IData)(dsp_core_top__DOT___04084_))));
    dsp_core_top__DOT___04504_ = ((IData)(dsp_core_top__DOT___04457_) 
                                  ^ (IData)(dsp_core_top__DOT___04501_));
    dsp_core_top__DOT___04362_ = (1U & ((IData)(dsp_core_top__DOT___04304_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___03276_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02449_)))));
    dsp_core_top__DOT___04156_ = (1U & ((IData)(dsp_core_top__DOT___04091_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___03276_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02427_)))));
    dsp_core_top__DOT___03912_ = (1U & (~ ((IData)(dsp_core_top__DOT___03823_) 
                                           ^ (IData)(dsp_core_top__DOT___03367_))));
    dsp_core_top__DOT___03369_ = (1U & (~ ((IData)(dsp_core_top__DOT___03365_) 
                                           & ((~ (IData)(dsp_core_top__DOT___03280_)) 
                                              | (IData)(dsp_core_top__DOT___03368_)))));
    dsp_core_top__DOT___03456_ = (1U & (~ ((IData)(dsp_core_top__DOT___03368_) 
                                           ^ (IData)(dsp_core_top__DOT___03280_))));
    dsp_core_top__DOT___03281_ = (1U & (~ ((IData)(dsp_core_top__DOT___03278_) 
                                           & ((IData)(dsp_core_top__DOT___03277_) 
                                              | (IData)(dsp_core_top__DOT___03280_)))));
    dsp_core_top__DOT___03642_ = (1U & (~ ((IData)(dsp_core_top__DOT___03280_) 
                                           | (IData)(dsp_core_top__DOT___03367_))));
    dsp_core_top__DOT___04598_ = (1U & (~ ((IData)(dsp_core_top__DOT___03113_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02536_))));
    dsp_core_top__DOT___04410_ = (1U & (~ ((IData)(dsp_core_top__DOT___03113_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))));
    dsp_core_top__DOT___04409_ = (1U & (~ ((IData)(dsp_core_top__DOT___03113_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02509_))));
    dsp_core_top__DOT___04244_ = (1U & (~ ((IData)(dsp_core_top__DOT___03113_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___04243_ = (1U & (~ ((IData)(dsp_core_top__DOT___03113_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___04008_ = (1U & (~ ((IData)(dsp_core_top__DOT___03113_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    dsp_core_top__DOT___04007_ = (1U & (~ ((IData)(dsp_core_top__DOT___03113_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))));
    dsp_core_top__DOT___03547_ = (1U & (~ ((IData)(dsp_core_top__DOT___03113_) 
                                           & (IData)(dsp_core_top__DOT___03280_))));
    dsp_core_top__DOT___03187_ = (1U & (~ ((IData)(dsp_core_top__DOT___03113_) 
                                           & (IData)(dsp_core_top__DOT___03186_))));
    __VdfgRegularize_he50b618e_0_186 = ((IData)(dsp_core_top__DOT___02295_) 
                                        | (IData)(dsp_core_top__DOT___03113_));
    dsp_core_top__DOT___03825_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03113_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))) 
                                           ^ (IData)(dsp_core_top__DOT___03280_))));
    dsp_core_top__DOT___03189_ = ((IData)(dsp_core_top__DOT___03113_) 
                                  & (IData)(dsp_core_top__DOT___02292_));
    dsp_core_top__DOT___03030_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02276_)) 
                                           ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                               ? (IData)(dsp_core_top__DOT___02274_)
                                               : (IData)(dsp_core_top__DOT___02221_)))));
    dsp_core_top__DOT___02277_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02248_)) 
                                           | ((IData)(dsp_core_top__DOT___02274_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02276_)))));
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
    dsp_core_top__DOT___02350_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02318_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02321_))) 
                                           & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02318_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___02321_))) 
                                              | (IData)(dsp_core_top__DOT___02327_)))));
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
    vlSelfRef.dsp_core_top__DOT___01090_ = ((IData)(dsp_core_top__DOT___05124_) 
                                            ^ (IData)(dsp_core_top__DOT___01075_));
    dsp_core_top__DOT___05123_ = (1U & (~ ((IData)(dsp_core_top__DOT___05090_) 
                                           ^ (IData)(dsp_core_top__DOT___05091_))));
    dsp_core_top__DOT___05093_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05090_) 
                                               | (IData)(dsp_core_top__DOT___05091_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___05053_) 
                                              & (IData)(dsp_core_top__DOT___05047_)))));
    dsp_core_top__DOT___01006_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_7) 
                                        ^ (IData)(dsp_core_top__DOT___00613_)));
    __VdfgRegularize_he50b618e_0_8 = (1U & ((~ ((IData)(dsp_core_top__DOT___00581_) 
                                                | (IData)(vlSelfRef.dsp_core_top__DOT___00584_))) 
                                            | (~ ((IData)(dsp_core_top__DOT___00613_) 
                                                  | (IData)(__VdfgRegularize_he50b618e_0_7)))));
    dsp_core_top__DOT___00616_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00579_) 
                                  ^ (IData)(dsp_core_top__DOT___00577_));
    dsp_core_top__DOT___00571_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___00432_) 
                                        ^ (IData)(__VdfgRegularize_he50b618e_0_6)));
    dsp_core_top__DOT___00533_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00432_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_6))));
    __VdfgRegularize_he50b618e_0_161 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02174_) 
                                                  | (IData)(__VdfgRegularize_he50b618e_0_160))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                                 & ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10680___Q) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___02168_)))));
    dsp_core_top__DOT___04636_ = (1U ^ ((IData)(dsp_core_top__DOT___04622_) 
                                        ^ (IData)(dsp_core_top__DOT___04624_)));
    dsp_core_top__DOT___04625_ = (1U & (~ ((IData)(dsp_core_top__DOT___04622_) 
                                           | (IData)(dsp_core_top__DOT___04624_))));
    dsp_core_top__DOT___04596_ = ((IData)(dsp_core_top__DOT___04566_) 
                                  ^ (IData)(dsp_core_top__DOT___04567_));
    dsp_core_top__DOT___04568_ = (1U & (~ ((IData)(dsp_core_top__DOT___04566_) 
                                           & (IData)(dsp_core_top__DOT___04567_))));
    dsp_core_top__DOT___04550_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03449_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                           ^ (IData)(dsp_core_top__DOT___04471_))));
    dsp_core_top__DOT___04472_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                           & ((IData)(dsp_core_top__DOT___03449_) 
                                              & (IData)(dsp_core_top__DOT___04471_)))));
    dsp_core_top__DOT___04292_ = (1U & (~ ((IData)(dsp_core_top__DOT___04287_) 
                                           ^ (IData)(dsp_core_top__DOT___04288_))));
    dsp_core_top__DOT___04177_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_214) 
                                        ^ (IData)(dsp_core_top__DOT___04086_)));
    dsp_core_top__DOT___04087_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_214)) 
                                           | (IData)(dsp_core_top__DOT___04086_))));
    dsp_core_top__DOT___04538_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03113_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                           ^ (IData)(dsp_core_top__DOT___04504_))));
    dsp_core_top__DOT___04506_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                               & ((IData)(dsp_core_top__DOT___03113_) 
                                                  & (IData)(dsp_core_top__DOT___04504_)))) 
                                           & ((IData)(dsp_core_top__DOT___04456_) 
                                              | (IData)(dsp_core_top__DOT___04502_)))));
    dsp_core_top__DOT___04425_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03113_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))) 
                                           ^ (IData)(dsp_core_top__DOT___04362_))));
    dsp_core_top__DOT___04364_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                               & ((IData)(dsp_core_top__DOT___03113_) 
                                                  & (IData)(dsp_core_top__DOT___04362_)))) 
                                           & ((IData)(dsp_core_top__DOT___04303_) 
                                              | (IData)(dsp_core_top__DOT___04360_)))));
    dsp_core_top__DOT___04158_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                               & ((IData)(dsp_core_top__DOT___03113_) 
                                                  & (IData)(dsp_core_top__DOT___04156_)))) 
                                           & ((IData)(dsp_core_top__DOT___04090_) 
                                              | (IData)(dsp_core_top__DOT___04154_)))));
    dsp_core_top__DOT___04228_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03113_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                           ^ (IData)(dsp_core_top__DOT___04156_))));
    dsp_core_top__DOT___04001_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03113_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))) 
                                           ^ (IData)(dsp_core_top__DOT___03912_))));
    dsp_core_top__DOT___03914_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02393_) 
                                               & ((IData)(dsp_core_top__DOT___03113_) 
                                                  & (IData)(dsp_core_top__DOT___03912_)))) 
                                           & ((~ (IData)(dsp_core_top__DOT___03367_)) 
                                              | (IData)(dsp_core_top__DOT___03823_)))));
    dsp_core_top__DOT___03462_ = (1U & (~ ((IData)(dsp_core_top__DOT___03455_) 
                                           ^ (IData)(dsp_core_top__DOT___03456_))));
    dsp_core_top__DOT___03745_ = (1U & (~ ((IData)(dsp_core_top__DOT___03642_) 
                                           | ((~ (IData)(dsp_core_top__DOT___03453_)) 
                                              & (IData)(dsp_core_top__DOT___03641_)))));
    dsp_core_top__DOT___03643_ = (1U & (~ ((IData)(dsp_core_top__DOT___03642_) 
                                           | ((IData)(dsp_core_top__DOT___03276_) 
                                              & (IData)(dsp_core_top__DOT___03280_)))));
    dsp_core_top__DOT___04459_ = ((IData)(dsp_core_top__DOT___04410_) 
                                  ^ (IData)(dsp_core_top__DOT___04456_));
    dsp_core_top__DOT___04306_ = ((IData)(dsp_core_top__DOT___04244_) 
                                  ^ (IData)(dsp_core_top__DOT___04303_));
    dsp_core_top__DOT___04093_ = ((IData)(dsp_core_top__DOT___04008_) 
                                  ^ (IData)(dsp_core_top__DOT___04090_));
    dsp_core_top__DOT___03653_ = (1U & (~ ((IData)(dsp_core_top__DOT___03641_) 
                                           & ((~ (IData)(dsp_core_top__DOT___03189_)) 
                                              | (IData)(dsp_core_top__DOT___03642_)))));
    dsp_core_top__DOT___03282_ = (1U & (~ ((IData)(dsp_core_top__DOT___03278_) 
                                           & ((~ (IData)(dsp_core_top__DOT___03189_)) 
                                              | (IData)(dsp_core_top__DOT___03281_)))));
    dsp_core_top__DOT___03370_ = (1U & (~ ((IData)(dsp_core_top__DOT___03281_) 
                                           ^ (IData)(dsp_core_top__DOT___03189_))));
    dsp_core_top__DOT___03548_ = (1U & (~ ((IData)(dsp_core_top__DOT___03547_) 
                                           & ((IData)(dsp_core_top__DOT___03189_) 
                                              | (IData)(dsp_core_top__DOT___03280_)))));
    dsp_core_top__DOT___03190_ = (1U & (~ ((IData)(dsp_core_top__DOT___03187_) 
                                           & ((IData)(dsp_core_top__DOT___03186_) 
                                              | (IData)(dsp_core_top__DOT___03189_)))));
    dsp_core_top__DOT___04572_ = ((IData)(dsp_core_top__DOT___03030_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02536_));
    dsp_core_top__DOT___04368_ = (1U & (~ ((IData)(dsp_core_top__DOT___03030_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))));
    dsp_core_top__DOT___04367_ = (1U & (~ ((IData)(dsp_core_top__DOT___03030_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02509_))));
    dsp_core_top__DOT___04183_ = (1U & (~ ((IData)(dsp_core_top__DOT___03030_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___04182_ = (1U & (~ ((IData)(dsp_core_top__DOT___03030_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___03916_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03030_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))) 
                                        ^ (IData)(dsp_core_top__DOT___03825_)));
    dsp_core_top__DOT___03926_ = (1U & (~ ((IData)(dsp_core_top__DOT___03030_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    dsp_core_top__DOT___03828_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02393_) 
                                            & ((IData)(dsp_core_top__DOT___03030_) 
                                               & (IData)(dsp_core_top__DOT___03825_)))) 
                                        & ((~ (IData)(dsp_core_top__DOT___03189_)) 
                                           | (IData)(dsp_core_top__DOT___03823_))));
    dsp_core_top__DOT___03925_ = (1U & (~ ((IData)(dsp_core_top__DOT___03030_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))));
    dsp_core_top__DOT___03031_ = (1U & (~ ((IData)(dsp_core_top__DOT___02295_) 
                                           | (IData)(dsp_core_top__DOT___03030_))));
    dsp_core_top__DOT___03647_ = (1U & (~ ((IData)(dsp_core_top__DOT___03030_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))));
    __VdfgRegularize_he50b618e_0_215 = ((IData)(dsp_core_top__DOT___03030_) 
                                        & (IData)(dsp_core_top__DOT___02292_));
    dsp_core_top__DOT___02958_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02188_) 
                                  ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                      ? (IData)(dsp_core_top__DOT___02277_)
                                      : (IData)(dsp_core_top__DOT___02222_)));
    dsp_core_top__DOT___02280_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02185_) 
                                           | ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02187_)) 
                                              & (IData)(dsp_core_top__DOT___02277_)))));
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
    dsp_core_top__DOT___02351_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02345_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10687___Q)))) 
                                           & ((IData)(dsp_core_top__DOT___02350_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___02349_)))));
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
    dsp_core_top__DOT___01008_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_8) 
                                        ^ (IData)(dsp_core_top__DOT___00616_)));
    __VdfgRegularize_he50b618e_0_9 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00579_) 
                                                & (IData)(dsp_core_top__DOT___00577_))) 
                                            & (~ ((IData)(__VdfgRegularize_he50b618e_0_8) 
                                                  & (IData)(dsp_core_top__DOT___00616_)))));
    dsp_core_top__DOT___00576_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00574_) 
                                           ^ (IData)(dsp_core_top__DOT___00571_))));
    dsp_core_top__DOT___00567_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00416_) 
                                           ^ (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00431_) 
                                                 | (IData)(dsp_core_top__DOT___00533_))))));
    dsp_core_top__DOT___00536_ = (1U & (~ ((~ ((~ (
                                                   (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___00408_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___00414_))) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___00431_))) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___00408_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___00414_)))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___00416_) 
                                              & (IData)(dsp_core_top__DOT___00533_)))));
    __VdfgRegularize_he50b618e_0_162 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10681___Q) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___02162_)))) 
                                              & (~ 
                                                 (((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_230) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___02162_)) 
                                                  & (IData)(__VdfgRegularize_he50b618e_0_161)))));
    dsp_core_top__DOT___04648_ = (1U & (~ ((IData)(dsp_core_top__DOT___04634_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04636_)))));
    dsp_core_top__DOT___04637_ = (1U & (~ ((IData)(dsp_core_top__DOT___04634_) 
                                           | (IData)(dsp_core_top__DOT___04636_))));
    dsp_core_top__DOT___04599_ = (1U ^ ((IData)(dsp_core_top__DOT___04594_) 
                                        ^ (IData)(dsp_core_top__DOT___04596_)));
    dsp_core_top__DOT___04569_ = (1U & (~ ((IData)(dsp_core_top__DOT___04537_) 
                                           ^ (IData)(dsp_core_top__DOT___04538_))));
    dsp_core_top__DOT___04539_ = (1U & (~ ((IData)(dsp_core_top__DOT___04537_) 
                                           & (IData)(dsp_core_top__DOT___04538_))));
    dsp_core_top__DOT___04473_ = (1U & (~ ((IData)(dsp_core_top__DOT___04425_) 
                                           ^ (IData)(dsp_core_top__DOT___04426_))));
    dsp_core_top__DOT___04427_ = (1U & (~ ((IData)(dsp_core_top__DOT___04425_) 
                                           & (IData)(dsp_core_top__DOT___04426_))));
    dsp_core_top__DOT___04232_ = (1U & (~ ((IData)(dsp_core_top__DOT___04227_) 
                                           ^ (IData)(dsp_core_top__DOT___04228_))));
    dsp_core_top__DOT___04002_ = (1U & (~ ((IData)(dsp_core_top__DOT___04000_) 
                                           & (IData)(dsp_core_top__DOT___04001_))));
    dsp_core_top__DOT___04003_ = (1U & (~ ((IData)(dsp_core_top__DOT___04000_) 
                                           ^ (IData)(dsp_core_top__DOT___04001_))));
    dsp_core_top__DOT___03644_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03189_)) 
                                           ^ (IData)(dsp_core_top__DOT___03643_))));
    dsp_core_top__DOT___03735_ = (1U & (~ ((IData)(dsp_core_top__DOT___03643_) 
                                           ^ (IData)(dsp_core_top__DOT___03453_))));
    dsp_core_top__DOT___04462_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                      & ((IData)(dsp_core_top__DOT___03030_) 
                                         & (IData)(dsp_core_top__DOT___04459_)))) 
                                  & ((IData)(dsp_core_top__DOT___04409_) 
                                     | (IData)(dsp_core_top__DOT___04457_)));
    dsp_core_top__DOT___04499_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03030_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                        ^ (IData)(dsp_core_top__DOT___04459_)));
    dsp_core_top__DOT___04349_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03030_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))) 
                                           ^ (IData)(dsp_core_top__DOT___04306_))));
    dsp_core_top__DOT___04308_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                               & ((IData)(dsp_core_top__DOT___03030_) 
                                                  & (IData)(dsp_core_top__DOT___04306_)))) 
                                           & ((IData)(dsp_core_top__DOT___04243_) 
                                              | (IData)(dsp_core_top__DOT___04304_)))));
    dsp_core_top__DOT___04159_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03030_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                           ^ (IData)(dsp_core_top__DOT___04093_))));
    dsp_core_top__DOT___04095_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                               & ((IData)(dsp_core_top__DOT___03030_) 
                                                  & (IData)(dsp_core_top__DOT___04093_)))) 
                                           & ((IData)(dsp_core_top__DOT___04007_) 
                                              | (IData)(dsp_core_top__DOT___04091_)))));
    dsp_core_top__DOT___03376_ = (1U & (~ ((IData)(dsp_core_top__DOT___03369_) 
                                           ^ (IData)(dsp_core_top__DOT___03370_))));
    dsp_core_top__DOT___04412_ = ((IData)(dsp_core_top__DOT___04368_) 
                                  ^ (IData)(dsp_core_top__DOT___04409_));
    dsp_core_top__DOT___04246_ = ((IData)(dsp_core_top__DOT___04183_) 
                                  ^ (IData)(dsp_core_top__DOT___04243_));
    dsp_core_top__DOT___03918_ = (1U & (~ ((IData)(dsp_core_top__DOT___03543_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03916_)))));
    dsp_core_top__DOT___04010_ = ((IData)(dsp_core_top__DOT___03926_) 
                                  ^ (IData)(dsp_core_top__DOT___04007_));
    dsp_core_top__DOT___03741_ = (1U & (~ ((IData)(dsp_core_top__DOT___03647_) 
                                           ^ (IData)(dsp_core_top__DOT___03189_))));
    dsp_core_top__DOT___03559_ = (1U & (~ ((IData)(dsp_core_top__DOT___03547_) 
                                           & ((~ (IData)(__VdfgRegularize_he50b618e_0_215)) 
                                              | (IData)(dsp_core_top__DOT___03548_)))));
    dsp_core_top__DOT___03191_ = (1U & (~ ((IData)(dsp_core_top__DOT___03187_) 
                                           & ((~ (IData)(__VdfgRegularize_he50b618e_0_215)) 
                                              | (IData)(dsp_core_top__DOT___03190_)))));
    dsp_core_top__DOT___03283_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_215) 
                                        ^ (IData)(dsp_core_top__DOT___03190_)));
    dsp_core_top__DOT___03549_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_215) 
                                        ^ (IData)(dsp_core_top__DOT___03548_)));
    dsp_core_top__DOT___03459_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_215)
                                         ? (IData)(dsp_core_top__DOT___03113_)
                                         : (~ (IData)(dsp_core_top__DOT___03189_))));
    dsp_core_top__DOT___03117_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_186)
                                         ? (~ (IData)(__VdfgRegularize_he50b618e_0_215))
                                         : (IData)(dsp_core_top__DOT___03030_)));
    dsp_core_top__DOT___04543_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02536_) 
                                  & (IData)(dsp_core_top__DOT___02958_));
    dsp_core_top__DOT___04312_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02510_) 
                                           & (IData)(dsp_core_top__DOT___02958_))));
    dsp_core_top__DOT___04311_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02509_) 
                                           & (IData)(dsp_core_top__DOT___02958_))));
    dsp_core_top__DOT___04110_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02449_) 
                                           & (IData)(dsp_core_top__DOT___02958_))));
    dsp_core_top__DOT___04111_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02444_) 
                                           & (IData)(dsp_core_top__DOT___02958_))));
    __VdfgRegularize_he50b618e_0_185 = ((IData)(dsp_core_top__DOT___02295_) 
                                        | (IData)(dsp_core_top__DOT___02958_));
    dsp_core_top__DOT___03032_ = (1U & (~ ((IData)(dsp_core_top__DOT___03031_) 
                                           & (IData)(dsp_core_top__DOT___02958_))));
    dsp_core_top__DOT___03553_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02391_) 
                                           & (IData)(dsp_core_top__DOT___02958_))));
    dsp_core_top__DOT___03840_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02428_) 
                                           & (IData)(dsp_core_top__DOT___02958_))));
    dsp_core_top__DOT___03839_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02427_) 
                                           & (IData)(dsp_core_top__DOT___02958_))));
    dsp_core_top__DOT___03033_ = ((IData)(dsp_core_top__DOT___02292_) 
                                  & (IData)(dsp_core_top__DOT___02958_));
    dsp_core_top__DOT___02883_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02226_)) 
                                           ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                               ? (IData)(dsp_core_top__DOT___02280_)
                                               : (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02223_) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___02188_) 
                                                      & (IData)(dsp_core_top__DOT___02222_))))))));
    dsp_core_top__DOT___02281_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02175_) 
                                               | (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_156))) 
                                           | ((IData)(dsp_core_top__DOT___02280_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02226_)))));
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
    dsp_core_top__DOT___02356_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10688___Q) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02341_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en)))) 
                                           & ((IData)(dsp_core_top__DOT___02351_) 
                                              | (~ (IData)(vlSelfRef.dsp_core_top__DOT___02354_))))));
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
    dsp_core_top__DOT___01010_ = (1U & (~ ((IData)(dsp_core_top__DOT___00576_) 
                                           ^ (~ (IData)(__VdfgRegularize_he50b618e_0_9)))));
    __VdfgRegularize_he50b618e_0_10 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00574_) 
                                                 | (IData)(dsp_core_top__DOT___00571_))) 
                                             | (~ ((IData)(dsp_core_top__DOT___00576_) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_9)))));
    dsp_core_top__DOT___00621_ = ((IData)(dsp_core_top__DOT___00567_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00569_));
    dsp_core_top__DOT___00563_ = ((IData)(dsp_core_top__DOT___00536_) 
                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___00537_));
    dsp_core_top__DOT___00538_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00399_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___00394_))) 
                                           & ((IData)(dsp_core_top__DOT___00536_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___00537_)))));
    dsp_core_top__DOT___02237_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02151_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___02153_))) 
                                        | (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02159_) 
                                              | (IData)(__VdfgRegularize_he50b618e_0_162)))));
    dsp_core_top__DOT___04649_ = ((IData)(dsp_core_top__DOT___04648_) 
                                  & (IData)(dsp_core_top__DOT___04647_));
    dsp_core_top__DOT___04626_ = ((IData)(dsp_core_top__DOT___04598_) 
                                  ^ (IData)(dsp_core_top__DOT___04599_));
    dsp_core_top__DOT___04600_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04594_) 
                                               & (IData)(dsp_core_top__DOT___04596_))) 
                                           & ((IData)(dsp_core_top__DOT___04598_) 
                                              | (IData)(dsp_core_top__DOT___04599_)))));
    dsp_core_top__DOT___04573_ = ((IData)(dsp_core_top__DOT___04568_) 
                                  ^ (IData)(dsp_core_top__DOT___04569_));
    dsp_core_top__DOT___04519_ = ((IData)(dsp_core_top__DOT___04472_) 
                                  ^ (IData)(dsp_core_top__DOT___04473_));
    dsp_core_top__DOT___04474_ = (1U & (~ ((IData)(dsp_core_top__DOT___04472_) 
                                           | (IData)(dsp_core_top__DOT___04473_))));
    dsp_core_top__DOT___04088_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03639_)) 
                                           ^ (IData)(dsp_core_top__DOT___04003_))));
    dsp_core_top__DOT___04004_ = (1U & (~ ((IData)(dsp_core_top__DOT___04003_) 
                                           | (IData)(dsp_core_top__DOT___03639_))));
    dsp_core_top__DOT___03645_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03639_)) 
                                           & (IData)(dsp_core_top__DOT___03644_))));
    dsp_core_top__DOT___03737_ = (1U & (~ ((IData)(dsp_core_top__DOT___03644_) 
                                           ^ (IData)(dsp_core_top__DOT___03639_))));
    dsp_core_top__DOT___03834_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_214) 
                                        ^ (IData)(dsp_core_top__DOT___03735_)));
    dsp_core_top__DOT___03736_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_214)) 
                                           | (IData)(dsp_core_top__DOT___03735_))));
    dsp_core_top__DOT___04507_ = (1U & (~ ((IData)(dsp_core_top__DOT___04497_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04499_)))));
    dsp_core_top__DOT___04428_ = (1U & (~ ((IData)(dsp_core_top__DOT___04349_) 
                                           ^ (IData)(dsp_core_top__DOT___04350_))));
    dsp_core_top__DOT___04351_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04345_) 
                                               | (IData)(dsp_core_top__DOT___04347_))) 
                                           | ((IData)(dsp_core_top__DOT___04349_) 
                                              & (IData)(dsp_core_top__DOT___04350_)))));
    dsp_core_top__DOT___04163_ = (1U & (~ ((IData)(dsp_core_top__DOT___04158_) 
                                           ^ (IData)(dsp_core_top__DOT___04159_))));
    dsp_core_top__DOT___04415_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                      & ((IData)(dsp_core_top__DOT___02958_) 
                                         & (IData)(dsp_core_top__DOT___04412_)))) 
                                  & ((IData)(dsp_core_top__DOT___04367_) 
                                     | (IData)(dsp_core_top__DOT___04410_)));
    dsp_core_top__DOT___04454_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                               & (IData)(dsp_core_top__DOT___02958_))) 
                                           ^ (IData)(dsp_core_top__DOT___04412_))));
    dsp_core_top__DOT___04291_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                            & (IData)(dsp_core_top__DOT___02958_))) 
                                        ^ (IData)(dsp_core_top__DOT___04246_)));
    dsp_core_top__DOT___04248_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                               & ((IData)(dsp_core_top__DOT___02958_) 
                                                  & (IData)(dsp_core_top__DOT___04246_)))) 
                                           & ((IData)(dsp_core_top__DOT___04182_) 
                                              | (IData)(dsp_core_top__DOT___04244_)))));
    dsp_core_top__DOT___03937_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03543_) 
                                               | (IData)(dsp_core_top__DOT___03916_))) 
                                           | ((IData)(dsp_core_top__DOT___03914_) 
                                              & (IData)(dsp_core_top__DOT___03918_)))));
    dsp_core_top__DOT___03919_ = (1U & (~ ((IData)(dsp_core_top__DOT___03914_) 
                                           ^ (IData)(dsp_core_top__DOT___03918_))));
    dsp_core_top__DOT___04096_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                               & (IData)(dsp_core_top__DOT___02958_))) 
                                           ^ (IData)(dsp_core_top__DOT___04010_))));
    dsp_core_top__DOT___04012_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                               & ((IData)(dsp_core_top__DOT___02958_) 
                                                  & (IData)(dsp_core_top__DOT___04010_)))) 
                                           & ((IData)(dsp_core_top__DOT___03925_) 
                                              | (IData)(dsp_core_top__DOT___04008_)))));
    dsp_core_top__DOT___03744_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02393_) 
                                            & ((IData)(dsp_core_top__DOT___03741_) 
                                               & (IData)(dsp_core_top__DOT___02958_)))) 
                                        & ((~ (IData)(dsp_core_top__DOT___03189_)) 
                                           | (IData)(dsp_core_top__DOT___03647_))));
    dsp_core_top__DOT___03830_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02393_) 
                                               & (IData)(dsp_core_top__DOT___02958_))) 
                                           ^ (IData)(dsp_core_top__DOT___03741_))));
    dsp_core_top__DOT___03289_ = (1U & (~ ((IData)(dsp_core_top__DOT___03282_) 
                                           ^ (IData)(dsp_core_top__DOT___03283_))));
    dsp_core_top__DOT___03551_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03543_) 
                                               | (IData)(dsp_core_top__DOT___03545_))) 
                                           | ((IData)(dsp_core_top__DOT___03550_) 
                                              & (IData)(dsp_core_top__DOT___03549_)))));
    dsp_core_top__DOT___03646_ = (1U & (~ ((IData)(dsp_core_top__DOT___03550_) 
                                           ^ (IData)(dsp_core_top__DOT___03549_))));
    dsp_core_top__DOT___04370_ = ((IData)(dsp_core_top__DOT___04312_) 
                                  ^ (IData)(dsp_core_top__DOT___04367_));
    dsp_core_top__DOT___04185_ = ((IData)(dsp_core_top__DOT___04111_) 
                                  ^ (IData)(dsp_core_top__DOT___04182_));
    dsp_core_top__DOT___03649_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_215) 
                                        ^ (IData)(dsp_core_top__DOT___03553_)));
    dsp_core_top__DOT___03928_ = ((IData)(dsp_core_top__DOT___03840_) 
                                  ^ (IData)(dsp_core_top__DOT___03925_));
    dsp_core_top__DOT___03473_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03030_) 
                                               & (IData)(dsp_core_top__DOT___03189_))) 
                                           & ((~ (IData)(dsp_core_top__DOT___03033_)) 
                                              | (IData)(dsp_core_top__DOT___03459_)))));
    dsp_core_top__DOT___03461_ = ((IData)(dsp_core_top__DOT___03033_) 
                                  ^ (IData)(dsp_core_top__DOT___03459_));
    dsp_core_top__DOT___03192_ = (1U & (~ ((IData)(dsp_core_top__DOT___03033_) 
                                           ^ (IData)(dsp_core_top__DOT___03117_))));
    dsp_core_top__DOT___03118_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03030_) 
                                               & (~ (IData)(__VdfgRegularize_he50b618e_0_186)))) 
                                           & ((~ (IData)(dsp_core_top__DOT___03033_)) 
                                              | (IData)(dsp_core_top__DOT___03117_)))));
    dsp_core_top__DOT___03035_ = (1U & (~ ((IData)(dsp_core_top__DOT___03032_) 
                                           & ((IData)(dsp_core_top__DOT___03031_) 
                                              | (IData)(dsp_core_top__DOT___03033_)))));
    dsp_core_top__DOT___04512_ = ((IData)(dsp_core_top__DOT___02883_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02536_));
    dsp_core_top__DOT___04252_ = (1U & (~ ((IData)(dsp_core_top__DOT___02883_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))));
    dsp_core_top__DOT___04251_ = (1U & (~ ((IData)(dsp_core_top__DOT___02883_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02509_))));
    dsp_core_top__DOT___04028_ = (1U & (~ ((IData)(dsp_core_top__DOT___02883_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___04027_ = (1U & (~ ((IData)(dsp_core_top__DOT___02883_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___03467_ = (1U & (~ ((IData)(dsp_core_top__DOT___02883_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))));
    dsp_core_top__DOT___02884_ = (1U & (~ ((IData)(dsp_core_top__DOT___02295_) 
                                           | (IData)(dsp_core_top__DOT___02883_))));
    dsp_core_top__DOT___03755_ = (1U & (~ ((IData)(dsp_core_top__DOT___02883_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    dsp_core_top__DOT___03754_ = (1U & (~ ((IData)(dsp_core_top__DOT___02883_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))));
    dsp_core_top__DOT___02961_ = (1U & (~ ((IData)(dsp_core_top__DOT___02883_) 
                                           & (IData)(dsp_core_top__DOT___02292_))));
    if (dsp_core_top__DOT___03033_) {
        dsp_core_top__DOT___03373_ = (1U & (IData)(dsp_core_top__DOT___03030_));
        dsp_core_top__DOT___03286_ = dsp_core_top__DOT___02883_;
    } else {
        dsp_core_top__DOT___03373_ = (1U & (~ (IData)(__VdfgRegularize_he50b618e_0_215)));
        dsp_core_top__DOT___03286_ = dsp_core_top__DOT___02961_;
    }
    dsp_core_top__DOT___02809_ = (1U & ((IData)(vlSelfRef.dsp_core_top__DOT___02174_) 
                                        ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                            ? (IData)(dsp_core_top__DOT___02281_)
                                            : (~ (IData)(__VdfgRegularize_he50b618e_0_160)))));
    dsp_core_top__DOT___02284_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02170_) 
                                           | ((IData)(dsp_core_top__DOT___02281_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02171_)))));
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
    dsp_core_top__DOT___01099_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04982_) 
                                           & (~ (IData)(dsp_core_top__DOT___05129_)))));
    dsp_core_top__DOT___05119_ = ((IData)(dsp_core_top__DOT___05099_) 
                                  ^ (IData)(dsp_core_top__DOT___05022_));
    dsp_core_top__DOT___05101_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___05099_) 
                                               | (IData)(dsp_core_top__DOT___05022_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___05021_) 
                                              & (IData)(dsp_core_top__DOT___05015_)))));
    dsp_core_top__DOT___01012_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_10)) 
                                           ^ (IData)(dsp_core_top__DOT___00621_))));
    __VdfgRegularize_he50b618e_0_11 = (1U & ((~ ((IData)(dsp_core_top__DOT___00567_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT___00569_))) 
                                             & (~ ((IData)(__VdfgRegularize_he50b618e_0_10) 
                                                   & (IData)(dsp_core_top__DOT___00621_)))));
    dsp_core_top__DOT___00624_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00565_) 
                                           ^ (IData)(dsp_core_top__DOT___00563_))));
    dsp_core_top__DOT___00558_ = (1U & ((IData)(dsp_core_top__DOT___00538_) 
                                        ^ (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00384_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___00385_)))));
    __VdfgRegularize_he50b618e_0_244 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00384_) 
                                                  | (IData)(dsp_core_top__DOT___00538_))) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___00385_)));
    dsp_core_top__DOT___02297_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02240_) 
                                  ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                      ? (IData)(dsp_core_top__DOT___02287_)
                                      : (IData)(dsp_core_top__DOT___02237_)));
    dsp_core_top__DOT___02238_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02149_)) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___02148_) 
                                              | (IData)(dsp_core_top__DOT___02237_)))));
    dsp_core_top__DOT___04628_ = (1U & (~ ((IData)(dsp_core_top__DOT___04625_) 
                                           ^ (IData)(dsp_core_top__DOT___04626_))));
    dsp_core_top__DOT___04601_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04572_)) 
                                           ^ (IData)(dsp_core_top__DOT___04573_))));
    dsp_core_top__DOT___04574_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04568_) 
                                               | (IData)(dsp_core_top__DOT___04569_))) 
                                           | ((IData)(dsp_core_top__DOT___04572_) 
                                              & (IData)(dsp_core_top__DOT___04573_)))));
    dsp_core_top__DOT___04106_ = (1U & (~ ((IData)(dsp_core_top__DOT___04087_) 
                                           ^ (IData)(dsp_core_top__DOT___04088_))));
    dsp_core_top__DOT___03750_ = (1U & (~ ((IData)(dsp_core_top__DOT___03736_) 
                                           ^ (IData)(dsp_core_top__DOT___03737_))));
    dsp_core_top__DOT___04540_ = (1U & (~ ((IData)(dsp_core_top__DOT___04506_) 
                                           ^ (IData)(dsp_core_top__DOT___04507_))));
    dsp_core_top__DOT___04508_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04497_) 
                                               | (IData)(dsp_core_top__DOT___04499_))) 
                                           | ((IData)(dsp_core_top__DOT___04506_) 
                                              & (IData)(dsp_core_top__DOT___04507_)))));
    dsp_core_top__DOT___04481_ = ((IData)(dsp_core_top__DOT___04427_) 
                                  ^ (IData)(dsp_core_top__DOT___04428_));
    dsp_core_top__DOT___04429_ = (1U & (~ ((IData)(dsp_core_top__DOT___04427_) 
                                           | (IData)(dsp_core_top__DOT___04428_))));
    dsp_core_top__DOT___04463_ = (1U & (~ ((IData)(dsp_core_top__DOT___04453_) 
                                           ^ (IData)(dsp_core_top__DOT___04454_))));
    dsp_core_top__DOT___04352_ = (1U ^ ((IData)(dsp_core_top__DOT___04291_) 
                                        ^ (IData)(dsp_core_top__DOT___04292_)));
    dsp_core_top__DOT___04293_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04287_) 
                                               & (IData)(dsp_core_top__DOT___04288_))) 
                                           & ((IData)(dsp_core_top__DOT___04292_) 
                                              | (IData)(dsp_core_top__DOT___04291_)))));
    dsp_core_top__DOT___04005_ = (1U & (~ ((IData)(dsp_core_top__DOT___03919_) 
                                           ^ (IData)(dsp_core_top__DOT___03920_))));
    dsp_core_top__DOT___03922_ = (1U & (~ ((IData)(dsp_core_top__DOT___03919_) 
                                           | (~ (IData)(dsp_core_top__DOT___03920_)))));
    dsp_core_top__DOT___04100_ = (1U & (~ ((IData)(dsp_core_top__DOT___04095_) 
                                           ^ (IData)(dsp_core_top__DOT___04096_))));
    dsp_core_top__DOT___03831_ = (1U & (~ ((IData)(dsp_core_top__DOT___03829_) 
                                           ^ (IData)(dsp_core_top__DOT___03830_))));
    dsp_core_top__DOT___03659_ = ((IData)(dsp_core_top__DOT___03645_) 
                                  ^ (IData)(dsp_core_top__DOT___03646_));
    dsp_core_top__DOT___04373_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                      & ((IData)(dsp_core_top__DOT___02883_) 
                                         & (IData)(dsp_core_top__DOT___04370_)))) 
                                  & ((IData)(dsp_core_top__DOT___04311_) 
                                     | (IData)(dsp_core_top__DOT___04368_)));
    dsp_core_top__DOT___04407_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02883_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                           ^ (IData)(dsp_core_top__DOT___04370_))));
    dsp_core_top__DOT___04231_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02883_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))) 
                                        ^ (IData)(dsp_core_top__DOT___04185_)));
    dsp_core_top__DOT___04187_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                               & ((IData)(dsp_core_top__DOT___02883_) 
                                                  & (IData)(dsp_core_top__DOT___04185_)))) 
                                           & ((IData)(dsp_core_top__DOT___04110_) 
                                              | (IData)(dsp_core_top__DOT___04183_)))));
    dsp_core_top__DOT___03652_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02393_) 
                                            & ((IData)(dsp_core_top__DOT___02883_) 
                                               & (IData)(dsp_core_top__DOT___03649_)))) 
                                        & ((~ (IData)(__VdfgRegularize_he50b618e_0_215)) 
                                           | (IData)(dsp_core_top__DOT___03553_))));
    dsp_core_top__DOT___03746_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02883_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))) 
                                           ^ (IData)(dsp_core_top__DOT___03649_))));
    dsp_core_top__DOT___04013_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02883_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                           ^ (IData)(dsp_core_top__DOT___03928_))));
    dsp_core_top__DOT___03930_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                               & ((IData)(dsp_core_top__DOT___02883_) 
                                                  & (IData)(dsp_core_top__DOT___03928_)))) 
                                           & ((IData)(dsp_core_top__DOT___03839_) 
                                              | (IData)(dsp_core_top__DOT___03926_)))));
    dsp_core_top__DOT___03463_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03455_) 
                                               & (IData)(dsp_core_top__DOT___03456_))) 
                                           & ((IData)(dsp_core_top__DOT___03462_) 
                                              | (IData)(dsp_core_top__DOT___03461_)))));
    dsp_core_top__DOT___03552_ = (1U ^ ((IData)(dsp_core_top__DOT___03461_) 
                                        ^ (IData)(dsp_core_top__DOT___03462_)));
    dsp_core_top__DOT___03194_ = (1U & (~ ((IData)(dsp_core_top__DOT___03191_) 
                                           ^ (IData)(dsp_core_top__DOT___03192_))));
    dsp_core_top__DOT___04314_ = ((IData)(dsp_core_top__DOT___04252_) 
                                  ^ (IData)(dsp_core_top__DOT___04311_));
    dsp_core_top__DOT___04113_ = ((IData)(dsp_core_top__DOT___04028_) 
                                  ^ (IData)(dsp_core_top__DOT___04110_));
    dsp_core_top__DOT___03555_ = (1U & (~ ((IData)(dsp_core_top__DOT___03467_) 
                                           ^ (IData)(dsp_core_top__DOT___03033_))));
    dsp_core_top__DOT___03842_ = ((IData)(dsp_core_top__DOT___03755_) 
                                  ^ (IData)(dsp_core_top__DOT___03839_));
    dsp_core_top__DOT___03387_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03030_) 
                                               & (IData)(dsp_core_top__DOT___03033_))) 
                                           & ((IData)(dsp_core_top__DOT___02961_) 
                                              | (IData)(dsp_core_top__DOT___03373_)))));
    dsp_core_top__DOT___03374_ = ((IData)(dsp_core_top__DOT___02961_) 
                                  ^ (IData)(dsp_core_top__DOT___03373_));
    dsp_core_top__DOT___03119_ = ((IData)(dsp_core_top__DOT___02961_) 
                                  ^ (IData)(dsp_core_top__DOT___03035_));
    dsp_core_top__DOT___03036_ = (1U & (~ ((IData)(dsp_core_top__DOT___03032_) 
                                           & ((IData)(dsp_core_top__DOT___02961_) 
                                              | (IData)(dsp_core_top__DOT___03035_)))));
    dsp_core_top__DOT___02962_ = ((IData)(__VdfgRegularize_he50b618e_0_185)
                                   ? (IData)(dsp_core_top__DOT___02961_)
                                   : (IData)(dsp_core_top__DOT___02883_));
    dsp_core_top__DOT___04468_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02536_))));
    dsp_core_top__DOT___03381_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))));
    dsp_core_top__DOT___04190_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02509_))));
    dsp_core_top__DOT___04191_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))));
    dsp_core_top__DOT___03948_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___03947_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___02885_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                           & (IData)(dsp_core_top__DOT___02884_))));
    dsp_core_top__DOT___02810_ = (1U & (~ ((IData)(dsp_core_top__DOT___02295_) 
                                           | (~ (IData)(dsp_core_top__DOT___02809_)))));
    dsp_core_top__DOT___02886_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02292_)) 
                                           | (IData)(dsp_core_top__DOT___02809_))));
    __VdfgRegularize_he50b618e_0_217 = ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                        & (IData)(dsp_core_top__DOT___02292_));
    dsp_core_top__DOT___03664_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))));
    dsp_core_top__DOT___03665_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    dsp_core_top__DOT___02731_ = (1U & (~ ((~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02243_)) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02242_))) 
                                           ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                               ? (IData)(dsp_core_top__DOT___02284_)
                                               : (~ (IData)(__VdfgRegularize_he50b618e_0_161))))));
    dsp_core_top__DOT___02667_ = (1U & ((IData)(vlSelfRef.dsp_core_top__DOT___02159_) 
                                        ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                            ? (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02243_)) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02242_)) 
                                                     | (IData)(dsp_core_top__DOT___02284_))))
                                            : (~ (IData)(__VdfgRegularize_he50b618e_0_162)))));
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
    dsp_core_top__DOT___01014_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_11) 
                                        ^ (IData)(dsp_core_top__DOT___00624_)));
    dsp_core_top__DOT___00626_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00624_) 
                                               | (IData)(__VdfgRegularize_he50b618e_0_11))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___00565_) 
                                              & (IData)(dsp_core_top__DOT___00563_)))));
    dsp_core_top__DOT___00541_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00369_) 
                                  | (IData)(__VdfgRegularize_he50b618e_0_244));
    dsp_core_top__DOT___04323_ = (1U & (~ ((IData)(dsp_core_top__DOT___02297_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02536_))));
    dsp_core_top__DOT___03396_ = (1U & (~ ((IData)(dsp_core_top__DOT___02297_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))));
    dsp_core_top__DOT___03397_ = (1U & (~ ((IData)(dsp_core_top__DOT___02297_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    dsp_core_top__DOT___03956_ = (1U & (~ ((IData)(dsp_core_top__DOT___02297_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))));
    dsp_core_top__DOT___03955_ = (1U & (~ ((IData)(dsp_core_top__DOT___02297_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02509_))));
    dsp_core_top__DOT___02298_ = (1U & (~ ((IData)(dsp_core_top__DOT___02295_) 
                                           | (IData)(dsp_core_top__DOT___02297_))));
    dsp_core_top__DOT___02670_ = ((IData)(dsp_core_top__DOT___02292_) 
                                  & (IData)(dsp_core_top__DOT___02297_));
    dsp_core_top__DOT___03686_ = (1U & (~ ((IData)(dsp_core_top__DOT___02297_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___03685_ = (1U & (~ ((IData)(dsp_core_top__DOT___02297_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___02291_ = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02144_)) 
                                        ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                            ? (IData)(dsp_core_top__DOT___02288_)
                                            : (IData)(dsp_core_top__DOT___02238_))));
    dsp_core_top__DOT___02307_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ed_gate_en) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10684___Q) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02140_)))) 
                                           & ((IData)(dsp_core_top__DOT___02238_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___02144_)))));
    dsp_core_top__DOT___04638_ = ((IData)(dsp_core_top__DOT___04496_) 
                                  ^ (IData)(dsp_core_top__DOT___04628_));
    dsp_core_top__DOT___04629_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04625_) 
                                               & (IData)(dsp_core_top__DOT___04626_))) 
                                           & ((IData)(dsp_core_top__DOT___04496_) 
                                              | (IData)(dsp_core_top__DOT___04628_)))));
    dsp_core_top__DOT___04603_ = ((IData)(dsp_core_top__DOT___04600_) 
                                  & (IData)(dsp_core_top__DOT___04601_));
    dsp_core_top__DOT___04605_ = ((IData)(dsp_core_top__DOT___04600_) 
                                  ^ (IData)(dsp_core_top__DOT___04601_));
    dsp_core_top__DOT___04544_ = ((IData)(dsp_core_top__DOT___04539_) 
                                  ^ (IData)(dsp_core_top__DOT___04540_));
    dsp_core_top__DOT___04509_ = (1U & (~ ((IData)(dsp_core_top__DOT___04463_) 
                                           ^ (IData)(dsp_core_top__DOT___04462_))));
    dsp_core_top__DOT___04464_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04453_) 
                                               & (IData)(dsp_core_top__DOT___04454_))) 
                                           & ((IData)(dsp_core_top__DOT___04463_) 
                                              | (IData)(dsp_core_top__DOT___04462_)))));
    dsp_core_top__DOT___04353_ = (1U & (~ ((IData)(dsp_core_top__DOT___04351_) 
                                           | (IData)(dsp_core_top__DOT___04352_))));
    dsp_core_top__DOT___04354_ = ((IData)(dsp_core_top__DOT___04351_) 
                                  ^ (IData)(dsp_core_top__DOT___04352_));
    dsp_core_top__DOT___04023_ = (1U & (~ ((IData)(dsp_core_top__DOT___04004_) 
                                           ^ (IData)(dsp_core_top__DOT___04005_))));
    dsp_core_top__DOT___03833_ = (1U & (~ ((IData)(dsp_core_top__DOT___03831_) 
                                           ^ (IData)(dsp_core_top__DOT___03828_))));
    dsp_core_top__DOT___03851_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03831_) 
                                               | (IData)(dsp_core_top__DOT___03828_))) 
                                           | ((IData)(dsp_core_top__DOT___03829_) 
                                              & (IData)(dsp_core_top__DOT___03830_)))));
    dsp_core_top__DOT___04416_ = (1U & (~ ((IData)(dsp_core_top__DOT___04406_) 
                                           ^ (IData)(dsp_core_top__DOT___04407_))));
    dsp_core_top__DOT___04233_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04227_) 
                                               & (IData)(dsp_core_top__DOT___04228_))) 
                                           & ((IData)(dsp_core_top__DOT___04232_) 
                                              | (IData)(dsp_core_top__DOT___04231_)))));
    dsp_core_top__DOT___04294_ = (1U ^ ((IData)(dsp_core_top__DOT___04231_) 
                                        ^ (IData)(dsp_core_top__DOT___04232_)));
    dsp_core_top__DOT___03747_ = (1U & (~ ((IData)(dsp_core_top__DOT___03745_) 
                                           ^ (IData)(dsp_core_top__DOT___03746_))));
    dsp_core_top__DOT___04017_ = (1U & (~ ((IData)(dsp_core_top__DOT___04012_) 
                                           ^ (IData)(dsp_core_top__DOT___04013_))));
    dsp_core_top__DOT___03565_ = ((IData)(dsp_core_top__DOT___03551_) 
                                  ^ (IData)(dsp_core_top__DOT___03552_));
    dsp_core_top__DOT___04317_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                      & ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                         & (IData)(dsp_core_top__DOT___04314_)))) 
                                  & ((IData)(dsp_core_top__DOT___04251_) 
                                     | (IData)(dsp_core_top__DOT___04312_)));
    dsp_core_top__DOT___04365_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                           ^ (IData)(dsp_core_top__DOT___04314_))));
    dsp_core_top__DOT___04162_ = (1U & ((~ ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))) 
                                        ^ (IData)(dsp_core_top__DOT___04113_)));
    dsp_core_top__DOT___04115_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                               & ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                                  & (IData)(dsp_core_top__DOT___04113_)))) 
                                           & ((IData)(dsp_core_top__DOT___04027_) 
                                              | (IData)(dsp_core_top__DOT___04111_)))));
    dsp_core_top__DOT___03558_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02393_) 
                                            & ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                               & (IData)(dsp_core_top__DOT___03555_)))) 
                                        & ((~ (IData)(dsp_core_top__DOT___03033_)) 
                                           | (IData)(dsp_core_top__DOT___03467_))));
    dsp_core_top__DOT___03654_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))) 
                                           ^ (IData)(dsp_core_top__DOT___03555_))));
    dsp_core_top__DOT___03931_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                           ^ (IData)(dsp_core_top__DOT___03842_))));
    dsp_core_top__DOT___03844_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                               & ((~ (IData)(dsp_core_top__DOT___02809_)) 
                                                  & (IData)(dsp_core_top__DOT___03842_)))) 
                                           & ((IData)(dsp_core_top__DOT___03754_) 
                                              | (IData)(dsp_core_top__DOT___03840_)))));
    dsp_core_top__DOT___03377_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03369_) 
                                               & (IData)(dsp_core_top__DOT___03370_))) 
                                           & ((~ (IData)(dsp_core_top__DOT___03374_)) 
                                              | (IData)(dsp_core_top__DOT___03376_)))));
    dsp_core_top__DOT___03464_ = ((IData)(dsp_core_top__DOT___03376_) 
                                  ^ (IData)(dsp_core_top__DOT___03374_));
    dsp_core_top__DOT___03125_ = (1U & (~ ((IData)(dsp_core_top__DOT___03118_) 
                                           ^ (IData)(dsp_core_top__DOT___03119_))));
    dsp_core_top__DOT___03469_ = ((IData)(dsp_core_top__DOT___02961_) 
                                  ^ (IData)(dsp_core_top__DOT___03381_));
    dsp_core_top__DOT___04254_ = ((IData)(dsp_core_top__DOT___04191_) 
                                  ^ (IData)(dsp_core_top__DOT___04251_));
    dsp_core_top__DOT___04030_ = ((IData)(dsp_core_top__DOT___03948_) 
                                  ^ (IData)(dsp_core_top__DOT___04027_));
    dsp_core_top__DOT___02888_ = (1U & (~ ((IData)(dsp_core_top__DOT___02885_) 
                                           & ((IData)(dsp_core_top__DOT___02884_) 
                                              | (IData)(dsp_core_top__DOT___02886_)))));
    dsp_core_top__DOT___03298_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02883_) 
                                               & (IData)(dsp_core_top__DOT___03033_))) 
                                           & ((~ (IData)(__VdfgRegularize_he50b618e_0_217)) 
                                              | (IData)(dsp_core_top__DOT___03286_)))));
    dsp_core_top__DOT___03287_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_217) 
                                        ^ (IData)(dsp_core_top__DOT___03286_)));
    dsp_core_top__DOT___02963_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02883_) 
                                               & (~ (IData)(__VdfgRegularize_he50b618e_0_185)))) 
                                           & ((~ (IData)(__VdfgRegularize_he50b618e_0_217)) 
                                              | (IData)(dsp_core_top__DOT___02962_)))));
    dsp_core_top__DOT___03196_ = ((IData)(__VdfgRegularize_he50b618e_0_217)
                                   ? (IData)(dsp_core_top__DOT___02883_)
                                   : (IData)(dsp_core_top__DOT___02961_));
    dsp_core_top__DOT___03037_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_217) 
                                        ^ (IData)(dsp_core_top__DOT___02962_)));
    dsp_core_top__DOT___03757_ = ((IData)(dsp_core_top__DOT___03665_) 
                                  ^ (IData)(dsp_core_top__DOT___03754_));
    dsp_core_top__DOT___04421_ = (1U & (~ ((IData)(dsp_core_top__DOT___02731_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02536_))));
    dsp_core_top__DOT___04118_ = (1U & (~ ((IData)(dsp_core_top__DOT___02731_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02509_))));
    dsp_core_top__DOT___03293_ = (1U & (~ ((IData)(dsp_core_top__DOT___02731_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))));
    dsp_core_top__DOT___04119_ = (1U & (~ ((IData)(dsp_core_top__DOT___02731_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))));
    dsp_core_top__DOT___03570_ = (1U & (~ ((IData)(dsp_core_top__DOT___02731_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))));
    dsp_core_top__DOT___02811_ = (1U & (~ ((IData)(dsp_core_top__DOT___02731_) 
                                           & (IData)(dsp_core_top__DOT___02810_))));
    dsp_core_top__DOT___03571_ = (1U & (~ ((IData)(dsp_core_top__DOT___02731_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    dsp_core_top__DOT___02732_ = (1U & (~ ((IData)(dsp_core_top__DOT___02295_) 
                                           | (IData)(dsp_core_top__DOT___02731_))));
    dsp_core_top__DOT___03861_ = (1U & (~ ((IData)(dsp_core_top__DOT___02731_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___03860_ = (1U & (~ ((IData)(dsp_core_top__DOT___02731_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___02813_ = ((IData)(dsp_core_top__DOT___02731_) 
                                  & (IData)(dsp_core_top__DOT___02292_));
    dsp_core_top__DOT___04379_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02536_))));
    dsp_core_top__DOT___03482_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))));
    dsp_core_top__DOT___04035_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02509_))));
    dsp_core_top__DOT___04036_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))));
    dsp_core_top__DOT___02735_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                           & (IData)(dsp_core_top__DOT___02292_))));
    dsp_core_top__DOT___03203_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))));
    dsp_core_top__DOT___03483_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    dsp_core_top__DOT___02668_ = (1U & (~ ((IData)(dsp_core_top__DOT___02295_) 
                                           | (~ (IData)(dsp_core_top__DOT___02667_)))));
    dsp_core_top__DOT___02734_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02292_)) 
                                           | (IData)(dsp_core_top__DOT___02667_))));
    dsp_core_top__DOT___03776_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___03775_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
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
    dsp_core_top__DOT___01018_ = ((IData)(dsp_core_top__DOT___00626_) 
                                  ^ ((IData)(vlSelfRef.dsp_core_top__DOT___00560_) 
                                     ^ (IData)(dsp_core_top__DOT___00558_)));
    dsp_core_top__DOT___00628_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00560_) 
                                            | (IData)(dsp_core_top__DOT___00558_))) 
                                        | ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00560_) 
                                               & (IData)(dsp_core_top__DOT___00558_))) 
                                           & (IData)(dsp_core_top__DOT___00626_))));
    dsp_core_top__DOT___00544_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00345_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___00351_))) 
                                               | (~ 
                                                  ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_246)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___00345_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___00351_)))))) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___00353_) 
                                              | (IData)(dsp_core_top__DOT___00541_)))));
    dsp_core_top__DOT___00546_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___00353_) 
                                           ^ (~ ((~ (IData)(dsp_core_top__DOT___00541_)) 
                                                 | (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_246))))));
    dsp_core_top__DOT___00551_ = (1U & (~ ((~ ((IData)(__VdfgRegularize_he50b618e_0_244) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___00369_))) 
                                           & (IData)(dsp_core_top__DOT___00541_))));
    dsp_core_top__DOT___04263_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02536_))));
    dsp_core_top__DOT___02893_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                           & (IData)(dsp_core_top__DOT___02670_))));
    dsp_core_top__DOT___03131_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))) 
                                           ^ (IData)(dsp_core_top__DOT___02670_))));
    dsp_core_top__DOT___03309_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))));
    dsp_core_top__DOT___03310_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    __VdfgRegularize_he50b618e_0_163 = ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                        & (IData)(dsp_core_top__DOT___02298_));
    __VdfgRegularize_he50b618e_0_165 = (1U & ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                              | (IData)(dsp_core_top__DOT___02295_)));
    dsp_core_top__DOT___03869_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))));
    dsp_core_top__DOT___03868_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02509_))));
    dsp_core_top__DOT___02314_ = ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                  & (IData)(dsp_core_top__DOT___02292_));
    dsp_core_top__DOT___03594_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___03595_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___02309_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02305_) 
                                  ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                      ? (IData)(dsp_core_top__DOT___02306_)
                                      : (IData)(dsp_core_top__DOT___02307_)));
    dsp_core_top__DOT___02328_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02300_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02302_))) 
                                           & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02300_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___02302_))) 
                                              | (IData)(dsp_core_top__DOT___02307_)))));
    dsp_core_top__DOT___04650_ = (1U & (~ ((IData)(dsp_core_top__DOT___04638_) 
                                           & (IData)(dsp_core_top__DOT___04649_))));
    dsp_core_top__DOT___04639_ = (1U & (~ ((IData)(dsp_core_top__DOT___04637_) 
                                           & (IData)(dsp_core_top__DOT___04638_))));
    dsp_core_top__DOT___04621_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04605_)) 
                                           ^ (IData)(dsp_core_top__DOT___04606_))));
    dsp_core_top__DOT___04607_ = (1U & (~ ((IData)(dsp_core_top__DOT___04605_) 
                                           & (IData)(dsp_core_top__DOT___04606_))));
    dsp_core_top__DOT___04576_ = (1U ^ ((IData)(dsp_core_top__DOT___04543_) 
                                        ^ (IData)(dsp_core_top__DOT___04544_)));
    dsp_core_top__DOT___04545_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04539_) 
                                               | (IData)(dsp_core_top__DOT___04540_))) 
                                           | ((IData)(dsp_core_top__DOT___04543_) 
                                              & (IData)(dsp_core_top__DOT___04544_)))));
    dsp_core_top__DOT___04513_ = ((IData)(dsp_core_top__DOT___04508_) 
                                  ^ (IData)(dsp_core_top__DOT___04509_));
    dsp_core_top__DOT___04435_ = ((IData)(dsp_core_top__DOT___04167_) 
                                  ^ (IData)(dsp_core_top__DOT___04354_));
    dsp_core_top__DOT___04356_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02393_) 
                                  & ((IData)(dsp_core_top__DOT___03449_) 
                                     & (IData)(dsp_core_top__DOT___04354_)));
    dsp_core_top__DOT___03923_ = (1U & (~ ((IData)(dsp_core_top__DOT___03833_) 
                                           ^ (IData)(dsp_core_top__DOT___03834_))));
    dsp_core_top__DOT___03836_ = (1U & (~ ((IData)(dsp_core_top__DOT___03833_) 
                                           | (~ (IData)(dsp_core_top__DOT___03834_)))));
    dsp_core_top__DOT___04466_ = ((IData)(dsp_core_top__DOT___04416_) 
                                  ^ (IData)(dsp_core_top__DOT___04415_));
    dsp_core_top__DOT___04417_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04406_) 
                                               & (IData)(dsp_core_top__DOT___04407_))) 
                                           & ((IData)(dsp_core_top__DOT___04416_) 
                                              | (IData)(dsp_core_top__DOT___04415_)))));
    dsp_core_top__DOT___04296_ = (1U & (~ ((IData)(dsp_core_top__DOT___04293_) 
                                           & (~ (IData)(dsp_core_top__DOT___04294_)))));
    dsp_core_top__DOT___04297_ = ((IData)(dsp_core_top__DOT___04293_) 
                                  ^ (IData)(dsp_core_top__DOT___04294_));
    dsp_core_top__DOT___03766_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03747_) 
                                               | (IData)(dsp_core_top__DOT___03744_))) 
                                           | ((IData)(dsp_core_top__DOT___03745_) 
                                              & (IData)(dsp_core_top__DOT___03746_)))));
    dsp_core_top__DOT___03749_ = (1U & (~ ((IData)(dsp_core_top__DOT___03747_) 
                                           ^ (IData)(dsp_core_top__DOT___03744_))));
    dsp_core_top__DOT___04374_ = (1U & (~ ((IData)(dsp_core_top__DOT___04364_) 
                                           ^ (IData)(dsp_core_top__DOT___04365_))));
    dsp_core_top__DOT___04165_ = ((~ ((IData)(dsp_core_top__DOT___04158_) 
                                      & (IData)(dsp_core_top__DOT___04159_))) 
                                  & ((IData)(dsp_core_top__DOT___04163_) 
                                     | (IData)(dsp_core_top__DOT___04162_)));
    dsp_core_top__DOT___04234_ = (1U ^ ((IData)(dsp_core_top__DOT___04162_) 
                                        ^ (IData)(dsp_core_top__DOT___04163_)));
    dsp_core_top__DOT___03655_ = (1U & (~ ((IData)(dsp_core_top__DOT___03653_) 
                                           ^ (IData)(dsp_core_top__DOT___03654_))));
    dsp_core_top__DOT___03935_ = (1U & (~ ((IData)(dsp_core_top__DOT___03930_) 
                                           ^ (IData)(dsp_core_top__DOT___03931_))));
    dsp_core_top__DOT___03478_ = ((IData)(dsp_core_top__DOT___03463_) 
                                  ^ (IData)(dsp_core_top__DOT___03464_));
    dsp_core_top__DOT___03472_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02393_) 
                                      & ((IData)(dsp_core_top__DOT___02731_) 
                                         & (IData)(dsp_core_top__DOT___03469_)))) 
                                  & ((IData)(dsp_core_top__DOT___02961_) 
                                     | (IData)(dsp_core_top__DOT___03381_)));
    dsp_core_top__DOT___03560_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02731_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))) 
                                           ^ (IData)(dsp_core_top__DOT___03469_))));
    dsp_core_top__DOT___04257_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                      & ((IData)(dsp_core_top__DOT___02731_) 
                                         & (IData)(dsp_core_top__DOT___04254_)))) 
                                  & ((IData)(dsp_core_top__DOT___04190_) 
                                     | (IData)(dsp_core_top__DOT___04252_)));
    dsp_core_top__DOT___04309_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02731_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                           ^ (IData)(dsp_core_top__DOT___04254_))));
    dsp_core_top__DOT___04099_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02731_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))) 
                                        ^ (IData)(dsp_core_top__DOT___04030_)));
    dsp_core_top__DOT___04032_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                               & ((IData)(dsp_core_top__DOT___02731_) 
                                                  & (IData)(dsp_core_top__DOT___04030_)))) 
                                           & ((IData)(dsp_core_top__DOT___03947_) 
                                              | (IData)(dsp_core_top__DOT___04028_)))));
    dsp_core_top__DOT___03290_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03282_) 
                                               & (IData)(dsp_core_top__DOT___03283_))) 
                                           & ((~ (IData)(dsp_core_top__DOT___03287_)) 
                                              | (IData)(dsp_core_top__DOT___03289_)))));
    dsp_core_top__DOT___03378_ = ((IData)(dsp_core_top__DOT___03289_) 
                                  ^ (IData)(dsp_core_top__DOT___03287_));
    dsp_core_top__DOT___03039_ = (1U & (~ ((IData)(dsp_core_top__DOT___03036_) 
                                           ^ (IData)(dsp_core_top__DOT___03037_))));
    dsp_core_top__DOT___03759_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                               & ((IData)(dsp_core_top__DOT___02731_) 
                                                  & (IData)(dsp_core_top__DOT___03757_)))) 
                                           & ((IData)(dsp_core_top__DOT___03664_) 
                                              | (IData)(dsp_core_top__DOT___03755_)))));
    dsp_core_top__DOT___03845_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02731_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                           ^ (IData)(dsp_core_top__DOT___03757_))));
    dsp_core_top__DOT___03383_ = (1U & (~ ((IData)(dsp_core_top__DOT___02886_) 
                                           ^ (IData)(dsp_core_top__DOT___03293_))));
    dsp_core_top__DOT___04193_ = ((IData)(dsp_core_top__DOT___04119_) 
                                  ^ (IData)(dsp_core_top__DOT___04190_));
    dsp_core_top__DOT___03667_ = ((IData)(dsp_core_top__DOT___03571_) 
                                  ^ (IData)(dsp_core_top__DOT___03664_));
    dsp_core_top__DOT___02733_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                           & (IData)(dsp_core_top__DOT___02732_))));
    dsp_core_top__DOT___03950_ = ((IData)(dsp_core_top__DOT___03861_) 
                                  ^ (IData)(dsp_core_top__DOT___03947_));
    dsp_core_top__DOT___03210_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02883_) 
                                               & (IData)(dsp_core_top__DOT___02886_))) 
                                           & ((~ (IData)(dsp_core_top__DOT___02813_)) 
                                              | (IData)(dsp_core_top__DOT___03196_)))));
    dsp_core_top__DOT___03197_ = (1U ^ ((IData)(dsp_core_top__DOT___02813_) 
                                        ^ (IData)(dsp_core_top__DOT___03196_)));
    dsp_core_top__DOT___02889_ = (1U & (~ ((IData)(dsp_core_top__DOT___02885_) 
                                           & ((~ (IData)(dsp_core_top__DOT___02813_)) 
                                              | (IData)(dsp_core_top__DOT___02888_)))));
    dsp_core_top__DOT___02964_ = (1U & (~ ((IData)(dsp_core_top__DOT___02888_) 
                                           ^ (IData)(dsp_core_top__DOT___02813_))));
    if (dsp_core_top__DOT___02813_) {
        dsp_core_top__DOT___03121_ = dsp_core_top__DOT___02809_;
        dsp_core_top__DOT___03040_ = dsp_core_top__DOT___02667_;
    } else {
        dsp_core_top__DOT___03121_ = dsp_core_top__DOT___02886_;
        dsp_core_top__DOT___03040_ = dsp_core_top__DOT___02734_;
    }
    dsp_core_top__DOT___02814_ = (1U & (~ ((IData)(dsp_core_top__DOT___02811_) 
                                           & ((IData)(dsp_core_top__DOT___02810_) 
                                              | (IData)(dsp_core_top__DOT___02813_)))));
    dsp_core_top__DOT___03485_ = ((IData)(dsp_core_top__DOT___03397_) 
                                  ^ (IData)(dsp_core_top__DOT___03482_));
    dsp_core_top__DOT___04038_ = ((IData)(dsp_core_top__DOT___03956_) 
                                  ^ (IData)(dsp_core_top__DOT___04035_));
    dsp_core_top__DOT___04121_ = ((IData)(dsp_core_top__DOT___04036_) 
                                  ^ (IData)(dsp_core_top__DOT___04118_));
    dsp_core_top__DOT___03295_ = (1U & (~ ((IData)(dsp_core_top__DOT___03203_) 
                                           ^ (IData)(dsp_core_top__DOT___02813_))));
    dsp_core_top__DOT___03573_ = ((IData)(dsp_core_top__DOT___03483_) 
                                  ^ (IData)(dsp_core_top__DOT___03570_));
    dsp_core_top__DOT___02669_ = (1U & (~ ((IData)(dsp_core_top__DOT___02668_) 
                                           & (IData)(dsp_core_top__DOT___02297_))));
    dsp_core_top__DOT___03206_ = (1U & (~ ((IData)(dsp_core_top__DOT___02734_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___02297_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))))));
    dsp_core_top__DOT___02966_ = (1U & (~ ((IData)(dsp_core_top__DOT___02734_) 
                                           & (IData)(dsp_core_top__DOT___02297_))));
    dsp_core_top__DOT___03863_ = ((IData)(dsp_core_top__DOT___03776_) 
                                  ^ (IData)(dsp_core_top__DOT___03860_));
    dsp_core_top__DOT___03778_ = ((IData)(dsp_core_top__DOT___03686_) 
                                  ^ (IData)(dsp_core_top__DOT___03775_));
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
    dsp_core_top__DOT___00260_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                           ^ (IData)(dsp_core_top__DOT___00258_))));
    vlSelfRef.dsp_core_top__DOT___01067_ = (1U ^ ((IData)(dsp_core_top__DOT___00263_) 
                                                  ^ (IData)(dsp_core_top__DOT___00329_)));
    __VdfgRegularize_he50b618e_0_4 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                                | (IData)(dsp_core_top__DOT___00261_))) 
                                            | (~ ((IData)(dsp_core_top__DOT___00263_) 
                                                  | (IData)(dsp_core_top__DOT___00329_)))));
    dsp_core_top__DOT___05117_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                           ^ (IData)(dsp_core_top__DOT___05115_))));
    dsp_core_top__DOT___01125_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___01123_) 
                                           ^ (IData)(dsp_core_top__DOT___01122_))));
    dsp_core_top__DOT___01133_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___01123_) 
                                               | (IData)(dsp_core_top__DOT___01122_))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___01121_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___01116_)))));
    dsp_core_top__DOT___00631_ = (1U & (~ ((IData)(dsp_core_top__DOT___00546_) 
                                           ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___00549_)))));
    dsp_core_top__DOT___00556_ = (1U & (~ ((IData)(dsp_core_top__DOT___00551_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00554_))));
    dsp_core_top__DOT___03399_ = ((IData)(dsp_core_top__DOT___03310_) 
                                  ^ (IData)(dsp_core_top__DOT___03396_));
    dsp_core_top__DOT___03958_ = ((IData)(dsp_core_top__DOT___03869_) 
                                  ^ (IData)(dsp_core_top__DOT___03955_));
    dsp_core_top__DOT___02894_ = ((IData)(dsp_core_top__DOT___02670_)
                                   ? (IData)(dsp_core_top__DOT___02291_)
                                   : (IData)(dsp_core_top__DOT___02314_));
    dsp_core_top__DOT___02315_ = (1U & (~ ((IData)(dsp_core_top__DOT___02298_) 
                                           | (IData)(dsp_core_top__DOT___02314_))));
    dsp_core_top__DOT___03688_ = ((IData)(dsp_core_top__DOT___03595_) 
                                  ^ (IData)(dsp_core_top__DOT___03685_));
    dsp_core_top__DOT___04202_ = (1U & (~ ((IData)(dsp_core_top__DOT___02309_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02536_))));
    dsp_core_top__DOT___03134_ = ((~ ((IData)(dsp_core_top__DOT___02309_) 
                                      & ((IData)(dsp_core_top__DOT___03131_) 
                                         & (IData)(vlSelfRef.dsp_core_top__DOT___02393_)))) 
                                  & ((IData)(dsp_core_top__DOT___02893_) 
                                     | (IData)(vlSelfRef.dsp_core_top__DOT___02390_)));
    dsp_core_top__DOT___03211_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02309_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))) 
                                           ^ (IData)(dsp_core_top__DOT___03131_))));
    dsp_core_top__DOT___02818_ = (1U & (~ ((IData)(dsp_core_top__DOT___02314_) 
                                           & (IData)(dsp_core_top__DOT___02309_))));
    dsp_core_top__DOT___03050_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02309_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))) 
                                           ^ (IData)(dsp_core_top__DOT___02314_))));
    dsp_core_top__DOT___03504_ = (1U & (~ ((IData)(dsp_core_top__DOT___02309_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___03218_ = (1U & (~ ((IData)(dsp_core_top__DOT___02309_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))));
    dsp_core_top__DOT___03219_ = (1U & (~ ((IData)(dsp_core_top__DOT___02309_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    dsp_core_top__DOT___03505_ = (1U & (~ ((IData)(dsp_core_top__DOT___02309_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___02382_ = (1U & (~ ((IData)(dsp_core_top__DOT___02295_) 
                                           | (IData)(dsp_core_top__DOT___02309_))));
    __VdfgRegularize_he50b618e_0_164 = ((IData)(dsp_core_top__DOT___02292_) 
                                        & (IData)(dsp_core_top__DOT___02309_));
    dsp_core_top__DOT___02311_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02292_)) 
                                           | (~ (IData)(dsp_core_top__DOT___02309_)))));
    dsp_core_top__DOT___03785_ = (1U & (~ ((IData)(dsp_core_top__DOT___02309_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))));
    dsp_core_top__DOT___03784_ = (1U & (~ ((IData)(dsp_core_top__DOT___02309_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02509_))));
    dsp_core_top__DOT___02330_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02324_) 
                                           ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                               ? (IData)(dsp_core_top__DOT___02327_)
                                               : (IData)(dsp_core_top__DOT___02328_)))));
    dsp_core_top__DOT___02359_ = (1U & (~ (((IData)(vlSelfRef.dsp_core_top__DOT___02318_) 
                                            | (~ (IData)(vlSelfRef.dsp_core_top__DOT___02321_))) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02324_)) 
                                              | (IData)(dsp_core_top__DOT___02328_)))));
    dsp_core_top__DOT___04630_ = (1U & (~ ((IData)(dsp_core_top__DOT___04621_) 
                                           & (IData)(dsp_core_top__DOT___04629_))));
    dsp_core_top__DOT___04640_ = ((IData)(dsp_core_top__DOT___04621_) 
                                  ^ (IData)(dsp_core_top__DOT___04629_));
    dsp_core_top__DOT___04577_ = (1U & (~ ((IData)(dsp_core_top__DOT___04574_) 
                                           | (IData)(dsp_core_top__DOT___04576_))));
    dsp_core_top__DOT___04578_ = (1U & (~ ((IData)(dsp_core_top__DOT___04574_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04576_)))));
    dsp_core_top__DOT___04547_ = (1U ^ ((IData)(dsp_core_top__DOT___04512_) 
                                        ^ (IData)(dsp_core_top__DOT___04513_)));
    dsp_core_top__DOT___04514_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04508_) 
                                               | (IData)(dsp_core_top__DOT___04509_))) 
                                           | ((IData)(dsp_core_top__DOT___04512_) 
                                              & (IData)(dsp_core_top__DOT___04513_)))));
    dsp_core_top__DOT___03942_ = (1U & (~ ((IData)(dsp_core_top__DOT___03922_) 
                                           ^ (IData)(dsp_core_top__DOT___03923_))));
    dsp_core_top__DOT___04469_ = (1U ^ ((IData)(dsp_core_top__DOT___04464_) 
                                        ^ (IData)(dsp_core_top__DOT___04466_)));
    dsp_core_top__DOT___04300_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04298_)) 
                                           | (IData)(dsp_core_top__DOT___04297_))));
    dsp_core_top__DOT___04357_ = (1U & (~ ((IData)(dsp_core_top__DOT___04297_) 
                                           ^ (IData)(dsp_core_top__DOT___04298_))));
    dsp_core_top__DOT___03751_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03736_) 
                                               & (IData)(dsp_core_top__DOT___03737_))) 
                                           & ((IData)(dsp_core_top__DOT___03749_) 
                                              | (IData)(dsp_core_top__DOT___03750_)))));
    dsp_core_top__DOT___03837_ = ((IData)(dsp_core_top__DOT___03749_) 
                                  ^ (IData)(dsp_core_top__DOT___03750_));
    dsp_core_top__DOT___04419_ = ((IData)(dsp_core_top__DOT___04374_) 
                                  ^ (IData)(dsp_core_top__DOT___04373_));
    dsp_core_top__DOT___04375_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04364_) 
                                               & (IData)(dsp_core_top__DOT___04365_))) 
                                           & ((IData)(dsp_core_top__DOT___04374_) 
                                              | (IData)(dsp_core_top__DOT___04373_)))));
    dsp_core_top__DOT___04236_ = (1U & (~ ((IData)(dsp_core_top__DOT___04233_) 
                                           & (~ (IData)(dsp_core_top__DOT___04234_)))));
    dsp_core_top__DOT___04237_ = ((IData)(dsp_core_top__DOT___04233_) 
                                  ^ (IData)(dsp_core_top__DOT___04234_));
    dsp_core_top__DOT___03676_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03655_) 
                                               | (IData)(dsp_core_top__DOT___03652_))) 
                                           | ((IData)(dsp_core_top__DOT___03653_) 
                                              & (IData)(dsp_core_top__DOT___03654_)))));
    dsp_core_top__DOT___03658_ = ((IData)(dsp_core_top__DOT___03655_) 
                                  ^ (IData)(dsp_core_top__DOT___03652_));
    dsp_core_top__DOT___03562_ = (1U & (~ ((IData)(dsp_core_top__DOT___03559_) 
                                           ^ (IData)(dsp_core_top__DOT___03560_))));
    dsp_core_top__DOT___04318_ = (1U & (~ ((IData)(dsp_core_top__DOT___04308_) 
                                           ^ (IData)(dsp_core_top__DOT___04309_))));
    dsp_core_top__DOT___04101_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04095_) 
                                               & (IData)(dsp_core_top__DOT___04096_))) 
                                           & ((IData)(dsp_core_top__DOT___04100_) 
                                              | (IData)(dsp_core_top__DOT___04099_)))));
    dsp_core_top__DOT___04172_ = (1U ^ ((IData)(dsp_core_top__DOT___04099_) 
                                        ^ (IData)(dsp_core_top__DOT___04100_)));
    dsp_core_top__DOT___03392_ = ((IData)(dsp_core_top__DOT___03377_) 
                                  ^ (IData)(dsp_core_top__DOT___03378_));
    dsp_core_top__DOT___03849_ = (1U & (~ ((IData)(dsp_core_top__DOT___03844_) 
                                           ^ (IData)(dsp_core_top__DOT___03845_))));
    dsp_core_top__DOT___03386_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02393_) 
                                            & ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                               & (IData)(dsp_core_top__DOT___03383_)))) 
                                        & ((~ (IData)(__VdfgRegularize_he50b618e_0_217)) 
                                           | (IData)(dsp_core_top__DOT___03293_))));
    dsp_core_top__DOT___03474_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))) 
                                           ^ (IData)(dsp_core_top__DOT___03383_))));
    dsp_core_top__DOT___04196_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                      & ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                         & (IData)(dsp_core_top__DOT___04193_)))) 
                                  & ((IData)(dsp_core_top__DOT___04118_) 
                                     | (IData)(dsp_core_top__DOT___04191_)));
    dsp_core_top__DOT___04249_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                           ^ (IData)(dsp_core_top__DOT___04193_))));
    dsp_core_top__DOT___03669_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                               & ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                                  & (IData)(dsp_core_top__DOT___03667_)))) 
                                           & ((IData)(dsp_core_top__DOT___03570_) 
                                              | (IData)(dsp_core_top__DOT___03665_)))));
    dsp_core_top__DOT___03760_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                           ^ (IData)(dsp_core_top__DOT___03667_))));
    dsp_core_top__DOT___02736_ = (1U & (~ ((IData)(dsp_core_top__DOT___02733_) 
                                           & ((IData)(dsp_core_top__DOT___02732_) 
                                              | (IData)(dsp_core_top__DOT___02734_)))));
    dsp_core_top__DOT___04016_ = (1U & ((~ ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))) 
                                        ^ (IData)(dsp_core_top__DOT___03950_)));
    dsp_core_top__DOT___03952_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                               & ((~ (IData)(dsp_core_top__DOT___02667_)) 
                                                  & (IData)(dsp_core_top__DOT___03950_)))) 
                                           & ((IData)(dsp_core_top__DOT___03860_) 
                                              | (IData)(dsp_core_top__DOT___03948_)))));
    dsp_core_top__DOT___03291_ = (1U & (~ ((IData)(dsp_core_top__DOT___03194_) 
                                           ^ (IData)(dsp_core_top__DOT___03197_))));
    dsp_core_top__DOT___03199_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03191_) 
                                               & (IData)(dsp_core_top__DOT___03192_))) 
                                           & ((IData)(dsp_core_top__DOT___03194_) 
                                              | (~ (IData)(dsp_core_top__DOT___03197_))))));
    dsp_core_top__DOT___02970_ = (1U & (~ ((IData)(dsp_core_top__DOT___02963_) 
                                           ^ (IData)(dsp_core_top__DOT___02964_))));
    dsp_core_top__DOT___03135_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02734_) 
                                               & (IData)(dsp_core_top__DOT___03121_))) 
                                           & ((~ (IData)(dsp_core_top__DOT___02813_)) 
                                              | (IData)(dsp_core_top__DOT___02809_)))));
    dsp_core_top__DOT___03124_ = ((IData)(dsp_core_top__DOT___02735_) 
                                  ^ (IData)(dsp_core_top__DOT___03121_));
    dsp_core_top__DOT___02815_ = (1U & (~ ((IData)(dsp_core_top__DOT___02811_) 
                                           & ((IData)(dsp_core_top__DOT___02735_) 
                                              | (IData)(dsp_core_top__DOT___02814_)))));
    dsp_core_top__DOT___02890_ = (1U & (~ ((IData)(dsp_core_top__DOT___02734_) 
                                           ^ (IData)(dsp_core_top__DOT___02814_))));
    dsp_core_top__DOT___03487_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                                  & (IData)(dsp_core_top__DOT___03485_)))) 
                                           & ((IData)(dsp_core_top__DOT___03396_) 
                                              | (IData)(dsp_core_top__DOT___03483_)))));
    dsp_core_top__DOT___03576_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                           ^ (IData)(dsp_core_top__DOT___03485_))));
    dsp_core_top__DOT___04041_ = ((~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                      & ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                         & (IData)(dsp_core_top__DOT___04038_)))) 
                                  & ((IData)(dsp_core_top__DOT___03955_) 
                                     | (IData)(dsp_core_top__DOT___04036_)));
    dsp_core_top__DOT___04116_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                           ^ (IData)(dsp_core_top__DOT___04038_))));
    dsp_core_top__DOT___04124_ = ((~ ((IData)(dsp_core_top__DOT___02297_) 
                                      & ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                         & (IData)(dsp_core_top__DOT___04121_)))) 
                                  & ((IData)(dsp_core_top__DOT___04035_) 
                                     | (IData)(dsp_core_top__DOT___04119_)));
    dsp_core_top__DOT___04188_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02297_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                           ^ (IData)(dsp_core_top__DOT___04121_))));
    dsp_core_top__DOT___03297_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02297_) 
                                               & ((IData)(dsp_core_top__DOT___03295_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02393_)))) 
                                           & ((~ (IData)(dsp_core_top__DOT___02813_)) 
                                              | (IData)(dsp_core_top__DOT___03203_)))));
    dsp_core_top__DOT___03388_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02297_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))) 
                                           ^ (IData)(dsp_core_top__DOT___03295_))));
    dsp_core_top__DOT___03575_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02297_) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                                  & (IData)(dsp_core_top__DOT___03573_)))) 
                                           & ((IData)(dsp_core_top__DOT___03482_) 
                                              | (IData)(dsp_core_top__DOT___03571_)))));
    dsp_core_top__DOT___03670_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02297_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                           ^ (IData)(dsp_core_top__DOT___03573_))));
    dsp_core_top__DOT___02672_ = (1U & (~ ((IData)(dsp_core_top__DOT___02669_) 
                                           & ((IData)(dsp_core_top__DOT___02668_) 
                                              | (IData)(dsp_core_top__DOT___02670_)))));
    dsp_core_top__DOT___03209_ = (1U & ((~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                            & ((IData)(dsp_core_top__DOT___03206_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02393_)))) 
                                        & ((~ (IData)(dsp_core_top__DOT___02670_)) 
                                           | (IData)(dsp_core_top__DOT___03203_))));
    dsp_core_top__DOT___03299_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))) 
                                           ^ (IData)(dsp_core_top__DOT___03206_))));
    dsp_core_top__DOT___03054_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02670_) 
                                               & (IData)(dsp_core_top__DOT___03040_))) 
                                           & ((~ (IData)(dsp_core_top__DOT___02813_)) 
                                              | (IData)(dsp_core_top__DOT___02667_)))));
    dsp_core_top__DOT___03043_ = (1U ^ ((IData)(dsp_core_top__DOT___02670_) 
                                        ^ (IData)(dsp_core_top__DOT___03040_)));
    dsp_core_top__DOT___02967_ = (1U & (~ ((IData)(dsp_core_top__DOT___02966_) 
                                           & ((IData)(dsp_core_top__DOT___02734_) 
                                              | (IData)(dsp_core_top__DOT___02670_)))));
    dsp_core_top__DOT___03934_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02297_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))) 
                                        ^ (IData)(dsp_core_top__DOT___03863_)));
    dsp_core_top__DOT___03865_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02297_) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                                  & (IData)(dsp_core_top__DOT___03863_)))) 
                                           & ((IData)(dsp_core_top__DOT___03775_) 
                                              | (IData)(dsp_core_top__DOT___03861_)))));
    dsp_core_top__DOT___03848_ = (1U & ((~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))) 
                                        ^ (IData)(dsp_core_top__DOT___03778_)));
    dsp_core_top__DOT___03780_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02291_)) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                                  & (IData)(dsp_core_top__DOT___03778_)))) 
                                           & ((IData)(dsp_core_top__DOT___03685_) 
                                              | (IData)(dsp_core_top__DOT___03776_)))));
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
    vlSelfRef.dsp_core_top__DOT___05135_ = ((IData)(dsp_core_top__DOT___05117_) 
                                            ^ (IData)(dsp_core_top__DOT___05132_));
    vlSelfRef.dsp_core_top__DOT___01128_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___04982_) 
                                                     & (IData)(dsp_core_top__DOT___05115_))) 
                                                   & (~ 
                                                      ((IData)(dsp_core_top__DOT___05117_) 
                                                       & (IData)(dsp_core_top__DOT___05132_))))));
    dsp_core_top__DOT___01164_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___01137_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___01142_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___01133_) 
                                                 | (IData)(dsp_core_top__DOT___01144_))))));
    dsp_core_top__DOT___01146_ = ((IData)(dsp_core_top__DOT___01133_) 
                                  ^ (IData)(dsp_core_top__DOT___01144_));
    dsp_core_top__DOT___01020_ = (1U & (~ ((IData)(dsp_core_top__DOT___00556_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___00628_)))));
    __VdfgRegularize_he50b618e_0_12 = (1U & ((~ ((IData)(dsp_core_top__DOT___00551_) 
                                                 | (IData)(vlSelfRef.dsp_core_top__DOT___00554_))) 
                                             | (~ ((IData)(dsp_core_top__DOT___00556_) 
                                                   | (IData)(dsp_core_top__DOT___00628_)))));
    dsp_core_top__DOT___03401_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02309_) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                                  & (IData)(dsp_core_top__DOT___03399_)))) 
                                           & ((IData)(dsp_core_top__DOT___03309_) 
                                              | (IData)(dsp_core_top__DOT___03397_)))));
    dsp_core_top__DOT___03488_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02309_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                           ^ (IData)(dsp_core_top__DOT___03399_))));
    dsp_core_top__DOT___04033_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02309_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                           ^ (IData)(dsp_core_top__DOT___03958_))));
    dsp_core_top__DOT___03961_ = ((~ ((IData)(dsp_core_top__DOT___02309_) 
                                      & ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                         & (IData)(dsp_core_top__DOT___03958_)))) 
                                  & ((IData)(dsp_core_top__DOT___03868_) 
                                     | (IData)(dsp_core_top__DOT___03956_)));
    dsp_core_top__DOT___03763_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02309_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))) 
                                        ^ (IData)(dsp_core_top__DOT___03688_)));
    dsp_core_top__DOT___03691_ = ((~ ((IData)(dsp_core_top__DOT___02309_) 
                                      & ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                         & (IData)(dsp_core_top__DOT___03688_)))) 
                                  & ((IData)(dsp_core_top__DOT___03594_) 
                                     | (IData)(dsp_core_top__DOT___03686_)));
    dsp_core_top__DOT___03212_ = (1U & (~ ((IData)(dsp_core_top__DOT___03210_) 
                                           ^ (IData)(dsp_core_top__DOT___03211_))));
    dsp_core_top__DOT___03312_ = ((IData)(dsp_core_top__DOT___03219_) 
                                  ^ (IData)(dsp_core_top__DOT___03309_));
    dsp_core_top__DOT___03597_ = ((IData)(dsp_core_top__DOT___03505_) 
                                  ^ (IData)(dsp_core_top__DOT___03594_));
    dsp_core_top__DOT___02317_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_163)) 
                                           & ((~ (IData)(__VdfgRegularize_he50b618e_0_164)) 
                                              | (IData)(dsp_core_top__DOT___02315_)))));
    dsp_core_top__DOT___02897_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_164) 
                                        ^ (IData)(dsp_core_top__DOT___02894_)));
    dsp_core_top__DOT___02674_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_164)) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___02315_) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_163))))));
    dsp_core_top__DOT___02819_ = ((IData)(__VdfgRegularize_he50b618e_0_164)
                                   ? (IData)(dsp_core_top__DOT___02291_)
                                   : (IData)(dsp_core_top__DOT___02314_));
    __VdfgRegularize_he50b618e_0_182 = ((IData)(dsp_core_top__DOT___02893_) 
                                        & (~ ((IData)(dsp_core_top__DOT___02311_) 
                                              & (IData)(dsp_core_top__DOT___02894_))));
    dsp_core_top__DOT___02335_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_165)
                                         ? (IData)(dsp_core_top__DOT___02311_)
                                         : (~ (IData)(dsp_core_top__DOT___02309_))));
    dsp_core_top__DOT___03871_ = ((IData)(dsp_core_top__DOT___03785_) 
                                  ^ (IData)(dsp_core_top__DOT___03868_));
    dsp_core_top__DOT___04130_ = (1U & (~ ((IData)(dsp_core_top__DOT___02330_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02536_))));
    dsp_core_top__DOT___03053_ = ((~ ((IData)(dsp_core_top__DOT___02330_) 
                                      & ((IData)(dsp_core_top__DOT___03050_) 
                                         & (IData)(vlSelfRef.dsp_core_top__DOT___02393_)))) 
                                  & ((IData)(dsp_core_top__DOT___02818_) 
                                     | (IData)(vlSelfRef.dsp_core_top__DOT___02390_)));
    dsp_core_top__DOT___03136_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02330_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))) 
                                           ^ (IData)(dsp_core_top__DOT___03050_))));
    __VdfgRegularize_he50b618e_0_168 = ((IData)(dsp_core_top__DOT___02295_) 
                                        | (IData)(dsp_core_top__DOT___02330_));
    dsp_core_top__DOT___02976_ = (1U & (~ ((IData)(dsp_core_top__DOT___02311_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___02330_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))))));
    dsp_core_top__DOT___03417_ = (1U & (~ ((IData)(dsp_core_top__DOT___02330_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___03418_ = (1U & (~ ((IData)(dsp_core_top__DOT___02330_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___03144_ = (1U & (~ ((IData)(dsp_core_top__DOT___02330_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))));
    dsp_core_top__DOT___03145_ = (1U & (~ ((IData)(dsp_core_top__DOT___02330_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    dsp_core_top__DOT___02383_ = (1U & (~ ((IData)(dsp_core_top__DOT___02330_) 
                                           & (IData)(dsp_core_top__DOT___02382_))));
    dsp_core_top__DOT___02740_ = (1U & (~ ((IData)(dsp_core_top__DOT___02311_) 
                                           & (IData)(dsp_core_top__DOT___02330_))));
    dsp_core_top__DOT___02331_ = ((IData)(dsp_core_top__DOT___02330_) 
                                  & (IData)(dsp_core_top__DOT___02292_));
    dsp_core_top__DOT___03787_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02330_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))) 
                                        ^ (IData)(dsp_core_top__DOT___03784_)));
    dsp_core_top__DOT___03696_ = (1U & (~ ((IData)(dsp_core_top__DOT___02330_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02509_))));
    dsp_core_top__DOT___02374_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02349_) 
                                  ^ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)
                                      ? (IData)(dsp_core_top__DOT___02350_)
                                      : (IData)(dsp_core_top__DOT___02359_)));
    dsp_core_top__DOT___02360_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02343_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___02345_))) 
                                           | ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02343_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02345_))) 
                                              & (IData)(dsp_core_top__DOT___02359_)))));
    dsp_core_top__DOT___04652_ = ((IData)(dsp_core_top__DOT___04639_) 
                                  ^ (IData)(dsp_core_top__DOT___04640_));
    dsp_core_top__DOT___04580_ = (1U & (~ ((IData)(dsp_core_top__DOT___04578_) 
                                           & (IData)(dsp_core_top__DOT___04579_))));
    dsp_core_top__DOT___04608_ = (1U & (~ ((IData)(dsp_core_top__DOT___04578_) 
                                           ^ (IData)(dsp_core_top__DOT___04579_))));
    dsp_core_top__DOT___04548_ = (1U & (~ ((IData)(dsp_core_top__DOT___04545_) 
                                           | (IData)(dsp_core_top__DOT___04547_))));
    dsp_core_top__DOT___04549_ = (1U & (~ ((IData)(dsp_core_top__DOT___04545_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04547_)))));
    dsp_core_top__DOT___04515_ = ((IData)(dsp_core_top__DOT___04468_) 
                                  ^ (IData)(dsp_core_top__DOT___04469_));
    dsp_core_top__DOT___04470_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04464_) 
                                               & (IData)(dsp_core_top__DOT___04466_))) 
                                           & ((IData)(dsp_core_top__DOT___04468_) 
                                              | (IData)(dsp_core_top__DOT___04469_)))));
    dsp_core_top__DOT___04389_ = (1U ^ ((IData)(dsp_core_top__DOT___04356_) 
                                        ^ (IData)(dsp_core_top__DOT___04357_)));
    dsp_core_top__DOT___03856_ = (1U & (~ ((IData)(dsp_core_top__DOT___03836_) 
                                           ^ (IData)(dsp_core_top__DOT___03837_))));
    dsp_core_top__DOT___04422_ = (1U ^ ((IData)(dsp_core_top__DOT___04417_) 
                                        ^ (IData)(dsp_core_top__DOT___04419_)));
    dsp_core_top__DOT___04240_ = (1U & (~ ((IData)(dsp_core_top__DOT___04239_) 
                                           | (IData)(dsp_core_top__DOT___04237_))));
    dsp_core_top__DOT___04301_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04239_)) 
                                           ^ (IData)(dsp_core_top__DOT___04237_))));
    dsp_core_top__DOT___03661_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03658_) 
                                               & (IData)(dsp_core_top__DOT___03659_))) 
                                           & ((IData)(dsp_core_top__DOT___03645_) 
                                              | (IData)(dsp_core_top__DOT___03646_)))));
    dsp_core_top__DOT___03752_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03658_)) 
                                           ^ (IData)(dsp_core_top__DOT___03659_))));
    dsp_core_top__DOT___03583_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03559_) 
                                               & (IData)(dsp_core_top__DOT___03560_))) 
                                           & ((IData)(dsp_core_top__DOT___03562_) 
                                              | (IData)(dsp_core_top__DOT___03558_)))));
    dsp_core_top__DOT___03564_ = ((IData)(dsp_core_top__DOT___03562_) 
                                  ^ (IData)(dsp_core_top__DOT___03558_));
    dsp_core_top__DOT___04377_ = ((IData)(dsp_core_top__DOT___04318_) 
                                  ^ (IData)(dsp_core_top__DOT___04317_));
    dsp_core_top__DOT___04319_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04308_) 
                                               & (IData)(dsp_core_top__DOT___04309_))) 
                                           & ((IData)(dsp_core_top__DOT___04318_) 
                                              | (IData)(dsp_core_top__DOT___04317_)))));
    dsp_core_top__DOT___04174_ = ((IData)(dsp_core_top__DOT___04171_) 
                                  ^ (IData)(dsp_core_top__DOT___04172_));
    dsp_core_top__DOT___03476_ = (1U & (~ ((IData)(dsp_core_top__DOT___03473_) 
                                           ^ (IData)(dsp_core_top__DOT___03474_))));
    dsp_core_top__DOT___04258_ = (1U & (~ ((IData)(dsp_core_top__DOT___04248_) 
                                           ^ (IData)(dsp_core_top__DOT___04249_))));
    dsp_core_top__DOT___03764_ = (1U & (~ ((IData)(dsp_core_top__DOT___03759_) 
                                           ^ (IData)(dsp_core_top__DOT___03760_))));
    dsp_core_top__DOT___02737_ = (1U & (~ ((IData)(dsp_core_top__DOT___02733_) 
                                           & ((~ (IData)(dsp_core_top__DOT___02670_)) 
                                              | (IData)(dsp_core_top__DOT___02736_)))));
    dsp_core_top__DOT___02816_ = (1U & (~ ((IData)(dsp_core_top__DOT___02736_) 
                                           ^ (IData)(dsp_core_top__DOT___02670_))));
    dsp_core_top__DOT___04102_ = (1U ^ ((IData)(dsp_core_top__DOT___04016_) 
                                        ^ (IData)(dsp_core_top__DOT___04017_)));
    dsp_core_top__DOT___04018_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04012_) 
                                               & (IData)(dsp_core_top__DOT___04013_))) 
                                           & ((IData)(dsp_core_top__DOT___04017_) 
                                              | (IData)(dsp_core_top__DOT___04016_)))));
    dsp_core_top__DOT___03305_ = (1U & (~ ((IData)(dsp_core_top__DOT___03290_) 
                                           ^ (IData)(dsp_core_top__DOT___03291_))));
    dsp_core_top__DOT___03200_ = (1U ^ ((IData)(dsp_core_top__DOT___03124_) 
                                        ^ (IData)(dsp_core_top__DOT___03125_)));
    dsp_core_top__DOT___03126_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03118_) 
                                               & (IData)(dsp_core_top__DOT___03119_))) 
                                           & ((IData)(dsp_core_top__DOT___03125_) 
                                              | (IData)(dsp_core_top__DOT___03124_)))));
    dsp_core_top__DOT___02892_ = (1U & (~ ((IData)(dsp_core_top__DOT___02889_) 
                                           ^ (IData)(dsp_core_top__DOT___02890_))));
    dsp_core_top__DOT___04125_ = (1U & (~ ((IData)(dsp_core_top__DOT___04115_) 
                                           ^ (IData)(dsp_core_top__DOT___04116_))));
    dsp_core_top__DOT___04197_ = (1U & (~ ((IData)(dsp_core_top__DOT___04187_) 
                                           ^ (IData)(dsp_core_top__DOT___04188_))));
    dsp_core_top__DOT___03389_ = (1U & (~ ((IData)(dsp_core_top__DOT___03387_) 
                                           ^ (IData)(dsp_core_top__DOT___03388_))));
    dsp_core_top__DOT___03580_ = (1U & (~ ((IData)(dsp_core_top__DOT___03575_) 
                                           ^ (IData)(dsp_core_top__DOT___03576_))));
    dsp_core_top__DOT___03674_ = (1U & (~ ((IData)(dsp_core_top__DOT___03669_) 
                                           ^ (IData)(dsp_core_top__DOT___03670_))));
    dsp_core_top__DOT___02673_ = (1U & (~ ((IData)(dsp_core_top__DOT___02669_) 
                                           & ((~ (IData)(dsp_core_top__DOT___02314_)) 
                                              | (IData)(dsp_core_top__DOT___02672_)))));
    dsp_core_top__DOT___02738_ = (1U ^ ((IData)(dsp_core_top__DOT___02314_) 
                                        ^ (IData)(dsp_core_top__DOT___02672_)));
    dsp_core_top__DOT___03302_ = ((IData)(dsp_core_top__DOT___03298_) 
                                  ^ (IData)(dsp_core_top__DOT___03299_));
    dsp_core_top__DOT___03044_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03036_) 
                                               & (IData)(dsp_core_top__DOT___03037_))) 
                                           & ((IData)(dsp_core_top__DOT___03039_) 
                                              | (IData)(dsp_core_top__DOT___03043_)))));
    dsp_core_top__DOT___03127_ = (1U & (~ ((IData)(dsp_core_top__DOT___03039_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03043_)))));
    dsp_core_top__DOT___02980_ = (1U & (~ ((IData)(dsp_core_top__DOT___02966_) 
                                           & ((~ (IData)(dsp_core_top__DOT___02314_)) 
                                              | (IData)(dsp_core_top__DOT___02967_)))));
    dsp_core_top__DOT___02969_ = ((IData)(dsp_core_top__DOT___02967_) 
                                  ^ (IData)(dsp_core_top__DOT___02314_));
    dsp_core_top__DOT___04019_ = (1U ^ ((IData)(dsp_core_top__DOT___03934_) 
                                        ^ (IData)(dsp_core_top__DOT___03935_)));
    dsp_core_top__DOT___03936_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03930_) 
                                               & (IData)(dsp_core_top__DOT___03931_))) 
                                           & ((IData)(dsp_core_top__DOT___03935_) 
                                              | (IData)(dsp_core_top__DOT___03934_)))));
    dsp_core_top__DOT___03938_ = (1U ^ ((IData)(dsp_core_top__DOT___03848_) 
                                        ^ (IData)(dsp_core_top__DOT___03849_)));
    dsp_core_top__DOT___03850_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03844_) 
                                               & (IData)(dsp_core_top__DOT___03845_))) 
                                           & ((IData)(dsp_core_top__DOT___03849_) 
                                              | (IData)(dsp_core_top__DOT___03848_)))));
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
    vlSelfRef.dsp_core_top__DOT___01130_ = (1U ^ (((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                                   ^ (IData)(dsp_core_top__DOT___01125_)) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___01128_)));
    dsp_core_top__DOT___01150_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                               | (IData)(dsp_core_top__DOT___01125_))) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___01128_))));
    vlSelfRef.dsp_core_top__DOT___01174_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___01161_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___01157_))) 
                                                   & ((IData)(dsp_core_top__DOT___01164_) 
                                                      | (IData)(dsp_core_top__DOT___01163_)))));
    dsp_core_top__DOT___01165_ = (1U & (~ ((IData)(dsp_core_top__DOT___01164_) 
                                           ^ (IData)(dsp_core_top__DOT___01163_))));
    dsp_core_top__DOT___01149_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                  ^ (IData)(dsp_core_top__DOT___01146_));
    dsp_core_top__DOT___00633_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00631_) 
                                               & (IData)(__VdfgRegularize_he50b618e_0_12))) 
                                           & ((IData)(dsp_core_top__DOT___00546_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___00549_)))));
    dsp_core_top__DOT___01022_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_12)) 
                                           ^ (IData)(dsp_core_top__DOT___00631_))));
    dsp_core_top__DOT___03492_ = ((IData)(dsp_core_top__DOT___03487_) 
                                  ^ (IData)(dsp_core_top__DOT___03488_));
    dsp_core_top__DOT___04042_ = (1U & (~ ((IData)(dsp_core_top__DOT___04032_) 
                                           ^ (IData)(dsp_core_top__DOT___04033_))));
    dsp_core_top__DOT___03229_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03212_) 
                                            | (IData)(dsp_core_top__DOT___03209_))) 
                                        | ((IData)(dsp_core_top__DOT___03210_) 
                                           & (IData)(dsp_core_top__DOT___03211_))));
    dsp_core_top__DOT___03214_ = (1U & (~ ((IData)(dsp_core_top__DOT___03212_) 
                                           ^ (IData)(dsp_core_top__DOT___03209_))));
    dsp_core_top__DOT___03314_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02330_) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                                  & (IData)(dsp_core_top__DOT___03312_)))) 
                                           & ((IData)(dsp_core_top__DOT___03218_) 
                                              | (IData)(dsp_core_top__DOT___03310_)))));
    dsp_core_top__DOT___03402_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02330_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                           ^ (IData)(dsp_core_top__DOT___03312_))));
    dsp_core_top__DOT___03599_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02330_) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                                  & (IData)(dsp_core_top__DOT___03597_)))) 
                                           & ((IData)(dsp_core_top__DOT___03504_) 
                                              | (IData)(dsp_core_top__DOT___03595_)))));
    dsp_core_top__DOT___03673_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02330_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))) 
                                        ^ (IData)(dsp_core_top__DOT___03597_)));
    dsp_core_top__DOT___03953_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02330_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                           ^ (IData)(dsp_core_top__DOT___03871_))));
    dsp_core_top__DOT___03874_ = ((~ ((IData)(dsp_core_top__DOT___02330_) 
                                      & ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                         & (IData)(dsp_core_top__DOT___03871_)))) 
                                  & ((IData)(dsp_core_top__DOT___03784_) 
                                     | (IData)(dsp_core_top__DOT___03869_)));
    dsp_core_top__DOT___03138_ = (1U & (~ ((IData)(dsp_core_top__DOT___03135_) 
                                           ^ (IData)(dsp_core_top__DOT___03136_))));
    dsp_core_top__DOT___03507_ = ((IData)(dsp_core_top__DOT___03418_) 
                                  ^ (IData)(dsp_core_top__DOT___03504_));
    dsp_core_top__DOT___03221_ = ((IData)(dsp_core_top__DOT___03145_) 
                                  ^ (IData)(dsp_core_top__DOT___03218_));
    __VdfgRegularize_he50b618e_0_180 = ((IData)(dsp_core_top__DOT___02818_) 
                                        & (~ ((IData)(dsp_core_top__DOT___02331_) 
                                              & (IData)(dsp_core_top__DOT___02819_))));
    dsp_core_top__DOT___02381_ = (1U & (~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_165)) 
                                               & (IData)(dsp_core_top__DOT___02309_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___02331_) 
                                                 & (IData)(dsp_core_top__DOT___02335_))))));
    dsp_core_top__DOT___02822_ = (1U ^ ((IData)(dsp_core_top__DOT___02331_) 
                                        ^ (IData)(dsp_core_top__DOT___02819_)));
    dsp_core_top__DOT___02337_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02331_)) 
                                           ^ (IData)(dsp_core_top__DOT___02335_))));
    dsp_core_top__DOT___02741_ = (1U & (~ ((IData)(dsp_core_top__DOT___02740_) 
                                           & ((IData)(dsp_core_top__DOT___02311_) 
                                              | (IData)(dsp_core_top__DOT___02331_)))));
    dsp_core_top__DOT___02384_ = (1U & (~ ((IData)(dsp_core_top__DOT___02383_) 
                                           & ((IData)(dsp_core_top__DOT___02382_) 
                                              | (IData)(dsp_core_top__DOT___02331_)))));
    dsp_core_top__DOT___04047_ = (1U & (~ ((IData)(dsp_core_top__DOT___02374_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02536_))));
    dsp_core_top__DOT___02979_ = ((~ ((IData)(dsp_core_top__DOT___02374_) 
                                      & ((IData)(dsp_core_top__DOT___02976_) 
                                         & (IData)(vlSelfRef.dsp_core_top__DOT___02393_)))) 
                                  & ((IData)(dsp_core_top__DOT___02740_) 
                                     | (IData)(vlSelfRef.dsp_core_top__DOT___02390_)));
    dsp_core_top__DOT___03055_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02374_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))) 
                                           ^ (IData)(dsp_core_top__DOT___02976_))));
    dsp_core_top__DOT___02677_ = (1U & (~ ((IData)(dsp_core_top__DOT___02331_) 
                                           & (IData)(dsp_core_top__DOT___02374_))));
    __VdfgRegularize_he50b618e_0_171 = ((IData)(dsp_core_top__DOT___02295_) 
                                        | (IData)(dsp_core_top__DOT___02374_));
    dsp_core_top__DOT___02902_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02374_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02391_))) 
                                           ^ (IData)(dsp_core_top__DOT___02331_))));
    dsp_core_top__DOT___03330_ = (1U & (~ ((IData)(dsp_core_top__DOT___02374_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___03331_ = (1U & (~ ((IData)(dsp_core_top__DOT___02374_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___03064_ = (1U & (~ ((IData)(dsp_core_top__DOT___02374_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    dsp_core_top__DOT___03063_ = (1U & (~ ((IData)(dsp_core_top__DOT___02374_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))));
    dsp_core_top__DOT___03866_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02374_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                           ^ (IData)(dsp_core_top__DOT___03787_))));
    dsp_core_top__DOT___02375_ = (1U & (~ ((IData)(dsp_core_top__DOT___02292_) 
                                           & (IData)(dsp_core_top__DOT___02374_))));
    dsp_core_top__DOT___03790_ = ((~ ((IData)(dsp_core_top__DOT___02374_) 
                                      & ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                         & (IData)(dsp_core_top__DOT___03787_)))) 
                                  & ((IData)(dsp_core_top__DOT___03696_) 
                                     | (IData)(dsp_core_top__DOT___03785_)));
    dsp_core_top__DOT___03605_ = (1U & (~ ((IData)(dsp_core_top__DOT___02374_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02510_))));
    dsp_core_top__DOT___03603_ = ((IData)(dsp_core_top__DOT___02374_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02509_));
    __VdfgRegularize_he50b618e_0_227 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___02352_) 
                                                  | (IData)(dsp_core_top__DOT___02360_))) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___02353_)));
    if (vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub) {
        dsp_core_top__DOT___02368_ = dsp_core_top__DOT___02351_;
        dsp_core_top__DOT___02365_ = (1U & (IData)(dsp_core_top__DOT___02356_));
    } else {
        dsp_core_top__DOT___02368_ = dsp_core_top__DOT___02360_;
        dsp_core_top__DOT___02365_ = (1U & (~ (IData)(__VdfgRegularize_he50b618e_0_227)));
    }
    dsp_core_top__DOT___04654_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04639_) 
                                               | (~ (IData)(dsp_core_top__DOT___04640_)))) 
                                           | (~ ((IData)(dsp_core_top__DOT___04650_) 
                                                 | (IData)(dsp_core_top__DOT___04652_))))));
    dsp_core_top__DOT___04610_ = ((IData)(dsp_core_top__DOT___04607_) 
                                  ^ (IData)(dsp_core_top__DOT___04608_));
    dsp_core_top__DOT___04581_ = (1U & (~ ((IData)(dsp_core_top__DOT___04549_) 
                                           ^ (IData)(dsp_core_top__DOT___04550_))));
    dsp_core_top__DOT___04551_ = (1U & (~ ((IData)(dsp_core_top__DOT___04549_) 
                                           & (IData)(dsp_core_top__DOT___04550_))));
    dsp_core_top__DOT___04517_ = (1U & (~ ((IData)(dsp_core_top__DOT___04514_) 
                                           | (~ (IData)(dsp_core_top__DOT___04515_)))));
    dsp_core_top__DOT___04518_ = (1U & (~ ((IData)(dsp_core_top__DOT___04514_) 
                                           ^ (IData)(dsp_core_top__DOT___04515_))));
    dsp_core_top__DOT___04424_ = ((~ ((IData)(dsp_core_top__DOT___04417_) 
                                      & (IData)(dsp_core_top__DOT___04419_))) 
                                  & ((IData)(dsp_core_top__DOT___04421_) 
                                     | (IData)(dsp_core_top__DOT___04422_)));
    dsp_core_top__DOT___04475_ = ((IData)(dsp_core_top__DOT___04421_) 
                                  ^ (IData)(dsp_core_top__DOT___04422_));
    dsp_core_top__DOT___04331_ = (1U & (~ ((IData)(dsp_core_top__DOT___04300_) 
                                           ^ (IData)(dsp_core_top__DOT___04301_))));
    dsp_core_top__DOT___03771_ = (1U & (~ ((IData)(dsp_core_top__DOT___03751_) 
                                           ^ (IData)(dsp_core_top__DOT___03752_))));
    dsp_core_top__DOT___03567_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03564_) 
                                               & (IData)(dsp_core_top__DOT___03565_))) 
                                           & ((IData)(dsp_core_top__DOT___03551_) 
                                              | (IData)(dsp_core_top__DOT___03552_)))));
    dsp_core_top__DOT___03662_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03564_)) 
                                           ^ (IData)(dsp_core_top__DOT___03565_))));
    dsp_core_top__DOT___04380_ = (1U ^ ((IData)(dsp_core_top__DOT___04375_) 
                                        ^ (IData)(dsp_core_top__DOT___04377_)));
    dsp_core_top__DOT___04205_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04165_) 
                                               | (IData)(dsp_core_top__DOT___04174_))) 
                                           | ((IData)(dsp_core_top__DOT___04171_) 
                                              & (~ (IData)(dsp_core_top__DOT___04172_))))));
    dsp_core_top__DOT___04176_ = (1U & (~ ((IData)(dsp_core_top__DOT___04165_) 
                                           ^ (IData)(dsp_core_top__DOT___04174_))));
    dsp_core_top__DOT___03495_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03473_) 
                                               & (IData)(dsp_core_top__DOT___03474_))) 
                                           & ((IData)(dsp_core_top__DOT___03476_) 
                                              | (IData)(dsp_core_top__DOT___03472_)))));
    dsp_core_top__DOT___03477_ = (1U & (~ ((IData)(dsp_core_top__DOT___03476_) 
                                           ^ (IData)(dsp_core_top__DOT___03472_))));
    dsp_core_top__DOT___04259_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04248_) 
                                               & (IData)(dsp_core_top__DOT___04249_))) 
                                           & ((IData)(dsp_core_top__DOT___04258_) 
                                              | (IData)(dsp_core_top__DOT___04257_)))));
    dsp_core_top__DOT___04321_ = ((IData)(dsp_core_top__DOT___04258_) 
                                  ^ (IData)(dsp_core_top__DOT___04257_));
    dsp_core_top__DOT___03765_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03759_) 
                                               & (IData)(dsp_core_top__DOT___03760_))) 
                                           & ((IData)(dsp_core_top__DOT___03764_) 
                                              | (IData)(dsp_core_top__DOT___03763_)))));
    dsp_core_top__DOT___03852_ = (1U ^ ((IData)(dsp_core_top__DOT___03763_) 
                                        ^ (IData)(dsp_core_top__DOT___03764_)));
    dsp_core_top__DOT___02823_ = (1U & (~ ((IData)(dsp_core_top__DOT___02815_) 
                                           ^ (IData)(dsp_core_top__DOT___02816_))));
    dsp_core_top__DOT___04104_ = ((IData)(dsp_core_top__DOT___04085_) 
                                  ^ (IData)(dsp_core_top__DOT___04102_));
    dsp_core_top__DOT___03215_ = ((IData)(dsp_core_top__DOT___03199_) 
                                  ^ (IData)(dsp_core_top__DOT___03200_));
    dsp_core_top__DOT___02898_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02889_) 
                                               & (IData)(dsp_core_top__DOT___02890_))) 
                                           & ((IData)(dsp_core_top__DOT___02892_) 
                                              | (IData)(dsp_core_top__DOT___02897_)))));
    dsp_core_top__DOT___02972_ = (1U & (~ ((IData)(dsp_core_top__DOT___02892_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02897_)))));
    dsp_core_top__DOT___04126_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04115_) 
                                               & (IData)(dsp_core_top__DOT___04116_))) 
                                           & ((IData)(dsp_core_top__DOT___04125_) 
                                              | (IData)(dsp_core_top__DOT___04124_)))));
    dsp_core_top__DOT___04200_ = ((IData)(dsp_core_top__DOT___04125_) 
                                  ^ (IData)(dsp_core_top__DOT___04124_));
    dsp_core_top__DOT___04198_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04187_) 
                                               & (IData)(dsp_core_top__DOT___04188_))) 
                                           & ((IData)(dsp_core_top__DOT___04197_) 
                                              | (IData)(dsp_core_top__DOT___04196_)))));
    dsp_core_top__DOT___04261_ = ((IData)(dsp_core_top__DOT___04197_) 
                                  ^ (IData)(dsp_core_top__DOT___04196_));
    dsp_core_top__DOT___03407_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03389_) 
                                               | (IData)(dsp_core_top__DOT___03386_))) 
                                           | ((IData)(dsp_core_top__DOT___03387_) 
                                              & (IData)(dsp_core_top__DOT___03388_)))));
    dsp_core_top__DOT___03391_ = (1U & (~ ((IData)(dsp_core_top__DOT___03389_) 
                                           ^ (IData)(dsp_core_top__DOT___03386_))));
    dsp_core_top__DOT___02676_ = (1U & (~ ((IData)(dsp_core_top__DOT___02673_) 
                                           ^ (IData)(dsp_core_top__DOT___02674_))));
    dsp_core_top__DOT___02744_ = (1U & (~ ((IData)(dsp_core_top__DOT___02737_) 
                                           ^ (IData)(dsp_core_top__DOT___02738_))));
    dsp_core_top__DOT___03320_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03298_) 
                                               & (IData)(dsp_core_top__DOT___03299_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___03297_) 
                                                 & (IData)(dsp_core_top__DOT___03302_))))));
    dsp_core_top__DOT___03304_ = (1U ^ ((IData)(dsp_core_top__DOT___03297_) 
                                        ^ (IData)(dsp_core_top__DOT___03302_)));
    dsp_core_top__DOT___03140_ = (1U & (~ ((IData)(dsp_core_top__DOT___03126_) 
                                           ^ (IData)(dsp_core_top__DOT___03127_))));
    dsp_core_top__DOT___02971_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02963_) 
                                               & (IData)(dsp_core_top__DOT___02964_))) 
                                           & ((IData)(dsp_core_top__DOT___02970_) 
                                              | (IData)(dsp_core_top__DOT___02969_)))));
    dsp_core_top__DOT___03045_ = (1U ^ ((IData)(dsp_core_top__DOT___02969_) 
                                        ^ (IData)(dsp_core_top__DOT___02970_)));
    dsp_core_top__DOT___04021_ = ((IData)(dsp_core_top__DOT___04002_) 
                                  ^ (IData)(dsp_core_top__DOT___04019_));
    dsp_core_top__DOT___03940_ = ((IData)(dsp_core_top__DOT___03937_) 
                                  ^ (IData)(dsp_core_top__DOT___03938_));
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
    dsp_core_top__DOT___01167_ = ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                  ^ (IData)(dsp_core_top__DOT___01165_));
    vlSelfRef.dsp_core_top__DOT___01152_ = (1U ^ ((IData)(dsp_core_top__DOT___01149_) 
                                                  ^ (IData)(dsp_core_top__DOT___01150_)));
    dsp_core_top__DOT___01168_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___04982_) 
                                               & (IData)(dsp_core_top__DOT___01146_))) 
                                           & ((IData)(dsp_core_top__DOT___01150_) 
                                              | (IData)(dsp_core_top__DOT___01149_)))));
    dsp_core_top__DOT___01025_ = ((IData)(dsp_core_top__DOT___00544_) 
                                  ^ (IData)(dsp_core_top__DOT___00633_));
    dsp_core_top__DOT___04128_ = ((IData)(dsp_core_top__DOT___04042_) 
                                  ^ (IData)(dsp_core_top__DOT___04041_));
    dsp_core_top__DOT___04043_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04032_) 
                                               & (IData)(dsp_core_top__DOT___04033_))) 
                                           & ((IData)(dsp_core_top__DOT___04042_) 
                                              | (IData)(dsp_core_top__DOT___04041_)))));
    dsp_core_top__DOT___03405_ = (1U & (~ ((IData)(dsp_core_top__DOT___03401_) 
                                           ^ (IData)(dsp_core_top__DOT___03402_))));
    dsp_core_top__DOT___03675_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03669_) 
                                               & (IData)(dsp_core_top__DOT___03670_))) 
                                           & ((IData)(dsp_core_top__DOT___03674_) 
                                              | (IData)(dsp_core_top__DOT___03673_)))));
    dsp_core_top__DOT___03767_ = (1U ^ ((IData)(dsp_core_top__DOT___03673_) 
                                        ^ (IData)(dsp_core_top__DOT___03674_)));
    dsp_core_top__DOT___03962_ = (1U & (~ ((IData)(dsp_core_top__DOT___03952_) 
                                           ^ (IData)(dsp_core_top__DOT___03953_))));
    dsp_core_top__DOT___03156_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03135_) 
                                               & (IData)(dsp_core_top__DOT___03136_))) 
                                           & ((IData)(dsp_core_top__DOT___03138_) 
                                              | (IData)(dsp_core_top__DOT___03134_)))));
    dsp_core_top__DOT___03139_ = (1U & (~ ((IData)(dsp_core_top__DOT___03138_) 
                                           ^ (IData)(dsp_core_top__DOT___03134_))));
    dsp_core_top__DOT___03579_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02374_) 
                                            & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))) 
                                        ^ (IData)(dsp_core_top__DOT___03507_)));
    dsp_core_top__DOT___03509_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02374_) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                                  & (IData)(dsp_core_top__DOT___03507_)))) 
                                           & ((IData)(dsp_core_top__DOT___03417_) 
                                              | (IData)(dsp_core_top__DOT___03505_)))));
    dsp_core_top__DOT___03223_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02374_) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                                  & (IData)(dsp_core_top__DOT___03221_)))) 
                                           & ((IData)(dsp_core_top__DOT___03144_) 
                                              | (IData)(dsp_core_top__DOT___03219_)))));
    dsp_core_top__DOT___03315_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02374_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                           ^ (IData)(dsp_core_top__DOT___03221_))));
    dsp_core_top__DOT___02379_ = (1U & (~ ((IData)(dsp_core_top__DOT___02317_) 
                                           ^ (IData)(dsp_core_top__DOT___02337_))));
    dsp_core_top__DOT___03057_ = (1U & (~ ((IData)(dsp_core_top__DOT___03054_) 
                                           ^ (IData)(dsp_core_top__DOT___03055_))));
    dsp_core_top__DOT___03420_ = ((IData)(dsp_core_top__DOT___03331_) 
                                  ^ (IData)(dsp_core_top__DOT___03417_));
    dsp_core_top__DOT___03147_ = ((IData)(dsp_core_top__DOT___03064_) 
                                  ^ (IData)(dsp_core_top__DOT___03144_));
    dsp_core_top__DOT___03875_ = (1U & (~ ((IData)(dsp_core_top__DOT___03865_) 
                                           ^ (IData)(dsp_core_top__DOT___03866_))));
    dsp_core_top__DOT___02753_ = (1U & (~ ((IData)(dsp_core_top__DOT___02740_) 
                                           & ((IData)(dsp_core_top__DOT___02375_) 
                                              | (IData)(dsp_core_top__DOT___02741_)))));
    dsp_core_top__DOT___02413_ = (1U & (~ ((IData)(dsp_core_top__DOT___02383_) 
                                           & ((IData)(dsp_core_top__DOT___02375_) 
                                              | (IData)(dsp_core_top__DOT___02384_)))));
    dsp_core_top__DOT___02742_ = ((IData)(dsp_core_top__DOT___02375_) 
                                  ^ (IData)(dsp_core_top__DOT___02741_));
    dsp_core_top__DOT___02385_ = ((IData)(dsp_core_top__DOT___02375_) 
                                  ^ (IData)(dsp_core_top__DOT___02384_));
    dsp_core_top__DOT___02416_ = ((IData)(__VdfgRegularize_he50b618e_0_168)
                                   ? (IData)(dsp_core_top__DOT___02375_)
                                   : (IData)(dsp_core_top__DOT___02374_));
    dsp_core_top__DOT___02678_ = ((IData)(dsp_core_top__DOT___02331_)
                                   ? (IData)(dsp_core_top__DOT___02374_)
                                   : (IData)(dsp_core_top__DOT___02375_));
    dsp_core_top__DOT___03700_ = ((IData)(dsp_core_top__DOT___03605_) 
                                  ^ (IData)(dsp_core_top__DOT___03696_));
    dsp_core_top__DOT___02370_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02354_) 
                                           ^ (IData)(dsp_core_top__DOT___02368_))));
    dsp_core_top__DOT___02369_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02354_)) 
                                           ^ (IData)(dsp_core_top__DOT___02368_))));
    dsp_core_top__DOT___02364_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub) 
                                               | (IData)(__VdfgRegularize_he50b618e_0_227))) 
                                           | ((IData)(dsp_core_top__DOT___02356_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT__u_pre_adder__02ead_sub)))));
    dsp_core_top__DOT___04611_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04607_) 
                                               | (IData)(dsp_core_top__DOT___04608_))) 
                                           | ((IData)(dsp_core_top__DOT___04603_) 
                                              & (IData)(dsp_core_top__DOT___04610_)))));
    dsp_core_top__DOT___04620_ = (1U ^ ((IData)(dsp_core_top__DOT___04603_) 
                                        ^ (IData)(dsp_core_top__DOT___04610_)));
    dsp_core_top__DOT___04583_ = ((IData)(dsp_core_top__DOT___04580_) 
                                  ^ (IData)(dsp_core_top__DOT___04581_));
    dsp_core_top__DOT___04521_ = ((IData)(dsp_core_top__DOT___04518_) 
                                  & (IData)(dsp_core_top__DOT___04519_));
    dsp_core_top__DOT___04552_ = (1U & (~ ((IData)(dsp_core_top__DOT___04518_) 
                                           ^ (IData)(dsp_core_top__DOT___04519_))));
    dsp_core_top__DOT___04478_ = ((IData)(dsp_core_top__DOT___04474_) 
                                  ^ (IData)(dsp_core_top__DOT___04475_));
    dsp_core_top__DOT___03681_ = (1U & (~ ((IData)(dsp_core_top__DOT___03661_) 
                                           ^ (IData)(dsp_core_top__DOT___03662_))));
    dsp_core_top__DOT___04381_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04375_) 
                                               & (IData)(dsp_core_top__DOT___04377_))) 
                                           & ((IData)(dsp_core_top__DOT___04379_) 
                                              | (IData)(dsp_core_top__DOT___04380_)))));
    dsp_core_top__DOT___04430_ = ((IData)(dsp_core_top__DOT___04379_) 
                                  ^ (IData)(dsp_core_top__DOT___04380_));
    dsp_core_top__DOT___04179_ = (1U & (~ ((IData)(dsp_core_top__DOT___04176_) 
                                           | (~ (IData)(dsp_core_top__DOT___04177_)))));
    dsp_core_top__DOT___04241_ = (1U & (~ ((IData)(dsp_core_top__DOT___04176_) 
                                           ^ (IData)(dsp_core_top__DOT___04177_))));
    dsp_core_top__DOT___03479_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03463_) 
                                               & (~ (IData)(dsp_core_top__DOT___03464_)))) 
                                           & ((IData)(dsp_core_top__DOT___03477_) 
                                              | (IData)(dsp_core_top__DOT___03478_)))));
    dsp_core_top__DOT___03568_ = ((IData)(dsp_core_top__DOT___03477_) 
                                  ^ (IData)(dsp_core_top__DOT___03478_));
    dsp_core_top__DOT___04324_ = (1U ^ ((IData)(dsp_core_top__DOT___04319_) 
                                        ^ (IData)(dsp_core_top__DOT___04321_)));
    dsp_core_top__DOT___03854_ = ((IData)(dsp_core_top__DOT___03851_) 
                                  ^ (IData)(dsp_core_top__DOT___03852_));
    dsp_core_top__DOT___02824_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02815_) 
                                               & (IData)(dsp_core_top__DOT___02816_))) 
                                           & ((IData)(dsp_core_top__DOT___02823_) 
                                              | (IData)(dsp_core_top__DOT___02822_)))));
    dsp_core_top__DOT___02900_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02822_)) 
                                           ^ (IData)(dsp_core_top__DOT___02823_))));
    dsp_core_top__DOT___04133_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04085_) 
                                               | (IData)(dsp_core_top__DOT___04102_))) 
                                           | ((IData)(dsp_core_top__DOT___04101_) 
                                              & (IData)(dsp_core_top__DOT___04104_)))));
    dsp_core_top__DOT___04105_ = (1U & (~ ((IData)(dsp_core_top__DOT___04101_) 
                                           ^ (IData)(dsp_core_top__DOT___04104_))));
    dsp_core_top__DOT___03307_ = ((IData)(dsp_core_top__DOT___03214_) 
                                  ^ (IData)(dsp_core_top__DOT___03215_));
    dsp_core_top__DOT___03216_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03199_) 
                                               & (~ (IData)(dsp_core_top__DOT___03200_)))) 
                                           & ((IData)(dsp_core_top__DOT___03214_) 
                                              | (IData)(dsp_core_top__DOT___03215_)))));
    dsp_core_top__DOT___04203_ = (1U ^ ((IData)(dsp_core_top__DOT___04198_) 
                                        ^ (IData)(dsp_core_top__DOT___04200_)));
    dsp_core_top__DOT___04264_ = (1U ^ ((IData)(dsp_core_top__DOT___04259_) 
                                        ^ (IData)(dsp_core_top__DOT___04261_)));
    dsp_core_top__DOT___03393_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03377_) 
                                               & (~ (IData)(dsp_core_top__DOT___03378_)))) 
                                           & ((IData)(dsp_core_top__DOT___03391_) 
                                              | (IData)(dsp_core_top__DOT___03392_)))));
    dsp_core_top__DOT___03480_ = ((IData)(dsp_core_top__DOT___03391_) 
                                  ^ (IData)(dsp_core_top__DOT___03392_));
    dsp_core_top__DOT___03306_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03290_) 
                                               & (IData)(dsp_core_top__DOT___03291_))) 
                                           & ((IData)(dsp_core_top__DOT___03305_) 
                                              | (IData)(dsp_core_top__DOT___03304_)))));
    dsp_core_top__DOT___03394_ = ((IData)(dsp_core_top__DOT___03305_) 
                                  ^ (IData)(dsp_core_top__DOT___03304_));
    dsp_core_top__DOT___02985_ = (1U & (~ ((IData)(dsp_core_top__DOT___02971_) 
                                           ^ (IData)(dsp_core_top__DOT___02972_))));
    dsp_core_top__DOT___03059_ = ((IData)(dsp_core_top__DOT___03044_) 
                                  ^ (IData)(dsp_core_top__DOT___03045_));
    dsp_core_top__DOT___04051_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04002_) 
                                            | (IData)(dsp_core_top__DOT___04019_))) 
                                        | ((IData)(dsp_core_top__DOT___04018_) 
                                           & (IData)(dsp_core_top__DOT___04021_))));
    dsp_core_top__DOT___04022_ = (1U & (~ ((IData)(dsp_core_top__DOT___04018_) 
                                           ^ (IData)(dsp_core_top__DOT___04021_))));
    dsp_core_top__DOT___03970_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03937_) 
                                               | (IData)(dsp_core_top__DOT___03938_))) 
                                           | ((IData)(dsp_core_top__DOT___03936_) 
                                              & (IData)(dsp_core_top__DOT___03940_)))));
    dsp_core_top__DOT___03941_ = (1U & (~ ((IData)(dsp_core_top__DOT___03936_) 
                                           ^ (IData)(dsp_core_top__DOT___03940_))));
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
    vlSelfRef.dsp_core_top__DOT___01175_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___01168_) 
                                                     & (IData)(dsp_core_top__DOT___01167_))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04981_) 
                                                      | (IData)(dsp_core_top__DOT___01165_)))));
    vlSelfRef.dsp_core_top__DOT___01171_ = (1U ^ ((IData)(dsp_core_top__DOT___01167_) 
                                                  ^ (IData)(dsp_core_top__DOT___01168_)));
    dsp_core_top__DOT___04131_ = (1U ^ ((IData)(dsp_core_top__DOT___04126_) 
                                        ^ (IData)(dsp_core_top__DOT___04128_)));
    dsp_core_top__DOT___03769_ = ((IData)(dsp_core_top__DOT___03766_) 
                                  ^ (IData)(dsp_core_top__DOT___03767_));
    dsp_core_top__DOT___04045_ = ((IData)(dsp_core_top__DOT___03962_) 
                                  ^ (IData)(dsp_core_top__DOT___03961_));
    dsp_core_top__DOT___03963_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03952_) 
                                               & (IData)(dsp_core_top__DOT___03953_))) 
                                           & ((IData)(dsp_core_top__DOT___03962_) 
                                              | (IData)(dsp_core_top__DOT___03961_)))));
    dsp_core_top__DOT___03217_ = ((IData)(dsp_core_top__DOT___03139_) 
                                  ^ (IData)(dsp_core_top__DOT___03140_));
    dsp_core_top__DOT___03141_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03126_) 
                                               & (IData)(dsp_core_top__DOT___03127_))) 
                                           & ((IData)(dsp_core_top__DOT___03139_) 
                                              | (IData)(dsp_core_top__DOT___03140_)))));
    dsp_core_top__DOT___03582_ = ((~ ((IData)(dsp_core_top__DOT___03575_) 
                                      & (IData)(dsp_core_top__DOT___03576_))) 
                                  & ((IData)(dsp_core_top__DOT___03580_) 
                                     | (IData)(dsp_core_top__DOT___03579_)));
    dsp_core_top__DOT___03677_ = (1U ^ ((IData)(dsp_core_top__DOT___03579_) 
                                        ^ (IData)(dsp_core_top__DOT___03580_)));
    dsp_core_top__DOT___03318_ = (1U & (~ ((IData)(dsp_core_top__DOT___03314_) 
                                           ^ (IData)(dsp_core_top__DOT___03315_))));
    dsp_core_top__DOT___03074_ = ((~ ((IData)(dsp_core_top__DOT___03054_) 
                                      & (IData)(dsp_core_top__DOT___03055_))) 
                                  & ((IData)(dsp_core_top__DOT___03057_) 
                                     | (IData)(dsp_core_top__DOT___03053_)));
    dsp_core_top__DOT___03058_ = (1U & (~ ((IData)(dsp_core_top__DOT___03057_) 
                                           ^ (IData)(dsp_core_top__DOT___03053_))));
    dsp_core_top__DOT___03965_ = ((IData)(dsp_core_top__DOT___03875_) 
                                  ^ (IData)(dsp_core_top__DOT___03874_));
    dsp_core_top__DOT___03876_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03865_) 
                                               & (IData)(dsp_core_top__DOT___03866_))) 
                                           & ((IData)(dsp_core_top__DOT___03875_) 
                                              | (IData)(dsp_core_top__DOT___03874_)))));
    dsp_core_top__DOT___02745_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02737_) 
                                               & (IData)(dsp_core_top__DOT___02738_))) 
                                           & ((~ (IData)(dsp_core_top__DOT___02742_)) 
                                              | (IData)(dsp_core_top__DOT___02744_)))));
    dsp_core_top__DOT___02825_ = ((IData)(dsp_core_top__DOT___02744_) 
                                  ^ (IData)(dsp_core_top__DOT___02742_));
    dsp_core_top__DOT___02387_ = (1U & (~ ((IData)(dsp_core_top__DOT___02381_) 
                                           ^ (IData)(dsp_core_top__DOT___02385_))));
    dsp_core_top__DOT___02748_ = (1U & (~ ((IData)(dsp_core_top__DOT___02370_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___02390_))));
    dsp_core_top__DOT___02371_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02292_)) 
                                           | (IData)(dsp_core_top__DOT___02370_))));
    dsp_core_top__DOT___03606_ = (1U & (~ ((IData)(dsp_core_top__DOT___02370_) 
                                           | ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02510_)) 
                                              | (~ (IData)(dsp_core_top__DOT___03603_))))));
    dsp_core_top__DOT___03490_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02369_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02454_))) 
                                           ^ (IData)(dsp_core_top__DOT___03420_))));
    dsp_core_top__DOT___03967_ = (1U & (~ ((IData)(dsp_core_top__DOT___02369_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02536_))));
    dsp_core_top__DOT___02568_ = (1U & (~ ((IData)(dsp_core_top__DOT___02295_) 
                                           | (IData)(dsp_core_top__DOT___02369_))));
    dsp_core_top__DOT___02904_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02369_) 
                                               & ((IData)(dsp_core_top__DOT___02902_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02393_)))) 
                                           & ((IData)(dsp_core_top__DOT___02677_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___02390_)))));
    dsp_core_top__DOT___03422_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02369_) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02454_) 
                                                  & (IData)(dsp_core_top__DOT___03420_)))) 
                                           & ((IData)(dsp_core_top__DOT___03330_) 
                                              | (IData)(dsp_core_top__DOT___03418_)))));
    dsp_core_top__DOT___03224_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02369_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02426_))) 
                                           ^ (IData)(dsp_core_top__DOT___03147_))));
    dsp_core_top__DOT___03149_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02369_) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                                  & (IData)(dsp_core_top__DOT___03147_)))) 
                                           & ((IData)(dsp_core_top__DOT___03063_) 
                                              | (IData)(dsp_core_top__DOT___03145_)))));
    dsp_core_top__DOT___02981_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02369_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02393_))) 
                                           ^ (IData)(dsp_core_top__DOT___02902_))));
    dsp_core_top__DOT___03241_ = (1U & (~ ((IData)(dsp_core_top__DOT___02369_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___03242_ = (1U & (~ ((IData)(dsp_core_top__DOT___02369_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___02990_ = (1U & (~ ((IData)(dsp_core_top__DOT___02369_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02427_))));
    dsp_core_top__DOT___02991_ = (1U & (~ ((IData)(dsp_core_top__DOT___02369_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02428_))));
    __VdfgRegularize_he50b618e_0_226 = ((IData)(dsp_core_top__DOT___02369_) 
                                        & (IData)(dsp_core_top__DOT___02292_));
    dsp_core_top__DOT___03702_ = ((~ ((IData)(dsp_core_top__DOT___02369_) 
                                      & ((IData)(vlSelfRef.dsp_core_top__DOT___02516_) 
                                         & (IData)(dsp_core_top__DOT___03700_)))) 
                                  & ((IData)(dsp_core_top__DOT___03605_) 
                                     | (IData)(dsp_core_top__DOT___03696_)));
    dsp_core_top__DOT___03781_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02369_) 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                           ^ (IData)(dsp_core_top__DOT___03700_))));
    __VdfgRegularize_he50b618e_0_192 = (1U & ((~ ((IData)(dsp_core_top__DOT___02369_) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___02510_) 
                                                     & (IData)(dsp_core_top__DOT___03603_)))) 
                                              & (~ 
                                                 ((~ (IData)(dsp_core_top__DOT___03603_)) 
                                                  & ((IData)(dsp_core_top__DOT___02370_) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT___02510_)))))));
    dsp_core_top__DOT___02366_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02292_)) 
                                           | (IData)(dsp_core_top__DOT___02364_))));
    dsp_core_top__DOT___02392_ = (1U & (~ ((IData)(dsp_core_top__DOT___02364_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___02390_))));
    __VdfgRegularize_he50b618e_0_169 = (1U & ((IData)(dsp_core_top__DOT___02364_) 
                                              | (~ (IData)(vlSelfRef.dsp_core_top__DOT___02444_))));
    dsp_core_top__DOT___02512_ = (1U & (~ ((IData)(dsp_core_top__DOT___02364_) 
                                           | (~ (IData)(vlSelfRef.dsp_core_top__DOT___02510_)))));
    dsp_core_top__DOT___02584_ = ((IData)(dsp_core_top__DOT___02294_) 
                                  & (IData)(dsp_core_top__DOT___02365_));
    dsp_core_top__DOT___02394_ = ((IData)(dsp_core_top__DOT___02365_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02393_));
    dsp_core_top__DOT___02367_ = (1U & (~ ((IData)(dsp_core_top__DOT___02292_) 
                                           & (IData)(dsp_core_top__DOT___02365_))));
    dsp_core_top__DOT___02537_ = ((IData)(dsp_core_top__DOT___02365_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02536_));
    dsp_core_top__DOT___02429_ = ((IData)(dsp_core_top__DOT___02365_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02428_));
    dsp_core_top__DOT___02435_ = ((IData)(dsp_core_top__DOT___02365_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02426_));
    dsp_core_top__DOT___02455_ = ((IData)(dsp_core_top__DOT___02365_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02454_));
    __VdfgRegularize_he50b618e_0_172 = ((IData)(dsp_core_top__DOT___02365_) 
                                        & (IData)(vlSelfRef.dsp_core_top__DOT___02509_));
    dsp_core_top__DOT___02430_ = ((IData)(dsp_core_top__DOT___02365_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02427_));
    dsp_core_top__DOT___02451_ = (1U & (~ ((IData)(dsp_core_top__DOT___02365_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___02517_ = ((IData)(dsp_core_top__DOT___02365_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT___02516_));
    dsp_core_top__DOT___04631_ = (1U ^ ((IData)(dsp_core_top__DOT___04620_) 
                                        ^ (IData)(dsp_core_top__DOT___04630_)));
    dsp_core_top__DOT___04584_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04580_) 
                                               | (IData)(dsp_core_top__DOT___04581_))) 
                                           | ((IData)(dsp_core_top__DOT___04577_) 
                                              & (IData)(dsp_core_top__DOT___04583_)))));
    dsp_core_top__DOT___04612_ = (1U & (~ ((IData)(dsp_core_top__DOT___04577_) 
                                           ^ (IData)(dsp_core_top__DOT___04583_))));
    dsp_core_top__DOT___04554_ = ((IData)(dsp_core_top__DOT___04551_) 
                                  ^ (IData)(dsp_core_top__DOT___04552_));
    dsp_core_top__DOT___04487_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04474_) 
                                            & (IData)(dsp_core_top__DOT___04475_))) 
                                        & (~ ((IData)(dsp_core_top__DOT___04470_) 
                                              & (IData)(dsp_core_top__DOT___04478_)))));
    dsp_core_top__DOT___04480_ = (1U ^ ((IData)(dsp_core_top__DOT___04470_) 
                                        ^ (IData)(dsp_core_top__DOT___04478_)));
    dsp_core_top__DOT___04431_ = (1U & (~ ((IData)(dsp_core_top__DOT___04429_) 
                                           ^ (IData)(dsp_core_top__DOT___04430_))));
    dsp_core_top__DOT___04271_ = (1U & (~ ((IData)(dsp_core_top__DOT___04240_) 
                                           ^ (IData)(dsp_core_top__DOT___04241_))));
    dsp_core_top__DOT___03589_ = (1U & (~ ((IData)(dsp_core_top__DOT___03567_) 
                                           ^ (IData)(dsp_core_top__DOT___03568_))));
    dsp_core_top__DOT___04325_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04319_) 
                                               & (IData)(dsp_core_top__DOT___04321_))) 
                                           & ((IData)(dsp_core_top__DOT___04323_) 
                                              | (IData)(dsp_core_top__DOT___04324_)))));
    dsp_core_top__DOT___04382_ = ((IData)(dsp_core_top__DOT___04323_) 
                                  ^ (IData)(dsp_core_top__DOT___04324_));
    dsp_core_top__DOT___03855_ = (1U & (~ ((IData)(dsp_core_top__DOT___03850_) 
                                           ^ (IData)(dsp_core_top__DOT___03854_))));
    dsp_core_top__DOT___03885_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03851_) 
                                            | (IData)(dsp_core_top__DOT___03852_))) 
                                        | ((IData)(dsp_core_top__DOT___03850_) 
                                           & (IData)(dsp_core_top__DOT___03854_))));
    dsp_core_top__DOT___02911_ = (1U & (~ ((IData)(dsp_core_top__DOT___02898_) 
                                           ^ (IData)(dsp_core_top__DOT___02900_))));
    dsp_core_top__DOT___04107_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04087_) 
                                               & (IData)(dsp_core_top__DOT___04088_))) 
                                           & ((IData)(dsp_core_top__DOT___04105_) 
                                              | (IData)(dsp_core_top__DOT___04106_)))));
    dsp_core_top__DOT___04180_ = ((IData)(dsp_core_top__DOT___04105_) 
                                  ^ (IData)(dsp_core_top__DOT___04106_));
    dsp_core_top__DOT___04204_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04198_) 
                                               & (IData)(dsp_core_top__DOT___04200_))) 
                                           & ((IData)(dsp_core_top__DOT___04202_) 
                                              | (IData)(dsp_core_top__DOT___04203_)))));
    dsp_core_top__DOT___04266_ = ((IData)(dsp_core_top__DOT___04202_) 
                                  ^ (IData)(dsp_core_top__DOT___04203_));
    dsp_core_top__DOT___04265_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04259_) 
                                               & (IData)(dsp_core_top__DOT___04261_))) 
                                           & ((IData)(dsp_core_top__DOT___04263_) 
                                              | (IData)(dsp_core_top__DOT___04264_)))));
    dsp_core_top__DOT___04326_ = ((IData)(dsp_core_top__DOT___04263_) 
                                  ^ (IData)(dsp_core_top__DOT___04264_));
    dsp_core_top__DOT___03501_ = (1U & (~ ((IData)(dsp_core_top__DOT___03479_) 
                                           ^ (IData)(dsp_core_top__DOT___03480_))));
    dsp_core_top__DOT___03325_ = (1U & (~ ((IData)(dsp_core_top__DOT___03306_) 
                                           ^ (IData)(dsp_core_top__DOT___03307_))));
    dsp_core_top__DOT___03413_ = (1U & (~ ((IData)(dsp_core_top__DOT___03393_) 
                                           ^ (IData)(dsp_core_top__DOT___03394_))));
    dsp_core_top__DOT___04108_ = ((IData)(dsp_core_top__DOT___04022_) 
                                  ^ (IData)(dsp_core_top__DOT___04023_));
    dsp_core_top__DOT___04024_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04004_) 
                                               & (IData)(dsp_core_top__DOT___04005_))) 
                                           & ((IData)(dsp_core_top__DOT___04022_) 
                                              | (IData)(dsp_core_top__DOT___04023_)))));
    dsp_core_top__DOT___04025_ = ((IData)(dsp_core_top__DOT___03941_) 
                                  ^ (IData)(dsp_core_top__DOT___03942_));
    dsp_core_top__DOT___03943_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03922_) 
                                               & (IData)(dsp_core_top__DOT___03923_))) 
                                           & ((IData)(dsp_core_top__DOT___03941_) 
                                              | (IData)(dsp_core_top__DOT___03942_)))));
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
    vlSelfRef.dsp_core_top__DOT___01176_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01174_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___01175_))));
    dsp_core_top__DOT___04132_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04126_) 
                                               & (IData)(dsp_core_top__DOT___04128_))) 
                                           & ((IData)(dsp_core_top__DOT___04130_) 
                                              | (IData)(dsp_core_top__DOT___04131_)))));
    dsp_core_top__DOT___04206_ = ((IData)(dsp_core_top__DOT___04130_) 
                                  ^ (IData)(dsp_core_top__DOT___04131_));
    dsp_core_top__DOT___03804_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03766_) 
                                               | (IData)(dsp_core_top__DOT___03767_))) 
                                           | ((IData)(dsp_core_top__DOT___03765_) 
                                              & (IData)(dsp_core_top__DOT___03769_)))));
    dsp_core_top__DOT___03770_ = (1U & (~ ((IData)(dsp_core_top__DOT___03765_) 
                                           ^ (IData)(dsp_core_top__DOT___03769_))));
    dsp_core_top__DOT___04048_ = (1U ^ ((IData)(dsp_core_top__DOT___04043_) 
                                        ^ (IData)(dsp_core_top__DOT___04045_)));
    dsp_core_top__DOT___03235_ = (1U & (~ ((IData)(dsp_core_top__DOT___03216_) 
                                           ^ (IData)(dsp_core_top__DOT___03217_))));
    dsp_core_top__DOT___03679_ = ((IData)(dsp_core_top__DOT___03676_) 
                                  ^ (IData)(dsp_core_top__DOT___03677_));
    dsp_core_top__DOT___03060_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03044_) 
                                               & (~ (IData)(dsp_core_top__DOT___03045_)))) 
                                           & ((IData)(dsp_core_top__DOT___03058_) 
                                              | (IData)(dsp_core_top__DOT___03059_)))));
    dsp_core_top__DOT___03142_ = ((IData)(dsp_core_top__DOT___03058_) 
                                  ^ (IData)(dsp_core_top__DOT___03059_));
    dsp_core_top__DOT___03968_ = (1U ^ ((IData)(dsp_core_top__DOT___03963_) 
                                        ^ (IData)(dsp_core_top__DOT___03965_)));
    dsp_core_top__DOT___02838_ = ((IData)(dsp_core_top__DOT___02824_) 
                                  ^ (IData)(dsp_core_top__DOT___02825_));
    dsp_core_top__DOT___02829_ = (1U & (~ ((IData)(dsp_core_top__DOT___02375_) 
                                           ^ (IData)(dsp_core_top__DOT___02748_))));
    dsp_core_top__DOT___02388_ = (1U & (~ ((IData)(dsp_core_top__DOT___02371_) 
                                           ^ (IData)(dsp_core_top__DOT___02387_))));
    dsp_core_top__DOT___02680_ = ((IData)(dsp_core_top__DOT___02371_) 
                                  ^ (IData)(dsp_core_top__DOT___02678_));
    dsp_core_top__DOT___02417_ = (1U & (~ ((IData)(dsp_core_top__DOT___02371_) 
                                           ^ (IData)(dsp_core_top__DOT___02416_))));
    dsp_core_top__DOT___02498_ = ((IData)(__VdfgRegularize_he50b618e_0_171)
                                   ? (IData)(dsp_core_top__DOT___02371_)
                                   : (IData)(dsp_core_top__DOT___02370_));
    dsp_core_top__DOT___02376_ = (1U & (~ ((IData)(dsp_core_top__DOT___02371_) 
                                           & (IData)(dsp_core_top__DOT___02374_))));
    __VdfgRegularize_he50b618e_0_191 = (1U & ((IData)(dsp_core_top__DOT___03606_) 
                                              | (~ 
                                                 (((IData)(dsp_core_top__DOT___02369_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___02510_)) 
                                                  | (IData)(dsp_core_top__DOT___03603_)))));
    dsp_core_top__DOT___03494_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03487_) 
                                               & (IData)(dsp_core_top__DOT___03488_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___03490_) 
                                                 & (IData)(dsp_core_top__DOT___03492_))))));
    dsp_core_top__DOT___03585_ = ((IData)(dsp_core_top__DOT___03490_) 
                                  ^ (IData)(dsp_core_top__DOT___03492_));
    dsp_core_top__DOT___03226_ = (1U & (~ ((IData)(dsp_core_top__DOT___03223_) 
                                           ^ (IData)(dsp_core_top__DOT___03224_))));
    dsp_core_top__DOT___02982_ = (1U & (~ ((IData)(dsp_core_top__DOT___02980_) 
                                           ^ (IData)(dsp_core_top__DOT___02981_))));
    dsp_core_top__DOT___03332_ = ((IData)(dsp_core_top__DOT___03242_) 
                                  ^ (IData)(dsp_core_top__DOT___03330_));
    dsp_core_top__DOT___03065_ = ((IData)(dsp_core_top__DOT___02991_) 
                                  ^ (IData)(dsp_core_top__DOT___03063_));
    dsp_core_top__DOT___02412_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02381_) 
                                               & (IData)(dsp_core_top__DOT___02385_))) 
                                           & ((~ (IData)(__VdfgRegularize_he50b618e_0_226)) 
                                              | (IData)(dsp_core_top__DOT___02387_)))));
    dsp_core_top__DOT___02496_ = (1U & (~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_168)) 
                                               & (IData)(dsp_core_top__DOT___02374_))) 
                                           & ((~ (IData)(__VdfgRegularize_he50b618e_0_226)) 
                                              | (IData)(dsp_core_top__DOT___02416_)))));
    dsp_core_top__DOT___02684_ = (1U & (~ ((IData)(dsp_core_top__DOT___02677_) 
                                           & ((~ (IData)(__VdfgRegularize_he50b618e_0_226)) 
                                              | (IData)(dsp_core_top__DOT___02678_)))));
    dsp_core_top__DOT___02377_ = ((IData)(__VdfgRegularize_he50b618e_0_226)
                                   ? (IData)(dsp_core_top__DOT___02374_)
                                   : (IData)(dsp_core_top__DOT___02375_));
    dsp_core_top__DOT___03792_ = (1U & (~ ((IData)(dsp_core_top__DOT___03780_) 
                                           ^ (IData)(dsp_core_top__DOT___03781_))));
    dsp_core_top__DOT___03782_ = ((IData)(dsp_core_top__DOT___03780_) 
                                  & (IData)(dsp_core_top__DOT___03781_));
    dsp_core_top__DOT___02625_ = ((IData)(dsp_core_top__DOT___02294_) 
                                  | (IData)(dsp_core_top__DOT___02366_));
    dsp_core_top__DOT___02750_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_226)) 
                                           ^ (IData)(dsp_core_top__DOT___02392_))));
    __VdfgRegularize_he50b618e_0_167 = ((~ (IData)(dsp_core_top__DOT___02292_)) 
                                        & (IData)(dsp_core_top__DOT___02392_));
    dsp_core_top__DOT___03244_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_169) 
                                        ^ (IData)(dsp_core_top__DOT___03241_)));
    dsp_core_top__DOT___02448_ = ((~ (IData)(__VdfgRegularize_he50b618e_0_169)) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q));
    dsp_core_top__DOT___03513_ = (1U & ((IData)(dsp_core_top__DOT___02512_) 
                                        ^ (~ ((IData)(dsp_core_top__DOT___02369_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___02509_)))));
    dsp_core_top__DOT___02514_ = (1U & (~ ((IData)(dsp_core_top__DOT___02512_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___02509_))));
    __VdfgRegularize_he50b618e_0_206 = ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                        & (IData)(dsp_core_top__DOT___02394_));
    __VdfgRegularize_he50b618e_0_166 = ((IData)(dsp_core_top__DOT___02367_) 
                                        | (IData)(vlSelfRef.dsp_core_top__DOT___02391_));
    dsp_core_top__DOT___02539_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                           | (~ (IData)(dsp_core_top__DOT___02537_)))));
    dsp_core_top__DOT___02540_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                           & (IData)(dsp_core_top__DOT___02537_))));
    dsp_core_top__DOT___02993_ = ((IData)(dsp_core_top__DOT___02990_) 
                                  ^ (IData)(dsp_core_top__DOT___02429_));
    dsp_core_top__DOT___02475_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                           & (IData)(dsp_core_top__DOT___02429_))));
    __VdfgRegularize_he50b618e_0_170 = ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                        & (IData)(dsp_core_top__DOT___02435_));
    dsp_core_top__DOT___02457_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                           & (IData)(dsp_core_top__DOT___02455_))));
    dsp_core_top__DOT___02515_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_172)
                                         ? (~ (IData)(vlSelfRef.dsp_core_top__DOT___02510_))
                                         : (IData)(dsp_core_top__DOT___02512_)));
    dsp_core_top__DOT___02432_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02428_) 
                                  & (IData)(dsp_core_top__DOT___02430_));
    dsp_core_top__DOT___02460_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02444_)) 
                                           | (IData)(dsp_core_top__DOT___02451_))));
    dsp_core_top__DOT___02461_ = ((IData)(__VdfgRegularize_he50b618e_0_169)
                                   ? (IData)(dsp_core_top__DOT___02451_)
                                   : (IData)(vlSelfRef.dsp_core_top__DOT___02449_));
    dsp_core_top__DOT___02452_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                           | (IData)(dsp_core_top__DOT___02451_))));
    dsp_core_top__DOT___02772_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                           & (IData)(dsp_core_top__DOT___02517_))));
    dsp_core_top__DOT___03692_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_192) 
                                           | (IData)(dsp_core_top__DOT___02517_))));
    dsp_core_top__DOT___03611_ = (1U & (~ ((IData)(dsp_core_top__DOT___02517_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_192))));
    dsp_core_top__DOT___04656_ = (1U & (~ (((IData)(dsp_core_top__DOT___04630_) 
                                            | (IData)(dsp_core_top__DOT___04620_)) 
                                           & ((IData)(dsp_core_top__DOT___04654_) 
                                              | (IData)(dsp_core_top__DOT___04631_)))));
    dsp_core_top__DOT___04613_ = (1U & (~ ((IData)(dsp_core_top__DOT___04611_) 
                                           | (IData)(dsp_core_top__DOT___04612_))));
    dsp_core_top__DOT___04618_ = ((IData)(dsp_core_top__DOT___04611_) 
                                  ^ (IData)(dsp_core_top__DOT___04612_));
    dsp_core_top__DOT___04585_ = (1U & (~ ((IData)(dsp_core_top__DOT___04548_) 
                                           ^ (IData)(dsp_core_top__DOT___04554_))));
    dsp_core_top__DOT___04555_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04551_) 
                                               | (IData)(dsp_core_top__DOT___04552_))) 
                                           | ((IData)(dsp_core_top__DOT___04548_) 
                                              & (IData)(dsp_core_top__DOT___04554_)))));
    dsp_core_top__DOT___04522_ = (1U & (~ ((IData)(dsp_core_top__DOT___04480_) 
                                           ^ (IData)(dsp_core_top__DOT___04481_))));
    dsp_core_top__DOT___04483_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04481_)) 
                                           | (IData)(dsp_core_top__DOT___04480_))));
    dsp_core_top__DOT___04439_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04431_) 
                                               | (IData)(dsp_core_top__DOT___04424_))) 
                                           | ((IData)(dsp_core_top__DOT___04429_) 
                                              & (IData)(dsp_core_top__DOT___04430_)))));
    dsp_core_top__DOT___04433_ = (1U & (~ ((IData)(dsp_core_top__DOT___04431_) 
                                           ^ (IData)(dsp_core_top__DOT___04424_))));
    dsp_core_top__DOT___04386_ = ((IData)(dsp_core_top__DOT___04353_) 
                                  ^ (IData)(dsp_core_top__DOT___04382_));
    dsp_core_top__DOT___03857_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03836_) 
                                               & (IData)(dsp_core_top__DOT___03837_))) 
                                           & ((IData)(dsp_core_top__DOT___03855_) 
                                              | (IData)(dsp_core_top__DOT___03856_)))));
    dsp_core_top__DOT___03944_ = ((IData)(dsp_core_top__DOT___03855_) 
                                  ^ (IData)(dsp_core_top__DOT___03856_));
    dsp_core_top__DOT___04211_ = (1U & (~ ((IData)(dsp_core_top__DOT___04179_) 
                                           ^ (IData)(dsp_core_top__DOT___04180_))));
    dsp_core_top__DOT___04269_ = (1U & (~ ((IData)(dsp_core_top__DOT___04236_) 
                                           ^ (IData)(dsp_core_top__DOT___04266_))));
    dsp_core_top__DOT___04329_ = (1U & (~ ((IData)(dsp_core_top__DOT___04296_) 
                                           ^ (IData)(dsp_core_top__DOT___04326_))));
    dsp_core_top__DOT___04139_ = (1U & (~ ((IData)(dsp_core_top__DOT___04107_) 
                                           ^ (IData)(dsp_core_top__DOT___04108_))));
    dsp_core_top__DOT___04056_ = (1U & (~ ((IData)(dsp_core_top__DOT___04024_) 
                                           ^ (IData)(dsp_core_top__DOT___04025_))));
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
    dsp_core_top__DOT___04209_ = (1U & (~ ((IData)(dsp_core_top__DOT___04205_) 
                                           ^ (IData)(dsp_core_top__DOT___04206_))));
    dsp_core_top__DOT___03772_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03751_) 
                                               & (IData)(dsp_core_top__DOT___03752_))) 
                                           & ((IData)(dsp_core_top__DOT___03770_) 
                                              | (IData)(dsp_core_top__DOT___03771_)))));
    dsp_core_top__DOT___03858_ = ((IData)(dsp_core_top__DOT___03770_) 
                                  ^ (IData)(dsp_core_top__DOT___03771_));
    dsp_core_top__DOT___04134_ = ((IData)(dsp_core_top__DOT___04047_) 
                                  ^ (IData)(dsp_core_top__DOT___04048_));
    dsp_core_top__DOT___04049_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04043_) 
                                               & (IData)(dsp_core_top__DOT___04045_))) 
                                           & ((IData)(dsp_core_top__DOT___04047_) 
                                              | (IData)(dsp_core_top__DOT___04048_)))));
    dsp_core_top__DOT___03714_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03676_) 
                                               | (IData)(dsp_core_top__DOT___03677_))) 
                                           | ((IData)(dsp_core_top__DOT___03675_) 
                                              & (IData)(dsp_core_top__DOT___03679_)))));
    dsp_core_top__DOT___03680_ = (1U & (~ ((IData)(dsp_core_top__DOT___03675_) 
                                           ^ (IData)(dsp_core_top__DOT___03679_))));
    dsp_core_top__DOT___03161_ = (1U & (~ ((IData)(dsp_core_top__DOT___03141_) 
                                           ^ (IData)(dsp_core_top__DOT___03142_))));
    dsp_core_top__DOT___04052_ = ((IData)(dsp_core_top__DOT___03967_) 
                                  ^ (IData)(dsp_core_top__DOT___03968_));
    dsp_core_top__DOT___03969_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03963_) 
                                               & (IData)(dsp_core_top__DOT___03965_))) 
                                           & ((IData)(dsp_core_top__DOT___03967_) 
                                              | (IData)(dsp_core_top__DOT___03968_)))));
    dsp_core_top__DOT___02906_ = (1U & (~ ((IData)(dsp_core_top__DOT___02829_) 
                                           ^ (IData)(dsp_core_top__DOT___02394_))));
    dsp_core_top__DOT___02681_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02673_) 
                                               & (IData)(dsp_core_top__DOT___02674_))) 
                                           & ((IData)(dsp_core_top__DOT___02676_) 
                                              | (IData)(dsp_core_top__DOT___02680_)))));
    dsp_core_top__DOT___02746_ = (1U & (~ ((IData)(dsp_core_top__DOT___02676_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02680_)))));
    dsp_core_top__DOT___02419_ = (1U & (~ ((IData)(dsp_core_top__DOT___02413_) 
                                           ^ (IData)(dsp_core_top__DOT___02417_))));
    dsp_core_top__DOT___02499_ = ((IData)(dsp_core_top__DOT___02366_) 
                                  & (IData)(dsp_core_top__DOT___02498_));
    dsp_core_top__DOT___02831_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02829_) 
                                               & (IData)(dsp_core_top__DOT___02394_))) 
                                           & ((IData)(dsp_core_top__DOT___02376_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___02390_)))));
    dsp_core_top__DOT___03693_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02517_)) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_191))));
    dsp_core_top__DOT___03610_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02517_)) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_191))));
    dsp_core_top__DOT___03586_ = (1U ^ ((IData)(dsp_core_top__DOT___03583_) 
                                        ^ (IData)(dsp_core_top__DOT___03585_)));
    dsp_core_top__DOT___02998_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02982_) 
                                               | (IData)(dsp_core_top__DOT___02979_))) 
                                           | ((IData)(dsp_core_top__DOT___02980_) 
                                              & (IData)(dsp_core_top__DOT___02981_)))));
    dsp_core_top__DOT___02984_ = (1U & (~ ((IData)(dsp_core_top__DOT___02982_) 
                                           ^ (IData)(dsp_core_top__DOT___02979_))));
    dsp_core_top__DOT___03404_ = (1U & (~ ((IData)(dsp_core_top__DOT___02455_) 
                                           ^ (IData)(dsp_core_top__DOT___03332_))));
    dsp_core_top__DOT___03334_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02455_) 
                                               & (IData)(dsp_core_top__DOT___03332_))) 
                                           & ((IData)(dsp_core_top__DOT___03241_) 
                                              | (IData)(dsp_core_top__DOT___03331_)))));
    dsp_core_top__DOT___03067_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02435_) 
                                               & (IData)(dsp_core_top__DOT___03065_))) 
                                           & ((IData)(dsp_core_top__DOT___02990_) 
                                              | (IData)(dsp_core_top__DOT___03064_)))));
    dsp_core_top__DOT___03151_ = ((IData)(dsp_core_top__DOT___02435_) 
                                  ^ (IData)(dsp_core_top__DOT___03065_));
    dsp_core_top__DOT___02567_ = ((IData)(dsp_core_top__DOT___02498_)
                                   ? (IData)(dsp_core_top__DOT___02496_)
                                   : (IData)(dsp_core_top__DOT___02366_));
    dsp_core_top__DOT___02501_ = ((IData)(dsp_core_top__DOT___02496_) 
                                  ^ (IData)(dsp_core_top__DOT___02498_));
    dsp_core_top__DOT___02403_ = (1U & (~ ((IData)(dsp_core_top__DOT___02376_) 
                                           & ((IData)(dsp_core_top__DOT___02367_) 
                                              | (IData)(dsp_core_top__DOT___02377_)))));
    dsp_core_top__DOT___02378_ = (1U & (~ ((IData)(dsp_core_top__DOT___02367_) 
                                           ^ (IData)(dsp_core_top__DOT___02377_))));
    dsp_core_top__DOT___03878_ = ((IData)(dsp_core_top__DOT___03792_) 
                                  ^ (IData)(dsp_core_top__DOT___03790_));
    dsp_core_top__DOT___03793_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___03790_)) 
                                            & ((IData)(dsp_core_top__DOT___03780_) 
                                               | (IData)(dsp_core_top__DOT___03781_))) 
                                           | (IData)(dsp_core_top__DOT___03782_))));
    dsp_core_top__DOT___03794_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03782_)) 
                                           & ((IData)(dsp_core_top__DOT___03792_) 
                                              | (IData)(dsp_core_top__DOT___03790_)))));
    dsp_core_top__DOT___02752_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02366_) 
                                               & (IData)(dsp_core_top__DOT___02748_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___02750_) 
                                                 & (IData)(dsp_core_top__DOT___02394_))))));
    dsp_core_top__DOT___02833_ = (1U & (~ ((IData)(dsp_core_top__DOT___02750_) 
                                           ^ (IData)(dsp_core_top__DOT___02394_))));
    dsp_core_top__DOT___02409_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_167) 
                                           | (IData)(dsp_core_top__DOT___02394_))));
    dsp_core_top__DOT___03246_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02451_) 
                                               | (IData)(dsp_core_top__DOT___03242_))) 
                                           | (~ ((~ (IData)(dsp_core_top__DOT___02455_)) 
                                                 | (IData)(dsp_core_top__DOT___03244_))))));
    dsp_core_top__DOT___03317_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02455_)) 
                                           ^ (IData)(dsp_core_top__DOT___03244_))));
    dsp_core_top__DOT___02450_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02448_)) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___02449_))));
    dsp_core_top__DOT___03515_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02370_) 
                                               | ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02510_)) 
                                                  | (~ (IData)(__VdfgRegularize_he50b618e_0_172))))) 
                                           | (~ ((~ (IData)(dsp_core_top__DOT___02517_)) 
                                                 | (IData)(dsp_core_top__DOT___03513_))))));
    dsp_core_top__DOT___03601_ = (1U ^ ((IData)(dsp_core_top__DOT___02517_) 
                                        ^ (IData)(dsp_core_top__DOT___03513_)));
    dsp_core_top__DOT___04712_ = (1U & ((~ (IData)(__VdfgRegularize_he50b618e_0_166)) 
                                        | ((IData)(dsp_core_top__DOT___02295_) 
                                           & (IData)(dsp_core_top__DOT___02392_))));
    dsp_core_top__DOT___02398_ = ((~ (IData)(__VdfgRegularize_he50b618e_0_167)) 
                                  & (IData)(__VdfgRegularize_he50b618e_0_166));
    dsp_core_top__DOT___03069_ = (1U & (~ ((IData)(dsp_core_top__DOT___02435_) 
                                           ^ (IData)(dsp_core_top__DOT___02993_))));
    dsp_core_top__DOT___02477_ = ((IData)(dsp_core_top__DOT___02475_) 
                                  | (IData)(vlSelfRef.dsp_core_top__DOT___02427_));
    __VdfgRegularize_he50b618e_0_173 = ((IData)(dsp_core_top__DOT___02515_) 
                                        & (IData)(dsp_core_top__DOT___02517_));
    dsp_core_top__DOT___02521_ = (1U ^ ((IData)(dsp_core_top__DOT___02517_) 
                                        ^ (IData)(dsp_core_top__DOT___02515_)));
    dsp_core_top__DOT___02434_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___02426_) 
                                           & (IData)(dsp_core_top__DOT___02432_))));
    dsp_core_top__DOT___02483_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                           | (~ (IData)(dsp_core_top__DOT___02432_)))));
    dsp_core_top__DOT___02438_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02429_) 
                                            | (IData)(dsp_core_top__DOT___02430_))) 
                                        | (IData)(dsp_core_top__DOT___02432_)));
    dsp_core_top__DOT___02769_ = (1U & (~ ((IData)(dsp_core_top__DOT___02460_) 
                                           | (~ ((~ (IData)(dsp_core_top__DOT___02455_)) 
                                                 | (IData)(dsp_core_top__DOT___02461_))))));
    dsp_core_top__DOT___02694_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02455_)) 
                                           ^ (IData)(dsp_core_top__DOT___02461_))));
    dsp_core_top__DOT___02851_ = ((IData)(dsp_core_top__DOT___02772_) 
                                  ^ (IData)(dsp_core_top__DOT___02515_));
    dsp_core_top__DOT___04657_ = (1U & (~ ((IData)(dsp_core_top__DOT___04656_) 
                                           & (IData)(dsp_core_top__DOT___04618_))));
    dsp_core_top__DOT___04586_ = (1U & (~ ((IData)(dsp_core_top__DOT___04584_) 
                                           | (IData)(dsp_core_top__DOT___04585_))));
    dsp_core_top__DOT___04614_ = ((IData)(dsp_core_top__DOT___04584_) 
                                  ^ (IData)(dsp_core_top__DOT___04585_));
    dsp_core_top__DOT___04524_ = (1U & (~ ((IData)(dsp_core_top__DOT___04522_) 
                                           & ((IData)(dsp_core_top__DOT___04517_) 
                                              | (IData)(dsp_core_top__DOT___04521_)))));
    dsp_core_top__DOT___04556_ = (1U & (~ (((IData)(dsp_core_top__DOT___04517_) 
                                            ^ (IData)(dsp_core_top__DOT___04521_)) 
                                           ^ (IData)(dsp_core_top__DOT___04522_))));
    dsp_core_top__DOT___04484_ = (1U & (~ ((IData)(dsp_core_top__DOT___04433_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___04435_)))));
    dsp_core_top__DOT___04436_ = (1U & (~ ((IData)(dsp_core_top__DOT___04433_) 
                                           | (IData)(dsp_core_top__DOT___04435_))));
    dsp_core_top__DOT___04393_ = (1U & (~ (((IData)(dsp_core_top__DOT___04353_) 
                                            & (IData)(dsp_core_top__DOT___04382_)) 
                                           | ((IData)(dsp_core_top__DOT___04381_) 
                                              & (IData)(dsp_core_top__DOT___04386_)))));
    dsp_core_top__DOT___04387_ = (1U ^ ((IData)(dsp_core_top__DOT___04381_) 
                                        ^ (IData)(dsp_core_top__DOT___04386_)));
    dsp_core_top__DOT___03945_ = ((IData)(dsp_core_top__DOT___03943_) 
                                  & (IData)(dsp_core_top__DOT___03944_));
    dsp_core_top__DOT___03977_ = ((IData)(dsp_core_top__DOT___03943_) 
                                  ^ (IData)(dsp_core_top__DOT___03944_));
    dsp_core_top__DOT___04275_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04236_) 
                                               | (~ (IData)(dsp_core_top__DOT___04266_)))) 
                                           | ((IData)(dsp_core_top__DOT___04265_) 
                                              & (IData)(dsp_core_top__DOT___04269_)))));
    dsp_core_top__DOT___04270_ = (1U & (~ ((IData)(dsp_core_top__DOT___04265_) 
                                           ^ (IData)(dsp_core_top__DOT___04269_))));
    dsp_core_top__DOT___04335_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04296_) 
                                               | (~ (IData)(dsp_core_top__DOT___04326_)))) 
                                           | ((IData)(dsp_core_top__DOT___04325_) 
                                              & (IData)(dsp_core_top__DOT___04329_)))));
    dsp_core_top__DOT___04330_ = (1U & (~ ((IData)(dsp_core_top__DOT___04325_) 
                                           ^ (IData)(dsp_core_top__DOT___04329_))));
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
    vlSelfRef.dsp_core_top__DOT___01760_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___00507_) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___00512_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                       : 
                                                      (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___01217_) 
                                                        & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00512_)) 
                                                           | (IData)(vlSelfRef.dsp_core_top__DOT___01203_))))) 
                                                     | ((~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01201_) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___00507_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT___00512_)))) 
                                                        | (((IData)(vlSelfRef.dsp_core_top__DOT___00507_) 
                                                            | (IData)(vlSelfRef.dsp_core_top__DOT___00512_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01206_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01208_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                          ^ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___00996_) 
                                                           ^ (IData)(dsp_core_top__DOT___00997_))))))));
    dsp_core_top__DOT___00998_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00996_) 
                                  | (IData)(dsp_core_top__DOT___00997_));
    dsp_core_top__DOT___04215_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04205_) 
                                               | (~ (IData)(dsp_core_top__DOT___04206_)))) 
                                           | ((IData)(dsp_core_top__DOT___04204_) 
                                              & (IData)(dsp_core_top__DOT___04209_)))));
    dsp_core_top__DOT___04210_ = (1U & (~ ((IData)(dsp_core_top__DOT___04204_) 
                                           ^ (IData)(dsp_core_top__DOT___04209_))));
    dsp_core_top__DOT___03897_ = ((IData)(dsp_core_top__DOT___03857_) 
                                  ^ (IData)(dsp_core_top__DOT___03858_));
    dsp_core_top__DOT___04137_ = (1U & (~ ((IData)(dsp_core_top__DOT___04133_) 
                                           ^ (IData)(dsp_core_top__DOT___04134_))));
    dsp_core_top__DOT___03682_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03661_) 
                                               & (IData)(dsp_core_top__DOT___03662_))) 
                                           & ((IData)(dsp_core_top__DOT___03680_) 
                                              | (IData)(dsp_core_top__DOT___03681_)))));
    dsp_core_top__DOT___03773_ = ((IData)(dsp_core_top__DOT___03680_) 
                                  ^ (IData)(dsp_core_top__DOT___03681_));
    dsp_core_top__DOT___04054_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04051_)) 
                                           ^ (IData)(dsp_core_top__DOT___04052_))));
    dsp_core_top__DOT___02908_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_182) 
                                        ^ (IData)(dsp_core_top__DOT___02906_)));
    dsp_core_top__DOT___02757_ = (1U & (~ ((IData)(dsp_core_top__DOT___02745_) 
                                           ^ (IData)(dsp_core_top__DOT___02746_))));
    dsp_core_top__DOT___02495_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02413_) 
                                               & (IData)(dsp_core_top__DOT___02417_))) 
                                           & ((IData)(dsp_core_top__DOT___02367_) 
                                              | (IData)(dsp_core_top__DOT___02419_)))));
    dsp_core_top__DOT___02421_ = ((IData)(dsp_core_top__DOT___02367_) 
                                  ^ (IData)(dsp_core_top__DOT___02419_));
    __VdfgRegularize_he50b618e_0_221 = ((IData)(dsp_core_top__DOT___02568_) 
                                        & (IData)(dsp_core_top__DOT___02499_));
    dsp_core_top__DOT___03704_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03691_)) 
                                           | ((IData)(dsp_core_top__DOT___03611_) 
                                              & (IData)(dsp_core_top__DOT___03693_)))));
    dsp_core_top__DOT___03695_ = (1U & (~ ((IData)(dsp_core_top__DOT___03611_) 
                                           & ((~ (IData)(dsp_core_top__DOT___03691_)) 
                                              & (IData)(dsp_core_top__DOT___03693_)))));
    dsp_core_top__DOT___03612_ = (1U & (~ ((IData)(dsp_core_top__DOT___03606_) 
                                           | (IData)(dsp_core_top__DOT___03610_))));
    dsp_core_top__DOT___03694_ = (1U & (~ ((IData)(dsp_core_top__DOT___03610_) 
                                           | ((IData)(dsp_core_top__DOT___03692_) 
                                              | (IData)(dsp_core_top__DOT___03691_)))));
    dsp_core_top__DOT___03705_ = (1U & (~ ((IData)(dsp_core_top__DOT___03691_) 
                                           & ((IData)(dsp_core_top__DOT___03610_) 
                                              | (IData)(dsp_core_top__DOT___03692_)))));
    dsp_core_top__DOT___03619_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03582_) 
                                               | (IData)(dsp_core_top__DOT___03586_))) 
                                           | ((IData)(dsp_core_top__DOT___03583_) 
                                              & (IData)(dsp_core_top__DOT___03585_)))));
    dsp_core_top__DOT___03588_ = (1U & (~ ((IData)(dsp_core_top__DOT___03582_) 
                                           ^ (IData)(dsp_core_top__DOT___03586_))));
    dsp_core_top__DOT___02986_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02971_) 
                                               & (IData)(dsp_core_top__DOT___02972_))) 
                                           & ((IData)(dsp_core_top__DOT___02984_) 
                                              | (IData)(dsp_core_top__DOT___02985_)))));
    dsp_core_top__DOT___03061_ = ((IData)(dsp_core_top__DOT___02984_) 
                                  ^ (IData)(dsp_core_top__DOT___02985_));
    dsp_core_top__DOT___03406_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03401_) 
                                               & (IData)(dsp_core_top__DOT___03402_))) 
                                           & ((IData)(dsp_core_top__DOT___03404_) 
                                              | (IData)(dsp_core_top__DOT___03405_)))));
    dsp_core_top__DOT___03496_ = ((IData)(dsp_core_top__DOT___03404_) 
                                  ^ (IData)(dsp_core_top__DOT___03405_));
    dsp_core_top__DOT___03153_ = (1U ^ ((IData)(dsp_core_top__DOT___03149_) 
                                        ^ (IData)(dsp_core_top__DOT___03151_)));
    dsp_core_top__DOT___02380_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02317_) 
                                               & (IData)(dsp_core_top__DOT___02337_))) 
                                           & ((IData)(dsp_core_top__DOT___02378_) 
                                              | (IData)(dsp_core_top__DOT___02379_)))));
    dsp_core_top__DOT___02682_ = ((IData)(dsp_core_top__DOT___02378_) 
                                  ^ (IData)(dsp_core_top__DOT___02379_));
    __VdfgRegularize_he50b618e_0_198 = ((IData)(dsp_core_top__DOT___03876_) 
                                        & (IData)(dsp_core_top__DOT___03878_));
    dsp_core_top__DOT___03880_ = (1U ^ ((IData)(dsp_core_top__DOT___03876_) 
                                        ^ (IData)(dsp_core_top__DOT___03878_)));
    dsp_core_top__DOT___02835_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_180) 
                                        ^ (IData)(dsp_core_top__DOT___02833_)));
    dsp_core_top__DOT___02411_ = (1U & ((~ (IData)(__VdfgRegularize_he50b618e_0_166)) 
                                        | (IData)(dsp_core_top__DOT___02409_)));
    dsp_core_top__DOT___03319_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03314_) 
                                               & (IData)(dsp_core_top__DOT___03315_))) 
                                           & ((IData)(dsp_core_top__DOT___03317_) 
                                              | (IData)(dsp_core_top__DOT___03318_)))));
    dsp_core_top__DOT___03408_ = ((IData)(dsp_core_top__DOT___03317_) 
                                  ^ (IData)(dsp_core_top__DOT___03318_));
    dsp_core_top__DOT___02453_ = (1U & (~ ((IData)(dsp_core_top__DOT___02450_) 
                                           | ((~ (IData)(vlSelfRef.dsp_core_top__DOT___02444_)) 
                                              & (IData)(dsp_core_top__DOT___02452_)))));
    dsp_core_top__DOT___03613_ = (1U ^ ((IData)(dsp_core_top__DOT___03599_) 
                                        ^ (IData)(dsp_core_top__DOT___03601_)));
    dsp_core_top__DOT___04714_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04712_)) 
                                           | (~ (IData)(__VdfgRegularize_he50b618e_0_206)))));
    dsp_core_top__DOT___04726_ = ((IData)(__VdfgRegularize_he50b618e_0_206)
                                   ? (IData)(dsp_core_top__DOT___04712_)
                                   : (IData)(dsp_core_top__DOT___02398_));
    dsp_core_top__DOT___02401_ = ((~ ((~ (IData)(dsp_core_top__DOT___02398_)) 
                                      & (IData)(dsp_core_top__DOT___02394_))) 
                                  & ((IData)(dsp_core_top__DOT___02367_) 
                                     | (IData)(vlSelfRef.dsp_core_top__DOT___02390_)));
    dsp_core_top__DOT___02402_ = (1U ^ ((IData)(dsp_core_top__DOT___02398_) 
                                        ^ (IData)(dsp_core_top__DOT___02394_)));
    dsp_core_top__DOT___03071_ = (1U & (~ ((IData)(dsp_core_top__DOT___03067_) 
                                           ^ (IData)(dsp_core_top__DOT___03069_))));
    dsp_core_top__DOT___02611_ = (1U & (~ ((IData)(dsp_core_top__DOT___02477_) 
                                           & ((~ (IData)(__VdfgRegularize_he50b618e_0_170)) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___02475_) 
                                                  & (IData)(dsp_core_top__DOT___02430_)))))));
    __VdfgRegularize_he50b618e_0_224 = ((~ ((~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                                | (IData)(vlSelfRef.dsp_core_top__DOT___02428_))) 
                                            & (IData)(dsp_core_top__DOT___02430_))) 
                                        & (IData)(dsp_core_top__DOT___02477_));
    dsp_core_top__DOT___02774_ = ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                  & (IData)(__VdfgRegularize_he50b618e_0_173));
    dsp_core_top__DOT___02527_ = (1U & (~ ((IData)(dsp_core_top__DOT___02514_) 
                                           & (~ (IData)(__VdfgRegularize_he50b618e_0_173)))));
    dsp_core_top__DOT___03248_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02521_)) 
                                           ^ (IData)(dsp_core_top__DOT___03246_))));
    dsp_core_top__DOT___03336_ = (1U & (~ ((IData)(dsp_core_top__DOT___03334_) 
                                           ^ (IData)(dsp_core_top__DOT___02521_))));
    dsp_core_top__DOT___03424_ = (1U ^ ((IData)(dsp_core_top__DOT___02521_) 
                                        ^ (IData)(dsp_core_top__DOT___03422_)));
    dsp_core_top__DOT___03516_ = (1U ^ ((IData)(dsp_core_top__DOT___02521_) 
                                        ^ (IData)(dsp_core_top__DOT___03509_)));
    dsp_core_top__DOT___02522_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02521_)) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q))));
    dsp_core_top__DOT___02440_ = (((~ (IData)(dsp_core_top__DOT___02438_)) 
                                   & (IData)(dsp_core_top__DOT___02435_)) 
                                  | (IData)(dsp_core_top__DOT___02432_));
    __VdfgRegularize_he50b618e_0_225 = (1U ^ ((IData)(dsp_core_top__DOT___02438_) 
                                              ^ (IData)(dsp_core_top__DOT___02435_)));
    dsp_core_top__DOT___02929_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02521_)) 
                                           ^ (IData)(dsp_core_top__DOT___02769_))));
    dsp_core_top__DOT___02927_ = (1U & (~ ((IData)(dsp_core_top__DOT___02769_) 
                                           | (IData)(dsp_core_top__DOT___02521_))));
    dsp_core_top__DOT___03227_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03223_) 
                                               & (IData)(dsp_core_top__DOT___03224_))) 
                                           & ((IData)(dsp_core_top__DOT___02694_) 
                                              | (IData)(dsp_core_top__DOT___03226_)))));
    dsp_core_top__DOT___03321_ = ((IData)(dsp_core_top__DOT___02694_) 
                                  ^ (IData)(dsp_core_top__DOT___03226_));
    dsp_core_top__DOT___02852_ = ((IData)(dsp_core_top__DOT___02769_) 
                                  ^ (IData)(dsp_core_top__DOT___02851_));
    dsp_core_top__DOT___04659_ = (1U & ((~ ((IData)(dsp_core_top__DOT___04613_) 
                                            & (IData)(dsp_core_top__DOT___04614_))) 
                                        & ((~ ((IData)(dsp_core_top__DOT___04613_) 
                                               | (IData)(dsp_core_top__DOT___04614_))) 
                                           | (IData)(dsp_core_top__DOT___04657_))));
    dsp_core_top__DOT___04587_ = ((IData)(dsp_core_top__DOT___04555_) 
                                  ^ (IData)(dsp_core_top__DOT___04556_));
    dsp_core_top__DOT___04557_ = (1U & (~ ((IData)(dsp_core_top__DOT___04555_) 
                                           | (IData)(dsp_core_top__DOT___04556_))));
    dsp_core_top__DOT___04488_ = (1U & (~ ((IData)(dsp_core_top__DOT___04483_) 
                                           ^ (IData)(dsp_core_top__DOT___04484_))));
    dsp_core_top__DOT___04437_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04389_)) 
                                           ^ (IData)(dsp_core_top__DOT___04387_))));
    dsp_core_top__DOT___04390_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04357_) 
                                               & (IData)(dsp_core_top__DOT___04356_))) 
                                           & ((IData)(dsp_core_top__DOT___04389_) 
                                              | (IData)(dsp_core_top__DOT___04387_)))));
    dsp_core_top__DOT___04272_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04240_) 
                                               & (IData)(dsp_core_top__DOT___04241_))) 
                                           & ((IData)(dsp_core_top__DOT___04270_) 
                                              | (IData)(dsp_core_top__DOT___04271_)))));
    dsp_core_top__DOT___04333_ = ((IData)(dsp_core_top__DOT___04270_) 
                                  ^ (IData)(dsp_core_top__DOT___04271_));
    dsp_core_top__DOT___04332_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04300_) 
                                               & (IData)(dsp_core_top__DOT___04301_))) 
                                           & ((IData)(dsp_core_top__DOT___04330_) 
                                              | (IData)(dsp_core_top__DOT___04331_)))));
    dsp_core_top__DOT___04391_ = ((IData)(dsp_core_top__DOT___04330_) 
                                  ^ (IData)(dsp_core_top__DOT___04331_));
    vlSelfRef.dsp_core_top__DOT___01823_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01760_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___01822_))));
    dsp_core_top__DOT___01750_ = (1U & (~ ((~ ((((IData)(vlSelfRef.dsp_core_top__DOT___00493_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT___00497_))
                                                 ? (IData)(vlSelfRef.dsp_core_top__DOT___01209_)
                                                 : (IData)(vlSelfRef.dsp_core_top__DOT___01207_)) 
                                               & ((((IData)(vlSelfRef.dsp_core_top__DOT___00493_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___00497_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___01201_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___01203_)) 
                                                  & (((IData)(vlSelfRef.dsp_core_top__DOT___00493_) 
                                                      ^ (IData)(vlSelfRef.dsp_core_top__DOT___00497_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___01215_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___01217_))))) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                              & (~ 
                                                 ((((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                    ^ (IData)(dsp_core_top__DOT___00998_)) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___00991_)) 
                                                  ^ (IData)(dsp_core_top__DOT___00992_)))))));
    dsp_core_top__DOT___01001_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00991_) 
                                               & (IData)(dsp_core_top__DOT___00992_))) 
                                           & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___00991_) 
                                                  | (IData)(dsp_core_top__DOT___00992_))) 
                                              | (IData)(dsp_core_top__DOT___00998_)))));
    dsp_core_top__DOT___04212_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04179_) 
                                               & (IData)(dsp_core_top__DOT___04180_))) 
                                           & ((IData)(dsp_core_top__DOT___04210_) 
                                              | (IData)(dsp_core_top__DOT___04211_)))));
    dsp_core_top__DOT___04273_ = ((IData)(dsp_core_top__DOT___04210_) 
                                  ^ (IData)(dsp_core_top__DOT___04211_));
    dsp_core_top__DOT___04143_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04133_) 
                                               | (~ (IData)(dsp_core_top__DOT___04134_)))) 
                                           | ((IData)(dsp_core_top__DOT___04132_) 
                                              & (IData)(dsp_core_top__DOT___04137_)))));
    dsp_core_top__DOT___04138_ = (1U & (~ ((IData)(dsp_core_top__DOT___04132_) 
                                           ^ (IData)(dsp_core_top__DOT___04137_))));
    dsp_core_top__DOT___03809_ = (1U & (~ ((IData)(dsp_core_top__DOT___03772_) 
                                           ^ (IData)(dsp_core_top__DOT___03773_))));
    dsp_core_top__DOT___04062_ = (((IData)(dsp_core_top__DOT___04049_) 
                                   & (IData)(dsp_core_top__DOT___04054_)) 
                                  | ((IData)(dsp_core_top__DOT___04051_) 
                                     & (IData)(dsp_core_top__DOT___04052_)));
    dsp_core_top__DOT___04055_ = (1U & (~ ((IData)(dsp_core_top__DOT___04049_) 
                                           ^ (IData)(dsp_core_top__DOT___04054_))));
    dsp_core_top__DOT___02917_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02906_) 
                                               | (IData)(__VdfgRegularize_he50b618e_0_182))) 
                                           | ((IData)(dsp_core_top__DOT___02904_) 
                                              & (~ (IData)(dsp_core_top__DOT___02908_))))));
    dsp_core_top__DOT___02910_ = ((IData)(dsp_core_top__DOT___02904_) 
                                  ^ (IData)(dsp_core_top__DOT___02908_));
    dsp_core_top__DOT___02503_ = (1U & (~ ((IData)(dsp_core_top__DOT___02495_) 
                                           ^ (IData)(dsp_core_top__DOT___02501_))));
    dsp_core_top__DOT___02423_ = (1U ^ ((IData)(dsp_core_top__DOT___02412_) 
                                        ^ (IData)(dsp_core_top__DOT___02421_)));
    dsp_core_top__DOT___02571_ = (1U & (~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_171)) 
                                               | ((IData)(dsp_core_top__DOT___02568_) 
                                                  | (IData)(dsp_core_top__DOT___02499_)))) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_221))));
    dsp_core_top__DOT___03706_ = (1U & (~ ((IData)(dsp_core_top__DOT___03694_) 
                                           | ((IData)(dsp_core_top__DOT___03704_) 
                                              | (IData)(dsp_core_top__DOT___03702_)))));
    dsp_core_top__DOT___03796_ = (1U & (~ (((IData)(dsp_core_top__DOT___03694_) 
                                            | (IData)(dsp_core_top__DOT___03704_)) 
                                           & (IData)(dsp_core_top__DOT___03702_))));
    dsp_core_top__DOT___03795_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03702_)) 
                                           | ((IData)(dsp_core_top__DOT___03695_) 
                                              & (IData)(dsp_core_top__DOT___03705_)))));
    dsp_core_top__DOT___03707_ = (1U & (~ ((IData)(dsp_core_top__DOT___03695_) 
                                           & ((~ (IData)(dsp_core_top__DOT___03702_)) 
                                              & (IData)(dsp_core_top__DOT___03705_)))));
    __VdfgRegularize_he50b618e_0_213 = (1U & ((~ ((IData)(dsp_core_top__DOT___03588_) 
                                                  | (IData)(dsp_core_top__DOT___03589_))) 
                                              | ((IData)(dsp_core_top__DOT___03567_) 
                                                 & (IData)(dsp_core_top__DOT___03568_))));
    dsp_core_top__DOT___03683_ = ((IData)(dsp_core_top__DOT___03588_) 
                                  ^ (IData)(dsp_core_top__DOT___03589_));
    dsp_core_top__DOT___03080_ = (1U & (~ ((IData)(dsp_core_top__DOT___03060_) 
                                           ^ (IData)(dsp_core_top__DOT___03061_))));
    dsp_core_top__DOT___03498_ = ((IData)(dsp_core_top__DOT___03495_) 
                                  ^ (IData)(dsp_core_top__DOT___03496_));
    dsp_core_top__DOT___03155_ = ((~ ((IData)(dsp_core_top__DOT___03149_) 
                                      & (IData)(dsp_core_top__DOT___03151_))) 
                                  & ((IData)(dsp_core_top__DOT___02694_) 
                                     | (IData)(dsp_core_top__DOT___03153_)));
    dsp_core_top__DOT___03230_ = ((IData)(dsp_core_top__DOT___02694_) 
                                  ^ (IData)(dsp_core_top__DOT___03153_));
    dsp_core_top__DOT___02407_ = (1U & (~ ((IData)(dsp_core_top__DOT___02380_) 
                                           ^ (IData)(dsp_core_top__DOT___02388_))));
    dsp_core_top__DOT___02688_ = ((IData)(dsp_core_top__DOT___02681_) 
                                  ^ (IData)(dsp_core_top__DOT___02682_));
    dsp_core_top__DOT___03971_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02537_)) 
                                           ^ (IData)(dsp_core_top__DOT___03880_))));
    __VdfgRegularize_he50b618e_0_199 = (1U & ((~ (IData)(dsp_core_top__DOT___02537_)) 
                                              | (IData)(dsp_core_top__DOT___03880_)));
    dsp_core_top__DOT___02843_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02833_) 
                                               | (IData)(__VdfgRegularize_he50b618e_0_180))) 
                                           | ((IData)(dsp_core_top__DOT___02831_) 
                                              & (~ (IData)(dsp_core_top__DOT___02835_))))));
    dsp_core_top__DOT___02837_ = ((IData)(dsp_core_top__DOT___02831_) 
                                  ^ (IData)(dsp_core_top__DOT___02835_));
    dsp_core_top__DOT___02626_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02411_)) 
                                           & (IData)(dsp_core_top__DOT___02625_))));
    dsp_core_top__DOT___03411_ = (1U & (~ ((IData)(dsp_core_top__DOT___03407_) 
                                           ^ (IData)(dsp_core_top__DOT___03408_))));
    dsp_core_top__DOT___02487_ = ((IData)(dsp_core_top__DOT___02453_) 
                                  ^ (IData)(dsp_core_top__DOT___02457_));
    dsp_core_top__DOT___02459_ = ((IData)(dsp_core_top__DOT___02453_) 
                                  | (IData)(dsp_core_top__DOT___02457_));
    dsp_core_top__DOT___03614_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03599_) 
                                               & (IData)(dsp_core_top__DOT___03601_))) 
                                           & ((IData)(dsp_core_top__DOT___03612_) 
                                              | (IData)(dsp_core_top__DOT___03613_)))));
    dsp_core_top__DOT___03710_ = ((IData)(dsp_core_top__DOT___03612_) 
                                  ^ (IData)(dsp_core_top__DOT___03613_));
    dsp_core_top__DOT___04716_ = (1U & (~ ((~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                               | (IData)(dsp_core_top__DOT___04714_))) 
                                           & ((IData)(dsp_core_top__DOT___04712_) 
                                              | (IData)(dsp_core_top__DOT___02394_)))));
    dsp_core_top__DOT___04727_ = (1U & (~ ((IData)(dsp_core_top__DOT___02367_) 
                                           ^ (IData)(dsp_core_top__DOT___04726_))));
    dsp_core_top__DOT___02405_ = ((IData)(dsp_core_top__DOT___02403_) 
                                  ^ (IData)(dsp_core_top__DOT___02402_));
    dsp_core_top__DOT___02686_ = ((IData)(dsp_core_top__DOT___02684_) 
                                  ^ (IData)(dsp_core_top__DOT___02402_));
    dsp_core_top__DOT___02755_ = ((IData)(dsp_core_top__DOT___02753_) 
                                  ^ (IData)(dsp_core_top__DOT___02402_));
    dsp_core_top__DOT___03072_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03067_) 
                                               & (IData)(dsp_core_top__DOT___03069_))) 
                                           & ((IData)(dsp_core_top__DOT___02694_) 
                                              | (IData)(dsp_core_top__DOT___03071_)))));
    dsp_core_top__DOT___03157_ = ((IData)(dsp_core_top__DOT___02694_) 
                                  ^ (IData)(dsp_core_top__DOT___03071_));
    dsp_core_top__DOT___02558_ = (1U & ((IData)(__VdfgRegularize_he50b618e_0_170)
                                         ? (~ (IData)(__VdfgRegularize_he50b618e_0_224))
                                         : (IData)(dsp_core_top__DOT___02438_)));
    dsp_core_top__DOT___02484_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_224)) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_170))));
    dsp_core_top__DOT___02779_ = (1U & (~ ((IData)(dsp_core_top__DOT___02514_) 
                                           & (~ (IData)(dsp_core_top__DOT___02774_)))));
    dsp_core_top__DOT___02778_ = ((IData)(dsp_core_top__DOT___02774_) 
                                  | ((IData)(dsp_core_top__DOT___02772_) 
                                     & (((IData)(dsp_core_top__DOT___02512_) 
                                         & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q))
                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___02509_)
                                         : (~ (IData)(__VdfgRegularize_he50b618e_0_172)))));
    dsp_core_top__DOT___02529_ = ((IData)(dsp_core_top__DOT___02527_) 
                                  & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q));
    dsp_core_top__DOT___03339_ = (1U & (~ ((IData)(dsp_core_top__DOT___02527_) 
                                           ^ (IData)(dsp_core_top__DOT___03248_))));
    __VdfgRegularize_he50b618e_0_189 = (1U & ((~ ((~ (IData)(dsp_core_top__DOT___02521_)) 
                                                  & (IData)(dsp_core_top__DOT___03334_))) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___02527_) 
                                                  & (IData)(dsp_core_top__DOT___03336_)))));
    dsp_core_top__DOT___03427_ = ((IData)(dsp_core_top__DOT___02527_) 
                                  ^ (IData)(dsp_core_top__DOT___03336_));
    dsp_core_top__DOT___03519_ = ((IData)(dsp_core_top__DOT___02527_) 
                                  ^ (IData)(dsp_core_top__DOT___03424_));
    dsp_core_top__DOT___03426_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02521_)) 
                                               & (IData)(dsp_core_top__DOT___03422_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___02527_) 
                                                 & (IData)(dsp_core_top__DOT___03424_))))));
    dsp_core_top__DOT___03518_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02521_)) 
                                               & (IData)(dsp_core_top__DOT___03509_))) 
                                           & ((IData)(dsp_core_top__DOT___03515_) 
                                              | (~ (IData)(dsp_core_top__DOT___03516_))))));
    dsp_core_top__DOT___03615_ = (1U & (~ ((IData)(dsp_core_top__DOT___03515_) 
                                           ^ (IData)(dsp_core_top__DOT___03516_))));
    if (__VdfgRegularize_he50b618e_0_225) {
        dsp_core_top__DOT___02996_ = (1U & (IData)(dsp_core_top__DOT___02432_));
        dsp_core_top__DOT___02442_ = (1U & (~ (IData)(dsp_core_top__DOT___02432_)));
    } else {
        dsp_core_top__DOT___02996_ = (1U & (~ ((~ (
                                                   (~ (IData)(dsp_core_top__DOT___02430_)) 
                                                   | (IData)(dsp_core_top__DOT___02991_))) 
                                               | ((~ (IData)(dsp_core_top__DOT___02993_)) 
                                                  & (IData)(dsp_core_top__DOT___02435_)))));
        dsp_core_top__DOT___02442_ = (1U & (IData)(dsp_core_top__DOT___02440_));
    }
    dsp_core_top__DOT___02930_ = ((IData)(dsp_core_top__DOT___02527_) 
                                  & (IData)(dsp_core_top__DOT___02929_));
    dsp_core_top__DOT___03008_ = ((IData)(dsp_core_top__DOT___02527_) 
                                  & (IData)(dsp_core_top__DOT___02927_));
    dsp_core_top__DOT___03323_ = ((IData)(dsp_core_top__DOT___03320_) 
                                  ^ (IData)(dsp_core_top__DOT___03321_));
    dsp_core_top__DOT___02854_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02527_) 
                                               & (IData)(dsp_core_top__DOT___02852_))) 
                                           & ((IData)(dsp_core_top__DOT___02769_) 
                                              | (IData)(dsp_core_top__DOT___02851_)))));
    dsp_core_top__DOT___02932_ = ((IData)(dsp_core_top__DOT___02527_) 
                                  ^ (IData)(dsp_core_top__DOT___02852_));
    dsp_core_top__DOT___04662_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04586_) 
                                               | (IData)(dsp_core_top__DOT___04587_))) 
                                           | (~ ((~ (IData)(dsp_core_top__DOT___04659_)) 
                                                 | ((IData)(dsp_core_top__DOT___04586_) 
                                                    & (IData)(dsp_core_top__DOT___04587_)))))));
    dsp_core_top__DOT___04489_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04483_) 
                                               & (IData)(dsp_core_top__DOT___04484_))) 
                                           & ((IData)(dsp_core_top__DOT___04488_) 
                                              | (IData)(dsp_core_top__DOT___04487_)))));
    dsp_core_top__DOT___04525_ = (1U & (~ ((IData)(dsp_core_top__DOT___04488_) 
                                           ^ (IData)(dsp_core_top__DOT___04487_))));
    dsp_core_top__DOT___04440_ = (1U & (~ ((IData)(dsp_core_top__DOT___04436_) 
                                           ^ (IData)(dsp_core_top__DOT___04437_))));
    dsp_core_top__DOT___04336_ = (1U & (~ ((IData)(dsp_core_top__DOT___04332_) 
                                           ^ (IData)(dsp_core_top__DOT___04333_))));
    dsp_core_top__DOT___04394_ = (1U & (~ ((IData)(dsp_core_top__DOT___04390_) 
                                           ^ (IData)(dsp_core_top__DOT___04391_))));
    vlSelfRef.dsp_core_top__DOT___02000_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01750_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___01823_))));
    dsp_core_top__DOT___01853_ = (1U & ((IData)(dsp_core_top__DOT___01750_) 
                                        | (~ ((IData)(vlSelfRef.dsp_core_top__DOT___01760_) 
                                              & ((IData)(vlSelfRef.dsp_core_top__DOT___01820_) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___01770_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___01817_))))))));
    vlSelfRef.dsp_core_top__DOT___01824_ = ((IData)(dsp_core_top__DOT___01750_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___01823_));
    vlSelfRef.dsp_core_top__DOT___01729_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                    & (~ 
                                                       (1U 
                                                        & (((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                            ^ (IData)(dsp_core_top__DOT___01004_)) 
                                                           ^ 
                                                           (~ 
                                                            ((IData)(dsp_core_top__DOT___01001_) 
                                                             & (IData)(dsp_core_top__DOT___01002_)))))))) 
                                                  & (~ 
                                                     ((((IData)(vlSelfRef.dsp_core_top__DOT___00467_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___00471_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___01208_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___01206_)) 
                                                      | ((((IData)(vlSelfRef.dsp_core_top__DOT___00467_) 
                                                           | (IData)(vlSelfRef.dsp_core_top__DOT___00471_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___01200_)
                                                           : 
                                                          (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))) 
                                                         | (((IData)(vlSelfRef.dsp_core_top__DOT___00467_) 
                                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___00471_))
                                                             ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                             : (IData)(vlSelfRef.dsp_core_top__DOT___01216_)))))));
    vlSelfRef.dsp_core_top__DOT___01740_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___00485_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___00481_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01209_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01207_)) 
                                                     & ((~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01200_) 
                                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___00485_) 
                                                             | (IData)(vlSelfRef.dsp_core_top__DOT___00481_)))) 
                                                        & ((1U 
                                                            ^ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___00481_) 
                                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___00485_)))
                                                            ? 
                                                           (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___01216_) 
                                                             | ((~ (IData)(vlSelfRef.dsp_core_top__DOT___00481_)) 
                                                                & (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_)))))
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01215_))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)) 
                                                          ^ 
                                                          ((IData)(dsp_core_top__DOT___01001_) 
                                                           ^ (IData)(dsp_core_top__DOT___01002_))))))));
    dsp_core_top__DOT___01005_ = (1U & (~ ((IData)(dsp_core_top__DOT___01001_) 
                                           & ((IData)(dsp_core_top__DOT___01002_) 
                                              & (IData)(dsp_core_top__DOT___01004_)))));
    dsp_core_top__DOT___04276_ = (1U & (~ ((IData)(dsp_core_top__DOT___04272_) 
                                           ^ (IData)(dsp_core_top__DOT___04273_))));
    dsp_core_top__DOT___04140_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04107_) 
                                               & (IData)(dsp_core_top__DOT___04108_))) 
                                           & ((IData)(dsp_core_top__DOT___04138_) 
                                              | (IData)(dsp_core_top__DOT___04139_)))));
    dsp_core_top__DOT___04213_ = ((IData)(dsp_core_top__DOT___04138_) 
                                  ^ (IData)(dsp_core_top__DOT___04139_));
    dsp_core_top__DOT___04141_ = ((IData)(dsp_core_top__DOT___04055_) 
                                  ^ (IData)(dsp_core_top__DOT___04056_));
    dsp_core_top__DOT___04057_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04024_) 
                                               & (IData)(dsp_core_top__DOT___04025_))) 
                                           & ((IData)(dsp_core_top__DOT___04055_) 
                                              | (IData)(dsp_core_top__DOT___04056_)))));
    dsp_core_top__DOT___02913_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02911_) 
                                               | (IData)(dsp_core_top__DOT___02910_))) 
                                           | ((IData)(dsp_core_top__DOT___02898_) 
                                              & (IData)(dsp_core_top__DOT___02900_)))));
    dsp_core_top__DOT___02988_ = ((IData)(dsp_core_top__DOT___02911_) 
                                  ^ (IData)(dsp_core_top__DOT___02910_));
    dsp_core_top__DOT___02566_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02495_) 
                                               & (IData)(dsp_core_top__DOT___02501_))) 
                                           & ((IData)(dsp_core_top__DOT___02503_) 
                                              | (IData)(dsp_core_top__DOT___02411_)))));
    dsp_core_top__DOT___02504_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02411_)) 
                                           ^ (IData)(dsp_core_top__DOT___02503_))));
    dsp_core_top__DOT___02494_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02412_) 
                                               & (IData)(dsp_core_top__DOT___02421_))) 
                                           & ((IData)(dsp_core_top__DOT___02411_) 
                                              | (IData)(dsp_core_top__DOT___02423_)))));
    dsp_core_top__DOT___02424_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02411_)) 
                                           ^ (IData)(dsp_core_top__DOT___02423_))));
    dsp_core_top__DOT___02622_ = (1U & ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_221)) 
                                            & ((IData)(dsp_core_top__DOT___02295_) 
                                               | (IData)(dsp_core_top__DOT___02365_)))) 
                                        | ((IData)(dsp_core_top__DOT___02366_) 
                                           & (IData)(dsp_core_top__DOT___02571_))));
    dsp_core_top__DOT___02573_ = ((IData)(dsp_core_top__DOT___02366_) 
                                  ^ (IData)(dsp_core_top__DOT___02571_));
    dsp_core_top__DOT___03708_ = (1U & (~ ((IData)(dsp_core_top__DOT___03695_) 
                                           & (IData)(dsp_core_top__DOT___03707_))));
    __VdfgRegularize_he50b618e_0_195 = (1U & ((~ ((IData)(dsp_core_top__DOT___03706_) 
                                                  | ((IData)(dsp_core_top__DOT___03793_) 
                                                     | (IData)(dsp_core_top__DOT___03795_)))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___03794_) 
                                                  | ((IData)(dsp_core_top__DOT___03707_) 
                                                     & (IData)(dsp_core_top__DOT___03796_))))));
    dsp_core_top__DOT___03798_ = (1U & (~ ((IData)(dsp_core_top__DOT___03707_) 
                                           & ((IData)(dsp_core_top__DOT___03794_) 
                                              & (IData)(dsp_core_top__DOT___03796_)))));
    dsp_core_top__DOT___03722_ = ((IData)(dsp_core_top__DOT___03682_) 
                                  ^ (IData)(dsp_core_top__DOT___03683_));
    dsp_core_top__DOT___03523_ = (1U & (~ (((IData)(dsp_core_top__DOT___03494_) 
                                            & (IData)(dsp_core_top__DOT___03498_)) 
                                           | ((IData)(dsp_core_top__DOT___03495_) 
                                              & (IData)(dsp_core_top__DOT___03496_)))));
    dsp_core_top__DOT___03499_ = ((IData)(dsp_core_top__DOT___03494_) 
                                  ^ (IData)(dsp_core_top__DOT___03498_));
    dsp_core_top__DOT___03232_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03229_)) 
                                           ^ (IData)(dsp_core_top__DOT___03230_))));
    dsp_core_top__DOT___03973_ = ((IData)(dsp_core_top__DOT___03970_) 
                                  ^ (IData)(dsp_core_top__DOT___03971_));
    dsp_core_top__DOT___03883_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_198)) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_199))));
    dsp_core_top__DOT___03882_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_199)) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_198))));
    dsp_core_top__DOT___02839_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02824_) 
                                               & (~ (IData)(dsp_core_top__DOT___02825_)))) 
                                           & ((IData)(dsp_core_top__DOT___02837_) 
                                              | (IData)(dsp_core_top__DOT___02838_)))));
    dsp_core_top__DOT___02914_ = ((IData)(dsp_core_top__DOT___02837_) 
                                  ^ (IData)(dsp_core_top__DOT___02838_));
    dsp_core_top__DOT___03431_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03407_) 
                                               | (~ (IData)(dsp_core_top__DOT___03408_)))) 
                                           | ((IData)(dsp_core_top__DOT___03406_) 
                                              & (IData)(dsp_core_top__DOT___03411_)))));
    dsp_core_top__DOT___03412_ = (1U & (~ ((IData)(dsp_core_top__DOT___03406_) 
                                           ^ (IData)(dsp_core_top__DOT___03411_))));
    dsp_core_top__DOT___02467_ = (1U & (~ (((IData)(dsp_core_top__DOT___02450_) 
                                            | (~ ((IData)(dsp_core_top__DOT___02457_) 
                                                  & ((IData)(dsp_core_top__DOT___02451_) 
                                                     | (IData)(dsp_core_top__DOT___02448_))))) 
                                           & (IData)(dsp_core_top__DOT___02459_))));
    dsp_core_top__DOT___02463_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02457_) 
                                               & (IData)(dsp_core_top__DOT___02461_))) 
                                           & (IData)(dsp_core_top__DOT___02459_))));
    dsp_core_top__DOT___02508_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02459_)) 
                                           | ((~ (IData)(__VdfgRegularize_he50b618e_0_169)) 
                                              & (IData)(dsp_core_top__DOT___02452_)))));
    dsp_core_top__DOT___04761_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02625_)) 
                                           | (~ ((~ 
                                                  ((IData)(dsp_core_top__DOT___04714_) 
                                                   | ((IData)(dsp_core_top__DOT___02366_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___02391_)))) 
                                                 | ((IData)(dsp_core_top__DOT___04716_) 
                                                    & (IData)(dsp_core_top__DOT___02584_)))))));
    dsp_core_top__DOT___04718_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                               & ((IData)(vlSelfRef.dsp_core_top__DOT___02391_) 
                                                  & (IData)(dsp_core_top__DOT___02394_)))) 
                                           & ((IData)(dsp_core_top__DOT___04716_) 
                                              | (IData)(dsp_core_top__DOT___02584_)))));
    dsp_core_top__DOT___04730_ = ((IData)(dsp_core_top__DOT___04727_) 
                                  ^ (IData)(dsp_core_top__DOT___02401_));
    dsp_core_top__DOT___02465_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___02401_)) 
                                            & (IData)(dsp_core_top__DOT___02405_)) 
                                           | ((IData)(dsp_core_top__DOT___02403_) 
                                              & (IData)(dsp_core_top__DOT___02402_)))));
    dsp_core_top__DOT___02406_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02401_)) 
                                           ^ (IData)(dsp_core_top__DOT___02405_))));
    dsp_core_top__DOT___02696_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___02401_)) 
                                            & (IData)(dsp_core_top__DOT___02686_)) 
                                           | ((IData)(dsp_core_top__DOT___02684_) 
                                              & (IData)(dsp_core_top__DOT___02402_)))));
    dsp_core_top__DOT___02687_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02401_)) 
                                           ^ (IData)(dsp_core_top__DOT___02686_))));
    dsp_core_top__DOT___02761_ = (1U & (~ (((IData)(dsp_core_top__DOT___02752_) 
                                            & (IData)(dsp_core_top__DOT___02755_)) 
                                           | ((IData)(dsp_core_top__DOT___02753_) 
                                              & (IData)(dsp_core_top__DOT___02402_)))));
    dsp_core_top__DOT___02756_ = (1U & (~ ((IData)(dsp_core_top__DOT___02752_) 
                                           ^ (IData)(dsp_core_top__DOT___02755_))));
    dsp_core_top__DOT___03158_ = (1U & (~ ((IData)(dsp_core_top__DOT___03156_) 
                                           ^ (IData)(dsp_core_top__DOT___03157_))));
    dsp_core_top__DOT___02485_ = (1U & (~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_170)) 
                                               | (IData)(__VdfgRegularize_he50b618e_0_224))) 
                                           | ((IData)(dsp_core_top__DOT___02483_) 
                                              & (IData)(dsp_core_top__DOT___02484_)))));
    dsp_core_top__DOT___02780_ = (1U & (~ ((IData)(dsp_core_top__DOT___02769_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___02778_)))));
    dsp_core_top__DOT___03341_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_189)) 
                                           ^ (IData)(dsp_core_top__DOT___03339_))));
    dsp_core_top__DOT___03429_ = (1U & (~ ((IData)(dsp_core_top__DOT___03426_) 
                                           ^ (IData)(dsp_core_top__DOT___03427_))));
    dsp_core_top__DOT___03521_ = (1U & (~ ((IData)(dsp_core_top__DOT___03518_) 
                                           ^ (IData)(dsp_core_top__DOT___03519_))));
    dsp_core_top__DOT___03617_ = (1U & (~ ((IData)(dsp_core_top__DOT___03614_) 
                                           ^ (IData)(dsp_core_top__DOT___03615_))));
    dsp_core_top__DOT___02997_ = (1U & (~ ((IData)(dsp_core_top__DOT___02434_) 
                                           & ((IData)(dsp_core_top__DOT___02694_) 
                                              | (IData)(dsp_core_top__DOT___02996_)))));
    dsp_core_top__DOT___03075_ = (1U & (~ ((IData)(dsp_core_top__DOT___02694_) 
                                           ^ (IData)(dsp_core_top__DOT___02996_))));
    dsp_core_top__DOT___02695_ = (1U & (~ ((IData)(dsp_core_top__DOT___02434_) 
                                           & ((~ (IData)(dsp_core_top__DOT___02442_)) 
                                              | (IData)(dsp_core_top__DOT___02694_)))));
    dsp_core_top__DOT___02762_ = ((IData)(dsp_core_top__DOT___02694_) 
                                  ^ (IData)(dsp_core_top__DOT___02442_));
    __VdfgRegularize_he50b618e_0_183 = ((IData)(dsp_core_top__DOT___02927_) 
                                        | (IData)(dsp_core_top__DOT___02930_));
    dsp_core_top__DOT___03252_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03008_)) 
                                           & (~ ((~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___03246_) 
                                                     | (IData)(dsp_core_top__DOT___02521_))) 
                                                   | ((IData)(dsp_core_top__DOT___02527_) 
                                                      & (IData)(dsp_core_top__DOT___03248_)))) 
                                                 & ((~ 
                                                     ((IData)(dsp_core_top__DOT___02527_) 
                                                      | (IData)(dsp_core_top__DOT___02929_))) 
                                                    | (IData)(dsp_core_top__DOT___02930_)))))));
    dsp_core_top__DOT___03085_ = (1U & ((~ (IData)(dsp_core_top__DOT___03008_)) 
                                        & ((IData)(dsp_core_top__DOT___02527_) 
                                           | (~ ((IData)(dsp_core_top__DOT___02769_) 
                                                 & (IData)(dsp_core_top__DOT___02521_))))));
    dsp_core_top__DOT___03344_ = (1U & (~ (((IData)(dsp_core_top__DOT___03319_) 
                                            & (IData)(dsp_core_top__DOT___03323_)) 
                                           | ((IData)(dsp_core_top__DOT___03320_) 
                                              & (IData)(dsp_core_top__DOT___03321_)))));
    dsp_core_top__DOT___03324_ = (1U & (~ ((IData)(dsp_core_top__DOT___03319_) 
                                           ^ (IData)(dsp_core_top__DOT___03323_))));
    dsp_core_top__DOT___04527_ = ((IData)(dsp_core_top__DOT___04524_) 
                                  | (IData)(dsp_core_top__DOT___04525_));
    dsp_core_top__DOT___04558_ = ((IData)(dsp_core_top__DOT___04524_) 
                                  ^ (IData)(dsp_core_top__DOT___04525_));
    dsp_core_top__DOT___04490_ = ((IData)(dsp_core_top__DOT___04439_) 
                                  ^ (IData)(dsp_core_top__DOT___04440_));
    dsp_core_top__DOT___04441_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04436_) 
                                               & (IData)(dsp_core_top__DOT___04437_))) 
                                           & ((IData)(dsp_core_top__DOT___04439_) 
                                              | (IData)(dsp_core_top__DOT___04440_)))));
    dsp_core_top__DOT___04337_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04332_) 
                                               & (IData)(dsp_core_top__DOT___04333_))) 
                                           & ((IData)(dsp_core_top__DOT___04335_) 
                                              | (IData)(dsp_core_top__DOT___04336_)))));
    dsp_core_top__DOT___04396_ = ((IData)(dsp_core_top__DOT___04335_) 
                                  ^ (IData)(dsp_core_top__DOT___04336_));
    dsp_core_top__DOT___04395_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04390_) 
                                               & (IData)(dsp_core_top__DOT___04391_))) 
                                           & ((IData)(dsp_core_top__DOT___04393_) 
                                              | (IData)(dsp_core_top__DOT___04394_)))));
    dsp_core_top__DOT___04443_ = ((IData)(dsp_core_top__DOT___04393_) 
                                  ^ (IData)(dsp_core_top__DOT___04394_));
    vlSelfRef.dsp_core_top__DOT___01825_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01740_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___01824_));
    vlSelfRef.dsp_core_top__DOT___01705_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                    & (~ 
                                                       (1U 
                                                        & (((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                            ^ (IData)(dsp_core_top__DOT___01008_)) 
                                                           ^ 
                                                           (~ 
                                                            ((IData)(dsp_core_top__DOT___01005_) 
                                                             | (IData)(dsp_core_top__DOT___01006_)))))))) 
                                                  & (~ 
                                                     ((((IData)(vlSelfRef.dsp_core_top__DOT___00439_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___00445_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___01208_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___01206_)) 
                                                      | ((((IData)(vlSelfRef.dsp_core_top__DOT___00439_) 
                                                           | (IData)(vlSelfRef.dsp_core_top__DOT___00445_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___01200_)
                                                           : 
                                                          (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))) 
                                                         | (((IData)(vlSelfRef.dsp_core_top__DOT___00439_) 
                                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___00445_))
                                                             ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                             : (IData)(vlSelfRef.dsp_core_top__DOT___01216_)))))));
    vlSelfRef.dsp_core_top__DOT___01717_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                    & (~ 
                                                       ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)) 
                                                        ^ 
                                                        ((IData)(dsp_core_top__DOT___01005_) 
                                                         ^ (IData)(dsp_core_top__DOT___01006_)))))) 
                                                  & (~ 
                                                     ((((IData)(vlSelfRef.dsp_core_top__DOT___00454_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___00458_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___01208_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___01206_)) 
                                                      | ((((IData)(vlSelfRef.dsp_core_top__DOT___00454_) 
                                                           | (IData)(vlSelfRef.dsp_core_top__DOT___00458_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___01200_)
                                                           : 
                                                          (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))) 
                                                         | (((IData)(vlSelfRef.dsp_core_top__DOT___00454_) 
                                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___00458_))
                                                             ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                             : (IData)(vlSelfRef.dsp_core_top__DOT___01216_)))))));
    dsp_core_top__DOT___01009_ = (1U & (~ ((IData)(dsp_core_top__DOT___01005_) 
                                           | ((IData)(dsp_core_top__DOT___01006_) 
                                              | (IData)(dsp_core_top__DOT___01008_)))));
    dsp_core_top__DOT___04277_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04272_) 
                                               & (IData)(dsp_core_top__DOT___04273_))) 
                                           & ((IData)(dsp_core_top__DOT___04275_) 
                                              | (IData)(dsp_core_top__DOT___04276_)))));
    dsp_core_top__DOT___04338_ = ((IData)(dsp_core_top__DOT___04275_) 
                                  ^ (IData)(dsp_core_top__DOT___04276_));
    dsp_core_top__DOT___04216_ = (1U & (~ ((IData)(dsp_core_top__DOT___04212_) 
                                           ^ (IData)(dsp_core_top__DOT___04213_))));
    dsp_core_top__DOT___04144_ = (1U & (~ ((IData)(dsp_core_top__DOT___04140_) 
                                           ^ (IData)(dsp_core_top__DOT___04141_))));
    dsp_core_top__DOT___03003_ = (1U ^ ((IData)(dsp_core_top__DOT___02986_) 
                                        ^ (IData)(dsp_core_top__DOT___02988_)));
    dsp_core_top__DOT___02506_ = (1U & (~ ((IData)(dsp_core_top__DOT___02494_) 
                                           ^ (IData)(dsp_core_top__DOT___02504_))));
    dsp_core_top__DOT___02627_ = (1U & (~ ((IData)(dsp_core_top__DOT___02626_) 
                                           | (IData)(dsp_core_top__DOT___02622_))));
    dsp_core_top__DOT___02575_ = (1U ^ ((IData)(dsp_core_top__DOT___02573_) 
                                        ^ (IData)(dsp_core_top__DOT___02567_)));
    dsp_core_top__DOT___03711_ = (1U ^ ((IData)(dsp_core_top__DOT___03708_) 
                                        ^ (IData)(dsp_core_top__DOT___03710_)));
    dsp_core_top__DOT___03887_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02537_)) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_195))));
    dsp_core_top__DOT___03801_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02537_)) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_195))));
    __VdfgRegularize_he50b618e_0_196 = ((IData)(dsp_core_top__DOT___03798_) 
                                        & (~ ((IData)(dsp_core_top__DOT___03793_) 
                                              & ((IData)(dsp_core_top__DOT___03706_) 
                                                 | (IData)(dsp_core_top__DOT___03795_)))));
    dsp_core_top__DOT___03592_ = (1U & (~ ((IData)(dsp_core_top__DOT___03501_) 
                                           ^ (IData)(dsp_core_top__DOT___03499_))));
    dsp_core_top__DOT___03502_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03479_) 
                                               & (IData)(dsp_core_top__DOT___03480_))) 
                                           & ((~ (IData)(dsp_core_top__DOT___03499_)) 
                                              | (IData)(dsp_core_top__DOT___03501_)))));
    dsp_core_top__DOT___03254_ = (1U & (~ (((IData)(dsp_core_top__DOT___03227_) 
                                            & (IData)(dsp_core_top__DOT___03232_)) 
                                           | ((IData)(dsp_core_top__DOT___03229_) 
                                              & (IData)(dsp_core_top__DOT___03230_)))));
    dsp_core_top__DOT___03233_ = ((IData)(dsp_core_top__DOT___03227_) 
                                  ^ (IData)(dsp_core_top__DOT___03232_));
    dsp_core_top__DOT___03985_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03970_) 
                                            | (IData)(dsp_core_top__DOT___03971_))) 
                                        | ((IData)(dsp_core_top__DOT___03969_) 
                                           & (IData)(dsp_core_top__DOT___03973_))));
    dsp_core_top__DOT___03974_ = ((IData)(dsp_core_top__DOT___03969_) 
                                  ^ (IData)(dsp_core_top__DOT___03973_));
    dsp_core_top__DOT___02922_ = (1U & (~ ((IData)(dsp_core_top__DOT___02913_) 
                                           ^ (IData)(dsp_core_top__DOT___02914_))));
    dsp_core_top__DOT___03414_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03393_) 
                                               & (IData)(dsp_core_top__DOT___03394_))) 
                                           & ((IData)(dsp_core_top__DOT___03412_) 
                                              | (IData)(dsp_core_top__DOT___03413_)))));
    dsp_core_top__DOT___03503_ = ((IData)(dsp_core_top__DOT___03412_) 
                                  ^ (IData)(dsp_core_top__DOT___03413_));
    dsp_core_top__DOT___02474_ = (1U & (~ ((IData)(dsp_core_top__DOT___02434_) 
                                           & ((~ (IData)(dsp_core_top__DOT___02442_)) 
                                              | (IData)(dsp_core_top__DOT___02467_)))));
    dsp_core_top__DOT___02468_ = ((IData)(dsp_core_top__DOT___02467_) 
                                  ^ (IData)(dsp_core_top__DOT___02442_));
    dsp_core_top__DOT___02464_ = (1U & (~ ((IData)(dsp_core_top__DOT___02434_) 
                                           & ((~ (IData)(dsp_core_top__DOT___02442_)) 
                                              | (IData)(dsp_core_top__DOT___02463_)))));
    dsp_core_top__DOT___02697_ = ((IData)(dsp_core_top__DOT___02463_) 
                                  ^ (IData)(dsp_core_top__DOT___02442_));
    dsp_core_top__DOT___02525_ = (1U & (~ ((IData)(dsp_core_top__DOT___02508_) 
                                           & (IData)(dsp_core_top__DOT___02522_))));
    dsp_core_top__DOT___02524_ = ((IData)(dsp_core_top__DOT___02508_) 
                                  | (IData)(dsp_core_top__DOT___02522_));
    dsp_core_top__DOT___04719_ = (1U & (~ ((IData)(dsp_core_top__DOT___02294_) 
                                           | (IData)(dsp_core_top__DOT___04718_))));
    dsp_core_top__DOT___04762_ = (1U & (~ ((IData)(dsp_core_top__DOT___04761_) 
                                           & (IData)(dsp_core_top__DOT___04730_))));
    dsp_core_top__DOT___04734_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02294_) 
                                               & (IData)(dsp_core_top__DOT___04718_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___04730_)
                                                  ? 
                                                 (~ (IData)(dsp_core_top__DOT___02625_))
                                                  : 
                                                 (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___02411_)) 
                                                   | (~ (IData)(dsp_core_top__DOT___02625_)))))))));
    dsp_core_top__DOT___02408_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02380_) 
                                               & (IData)(dsp_core_top__DOT___02388_))) 
                                           & ((IData)(dsp_core_top__DOT___02406_) 
                                              | (IData)(dsp_core_top__DOT___02407_)))));
    dsp_core_top__DOT___02691_ = ((IData)(dsp_core_top__DOT___02406_) 
                                  ^ (IData)(dsp_core_top__DOT___02407_));
    dsp_core_top__DOT___02690_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02681_) 
                                               & (IData)(dsp_core_top__DOT___02682_))) 
                                           & ((IData)(dsp_core_top__DOT___02687_) 
                                              | (~ (IData)(dsp_core_top__DOT___02688_))))));
    dsp_core_top__DOT___02759_ = (1U & (~ ((IData)(dsp_core_top__DOT___02687_) 
                                           ^ (IData)(dsp_core_top__DOT___02688_))));
    dsp_core_top__DOT___02758_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02745_) 
                                               & (IData)(dsp_core_top__DOT___02746_))) 
                                           & ((IData)(dsp_core_top__DOT___02756_) 
                                              | (IData)(dsp_core_top__DOT___02757_)))));
    dsp_core_top__DOT___02841_ = ((IData)(dsp_core_top__DOT___02756_) 
                                  ^ (IData)(dsp_core_top__DOT___02757_));
    dsp_core_top__DOT___03165_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03158_) 
                                               | (IData)(dsp_core_top__DOT___03155_))) 
                                           | ((IData)(dsp_core_top__DOT___03156_) 
                                              & (IData)(dsp_core_top__DOT___03157_)))));
    dsp_core_top__DOT___03160_ = (1U & (~ ((IData)(dsp_core_top__DOT___03158_) 
                                           ^ (IData)(dsp_core_top__DOT___03155_))));
    dsp_core_top__DOT___02486_ = (1U & (~ ((IData)(dsp_core_top__DOT___02485_) 
                                           & ((IData)(dsp_core_top__DOT___02483_) 
                                              | (IData)(dsp_core_top__DOT___02484_)))));
    dsp_core_top__DOT___02782_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02779_) 
                                               & (IData)(dsp_core_top__DOT___02780_))) 
                                           & ((IData)(dsp_core_top__DOT___02769_) 
                                              | (IData)(dsp_core_top__DOT___02778_)))));
    dsp_core_top__DOT___02856_ = ((IData)(dsp_core_top__DOT___02779_) 
                                  ^ (IData)(dsp_core_top__DOT___02780_));
    dsp_core_top__DOT___03343_ = (1U & ((~ ((IData)(dsp_core_top__DOT___03339_) 
                                            | (IData)(__VdfgRegularize_he50b618e_0_189))) 
                                        | ((IData)(dsp_core_top__DOT___03341_) 
                                           & (IData)(dsp_core_top__DOT___02537_))));
    dsp_core_top__DOT___03432_ = (1U & (~ ((IData)(dsp_core_top__DOT___03341_) 
                                           ^ (IData)(dsp_core_top__DOT___02537_))));
    dsp_core_top__DOT___03430_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03426_) 
                                               & (IData)(dsp_core_top__DOT___03427_))) 
                                           & ((~ (IData)(dsp_core_top__DOT___02537_)) 
                                              | (IData)(dsp_core_top__DOT___03429_)))));
    dsp_core_top__DOT___03524_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02537_)) 
                                           ^ (IData)(dsp_core_top__DOT___03429_))));
    dsp_core_top__DOT___03522_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03518_) 
                                               & (IData)(dsp_core_top__DOT___03519_))) 
                                           & ((~ (IData)(dsp_core_top__DOT___02537_)) 
                                              | (IData)(dsp_core_top__DOT___03521_)))));
    dsp_core_top__DOT___03620_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02537_)) 
                                           ^ (IData)(dsp_core_top__DOT___03521_))));
    dsp_core_top__DOT___03618_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03614_) 
                                               & (IData)(dsp_core_top__DOT___03615_))) 
                                           & ((~ (IData)(dsp_core_top__DOT___02537_)) 
                                              | (IData)(dsp_core_top__DOT___03617_)))));
    dsp_core_top__DOT___03715_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02537_)) 
                                           ^ (IData)(dsp_core_top__DOT___03617_))));
    dsp_core_top__DOT___03077_ = ((IData)(dsp_core_top__DOT___03075_) 
                                  ^ (IData)(dsp_core_top__DOT___03074_));
    dsp_core_top__DOT___02764_ = ((IData)(dsp_core_top__DOT___02761_) 
                                  ^ (IData)(dsp_core_top__DOT___02762_));
    dsp_core_top__DOT___02845_ = ((IData)(dsp_core_top__DOT___02843_) 
                                  ^ (IData)(dsp_core_top__DOT___02762_));
    dsp_core_top__DOT___02919_ = ((IData)(dsp_core_top__DOT___02917_) 
                                  ^ (IData)(dsp_core_top__DOT___02762_));
    dsp_core_top__DOT___03000_ = ((IData)(dsp_core_top__DOT___02998_) 
                                  ^ (IData)(dsp_core_top__DOT___02762_));
    dsp_core_top__DOT___03253_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03008_)) 
                                           & ((~ (IData)(dsp_core_top__DOT___02537_)) 
                                              | (IData)(dsp_core_top__DOT___03252_)))));
    dsp_core_top__DOT___03345_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02537_)) 
                                           ^ (IData)(dsp_core_top__DOT___03252_))));
    dsp_core_top__DOT___03087_ = ((IData)(dsp_core_top__DOT___03008_) 
                                  | ((IData)(dsp_core_top__DOT___03085_) 
                                     & (IData)(dsp_core_top__DOT___02537_)));
    dsp_core_top__DOT___03166_ = (1U & (~ ((IData)(dsp_core_top__DOT___02537_) 
                                           ^ (IData)(dsp_core_top__DOT___03085_))));
    dsp_core_top__DOT___03326_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03306_) 
                                               & (IData)(dsp_core_top__DOT___03307_))) 
                                           & ((IData)(dsp_core_top__DOT___03324_) 
                                              | (IData)(dsp_core_top__DOT___03325_)))));
    dsp_core_top__DOT___03415_ = ((IData)(dsp_core_top__DOT___03324_) 
                                  ^ (IData)(dsp_core_top__DOT___03325_));
    dsp_core_top__DOT___04560_ = ((IData)(dsp_core_top__DOT___04557_) 
                                  ^ (IData)(dsp_core_top__DOT___04558_));
    dsp_core_top__DOT___04528_ = (1U & (~ ((IData)(dsp_core_top__DOT___04489_) 
                                           ^ (IData)(dsp_core_top__DOT___04490_))));
    dsp_core_top__DOT___04491_ = (1U & (~ ((IData)(dsp_core_top__DOT___04489_) 
                                           & (IData)(dsp_core_top__DOT___04490_))));
    dsp_core_top__DOT___04397_ = (1U & (~ ((IData)(dsp_core_top__DOT___04395_) 
                                           & (IData)(dsp_core_top__DOT___04396_))));
    dsp_core_top__DOT___04445_ = (1U & (~ ((IData)(dsp_core_top__DOT___04395_) 
                                           ^ (IData)(dsp_core_top__DOT___04396_))));
    dsp_core_top__DOT___04444_ = (1U & (~ ((IData)(dsp_core_top__DOT___04441_) 
                                           & (IData)(dsp_core_top__DOT___04443_))));
    dsp_core_top__DOT___04492_ = (1U ^ ((IData)(dsp_core_top__DOT___04441_) 
                                        ^ (IData)(dsp_core_top__DOT___04443_)));
    vlSelfRef.__VdfgRegularize_he50b618e_0_131 = ((IData)(vlSelfRef.dsp_core_top__DOT___01729_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___01825_));
    vlSelfRef.dsp_core_top__DOT___01856_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01717_)) 
                                                   & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01729_)) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01740_) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___01816_) 
                                                             | (IData)(dsp_core_top__DOT___01853_))))))));
    vlSelfRef.dsp_core_top__DOT___01684_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___00407_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___00412_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01208_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01206_)) 
                                                     | ((((IData)(vlSelfRef.dsp_core_top__DOT___00407_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___00412_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01200_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))) 
                                                        | (((IData)(vlSelfRef.dsp_core_top__DOT___00407_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00412_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01216_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                      | (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(dsp_core_top__DOT___01009_) 
                                                              & (IData)(dsp_core_top__DOT___01010_))) 
                                                            ^ (IData)(dsp_core_top__DOT___01012_))) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)))))));
    vlSelfRef.dsp_core_top__DOT___01694_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___00423_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___00428_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01208_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01206_)) 
                                                     | ((((IData)(vlSelfRef.dsp_core_top__DOT___00423_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___00428_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01200_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))) 
                                                        | (((IData)(vlSelfRef.dsp_core_top__DOT___00423_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00428_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01216_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                          ^ 
                                                          ((IData)(dsp_core_top__DOT___01009_) 
                                                           ^ (IData)(dsp_core_top__DOT___01010_))))))));
    dsp_core_top__DOT___01013_ = (1U & (~ ((IData)(dsp_core_top__DOT___01009_) 
                                           & ((IData)(dsp_core_top__DOT___01010_) 
                                              & (IData)(dsp_core_top__DOT___01012_)))));
    dsp_core_top__DOT___04339_ = (1U & (~ ((IData)(dsp_core_top__DOT___04337_) 
                                           & (IData)(dsp_core_top__DOT___04338_))));
    dsp_core_top__DOT___04398_ = (1U & (~ ((IData)(dsp_core_top__DOT___04337_) 
                                           ^ (IData)(dsp_core_top__DOT___04338_))));
    dsp_core_top__DOT___04217_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04212_) 
                                               & (IData)(dsp_core_top__DOT___04213_))) 
                                           & ((IData)(dsp_core_top__DOT___04215_) 
                                              | (IData)(dsp_core_top__DOT___04216_)))));
    dsp_core_top__DOT___04278_ = ((IData)(dsp_core_top__DOT___04215_) 
                                  ^ (IData)(dsp_core_top__DOT___04216_));
    dsp_core_top__DOT___04145_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04140_) 
                                               & (IData)(dsp_core_top__DOT___04141_))) 
                                           & ((IData)(dsp_core_top__DOT___04143_) 
                                              | (IData)(dsp_core_top__DOT___04144_)))));
    dsp_core_top__DOT___04218_ = ((IData)(dsp_core_top__DOT___04143_) 
                                  ^ (IData)(dsp_core_top__DOT___04144_));
    dsp_core_top__DOT___02646_ = (1U & (~ ((IData)(dsp_core_top__DOT___02627_) 
                                           | ((IData)(dsp_core_top__DOT___02409_) 
                                              & (~ (IData)(dsp_core_top__DOT___02625_))))));
    dsp_core_top__DOT___02628_ = (1U & (~ (1U & (((IData)(dsp_core_top__DOT___02622_) 
                                                  ^ (IData)(dsp_core_top__DOT___02411_)) 
                                                 ^ 
                                                 (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02573_) 
                                                     & (IData)(dsp_core_top__DOT___02567_))) 
                                                   & ((IData)(dsp_core_top__DOT___02411_) 
                                                      | (IData)(dsp_core_top__DOT___02575_))))))));
    dsp_core_top__DOT___02576_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02411_)) 
                                           ^ (IData)(dsp_core_top__DOT___02575_))));
    dsp_core_top__DOT___03713_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02537_)) 
                                               | (IData)(dsp_core_top__DOT___03711_))) 
                                           | ((IData)(dsp_core_top__DOT___03708_) 
                                              & (IData)(dsp_core_top__DOT___03710_)))));
    dsp_core_top__DOT___03805_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02537_)) 
                                           ^ (IData)(dsp_core_top__DOT___03711_))));
    dsp_core_top__DOT___03886_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_196) 
                                           | (IData)(dsp_core_top__DOT___02537_))));
    dsp_core_top__DOT___03802_ = (1U & (~ ((IData)(dsp_core_top__DOT___02537_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_196))));
    dsp_core_top__DOT___03625_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_213)) 
                                           ^ (IData)(dsp_core_top__DOT___03592_))));
    dsp_core_top__DOT___03327_ = ((IData)(dsp_core_top__DOT___03235_) 
                                  ^ (IData)(dsp_core_top__DOT___03233_));
    dsp_core_top__DOT___03238_ = (1U & ((~ ((~ (IData)(dsp_core_top__DOT___03233_)) 
                                            | (IData)(dsp_core_top__DOT___03235_))) 
                                        | ((IData)(dsp_core_top__DOT___03216_) 
                                           & (IData)(dsp_core_top__DOT___03217_))));
    dsp_core_top__DOT___04058_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03974_)) 
                                           ^ (IData)(dsp_core_top__DOT___03977_))));
    dsp_core_top__DOT___03978_ = (1U & (~ (((IData)(dsp_core_top__DOT___03977_) 
                                            & (IData)(dsp_core_top__DOT___03974_)) 
                                           | (IData)(dsp_core_top__DOT___03945_))));
    dsp_core_top__DOT___03979_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03945_)) 
                                           & ((~ (IData)(dsp_core_top__DOT___03974_)) 
                                              | (~ (IData)(dsp_core_top__DOT___03977_))))));
    dsp_core_top__DOT___03529_ = (1U & (~ ((IData)(dsp_core_top__DOT___03502_) 
                                           ^ (IData)(dsp_core_top__DOT___03503_))));
    dsp_core_top__DOT___02470_ = ((IData)(dsp_core_top__DOT___02465_) 
                                  ^ (IData)(dsp_core_top__DOT___02468_));
    dsp_core_top__DOT___02699_ = ((IData)(dsp_core_top__DOT___02696_) 
                                  ^ (IData)(dsp_core_top__DOT___02697_));
    __VdfgRegularize_he50b618e_0_223 = ((IData)(dsp_core_top__DOT___02525_) 
                                        & (IData)(dsp_core_top__DOT___02524_));
    dsp_core_top__DOT___02533_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02529_)) 
                                           & (IData)(dsp_core_top__DOT___02524_))));
    dsp_core_top__DOT___04764_ = ((IData)(dsp_core_top__DOT___04762_) 
                                  & ((IData)(dsp_core_top__DOT___04718_) 
                                     | (IData)(dsp_core_top__DOT___04761_)));
    dsp_core_top__DOT___02472_ = (1U & (~ ((IData)(dsp_core_top__DOT___02408_) 
                                           ^ (IData)(dsp_core_top__DOT___02424_))));
    dsp_core_top__DOT___02701_ = (1U & (~ ((IData)(dsp_core_top__DOT___02690_) 
                                           ^ (IData)(dsp_core_top__DOT___02691_))));
    dsp_core_top__DOT___02766_ = (1U & (~ ((IData)(dsp_core_top__DOT___02758_) 
                                           ^ (IData)(dsp_core_top__DOT___02759_))));
    dsp_core_top__DOT___02847_ = (1U ^ ((IData)(dsp_core_top__DOT___02839_) 
                                        ^ (IData)(dsp_core_top__DOT___02841_)));
    dsp_core_top__DOT___03239_ = ((IData)(dsp_core_top__DOT___03160_) 
                                  ^ (IData)(dsp_core_top__DOT___03161_));
    dsp_core_top__DOT___03162_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03141_) 
                                               & (IData)(dsp_core_top__DOT___03142_))) 
                                           & ((IData)(dsp_core_top__DOT___03160_) 
                                              | (IData)(dsp_core_top__DOT___03161_)))));
    __VdfgRegularize_he50b618e_0_174 = ((IData)(dsp_core_top__DOT___02486_) 
                                        ^ (IData)(dsp_core_top__DOT___02487_));
    dsp_core_top__DOT___02489_ = ((IData)(dsp_core_top__DOT___02486_) 
                                  & (IData)(dsp_core_top__DOT___02487_));
    dsp_core_top__DOT___03434_ = ((IData)(dsp_core_top__DOT___03431_) 
                                  ^ (IData)(dsp_core_top__DOT___03432_));
    dsp_core_top__DOT___03526_ = ((IData)(dsp_core_top__DOT___03523_) 
                                  ^ (IData)(dsp_core_top__DOT___03524_));
    dsp_core_top__DOT___03622_ = ((IData)(dsp_core_top__DOT___03619_) 
                                  ^ (IData)(dsp_core_top__DOT___03620_));
    dsp_core_top__DOT___03717_ = ((IData)(dsp_core_top__DOT___03714_) 
                                  ^ (IData)(dsp_core_top__DOT___03715_));
    dsp_core_top__DOT___03089_ = ((~ ((IData)(dsp_core_top__DOT___03072_) 
                                      & (IData)(dsp_core_top__DOT___03077_))) 
                                  & ((IData)(dsp_core_top__DOT___03075_) 
                                     | (IData)(dsp_core_top__DOT___03074_)));
    dsp_core_top__DOT___03079_ = (1U ^ ((IData)(dsp_core_top__DOT___03072_) 
                                        ^ (IData)(dsp_core_top__DOT___03077_)));
    dsp_core_top__DOT___02785_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02761_) 
                                               | (IData)(dsp_core_top__DOT___02762_))) 
                                           | ((IData)(dsp_core_top__DOT___02695_) 
                                              & (IData)(dsp_core_top__DOT___02764_)))));
    dsp_core_top__DOT___02765_ = (1U & (~ ((IData)(dsp_core_top__DOT___02695_) 
                                           ^ (IData)(dsp_core_top__DOT___02764_))));
    dsp_core_top__DOT___02858_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02843_) 
                                               | (IData)(dsp_core_top__DOT___02762_))) 
                                           | ((IData)(dsp_core_top__DOT___02695_) 
                                              & (IData)(dsp_core_top__DOT___02845_)))));
    dsp_core_top__DOT___02846_ = (1U & (~ ((IData)(dsp_core_top__DOT___02695_) 
                                           ^ (IData)(dsp_core_top__DOT___02845_))));
    dsp_core_top__DOT___02935_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02917_) 
                                               | (IData)(dsp_core_top__DOT___02762_))) 
                                           | ((IData)(dsp_core_top__DOT___02695_) 
                                              & (IData)(dsp_core_top__DOT___02919_)))));
    dsp_core_top__DOT___02921_ = ((IData)(dsp_core_top__DOT___02695_) 
                                  ^ (IData)(dsp_core_top__DOT___02919_));
    dsp_core_top__DOT___03010_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02998_) 
                                               | (IData)(dsp_core_top__DOT___02762_))) 
                                           | ((IData)(dsp_core_top__DOT___02997_) 
                                              & (IData)(dsp_core_top__DOT___03000_)))));
    dsp_core_top__DOT___03001_ = (1U & (~ ((IData)(dsp_core_top__DOT___02997_) 
                                           ^ (IData)(dsp_core_top__DOT___03000_))));
    dsp_core_top__DOT___03347_ = ((IData)(dsp_core_top__DOT___03344_) 
                                  ^ (IData)(dsp_core_top__DOT___03345_));
    dsp_core_top__DOT___03257_ = ((IData)(dsp_core_top__DOT___03166_) 
                                  ^ (IData)(dsp_core_top__DOT___03254_));
    dsp_core_top__DOT___03168_ = ((IData)(dsp_core_top__DOT___03165_) 
                                  ^ (IData)(dsp_core_top__DOT___03166_));
    dsp_core_top__DOT___03436_ = (1U & (~ ((IData)(dsp_core_top__DOT___03414_) 
                                           ^ (IData)(dsp_core_top__DOT___03415_))));
    dsp_core_top__DOT___04663_ = (1U & (~ (((IData)(dsp_core_top__DOT___04662_) 
                                            & (IData)(dsp_core_top__DOT___04560_)) 
                                           | ((IData)(dsp_core_top__DOT___04557_) 
                                              & (IData)(dsp_core_top__DOT___04558_)))));
    dsp_core_top__DOT___04447_ = (1U & (~ ((IData)(dsp_core_top__DOT___04444_) 
                                           ^ (IData)(dsp_core_top__DOT___04445_))));
    dsp_core_top__DOT___04494_ = ((IData)(dsp_core_top__DOT___04491_) 
                                  ^ (IData)(dsp_core_top__DOT___04492_));
    vlSelfRef.dsp_core_top__DOT___01826_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01717_) 
                                                   | (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_131))));
    vlSelfRef.dsp_core_top__DOT___01857_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01856_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___01705_))));
    vlSelfRef.dsp_core_top__DOT___01664_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___00377_) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___00382_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01215_)
                                                       : 
                                                      (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___01216_) 
                                                        | ((IData)(vlSelfRef.dsp_core_top__DOT___00382_) 
                                                           & (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_)))))) 
                                                     & ((~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01200_) 
                                                          & (~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___00377_) 
                                                              & (IData)(vlSelfRef.dsp_core_top__DOT___00382_))))) 
                                                        & (((IData)(vlSelfRef.dsp_core_top__DOT___00377_) 
                                                            | (IData)(vlSelfRef.dsp_core_top__DOT___00382_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01207_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01209_))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                      & (~ 
                                                         (1U 
                                                          & (((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                              ^ (IData)(dsp_core_top__DOT___01018_)) 
                                                             ^ 
                                                             (~ 
                                                              ((IData)(dsp_core_top__DOT___01013_) 
                                                               | (IData)(dsp_core_top__DOT___01014_))))))))));
    vlSelfRef.dsp_core_top__DOT___01674_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___00392_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___00398_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01209_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01207_)) 
                                                     & ((((IData)(vlSelfRef.dsp_core_top__DOT___00392_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___00398_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01201_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___01203_)) 
                                                        & (((IData)(vlSelfRef.dsp_core_top__DOT___00392_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00398_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01215_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01217_))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)) 
                                                          ^ 
                                                          ((IData)(dsp_core_top__DOT___01013_) 
                                                           ^ (IData)(dsp_core_top__DOT___01014_))))))));
    dsp_core_top__DOT___01019_ = (1U & (~ ((IData)(dsp_core_top__DOT___01013_) 
                                           | ((IData)(dsp_core_top__DOT___01018_) 
                                              | (IData)(dsp_core_top__DOT___01014_)))));
    dsp_core_top__DOT___04400_ = ((IData)(dsp_core_top__DOT___04397_) 
                                  ^ (IData)(dsp_core_top__DOT___04398_));
    dsp_core_top__DOT___04279_ = (1U & (~ ((IData)(dsp_core_top__DOT___04277_) 
                                           & (IData)(dsp_core_top__DOT___04278_))));
    dsp_core_top__DOT___04340_ = (1U & (~ ((IData)(dsp_core_top__DOT___04277_) 
                                           ^ (IData)(dsp_core_top__DOT___04278_))));
    dsp_core_top__DOT___04219_ = (1U & (~ ((IData)(dsp_core_top__DOT___04217_) 
                                           & (IData)(dsp_core_top__DOT___04218_))));
    dsp_core_top__DOT___04280_ = (1U & (~ ((IData)(dsp_core_top__DOT___04217_) 
                                           ^ (IData)(dsp_core_top__DOT___04218_))));
    dsp_core_top__DOT___02577_ = (1U & (~ ((IData)(dsp_core_top__DOT___02566_) 
                                           ^ (IData)(dsp_core_top__DOT___02576_))));
    dsp_core_top__DOT___03807_ = ((IData)(dsp_core_top__DOT___03804_) 
                                  ^ (IData)(dsp_core_top__DOT___03805_));
    dsp_core_top__DOT___03888_ = (1U & (~ ((IData)(dsp_core_top__DOT___03801_) 
                                           | ((~ (IData)(dsp_core_top__DOT___03885_)) 
                                              | (IData)(dsp_core_top__DOT___03886_)))));
    dsp_core_top__DOT___03803_ = (1U & (~ ((IData)(dsp_core_top__DOT___03798_) 
                                           & (IData)(dsp_core_top__DOT___03802_))));
    __VdfgRegularize_he50b618e_0_201 = (1U & ((~ ((IData)(dsp_core_top__DOT___03802_) 
                                                  & ((IData)(dsp_core_top__DOT___03887_) 
                                                     & (IData)(dsp_core_top__DOT___03885_)))) 
                                              & (~ 
                                                 ((~ (IData)(dsp_core_top__DOT___03885_)) 
                                                  & ((IData)(dsp_core_top__DOT___03801_) 
                                                     | (IData)(dsp_core_top__DOT___03886_))))));
    dsp_core_top__DOT___04064_ = ((IData)(dsp_core_top__DOT___04057_) 
                                  ^ (IData)(dsp_core_top__DOT___04058_));
    dsp_core_top__DOT___04059_ = ((IData)(dsp_core_top__DOT___04057_) 
                                  & (IData)(dsp_core_top__DOT___04058_));
    dsp_core_top__DOT___02547_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02465_) 
                                               | (IData)(dsp_core_top__DOT___02468_))) 
                                           | ((IData)(dsp_core_top__DOT___02464_) 
                                              & (IData)(dsp_core_top__DOT___02470_)))));
    dsp_core_top__DOT___02471_ = (1U & (~ ((IData)(dsp_core_top__DOT___02464_) 
                                           ^ (IData)(dsp_core_top__DOT___02470_))));
    dsp_core_top__DOT___02705_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02696_) 
                                               | (IData)(dsp_core_top__DOT___02697_))) 
                                           | ((IData)(dsp_core_top__DOT___02695_) 
                                              & (IData)(dsp_core_top__DOT___02699_)))));
    dsp_core_top__DOT___02700_ = (1U & (~ ((IData)(dsp_core_top__DOT___02695_) 
                                           ^ (IData)(dsp_core_top__DOT___02699_))));
    dsp_core_top__DOT___02530_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02529_)) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_223))));
    dsp_core_top__DOT___02532_ = ((IData)(__VdfgRegularize_he50b618e_0_223) 
                                  ^ (IData)(dsp_core_top__DOT___02529_));
    dsp_core_top__DOT___02534_ = (1U & (~ ((IData)(dsp_core_top__DOT___02525_) 
                                           & (IData)(dsp_core_top__DOT___02533_))));
    dsp_core_top__DOT___03260_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03238_)) 
                                           ^ (IData)(dsp_core_top__DOT___03239_))));
    dsp_core_top__DOT___02644_ = ((IData)(__VdfgRegularize_he50b618e_0_174)
                                   ? (IData)(dsp_core_top__DOT___02584_)
                                   : (IData)(dsp_core_top__DOT___02367_));
    dsp_core_top__DOT___02586_ = (1U & ((~ (IData)(dsp_core_top__DOT___02584_)) 
                                        | (~ (IData)(__VdfgRegularize_he50b618e_0_174))));
    dsp_core_top__DOT___02588_ = (1U & (~ ((IData)(dsp_core_top__DOT___02584_) 
                                           ^ (IData)(__VdfgRegularize_he50b618e_0_174))));
    dsp_core_top__DOT___02643_ = (1U & (~ ((IData)(dsp_core_top__DOT___02489_) 
                                           | ((IData)(dsp_core_top__DOT___02611_) 
                                              & (IData)(dsp_core_top__DOT___02432_)))));
    dsp_core_top__DOT___02609_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02440_)) 
                                               | (IData)(dsp_core_top__DOT___02558_))) 
                                           | (IData)(dsp_core_top__DOT___02489_))));
    dsp_core_top__DOT___02614_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02489_)) 
                                           & ((~ ((IData)(dsp_core_top__DOT___02485_) 
                                                  & (~ 
                                                     ((~ (IData)(dsp_core_top__DOT___02432_)) 
                                                      & (IData)(dsp_core_top__DOT___02611_))))) 
                                              | (IData)(dsp_core_top__DOT___02487_)))));
    dsp_core_top__DOT___02561_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02489_)) 
                                           & ((~ ((IData)(dsp_core_top__DOT___02440_) 
                                                  ^ (IData)(dsp_core_top__DOT___02558_))) 
                                              | (IData)(dsp_core_top__DOT___02487_)))));
    dsp_core_top__DOT___02490_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02489_)) 
                                           & ((IData)(dsp_core_top__DOT___02442_) 
                                              | (IData)(dsp_core_top__DOT___02487_)))));
    dsp_core_top__DOT___02557_ = ((IData)(dsp_core_top__DOT___02434_) 
                                  & (~ (IData)(dsp_core_top__DOT___02489_)));
    dsp_core_top__DOT___03440_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03431_) 
                                               | (IData)(dsp_core_top__DOT___03432_))) 
                                           | ((IData)(dsp_core_top__DOT___03430_) 
                                              & (IData)(dsp_core_top__DOT___03434_)))));
    dsp_core_top__DOT___03435_ = (1U & (~ ((IData)(dsp_core_top__DOT___03430_) 
                                           ^ (IData)(dsp_core_top__DOT___03434_))));
    __VdfgRegularize_he50b618e_0_190 = (1U & ((~ ((IData)(dsp_core_top__DOT___03523_) 
                                                  | (IData)(dsp_core_top__DOT___03524_))) 
                                              | ((IData)(dsp_core_top__DOT___03522_) 
                                                 & (IData)(dsp_core_top__DOT___03526_))));
    dsp_core_top__DOT___03528_ = (1U & (~ ((IData)(dsp_core_top__DOT___03522_) 
                                           ^ (IData)(dsp_core_top__DOT___03526_))));
    __VdfgRegularize_he50b618e_0_212 = ((~ ((IData)(dsp_core_top__DOT___03618_) 
                                            & (IData)(dsp_core_top__DOT___03622_))) 
                                        & ((IData)(dsp_core_top__DOT___03619_) 
                                           | (IData)(dsp_core_top__DOT___03620_)));
    dsp_core_top__DOT___03624_ = ((IData)(dsp_core_top__DOT___03618_) 
                                  ^ (IData)(dsp_core_top__DOT___03622_));
    dsp_core_top__DOT___03727_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03714_) 
                                               | (IData)(dsp_core_top__DOT___03715_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___03713_) 
                                                 | (~ (IData)(dsp_core_top__DOT___03717_)))))));
    dsp_core_top__DOT___03720_ = (1U & (~ ((IData)(dsp_core_top__DOT___03713_) 
                                           ^ (IData)(dsp_core_top__DOT___03717_))));
    dsp_core_top__DOT___03081_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03060_) 
                                               & (IData)(dsp_core_top__DOT___03061_))) 
                                           & ((IData)(dsp_core_top__DOT___03080_) 
                                              | (IData)(dsp_core_top__DOT___03079_)))));
    dsp_core_top__DOT___03163_ = ((IData)(dsp_core_top__DOT___03080_) 
                                  ^ (IData)(dsp_core_top__DOT___03079_));
    dsp_core_top__DOT___02767_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02758_) 
                                               & (IData)(dsp_core_top__DOT___02759_))) 
                                           & ((IData)(dsp_core_top__DOT___02765_) 
                                              | (IData)(dsp_core_top__DOT___02766_)))));
    dsp_core_top__DOT___02849_ = ((IData)(dsp_core_top__DOT___02765_) 
                                  ^ (IData)(dsp_core_top__DOT___02766_));
    dsp_core_top__DOT___02848_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02839_) 
                                               & (IData)(dsp_core_top__DOT___02841_))) 
                                           & ((IData)(dsp_core_top__DOT___02846_) 
                                              | (IData)(dsp_core_top__DOT___02847_)))));
    dsp_core_top__DOT___02925_ = ((IData)(dsp_core_top__DOT___02846_) 
                                  ^ (IData)(dsp_core_top__DOT___02847_));
    dsp_core_top__DOT___02924_ = (1U & ((~ ((IData)(dsp_core_top__DOT___02913_) 
                                            | (~ (IData)(dsp_core_top__DOT___02914_)))) 
                                        | ((IData)(dsp_core_top__DOT___02922_) 
                                           & (IData)(dsp_core_top__DOT___02921_))));
    dsp_core_top__DOT___03005_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02921_)) 
                                           ^ (IData)(dsp_core_top__DOT___02922_))));
    dsp_core_top__DOT___03004_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02986_) 
                                               & (IData)(dsp_core_top__DOT___02988_))) 
                                           & ((IData)(dsp_core_top__DOT___03001_) 
                                              | (IData)(dsp_core_top__DOT___03003_)))));
    dsp_core_top__DOT___03082_ = (1U & (~ ((IData)(dsp_core_top__DOT___03001_) 
                                           ^ (~ (IData)(dsp_core_top__DOT___03003_)))));
    dsp_core_top__DOT___03354_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03344_) 
                                               | (IData)(dsp_core_top__DOT___03345_))) 
                                           | ((IData)(dsp_core_top__DOT___03343_) 
                                              & (IData)(dsp_core_top__DOT___03347_)))));
    dsp_core_top__DOT___03348_ = (1U & (~ ((IData)(dsp_core_top__DOT___03343_) 
                                           ^ (IData)(dsp_core_top__DOT___03347_))));
    dsp_core_top__DOT___03265_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03166_) 
                                               | (IData)(dsp_core_top__DOT___03254_))) 
                                           | ((IData)(dsp_core_top__DOT___03253_) 
                                              & (IData)(dsp_core_top__DOT___03257_)))));
    dsp_core_top__DOT___03258_ = (1U ^ ((IData)(dsp_core_top__DOT___03253_) 
                                        ^ (IData)(dsp_core_top__DOT___03257_)));
    dsp_core_top__DOT___03175_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03165_) 
                                               | (IData)(dsp_core_top__DOT___03166_))) 
                                           | ((IData)(dsp_core_top__DOT___03087_) 
                                              & (IData)(dsp_core_top__DOT___03168_)))));
    dsp_core_top__DOT___03169_ = (1U & (~ ((IData)(dsp_core_top__DOT___03087_) 
                                           ^ (IData)(dsp_core_top__DOT___03168_))));
    dsp_core_top__DOT___04664_ = (1U & (~ (((IData)(dsp_core_top__DOT___04663_) 
                                            | ((IData)(dsp_core_top__DOT___04528_) 
                                               & (IData)(dsp_core_top__DOT___04527_))) 
                                           & ((IData)(dsp_core_top__DOT___04528_) 
                                              | (IData)(dsp_core_top__DOT___04527_)))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_132 = ((IData)(vlSelfRef.dsp_core_top__DOT___01694_) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01705_)) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___01826_)));
    vlSelfRef.dsp_core_top__DOT___01858_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01684_) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___01694_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___01857_)))));
    vlSelfRef.dsp_core_top__DOT___01904_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01664_) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___01674_) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01684_) 
                                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___01694_) 
                                                             & (~ 
                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___01705_) 
                                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT___01816_) 
                                                                    | (~ 
                                                                       ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01717_)) 
                                                                        & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01729_)) 
                                                                           & (~ 
                                                                              ((IData)(vlSelfRef.dsp_core_top__DOT___01740_) 
                                                                               | (IData)(dsp_core_top__DOT___01853_))))))))))))))));
    vlSelfRef.dsp_core_top__DOT___01643_ = (1U & ((~ 
                                                   ((((IData)(vlSelfRef.dsp_core_top__DOT___00344_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___00349_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___01208_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___01206_)) 
                                                    | ((((IData)(vlSelfRef.dsp_core_top__DOT___00344_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___00349_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___01200_)
                                                         : 
                                                        (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))) 
                                                       | (((IData)(vlSelfRef.dsp_core_top__DOT___00344_) 
                                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00349_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                           : (IData)(vlSelfRef.dsp_core_top__DOT___01216_))))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                     | (~ 
                                                        ((~ 
                                                          ((~ 
                                                            ((IData)(dsp_core_top__DOT___01019_) 
                                                             & (IData)(dsp_core_top__DOT___01020_))) 
                                                           ^ (IData)(dsp_core_top__DOT___01022_))) 
                                                         ^ (IData)(vlSelfRef.dsp_core_top__DOT___01190_))))));
    vlSelfRef.dsp_core_top__DOT___01653_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___00360_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___00366_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01208_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01206_)) 
                                                     | ((((IData)(vlSelfRef.dsp_core_top__DOT___00360_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___00366_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01200_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))) 
                                                        | (((IData)(vlSelfRef.dsp_core_top__DOT___00360_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00366_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01216_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                          ^ 
                                                          ((IData)(dsp_core_top__DOT___01019_) 
                                                           ^ (IData)(dsp_core_top__DOT___01020_))))))));
    dsp_core_top__DOT___01023_ = (1U & (~ ((IData)(dsp_core_top__DOT___01019_) 
                                           & ((IData)(dsp_core_top__DOT___01020_) 
                                              & (IData)(dsp_core_top__DOT___01022_)))));
    dsp_core_top__DOT___04342_ = (1U & (~ ((IData)(dsp_core_top__DOT___04339_) 
                                           ^ (IData)(dsp_core_top__DOT___04340_))));
    dsp_core_top__DOT___04669_ = ((IData)(dsp_core_top__DOT___04279_) 
                                  ^ (IData)(dsp_core_top__DOT___04280_));
    __VdfgRegularize_he50b618e_0_200 = (1U & ((IData)(dsp_core_top__DOT___03888_) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___03885_) 
                                                  | ((IData)(dsp_core_top__DOT___03802_) 
                                                     & (IData)(dsp_core_top__DOT___03887_))))));
    dsp_core_top__DOT___03814_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03804_) 
                                               | (IData)(dsp_core_top__DOT___03805_))) 
                                           | ((IData)(dsp_core_top__DOT___03803_) 
                                              & (IData)(dsp_core_top__DOT___03807_)))));
    dsp_core_top__DOT___03808_ = (1U & (~ ((IData)(dsp_core_top__DOT___03803_) 
                                           ^ (IData)(dsp_core_top__DOT___03807_))));
    dsp_core_top__DOT___03894_ = (1U & (~ ((IData)(dsp_core_top__DOT___03883_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_201))));
    dsp_core_top__DOT___03893_ = (1U & (~ ((IData)(dsp_core_top__DOT___03883_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_201))));
    dsp_core_top__DOT___04146_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04062_)) 
                                           ^ (IData)(dsp_core_top__DOT___04064_))));
    dsp_core_top__DOT___04065_ = (1U & (~ (((IData)(dsp_core_top__DOT___04062_) 
                                            & (IData)(dsp_core_top__DOT___04064_)) 
                                           | (IData)(dsp_core_top__DOT___04059_))));
    dsp_core_top__DOT___04066_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___04059_)) 
                                           & ((~ (IData)(dsp_core_top__DOT___04062_)) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___04057_) 
                                                  | (IData)(dsp_core_top__DOT___04058_)))))));
    dsp_core_top__DOT___02473_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02408_) 
                                               & (IData)(dsp_core_top__DOT___02424_))) 
                                           & ((IData)(dsp_core_top__DOT___02471_) 
                                              | (IData)(dsp_core_top__DOT___02472_)))));
    dsp_core_top__DOT___02703_ = ((IData)(dsp_core_top__DOT___02471_) 
                                  ^ (IData)(dsp_core_top__DOT___02472_));
    dsp_core_top__DOT___02702_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02690_) 
                                               & (IData)(dsp_core_top__DOT___02691_))) 
                                           & ((IData)(dsp_core_top__DOT___02700_) 
                                              | (IData)(dsp_core_top__DOT___02701_)))));
    dsp_core_top__DOT___02768_ = ((IData)(dsp_core_top__DOT___02700_) 
                                  ^ (IData)(dsp_core_top__DOT___02701_));
    dsp_core_top__DOT___02771_ = (1U & ((IData)(dsp_core_top__DOT___02530_) 
                                        | (~ ((IData)(dsp_core_top__DOT___02533_) 
                                              | ((IData)(dsp_core_top__DOT___02522_) 
                                                 & (IData)(dsp_core_top__DOT___02769_))))));
    dsp_core_top__DOT___02706_ = (1U & (~ ((IData)(dsp_core_top__DOT___02540_) 
                                           & ((IData)(dsp_core_top__DOT___02534_) 
                                              | (IData)(dsp_core_top__DOT___02532_)))));
    dsp_core_top__DOT___02535_ = (1U & ((IData)(dsp_core_top__DOT___02532_)
                                         ? (~ (IData)(dsp_core_top__DOT___02524_))
                                         : (IData)(dsp_core_top__DOT___02534_)));
    dsp_core_top__DOT___02645_ = ((IData)(dsp_core_top__DOT___02643_) 
                                  ^ (IData)(dsp_core_top__DOT___02644_));
    dsp_core_top__DOT___02616_ = (1U & (~ ((IData)(dsp_core_top__DOT___02367_) 
                                           ^ (IData)(dsp_core_top__DOT___02614_))));
    dsp_core_top__DOT___02563_ = (1U & (~ ((IData)(dsp_core_top__DOT___02367_) 
                                           ^ (IData)(dsp_core_top__DOT___02561_))));
    dsp_core_top__DOT___02492_ = ((IData)(dsp_core_top__DOT___02367_) 
                                  ^ (IData)(dsp_core_top__DOT___02490_));
    dsp_core_top__DOT___02589_ = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                        | (IData)(dsp_core_top__DOT___02557_)));
    dsp_core_top__DOT___03437_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03414_) 
                                               & (IData)(dsp_core_top__DOT___03415_))) 
                                           & ((IData)(dsp_core_top__DOT___03435_) 
                                              | (IData)(dsp_core_top__DOT___03436_)))));
    dsp_core_top__DOT___03532_ = ((IData)(dsp_core_top__DOT___03435_) 
                                  ^ (IData)(dsp_core_top__DOT___03436_));
    dsp_core_top__DOT___03628_ = (1U & (~ ((IData)(dsp_core_top__DOT___03528_) 
                                           ^ (IData)(dsp_core_top__DOT___03529_))));
    dsp_core_top__DOT___03531_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03528_) 
                                               | (IData)(dsp_core_top__DOT___03529_))) 
                                           | ((IData)(dsp_core_top__DOT___03502_) 
                                              & (IData)(dsp_core_top__DOT___03503_)))));
    __VdfgRegularize_he50b618e_0_193 = (1U & ((~ ((IData)(dsp_core_top__DOT___03592_) 
                                                  & (IData)(__VdfgRegularize_he50b618e_0_213))) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___03625_) 
                                                  & (IData)(dsp_core_top__DOT___03624_)))));
    dsp_core_top__DOT___03725_ = ((IData)(dsp_core_top__DOT___03625_) 
                                  ^ (IData)(dsp_core_top__DOT___03624_));
    dsp_core_top__DOT___03724_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03682_) 
                                               & (IData)(dsp_core_top__DOT___03683_))) 
                                           & (~ ((IData)(dsp_core_top__DOT___03720_) 
                                                 & (IData)(dsp_core_top__DOT___03722_))))));
    dsp_core_top__DOT___03812_ = (1U & (~ ((IData)(dsp_core_top__DOT___03720_) 
                                           ^ (IData)(dsp_core_top__DOT___03722_))));
    dsp_core_top__DOT___03170_ = (1U & (~ ((IData)(dsp_core_top__DOT___03162_) 
                                           ^ (IData)(dsp_core_top__DOT___03163_))));
    dsp_core_top__DOT___02866_ = ((IData)(dsp_core_top__DOT___02848_) 
                                  ^ (IData)(dsp_core_top__DOT___02849_));
    dsp_core_top__DOT___02941_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02924_)) 
                                           ^ (IData)(dsp_core_top__DOT___02925_))));
    dsp_core_top__DOT___03016_ = (1U & (~ ((IData)(dsp_core_top__DOT___03004_) 
                                           ^ (IData)(dsp_core_top__DOT___03005_))));
    dsp_core_top__DOT___03095_ = (1U & (~ ((IData)(dsp_core_top__DOT___03081_) 
                                           ^ (IData)(dsp_core_top__DOT___03082_))));
    dsp_core_top__DOT___03351_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03326_) 
                                               & (~ (IData)(dsp_core_top__DOT___03327_)))) 
                                           & ((IData)(dsp_core_top__DOT___03348_) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___03326_) 
                                                  | (~ (IData)(dsp_core_top__DOT___03327_))))))));
    dsp_core_top__DOT___03438_ = (1U & (~ ((IData)(dsp_core_top__DOT___03348_) 
                                           ^ (~ ((IData)(dsp_core_top__DOT___03326_) 
                                                 ^ (IData)(dsp_core_top__DOT___03327_))))));
    dsp_core_top__DOT___03352_ = (1U & (~ ((IData)(dsp_core_top__DOT___03260_) 
                                           ^ (IData)(dsp_core_top__DOT___03258_))));
    __VdfgRegularize_he50b618e_0_187 = (1U & ((~ ((IData)(dsp_core_top__DOT___03238_) 
                                                  & (IData)(dsp_core_top__DOT___03239_))) 
                                              & (~ 
                                                 ((~ (IData)(dsp_core_top__DOT___03258_)) 
                                                  & (IData)(dsp_core_top__DOT___03260_)))));
    vlSelfRef.dsp_core_top__DOT___00177_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.ce_m)) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10630___Q))) 
                                                   & ((~ (IData)(vlSelfRef.ce_m)) 
                                                      | (~ 
                                                         ((IData)(dsp_core_top__DOT___04664_) 
                                                          ^ (IData)(dsp_core_top__DOT___04494_)))))));
    dsp_core_top__DOT___04665_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04491_) 
                                               | (IData)(dsp_core_top__DOT___04492_))) 
                                           | ((IData)(dsp_core_top__DOT___04664_) 
                                              & (IData)(dsp_core_top__DOT___04494_)))));
    vlSelfRef.dsp_core_top__DOT___01830_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01664_) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___01674_) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01684_) 
                                                          & (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_132)))))));
    vlSelfRef.dsp_core_top__DOT___01859_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01674_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___01858_));
    dsp_core_top__DOT___01027_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___00544_) 
                                               & (IData)(dsp_core_top__DOT___00633_))) 
                                           & ((IData)(dsp_core_top__DOT___01023_) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___00544_) 
                                                  | (IData)(dsp_core_top__DOT___00633_)))))));
    if (vlSelfRef.__VdfgRegularize_he50b618e_0_20) {
        dsp_core_top__DOT___01034_ = (1U & (~ (IData)(vlSelfRef.dsp_core_top__DOT___05144_)));
        dsp_core_top__DOT___01029_ = (1U & (~ (IData)(vlSelfRef.dsp_core_top__DOT___05147_)));
    } else {
        dsp_core_top__DOT___01034_ = (1U & (~ ((IData)(dsp_core_top__DOT___01023_) 
                                               ^ (IData)(dsp_core_top__DOT___01025_))));
        dsp_core_top__DOT___01029_ = (1U & (IData)(dsp_core_top__DOT___01027_));
    }
    dsp_core_top__DOT___03892_ = (1U & (~ ((IData)(dsp_core_top__DOT___03882_) 
                                           | (IData)(__VdfgRegularize_he50b618e_0_200))));
    dsp_core_top__DOT___03895_ = (1U & (~ ((IData)(dsp_core_top__DOT___03882_) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_200))));
    dsp_core_top__DOT___03811_ = ((~ ((IData)(dsp_core_top__DOT___03772_) 
                                      & (IData)(dsp_core_top__DOT___03773_))) 
                                  & ((IData)(dsp_core_top__DOT___03808_) 
                                     | (IData)(dsp_core_top__DOT___03809_)));
    dsp_core_top__DOT___03901_ = ((IData)(dsp_core_top__DOT___03808_) 
                                  ^ (IData)(dsp_core_top__DOT___03809_));
    dsp_core_top__DOT___04147_ = (1U & (~ ((IData)(dsp_core_top__DOT___04145_) 
                                           & (IData)(dsp_core_top__DOT___04146_))));
    dsp_core_top__DOT___04220_ = (1U & (~ ((IData)(dsp_core_top__DOT___04145_) 
                                           ^ (IData)(dsp_core_top__DOT___04146_))));
    dsp_core_top__DOT___02715_ = ((IData)(dsp_core_top__DOT___02702_) 
                                  ^ (IData)(dsp_core_top__DOT___02703_));
    dsp_core_top__DOT___02791_ = (1U & (~ ((IData)(dsp_core_top__DOT___02767_) 
                                           ^ (IData)(dsp_core_top__DOT___02768_))));
    dsp_core_top__DOT___02710_ = (1U & (~ ((IData)(dsp_core_top__DOT___02706_) 
                                           | ((IData)(dsp_core_top__DOT___02534_) 
                                              & ((IData)(dsp_core_top__DOT___02530_) 
                                                 | (~ 
                                                    ((IData)(dsp_core_top__DOT___02529_) 
                                                     | ((IData)(dsp_core_top__DOT___02522_) 
                                                        & (~ 
                                                           ((~ (IData)(dsp_core_top__DOT___02459_)) 
                                                            | (IData)(dsp_core_top__DOT___02460_)))))))))));
    dsp_core_top__DOT___02545_ = (1U & (~ ((IData)(dsp_core_top__DOT___02540_) 
                                           ^ (IData)(dsp_core_top__DOT___02535_))));
    dsp_core_top__DOT___02546_ = (1U & (~ ((IData)(dsp_core_top__DOT___02539_) 
                                           ^ (IData)(dsp_core_top__DOT___02535_))));
    dsp_core_top__DOT___02542_ = ((IData)(dsp_core_top__DOT___02540_) 
                                  | (IData)(dsp_core_top__DOT___02535_));
    dsp_core_top__DOT___02647_ = (1U & (~ ((IData)(dsp_core_top__DOT___02646_) 
                                           & (IData)(dsp_core_top__DOT___02645_))));
    dsp_core_top__DOT___02648_ = ((IData)(dsp_core_top__DOT___02646_) 
                                  ^ (IData)(dsp_core_top__DOT___02645_));
    dsp_core_top__DOT___02618_ = ((IData)(dsp_core_top__DOT___02609_) 
                                  ^ (IData)(dsp_core_top__DOT___02616_));
    dsp_core_top__DOT___02564_ = ((IData)(dsp_core_top__DOT___02563_) 
                                  ^ (IData)(dsp_core_top__DOT___02557_));
    dsp_core_top__DOT___02493_ = (1U ^ ((IData)(dsp_core_top__DOT___02474_) 
                                        ^ (IData)(dsp_core_top__DOT___02492_)));
    dsp_core_top__DOT___04720_ = ((IData)(dsp_core_top__DOT___02588_) 
                                  ^ (IData)(dsp_core_top__DOT___02589_));
    dsp_core_top__DOT___02590_ = (1U & (~ ((IData)(dsp_core_top__DOT___02588_) 
                                           | (IData)(dsp_core_top__DOT___02589_))));
    dsp_core_top__DOT___03535_ = (1U & (~ ((IData)(dsp_core_top__DOT___03531_) 
                                           ^ (IData)(dsp_core_top__DOT___03532_))));
    dsp_core_top__DOT___03631_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_193) 
                                        ^ (IData)(dsp_core_top__DOT___03628_)));
    dsp_core_top__DOT___03728_ = (1U & (~ ((IData)(dsp_core_top__DOT___03724_) 
                                           ^ (IData)(dsp_core_top__DOT___03725_))));
    dsp_core_top__DOT___03171_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03162_) 
                                               & (IData)(dsp_core_top__DOT___03163_))) 
                                           & ((IData)(dsp_core_top__DOT___03169_) 
                                              | (IData)(dsp_core_top__DOT___03170_)))));
    dsp_core_top__DOT___03263_ = (1U & (~ ((IData)(dsp_core_top__DOT___03169_) 
                                           ^ (IData)(dsp_core_top__DOT___03170_))));
    dsp_core_top__DOT___03441_ = (1U & (~ ((IData)(dsp_core_top__DOT___03437_) 
                                           ^ (IData)(dsp_core_top__DOT___03438_))));
    dsp_core_top__DOT___03355_ = (1U & (~ ((IData)(dsp_core_top__DOT___03351_) 
                                           ^ (IData)(dsp_core_top__DOT___03352_))));
    dsp_core_top__DOT___04666_ = (1U & (~ (((IData)(dsp_core_top__DOT___04447_) 
                                            | (IData)(dsp_core_top__DOT___04665_)) 
                                           & ((IData)(dsp_core_top__DOT___04444_) 
                                              | (IData)(dsp_core_top__DOT___04445_)))));
    vlSelfRef.dsp_core_top__DOT___01831_ = (1U & (~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01643_)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___01653_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___01830_)))));
    vlSelfRef.dsp_core_top__DOT___01861_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01653_) 
                                            & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___01664_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___01859_))));
    vlSelfRef.dsp_core_top__DOT___01632_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___00208_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___00213_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01209_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01207_)) 
                                                     & ((((IData)(vlSelfRef.dsp_core_top__DOT___00208_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___00213_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01201_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___01203_)) 
                                                        & (((IData)(vlSelfRef.dsp_core_top__DOT___00208_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___00213_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01215_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01217_))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)) 
                                                          ^ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___01032_) 
                                                           ^ (IData)(dsp_core_top__DOT___01034_))))))));
    dsp_core_top__DOT___01035_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01032_) 
                                  & (IData)(dsp_core_top__DOT___01034_));
    vlSelfRef.dsp_core_top__DOT___00141_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.ce_p)) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10669___Q))) 
                                                   & ((~ 
                                                       ((IData)(dsp_core_top__DOT___01027_) 
                                                        | (~ 
                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___04974_) 
                                                            | ((IData)(dsp_core_top__DOT___01023_) 
                                                               & (~ (IData)(dsp_core_top__DOT___01025_))))))) 
                                                      | ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_20)) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___02126_))))));
    dsp_core_top__DOT___03903_ = (1U & (~ ((IData)(dsp_core_top__DOT___03888_) 
                                           | (IData)(dsp_core_top__DOT___03892_))));
    dsp_core_top__DOT___03898_ = (1U & (~ ((IData)(dsp_core_top__DOT___03892_) 
                                           | ((IData)(dsp_core_top__DOT___03894_) 
                                              | (~ (IData)(dsp_core_top__DOT___03897_))))));
    dsp_core_top__DOT___03981_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03897_)) 
                                           & ((IData)(dsp_core_top__DOT___03892_) 
                                              | (IData)(dsp_core_top__DOT___03894_)))));
    dsp_core_top__DOT___03980_ = (1U & (~ ((IData)(dsp_core_top__DOT___03897_) 
                                           | ((IData)(dsp_core_top__DOT___03893_) 
                                              & (IData)(dsp_core_top__DOT___03895_)))));
    dsp_core_top__DOT___03899_ = (1U & (~ ((IData)(dsp_core_top__DOT___03893_) 
                                           & ((IData)(dsp_core_top__DOT___03895_) 
                                              & (IData)(dsp_core_top__DOT___03897_)))));
    dsp_core_top__DOT___03815_ = (1U & (~ ((IData)(dsp_core_top__DOT___03812_) 
                                           ^ (IData)(dsp_core_top__DOT___03811_))));
    dsp_core_top__DOT___04671_ = (1U & (~ ((IData)(dsp_core_top__DOT___04219_) 
                                           ^ (IData)(dsp_core_top__DOT___04220_))));
    dsp_core_top__DOT___02550_ = ((IData)(dsp_core_top__DOT___02546_) 
                                  ^ (IData)(dsp_core_top__DOT___02547_));
    dsp_core_top__DOT___02713_ = (1U & (~ ((IData)(dsp_core_top__DOT___02705_) 
                                           ^ (~ ((~ (IData)(dsp_core_top__DOT___02542_)) 
                                                 | (IData)(dsp_core_top__DOT___02710_))))));
    dsp_core_top__DOT___02784_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02782_) 
                                               & (IData)(dsp_core_top__DOT___02771_))) 
                                           & (IData)(dsp_core_top__DOT___02542_))));
    dsp_core_top__DOT___02857_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02542_)) 
                                           | ((IData)(dsp_core_top__DOT___02854_) 
                                              & (IData)(dsp_core_top__DOT___02856_)))));
    dsp_core_top__DOT___02934_ = (1U & (~ ((~ ((IData)(__VdfgRegularize_he50b618e_0_183) 
                                               & (IData)(dsp_core_top__DOT___02932_))) 
                                           & (IData)(dsp_core_top__DOT___02542_))));
    dsp_core_top__DOT___02787_ = (1U & (~ (((IData)(dsp_core_top__DOT___02706_) 
                                            | ((IData)(dsp_core_top__DOT___02534_) 
                                               & (IData)(dsp_core_top__DOT___02771_))) 
                                           & (IData)(dsp_core_top__DOT___02542_))));
    dsp_core_top__DOT___03009_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02542_)) 
                                           | (IData)(dsp_core_top__DOT___03008_))));
    dsp_core_top__DOT___02861_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02540_) 
                                               & (~ 
                                                  ((IData)(dsp_core_top__DOT___02782_) 
                                                   ^ (IData)(dsp_core_top__DOT___02771_))))) 
                                           & (IData)(dsp_core_top__DOT___02542_))));
    dsp_core_top__DOT___02937_ = (1U & (~ (((IData)(dsp_core_top__DOT___02539_) 
                                            | (~ ((IData)(dsp_core_top__DOT___02854_) 
                                                  ^ 
                                                  (~ (IData)(dsp_core_top__DOT___02856_))))) 
                                           & (IData)(dsp_core_top__DOT___02542_))));
    dsp_core_top__DOT___03012_ = (1U & (~ (((IData)(dsp_core_top__DOT___02539_) 
                                            | (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_183)) 
                                                  ^ (IData)(dsp_core_top__DOT___02932_)))) 
                                           & (IData)(dsp_core_top__DOT___02542_))));
    dsp_core_top__DOT___03090_ = (1U & (~ (((IData)(dsp_core_top__DOT___02539_) 
                                            | (IData)(dsp_core_top__DOT___03085_)) 
                                           & (IData)(dsp_core_top__DOT___02542_))));
    dsp_core_top__DOT___02544_ = (1U & ((~ (IData)(dsp_core_top__DOT___02542_)) 
                                        | ((~ (IData)(dsp_core_top__DOT___02524_)) 
                                           & (IData)(dsp_core_top__DOT___02527_))));
    dsp_core_top__DOT___02642_ = (1U & (~ ((IData)(dsp_core_top__DOT___02627_) 
                                           | ((IData)(dsp_core_top__DOT___02628_) 
                                              & (IData)(dsp_core_top__DOT___02618_)))));
    dsp_core_top__DOT___02629_ = (1U & (~ ((IData)(dsp_core_top__DOT___02628_) 
                                           ^ (IData)(dsp_core_top__DOT___02618_))));
    dsp_core_top__DOT___02608_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02564_)) 
                                               | (IData)(dsp_core_top__DOT___02577_))) 
                                           | ((IData)(dsp_core_top__DOT___02566_) 
                                              & (IData)(dsp_core_top__DOT___02576_)))));
    dsp_core_top__DOT___02579_ = ((IData)(dsp_core_top__DOT___02577_) 
                                  ^ (IData)(dsp_core_top__DOT___02564_));
    dsp_core_top__DOT___02556_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02494_) 
                                               & (IData)(dsp_core_top__DOT___02504_))) 
                                           & ((IData)(dsp_core_top__DOT___02506_) 
                                              | (IData)(dsp_core_top__DOT___02493_)))));
    dsp_core_top__DOT___02507_ = ((IData)(dsp_core_top__DOT___02506_) 
                                  ^ (IData)(dsp_core_top__DOT___02493_));
    dsp_core_top__DOT___04722_ = (1U & (~ ((IData)(dsp_core_top__DOT___02367_) 
                                           & ((IData)(dsp_core_top__DOT___04719_) 
                                              & (~ (IData)(dsp_core_top__DOT___04720_))))));
    dsp_core_top__DOT___04735_ = (1U & (~ ((IData)(dsp_core_top__DOT___02590_) 
                                           | ((IData)(dsp_core_top__DOT___02589_) 
                                              & (IData)(dsp_core_top__DOT___02644_)))));
    dsp_core_top__DOT___02591_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02586_)) 
                                           | (IData)(dsp_core_top__DOT___02590_))));
    dsp_core_top__DOT___03634_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_190)) 
                                           ^ (IData)(dsp_core_top__DOT___03535_))));
    dsp_core_top__DOT___03537_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03535_) 
                                               & (IData)(__VdfgRegularize_he50b618e_0_190))) 
                                           & ((IData)(dsp_core_top__DOT___03531_) 
                                              | (~ (IData)(dsp_core_top__DOT___03532_))))));
    __VdfgRegularize_he50b618e_0_194 = (1U & ((~ ((IData)(dsp_core_top__DOT___03628_) 
                                                  | (IData)(__VdfgRegularize_he50b618e_0_193))) 
                                              | (~ 
                                                 ((IData)(__VdfgRegularize_he50b618e_0_212) 
                                                  | (IData)(dsp_core_top__DOT___03631_)))));
    dsp_core_top__DOT___03730_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_212)) 
                                           ^ (IData)(dsp_core_top__DOT___03631_))));
    dsp_core_top__DOT___03729_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03724_) 
                                               & (IData)(dsp_core_top__DOT___03725_))) 
                                           & ((IData)(dsp_core_top__DOT___03727_) 
                                              | (IData)(dsp_core_top__DOT___03728_)))));
    dsp_core_top__DOT___03818_ = ((IData)(dsp_core_top__DOT___03727_) 
                                  ^ (IData)(dsp_core_top__DOT___03728_));
    dsp_core_top__DOT___03266_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_187) 
                                        ^ (IData)(dsp_core_top__DOT___03263_)));
    dsp_core_top__DOT___03442_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03437_) 
                                               & (IData)(dsp_core_top__DOT___03438_))) 
                                           & ((IData)(dsp_core_top__DOT___03440_) 
                                              | (IData)(dsp_core_top__DOT___03441_)))));
    dsp_core_top__DOT___03538_ = ((IData)(dsp_core_top__DOT___03440_) 
                                  ^ (IData)(dsp_core_top__DOT___03441_));
    dsp_core_top__DOT___03356_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03351_) 
                                               & (IData)(dsp_core_top__DOT___03352_))) 
                                           & ((IData)(dsp_core_top__DOT___03354_) 
                                              | (IData)(dsp_core_top__DOT___03355_)))));
    dsp_core_top__DOT___03443_ = ((IData)(dsp_core_top__DOT___03354_) 
                                  ^ (IData)(dsp_core_top__DOT___03355_));
    vlSelfRef.dsp_core_top__DOT___00175_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.ce_m)) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10632___Q))) 
                                                   & ((~ (IData)(vlSelfRef.ce_m)) 
                                                      | (~ 
                                                         ((IData)(dsp_core_top__DOT___04666_) 
                                                          ^ (IData)(dsp_core_top__DOT___04400_)))))));
    dsp_core_top__DOT___04667_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04397_) 
                                               | (IData)(dsp_core_top__DOT___04398_))) 
                                           | ((IData)(dsp_core_top__DOT___04666_) 
                                              & (IData)(dsp_core_top__DOT___04400_)))));
    vlSelfRef.dsp_core_top__DOT___01832_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01632_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___01831_));
    dsp_core_top__DOT___01038_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00337_) 
                                  ^ (IData)(dsp_core_top__DOT___01029_));
    dsp_core_top__DOT___01030_ = ((IData)(vlSelfRef.dsp_core_top__DOT___00337_) 
                                  & (IData)(dsp_core_top__DOT___01029_));
    dsp_core_top__DOT___03982_ = (1U & (~ ((IData)(dsp_core_top__DOT___03898_) 
                                           | ((IData)(dsp_core_top__DOT___03978_) 
                                              | (IData)(dsp_core_top__DOT___03980_)))));
    dsp_core_top__DOT___03987_ = (1U & (~ ((IData)(dsp_core_top__DOT___03978_) 
                                           & ((IData)(dsp_core_top__DOT___03898_) 
                                              | (IData)(dsp_core_top__DOT___03980_)))));
    dsp_core_top__DOT___03900_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03857_) 
                                               & (IData)(dsp_core_top__DOT___03858_))) 
                                           & (IData)(dsp_core_top__DOT___03899_))));
    dsp_core_top__DOT___03986_ = (1U & (~ ((IData)(dsp_core_top__DOT___03979_) 
                                           | ((IData)(dsp_core_top__DOT___03899_) 
                                              & (IData)(dsp_core_top__DOT___03981_)))));
    dsp_core_top__DOT___03983_ = (1U & (~ ((IData)(dsp_core_top__DOT___03899_) 
                                           & ((IData)(dsp_core_top__DOT___03979_) 
                                              & (IData)(dsp_core_top__DOT___03981_)))));
    __VdfgRegularize_he50b618e_0_197 = (1U & ((~ ((IData)(dsp_core_top__DOT___03812_) 
                                                  | (IData)(dsp_core_top__DOT___03811_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___03814_) 
                                                  | (IData)(dsp_core_top__DOT___03815_)))));
    dsp_core_top__DOT___03906_ = ((IData)(dsp_core_top__DOT___03814_) 
                                  ^ (IData)(dsp_core_top__DOT___03815_));
    dsp_core_top__DOT___02789_ = ((IData)(dsp_core_top__DOT___02785_) 
                                  ^ (IData)(dsp_core_top__DOT___02787_));
    dsp_core_top__DOT___02863_ = (1U & (~ ((IData)(dsp_core_top__DOT___02858_) 
                                           ^ (IData)(dsp_core_top__DOT___02861_))));
    dsp_core_top__DOT___02938_ = ((IData)(dsp_core_top__DOT___02935_) 
                                  ^ (IData)(dsp_core_top__DOT___02937_));
    dsp_core_top__DOT___03014_ = (1U & (~ ((IData)(dsp_core_top__DOT___03010_) 
                                           ^ (IData)(dsp_core_top__DOT___03012_))));
    dsp_core_top__DOT___03091_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03089_)) 
                                           ^ (IData)(dsp_core_top__DOT___03090_))));
    __VdfgRegularize_he50b618e_0_176 = (1U & ((~ ((IData)(dsp_core_top__DOT___02545_) 
                                                  | (IData)(dsp_core_top__DOT___02547_))) 
                                              | (~ 
                                                 ((~ (IData)(dsp_core_top__DOT___02544_)) 
                                                  | (IData)(dsp_core_top__DOT___02550_)))));
    dsp_core_top__DOT___02720_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___02542_)) 
                                               | ((IData)(dsp_core_top__DOT___02705_) 
                                                  | (IData)(dsp_core_top__DOT___02710_)))) 
                                           | ((IData)(dsp_core_top__DOT___02713_) 
                                              & (IData)(dsp_core_top__DOT___02544_)))));
    dsp_core_top__DOT___02552_ = ((IData)(dsp_core_top__DOT___02544_) 
                                  ^ (IData)(dsp_core_top__DOT___02550_));
    dsp_core_top__DOT___02714_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02544_)) 
                                           ^ (IData)(dsp_core_top__DOT___02713_))));
    dsp_core_top__DOT___02651_ = (1U & (~ ((IData)(dsp_core_top__DOT___02642_) 
                                           ^ (IData)(dsp_core_top__DOT___02648_))));
    dsp_core_top__DOT___02631_ = ((IData)(dsp_core_top__DOT___02608_) 
                                  ^ (IData)(dsp_core_top__DOT___02629_));
    dsp_core_top__DOT___02582_ = ((IData)(dsp_core_top__DOT___02556_) 
                                  ^ (IData)(dsp_core_top__DOT___02579_));
    dsp_core_top__DOT___02553_ = (1U & (~ ((IData)(dsp_core_top__DOT___02473_) 
                                           ^ (IData)(dsp_core_top__DOT___02507_))));
    dsp_core_top__DOT___04768_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04734_) 
                                               & (IData)(dsp_core_top__DOT___04735_))) 
                                           & ((IData)(dsp_core_top__DOT___02626_) 
                                              | (IData)(dsp_core_top__DOT___04730_)))));
    dsp_core_top__DOT___04737_ = ((IData)(dsp_core_top__DOT___04734_) 
                                  ^ (IData)(dsp_core_top__DOT___04735_));
    dsp_core_top__DOT___04758_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02591_) 
                                               & ((~ 
                                                   ((IData)(dsp_core_top__DOT___04727_) 
                                                    | (IData)(dsp_core_top__DOT___02401_))) 
                                                  | (~ 
                                                     ((~ (IData)(__VdfgRegularize_he50b618e_0_174)) 
                                                      & ((IData)(dsp_core_top__DOT___02367_) 
                                                         | (IData)(dsp_core_top__DOT___04726_))))))) 
                                           & ((IData)(dsp_core_top__DOT___02590_) 
                                              | (IData)(dsp_core_top__DOT___02589_)))));
    __VdfgRegularize_he50b618e_0_175 = ((IData)(dsp_core_top__DOT___02545_) 
                                        | (IData)(dsp_core_top__DOT___02591_));
    dsp_core_top__DOT___02593_ = (1U & (~ ((IData)(dsp_core_top__DOT___02546_) 
                                           ^ (IData)(dsp_core_top__DOT___02591_))));
    vlSelfRef.dsp_core_top__DOT___03732_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_194) 
                                                  ^ (IData)(dsp_core_top__DOT___03634_)));
    vlSelfRef.dsp_core_top__DOT___03635_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03634_) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_194))));
    vlSelfRef.dsp_core_top__DOT___03731_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03729_) 
                                                   & (IData)(dsp_core_top__DOT___03730_))));
    vlSelfRef.dsp_core_top__DOT___03820_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03729_) 
                                                   ^ (IData)(dsp_core_top__DOT___03730_))));
    dsp_core_top__DOT___03357_ = ((IData)(dsp_core_top__DOT___03265_) 
                                  ^ (IData)(dsp_core_top__DOT___03266_));
    __VdfgRegularize_he50b618e_0_188 = (1U & ((~ ((IData)(dsp_core_top__DOT___03263_) 
                                                  | (IData)(__VdfgRegularize_he50b618e_0_187))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___03265_) 
                                                  | (IData)(dsp_core_top__DOT___03266_)))));
    vlSelfRef.dsp_core_top__DOT___03539_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03537_) 
                                                   & (IData)(dsp_core_top__DOT___03538_))));
    vlSelfRef.dsp_core_top__DOT___03636_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03537_) 
                                                   ^ (IData)(dsp_core_top__DOT___03538_))));
    vlSelfRef.dsp_core_top__DOT___03444_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03442_) 
                                                   & (IData)(dsp_core_top__DOT___03443_))));
    vlSelfRef.dsp_core_top__DOT___03540_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03442_) 
                                                   ^ (IData)(dsp_core_top__DOT___03443_))));
    dsp_core_top__DOT___04668_ = (1U & (~ (((IData)(dsp_core_top__DOT___04342_) 
                                            | (IData)(dsp_core_top__DOT___04667_)) 
                                           & ((IData)(dsp_core_top__DOT___04339_) 
                                              | (IData)(dsp_core_top__DOT___04340_)))));
    vlSelfRef.dsp_core_top__DOT___01622_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___05283_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___05288_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01209_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01207_)) 
                                                     & ((((IData)(vlSelfRef.dsp_core_top__DOT___05283_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___05288_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01201_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___01203_)) 
                                                        & (((IData)(vlSelfRef.dsp_core_top__DOT___05283_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05288_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01215_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01217_))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                      & (~ 
                                                         (1U 
                                                          ^ 
                                                          (((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                            ^ (IData)(dsp_core_top__DOT___01035_)) 
                                                           ^ (IData)(dsp_core_top__DOT___01038_))))))));
    dsp_core_top__DOT___01040_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___01030_)) 
                                           & ((~ (IData)(dsp_core_top__DOT___01035_)) 
                                              | (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___00337_) 
                                                  | (IData)(dsp_core_top__DOT___01029_)))))));
    dsp_core_top__DOT___01039_ = (1U & (~ (((IData)(dsp_core_top__DOT___01035_) 
                                            & (IData)(dsp_core_top__DOT___01038_)) 
                                           | (IData)(dsp_core_top__DOT___01030_))));
    dsp_core_top__DOT___03904_ = (1U & (~ ((IData)(dsp_core_top__DOT___03900_) 
                                           ^ (IData)(dsp_core_top__DOT___03901_))));
    dsp_core_top__DOT___03988_ = (1U & (~ ((IData)(dsp_core_top__DOT___03982_) 
                                           | ((~ (IData)(dsp_core_top__DOT___03985_)) 
                                              | (IData)(dsp_core_top__DOT___03986_)))));
    dsp_core_top__DOT___04068_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03985_)) 
                                           & ((IData)(dsp_core_top__DOT___03982_) 
                                              | (IData)(dsp_core_top__DOT___03986_)))));
    dsp_core_top__DOT___04067_ = (1U & (~ ((IData)(dsp_core_top__DOT___03985_) 
                                           | ((IData)(dsp_core_top__DOT___03983_) 
                                              & (IData)(dsp_core_top__DOT___03987_)))));
    dsp_core_top__DOT___03989_ = (1U & (~ ((IData)(dsp_core_top__DOT___03983_) 
                                           & ((IData)(dsp_core_top__DOT___03987_) 
                                              & (IData)(dsp_core_top__DOT___03985_)))));
    vlSelfRef.dsp_core_top__DOT___03819_ = (1U & (~ 
                                                  ((IData)(__VdfgRegularize_he50b618e_0_197) 
                                                   & (IData)(dsp_core_top__DOT___03818_))));
    vlSelfRef.dsp_core_top__DOT___03908_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_197) 
                                                  ^ (IData)(dsp_core_top__DOT___03818_)));
    dsp_core_top__DOT___02796_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02785_) 
                                               | (IData)(dsp_core_top__DOT___02787_))) 
                                           | ((IData)(dsp_core_top__DOT___02784_) 
                                              & (IData)(dsp_core_top__DOT___02789_)))));
    dsp_core_top__DOT___02790_ = (1U & (~ ((IData)(dsp_core_top__DOT___02784_) 
                                           ^ (IData)(dsp_core_top__DOT___02789_))));
    dsp_core_top__DOT___02872_ = (((IData)(dsp_core_top__DOT___02857_) 
                                   | (IData)(dsp_core_top__DOT___02863_)) 
                                  & ((IData)(dsp_core_top__DOT___02858_) 
                                     | (IData)(dsp_core_top__DOT___02861_)));
    dsp_core_top__DOT___02864_ = ((IData)(dsp_core_top__DOT___02857_) 
                                  ^ (IData)(dsp_core_top__DOT___02863_));
    dsp_core_top__DOT___02947_ = ((~ ((IData)(dsp_core_top__DOT___02934_) 
                                      & (IData)(dsp_core_top__DOT___02938_))) 
                                  & ((IData)(dsp_core_top__DOT___02935_) 
                                     | (IData)(dsp_core_top__DOT___02937_)));
    dsp_core_top__DOT___02940_ = ((IData)(dsp_core_top__DOT___02934_) 
                                  ^ (IData)(dsp_core_top__DOT___02938_));
    dsp_core_top__DOT___03020_ = (((IData)(dsp_core_top__DOT___03009_) 
                                   | (IData)(dsp_core_top__DOT___03014_)) 
                                  & ((IData)(dsp_core_top__DOT___03010_) 
                                     | (IData)(dsp_core_top__DOT___03012_)));
    dsp_core_top__DOT___03015_ = (1U & (~ ((IData)(dsp_core_top__DOT___03009_) 
                                           ^ (IData)(dsp_core_top__DOT___03014_))));
    dsp_core_top__DOT___03101_ = ((~ ((IData)(dsp_core_top__DOT___03091_) 
                                      & (IData)(dsp_core_top__DOT___03087_))) 
                                  & ((IData)(dsp_core_top__DOT___03090_) 
                                     | (IData)(dsp_core_top__DOT___03089_)));
    dsp_core_top__DOT___03094_ = (1U ^ ((IData)(dsp_core_top__DOT___03087_) 
                                        ^ (IData)(dsp_core_top__DOT___03091_)));
    __VdfgRegularize_he50b618e_0_177 = (1U & ((~ ((IData)(dsp_core_top__DOT___02702_) 
                                                  & (IData)(dsp_core_top__DOT___02703_))) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___02714_) 
                                                  & (IData)(dsp_core_top__DOT___02715_)))));
    dsp_core_top__DOT___02794_ = (1U & (~ ((IData)(dsp_core_top__DOT___02714_) 
                                           ^ (IData)(dsp_core_top__DOT___02715_))));
    dsp_core_top__DOT___02555_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02553_) 
                                               | (IData)(dsp_core_top__DOT___02552_))) 
                                           | ((IData)(dsp_core_top__DOT___02473_) 
                                              & (IData)(dsp_core_top__DOT___02507_)))));
    dsp_core_top__DOT___02718_ = (1U & (~ ((IData)(dsp_core_top__DOT___02553_) 
                                           ^ (IData)(dsp_core_top__DOT___02552_))));
    dsp_core_top__DOT___04740_ = (1U & (~ ((IData)(dsp_core_top__DOT___02647_) 
                                           ^ (IData)(dsp_core_top__DOT___04737_))));
    dsp_core_top__DOT___04767_ = ((~ ((IData)(dsp_core_top__DOT___04758_) 
                                      & (~ (IData)(dsp_core_top__DOT___04764_)))) 
                                  & ((IData)(dsp_core_top__DOT___04719_) 
                                     | (IData)(dsp_core_top__DOT___04720_)));
    __VdfgRegularize_he50b618e_0_205 = (1U ^ ((IData)(dsp_core_top__DOT___02544_) 
                                              ^ (IData)(dsp_core_top__DOT___02593_)));
    __VdfgRegularize_he50b618e_0_222 = ((IData)(dsp_core_top__DOT___02593_) 
                                        & (IData)(dsp_core_top__DOT___02544_));
    vlSelfRef.dsp_core_top__DOT___03445_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03356_) 
                                                   ^ (IData)(dsp_core_top__DOT___03357_))));
    vlSelfRef.dsp_core_top__DOT___03358_ = ((IData)(dsp_core_top__DOT___03356_) 
                                            & (IData)(dsp_core_top__DOT___03357_));
    vlSelfRef.dsp_core_top__DOT___03638_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03635_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03636_));
    vlSelfRef.dsp_core_top__DOT___04682_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03539_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03540_));
    dsp_core_top__DOT___04670_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04279_) 
                                               | (IData)(dsp_core_top__DOT___04280_))) 
                                           | ((IData)(dsp_core_top__DOT___04668_) 
                                              & (IData)(dsp_core_top__DOT___04669_)))));
    vlSelfRef.dsp_core_top__DOT___01833_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01622_) 
                                            | (IData)(vlSelfRef.dsp_core_top__DOT___01832_));
    dsp_core_top__DOT___01047_ = (1U & (~ ((IData)(dsp_core_top__DOT___01040_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01042_)) 
                                              & (~ (IData)(vlSelfRef.dsp_core_top__DOT___01045_))))));
    vlSelfRef.dsp_core_top__DOT___01612_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___05273_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___05268_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01209_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01207_)) 
                                                     & ((~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01200_) 
                                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___05273_) 
                                                             | (IData)(vlSelfRef.dsp_core_top__DOT___05268_)))) 
                                                        & ((1U 
                                                            ^ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___05268_) 
                                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___05273_)))
                                                            ? 
                                                           (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___01216_) 
                                                             | ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05268_)) 
                                                                & (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_)))))
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01215_))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                      & (~ 
                                                         (1U 
                                                          ^ 
                                                          (((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                            ^ (IData)(dsp_core_top__DOT___01039_)) 
                                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___01042_))))))));
    dsp_core_top__DOT___01046_ = (1U & (~ ((IData)(dsp_core_top__DOT___01039_) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___01042_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___01045_)))));
    dsp_core_top__DOT___03905_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03900_) 
                                               & (IData)(dsp_core_top__DOT___03901_))) 
                                           & ((IData)(dsp_core_top__DOT___03903_) 
                                              | (IData)(dsp_core_top__DOT___03904_)))));
    dsp_core_top__DOT___03991_ = ((IData)(dsp_core_top__DOT___03903_) 
                                  ^ (IData)(dsp_core_top__DOT___03904_));
    dsp_core_top__DOT___03990_ = (1U & (~ ((IData)(dsp_core_top__DOT___03983_) 
                                           & (IData)(dsp_core_top__DOT___03989_))));
    dsp_core_top__DOT___04070_ = (1U & (~ ((IData)(dsp_core_top__DOT___03989_) 
                                           & ((IData)(dsp_core_top__DOT___04066_) 
                                              & (IData)(dsp_core_top__DOT___04068_)))));
    dsp_core_top__DOT___04071_ = (1U & (~ ((IData)(dsp_core_top__DOT___04066_) 
                                           | ((IData)(dsp_core_top__DOT___03989_) 
                                              & (IData)(dsp_core_top__DOT___04068_)))));
    vlSelfRef.dsp_core_top__DOT___03822_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03819_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03820_));
    dsp_core_top__DOT___02793_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02790_) 
                                               | (IData)(dsp_core_top__DOT___02791_))) 
                                           | ((IData)(dsp_core_top__DOT___02767_) 
                                              & (IData)(dsp_core_top__DOT___02768_)))));
    dsp_core_top__DOT___02869_ = (1U & (~ ((IData)(dsp_core_top__DOT___02790_) 
                                           ^ (IData)(dsp_core_top__DOT___02791_))));
    __VdfgRegularize_he50b618e_0_181 = (1U & ((~ ((IData)(dsp_core_top__DOT___02848_) 
                                                  & (IData)(dsp_core_top__DOT___02849_))) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___02866_) 
                                                  & (IData)(dsp_core_top__DOT___02864_)))));
    dsp_core_top__DOT___02944_ = (1U & (~ ((IData)(dsp_core_top__DOT___02866_) 
                                           ^ (IData)(dsp_core_top__DOT___02864_))));
    __VdfgRegularize_he50b618e_0_184 = (1U & ((~ ((IData)(dsp_core_top__DOT___02924_) 
                                                  & (IData)(dsp_core_top__DOT___02925_))) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___02941_) 
                                                  & (IData)(dsp_core_top__DOT___02940_)))));
    dsp_core_top__DOT___03018_ = ((IData)(dsp_core_top__DOT___02941_) 
                                  ^ (IData)(dsp_core_top__DOT___02940_));
    dsp_core_top__DOT___03017_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03004_) 
                                               & (IData)(dsp_core_top__DOT___03005_))) 
                                           & ((IData)(dsp_core_top__DOT___03015_) 
                                              | (IData)(dsp_core_top__DOT___03016_)))));
    dsp_core_top__DOT___03098_ = (1U & (~ ((IData)(dsp_core_top__DOT___03015_) 
                                           ^ (IData)(dsp_core_top__DOT___03016_))));
    dsp_core_top__DOT___03097_ = ((~ ((IData)(dsp_core_top__DOT___03081_) 
                                      & (IData)(dsp_core_top__DOT___03082_))) 
                                  & ((IData)(dsp_core_top__DOT___03095_) 
                                     | (IData)(dsp_core_top__DOT___03094_)));
    dsp_core_top__DOT___03172_ = (1U ^ ((IData)(dsp_core_top__DOT___03094_) 
                                        ^ (IData)(dsp_core_top__DOT___03095_)));
    dsp_core_top__DOT___02721_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_177) 
                                        ^ (IData)(dsp_core_top__DOT___02718_)));
    vlSelfRef.dsp_core_top__DOT___04723_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_205)) 
                                                   | (IData)(dsp_core_top__DOT___04722_))));
    dsp_core_top__DOT___02598_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_222)) 
                                           & (IData)(__VdfgRegularize_he50b618e_0_175))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_220 = (1U 
                                                  & ((~ (IData)(__VdfgRegularize_he50b618e_0_175)) 
                                                     | (IData)(__VdfgRegularize_he50b618e_0_222)));
    dsp_core_top__DOT___02596_ = ((~ (IData)(__VdfgRegularize_he50b618e_0_222)) 
                                  & (IData)(dsp_core_top__DOT___02544_));
    dsp_core_top__DOT___04672_ = (1U & (~ (((IData)(dsp_core_top__DOT___04670_) 
                                            | (IData)(dsp_core_top__DOT___04671_)) 
                                           & ((IData)(dsp_core_top__DOT___04219_) 
                                              | (IData)(dsp_core_top__DOT___04220_)))));
    vlSelfRef.dsp_core_top__DOT___01591_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___05236_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___05241_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01208_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01206_)) 
                                                     | ((((IData)(vlSelfRef.dsp_core_top__DOT___05236_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___05241_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01200_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))) 
                                                        | (((IData)(vlSelfRef.dsp_core_top__DOT___05236_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05241_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01216_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                      | (~ 
                                                         (((IData)(dsp_core_top__DOT___01047_) 
                                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___01048_)) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)))))));
    dsp_core_top__DOT___01052_ = (1U & (~ ((IData)(dsp_core_top__DOT___01047_) 
                                           | ((IData)(vlSelfRef.dsp_core_top__DOT___01051_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___01048_)))));
    vlSelfRef.dsp_core_top__DOT___01834_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01612_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___01833_))));
    vlSelfRef.dsp_core_top__DOT___01602_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___05251_) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___05257_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01206_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01208_)) 
                                                     | ((~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___01201_) 
                                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___05251_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT___05257_)))) 
                                                        | (((IData)(vlSelfRef.dsp_core_top__DOT___05251_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05257_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                            : 
                                                           (~ 
                                                            ((IData)(vlSelfRef.dsp_core_top__DOT___01217_) 
                                                             & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___05257_)) 
                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___01203_)))))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                      | (~ 
                                                         ((~ 
                                                           ((IData)(dsp_core_top__DOT___01046_) 
                                                            | (~ 
                                                               ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01045_)) 
                                                                | ((IData)(dsp_core_top__DOT___01040_) 
                                                                   & (~ (IData)(vlSelfRef.dsp_core_top__DOT___01042_))))))) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)))))));
    dsp_core_top__DOT___01053_ = (1U & (~ ((IData)(dsp_core_top__DOT___01046_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01048_)) 
                                              & (~ (IData)(vlSelfRef.dsp_core_top__DOT___01051_))))));
    vlSelfRef.dsp_core_top__DOT___03907_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03905_) 
                                                   & (IData)(dsp_core_top__DOT___03906_))));
    vlSelfRef.dsp_core_top__DOT___03993_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03905_) 
                                                   ^ (IData)(dsp_core_top__DOT___03906_))));
    vlSelfRef.dsp_core_top__DOT___03992_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03990_) 
                                                   & (IData)(dsp_core_top__DOT___03991_))));
    dsp_core_top__DOT___04076_ = ((IData)(dsp_core_top__DOT___03990_) 
                                  ^ (IData)(dsp_core_top__DOT___03991_));
    dsp_core_top__DOT___04148_ = (1U & (~ ((IData)(dsp_core_top__DOT___02294_) 
                                           | ((IData)(dsp_core_top__DOT___04070_) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___04065_) 
                                                  & ((IData)(dsp_core_top__DOT___03988_) 
                                                     | (IData)(dsp_core_top__DOT___04067_))))))));
    dsp_core_top__DOT___04074_ = (1U & (~ ((IData)(dsp_core_top__DOT___04070_) 
                                           & ((IData)(dsp_core_top__DOT___02295_) 
                                              | (IData)(dsp_core_top__DOT___04071_)))));
    dsp_core_top__DOT___04073_ = (1U & (~ ((IData)(dsp_core_top__DOT___02295_) 
                                           | ((~ ((IData)(dsp_core_top__DOT___03988_) 
                                                  | ((IData)(dsp_core_top__DOT___04065_) 
                                                     | (IData)(dsp_core_top__DOT___04067_)))) 
                                              | (IData)(dsp_core_top__DOT___04071_)))));
    dsp_core_top__DOT___02797_ = ((IData)(dsp_core_top__DOT___02793_) 
                                  ^ (IData)(dsp_core_top__DOT___02794_));
    dsp_core_top__DOT___02873_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_181) 
                                        ^ (IData)(dsp_core_top__DOT___02869_)));
    dsp_core_top__DOT___02948_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_184) 
                                        ^ (IData)(dsp_core_top__DOT___02944_)));
    dsp_core_top__DOT___03021_ = (1U & (~ ((IData)(dsp_core_top__DOT___03017_) 
                                           ^ (IData)(dsp_core_top__DOT___03018_))));
    dsp_core_top__DOT___03102_ = (1U ^ ((IData)(dsp_core_top__DOT___03097_) 
                                        ^ (IData)(dsp_core_top__DOT___03098_)));
    dsp_core_top__DOT___03177_ = ((IData)(dsp_core_top__DOT___03171_) 
                                  ^ (IData)(dsp_core_top__DOT___03172_));
    vlSelfRef.__VdfgRegularize_he50b618e_0_178 = (1U 
                                                  & ((~ 
                                                      ((IData)(dsp_core_top__DOT___02718_) 
                                                       | (IData)(__VdfgRegularize_he50b618e_0_177))) 
                                                     | (~ 
                                                        ((IData)(dsp_core_top__DOT___02720_) 
                                                         | (IData)(dsp_core_top__DOT___02721_)))));
    dsp_core_top__DOT___02801_ = ((IData)(dsp_core_top__DOT___02720_) 
                                  ^ (IData)(dsp_core_top__DOT___02721_));
    dsp_core_top__DOT___04743_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02596_)) 
                                           & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_220)) 
                                                 & ((IData)(dsp_core_top__DOT___02546_) 
                                                    | (~ 
                                                       (((IData)(dsp_core_top__DOT___02643_) 
                                                         | (IData)(dsp_core_top__DOT___02644_)) 
                                                        & (IData)(dsp_core_top__DOT___02586_)))))))));
    dsp_core_top__DOT___02653_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02596_)) 
                                           & ((IData)(dsp_core_top__DOT___02598_) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___02546_) 
                                                  | ((~ 
                                                      ((IData)(dsp_core_top__DOT___02367_) 
                                                       | (IData)(dsp_core_top__DOT___02614_))) 
                                                     | (~ 
                                                        ((IData)(dsp_core_top__DOT___02609_) 
                                                         | (IData)(dsp_core_top__DOT___02616_))))))))));
    dsp_core_top__DOT___02634_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___02596_)) 
                                           & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_220)) 
                                                 & ((~ 
                                                     ((IData)(dsp_core_top__DOT___02367_) 
                                                      | (IData)(dsp_core_top__DOT___02561_))) 
                                                    | (~ 
                                                       ((IData)(dsp_core_top__DOT___02545_) 
                                                        & ((IData)(dsp_core_top__DOT___02563_) 
                                                           | (IData)(dsp_core_top__DOT___02557_))))))))));
    dsp_core_top__DOT___02601_ = (1U & (~ ((IData)(dsp_core_top__DOT___02596_) 
                                           | ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_220)) 
                                              & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___02546_) 
                                                    | ((IData)(dsp_core_top__DOT___02474_) 
                                                       & (IData)(dsp_core_top__DOT___02492_)))) 
                                                  & ((IData)(dsp_core_top__DOT___02367_) 
                                                     | (IData)(dsp_core_top__DOT___02490_))))))));
    vlSelfRef.dsp_core_top__DOT___01581_ = (1U & ((~ 
                                                   ((((IData)(vlSelfRef.dsp_core_top__DOT___05221_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___05227_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___01209_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___01207_)) 
                                                    & ((((IData)(vlSelfRef.dsp_core_top__DOT___05221_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___05227_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___01201_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___01203_)) 
                                                       & (((IData)(vlSelfRef.dsp_core_top__DOT___05221_) 
                                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05227_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___01215_)
                                                           : (IData)(vlSelfRef.dsp_core_top__DOT___01217_))))) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)) 
                                                         ^ 
                                                         (~ 
                                                          ((IData)(dsp_core_top__DOT___01052_) 
                                                           | (~ 
                                                              ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01051_)) 
                                                               | ((IData)(dsp_core_top__DOT___01046_) 
                                                                  & (~ (IData)(vlSelfRef.dsp_core_top__DOT___01048_))))))))))));
    dsp_core_top__DOT___01059_ = (1U & (~ ((IData)(dsp_core_top__DOT___01052_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01054_)) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___01057_)))));
    vlSelfRef.dsp_core_top__DOT___01907_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01602_) 
                                            & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___01612_) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT___01622_) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___01653_) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.dsp_core_top__DOT___01632_) 
                                                              | (IData)(vlSelfRef.dsp_core_top__DOT___01643_))) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT___01904_))))))));
    vlSelfRef.dsp_core_top__DOT___01835_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01591_) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___01602_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___01834_)))));
    vlSelfRef.dsp_core_top__DOT___01569_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___05206_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___05211_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01209_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01207_)) 
                                                     & ((((IData)(vlSelfRef.dsp_core_top__DOT___05206_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___05211_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01201_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___01203_)) 
                                                        & (((IData)(vlSelfRef.dsp_core_top__DOT___05206_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05211_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01215_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01217_))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                      & (~ 
                                                         (1U 
                                                          ^ 
                                                          (((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                            ^ (IData)(dsp_core_top__DOT___01053_)) 
                                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___01054_))))))));
    dsp_core_top__DOT___01058_ = (1U & (~ ((IData)(dsp_core_top__DOT___01053_) 
                                           | ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01057_)) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___01054_)))));
    vlSelfRef.dsp_core_top__DOT___04676_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___03907_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___03908_))));
    vlSelfRef.dsp_core_top__DOT___03995_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03992_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03993_));
    dsp_core_top__DOT___04078_ = (1U ^ ((IData)(dsp_core_top__DOT___04074_) 
                                        ^ (IData)(dsp_core_top__DOT___04076_)));
    __VdfgRegularize_he50b618e_0_202 = ((IData)(dsp_core_top__DOT___04073_) 
                                        | (IData)(dsp_core_top__DOT___04148_));
    if (vlSelfRef.ce_m) {
        vlSelfRef.dsp_core_top__DOT___00188_ = (1U 
                                                & ((~ 
                                                    ((IData)(dsp_core_top__DOT___03449_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___02516_))) 
                                                   ^ 
                                                   (~ 
                                                    ((IData)(dsp_core_top__DOT___03363_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___02536_)))));
        vlSelfRef.dsp_core_top__DOT___00187_ = ((IData)(dsp_core_top__DOT___04645_) 
                                                ^ (IData)(dsp_core_top__DOT___04646_));
        vlSelfRef.dsp_core_top__DOT___00186_ = ((IData)(dsp_core_top__DOT___04648_) 
                                                ^ (IData)(dsp_core_top__DOT___04647_));
        vlSelfRef.dsp_core_top__DOT___00185_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(dsp_core_top__DOT___04637_) 
                                                      | (IData)(dsp_core_top__DOT___04649_))) 
                                                    ^ (IData)(dsp_core_top__DOT___04638_))));
        vlSelfRef.dsp_core_top__DOT___00184_ = (1U 
                                                & (~ 
                                                   ((IData)(dsp_core_top__DOT___04650_) 
                                                    ^ 
                                                    (~ (IData)(dsp_core_top__DOT___04652_)))));
        vlSelfRef.dsp_core_top__DOT___00204_ = (1U 
                                                & (~ 
                                                   ((IData)(dsp_core_top__DOT___02364_) 
                                                    ^ (IData)(dsp_core_top__DOT___02292_))));
        vlSelfRef.dsp_core_top__DOT___00183_ = ((IData)(dsp_core_top__DOT___04654_) 
                                                ^ (IData)(dsp_core_top__DOT___04631_));
        vlSelfRef.dsp_core_top__DOT___00182_ = ((IData)(dsp_core_top__DOT___04656_) 
                                                ^ (IData)(dsp_core_top__DOT___04618_));
        vlSelfRef.dsp_core_top__DOT___00181_ = (1U 
                                                & (~ 
                                                   ((IData)(dsp_core_top__DOT___04657_) 
                                                    ^ 
                                                    ((IData)(dsp_core_top__DOT___04613_) 
                                                     ^ (IData)(dsp_core_top__DOT___04614_)))));
        vlSelfRef.dsp_core_top__DOT___00180_ = (1U 
                                                & (~ 
                                                   ((IData)(dsp_core_top__DOT___04659_) 
                                                    ^ 
                                                    ((IData)(dsp_core_top__DOT___04586_) 
                                                     ^ (IData)(dsp_core_top__DOT___04587_)))));
        vlSelfRef.dsp_core_top__DOT___00179_ = ((IData)(dsp_core_top__DOT___04662_) 
                                                ^ (IData)(dsp_core_top__DOT___04560_));
        vlSelfRef.dsp_core_top__DOT___00178_ = (1U 
                                                & (~ 
                                                   (((IData)(dsp_core_top__DOT___04527_) 
                                                     ^ (IData)(dsp_core_top__DOT___04528_)) 
                                                    ^ (IData)(dsp_core_top__DOT___04663_))));
        vlSelfRef.dsp_core_top__DOT___00176_ = ((IData)(dsp_core_top__DOT___04447_) 
                                                ^ (IData)(dsp_core_top__DOT___04665_));
        vlSelfRef.dsp_core_top__DOT___00174_ = ((IData)(dsp_core_top__DOT___04342_) 
                                                ^ (IData)(dsp_core_top__DOT___04667_));
        vlSelfRef.dsp_core_top__DOT___00173_ = ((IData)(dsp_core_top__DOT___04668_) 
                                                ^ (IData)(dsp_core_top__DOT___04669_));
        vlSelfRef.dsp_core_top__DOT___00172_ = ((IData)(dsp_core_top__DOT___04670_) 
                                                ^ (IData)(dsp_core_top__DOT___04671_));
        vlSelfRef.dsp_core_top__DOT___00171_ = (1U 
                                                & (((IData)(dsp_core_top__DOT___04147_) 
                                                    ^ (IData)(__VdfgRegularize_he50b618e_0_202)) 
                                                   ^ (IData)(dsp_core_top__DOT___04672_)));
    } else {
        vlSelfRef.dsp_core_top__DOT___00188_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10619___Q));
        vlSelfRef.dsp_core_top__DOT___00187_ = vlSelfRef.dsp_core_top__DOT____Vcellout___10620___Q;
        vlSelfRef.dsp_core_top__DOT___00186_ = vlSelfRef.dsp_core_top__DOT____Vcellout___10621___Q;
        vlSelfRef.dsp_core_top__DOT___00185_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10622___Q));
        vlSelfRef.dsp_core_top__DOT___00184_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10623___Q));
        vlSelfRef.dsp_core_top__DOT___00204_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT__mult_sign_out));
        vlSelfRef.dsp_core_top__DOT___00183_ = vlSelfRef.dsp_core_top__DOT____Vcellout___10624___Q;
        vlSelfRef.dsp_core_top__DOT___00182_ = vlSelfRef.dsp_core_top__DOT____Vcellout___10625___Q;
        vlSelfRef.dsp_core_top__DOT___00181_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10626___Q));
        vlSelfRef.dsp_core_top__DOT___00180_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10627___Q));
        vlSelfRef.dsp_core_top__DOT___00179_ = vlSelfRef.dsp_core_top__DOT____Vcellout___10628___Q;
        vlSelfRef.dsp_core_top__DOT___00178_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10629___Q));
        vlSelfRef.dsp_core_top__DOT___00176_ = vlSelfRef.dsp_core_top__DOT____Vcellout___10631___Q;
        vlSelfRef.dsp_core_top__DOT___00174_ = vlSelfRef.dsp_core_top__DOT____Vcellout___10633___Q;
        vlSelfRef.dsp_core_top__DOT___00173_ = vlSelfRef.dsp_core_top__DOT____Vcellout___10634___Q;
        vlSelfRef.dsp_core_top__DOT___00172_ = vlSelfRef.dsp_core_top__DOT____Vcellout___10635___Q;
        vlSelfRef.dsp_core_top__DOT___00171_ = (1U 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10636___Q));
    }
    __VdfgRegularize_he50b618e_0_179 = (1U & ((~ ((IData)(dsp_core_top__DOT___02793_) 
                                                  | (IData)(dsp_core_top__DOT___02794_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___02796_) 
                                                  | (~ (IData)(dsp_core_top__DOT___02797_))))));
    dsp_core_top__DOT___02877_ = ((IData)(dsp_core_top__DOT___02796_) 
                                  ^ (IData)(dsp_core_top__DOT___02797_));
    dsp_core_top__DOT___02875_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02869_) 
                                               | (IData)(__VdfgRegularize_he50b618e_0_181))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02872_) 
                                                 | (IData)(dsp_core_top__DOT___02873_))))));
    dsp_core_top__DOT___02951_ = (1U & (~ ((IData)(dsp_core_top__DOT___02872_) 
                                           ^ (IData)(dsp_core_top__DOT___02873_))));
    dsp_core_top__DOT___02950_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02944_) 
                                               | (IData)(__VdfgRegularize_he50b618e_0_184))) 
                                           | (~ ((IData)(dsp_core_top__DOT___02947_) 
                                                 | (IData)(dsp_core_top__DOT___02948_))))));
    dsp_core_top__DOT___03024_ = (1U & (~ ((IData)(dsp_core_top__DOT___02947_) 
                                           ^ (IData)(dsp_core_top__DOT___02948_))));
    dsp_core_top__DOT___03023_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03021_) 
                                               | (IData)(dsp_core_top__DOT___03020_))) 
                                           | ((IData)(dsp_core_top__DOT___03017_) 
                                              & (IData)(dsp_core_top__DOT___03018_)))));
    dsp_core_top__DOT___03105_ = (1U & (~ ((IData)(dsp_core_top__DOT___03021_) 
                                           ^ (IData)(dsp_core_top__DOT___03020_))));
    dsp_core_top__DOT___03104_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03098_) 
                                               | (IData)(dsp_core_top__DOT___03097_))) 
                                           | (~ ((IData)(dsp_core_top__DOT___03101_) 
                                                 | (IData)(dsp_core_top__DOT___03102_))))));
    dsp_core_top__DOT___03179_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___03101_)) 
                                           ^ (IData)(dsp_core_top__DOT___03102_))));
    dsp_core_top__DOT___03178_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___03171_) 
                                               & (~ (IData)(dsp_core_top__DOT___03172_)))) 
                                           & ((IData)(dsp_core_top__DOT___03175_) 
                                              | (IData)(dsp_core_top__DOT___03177_)))));
    dsp_core_top__DOT___03270_ = (1U ^ ((IData)(dsp_core_top__DOT___03175_) 
                                        ^ (IData)(dsp_core_top__DOT___03177_)));
    dsp_core_top__DOT___04773_ = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_220)) 
                                           & (~ ((~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02647_) 
                                                     | (~ (IData)(dsp_core_top__DOT___04737_)))) 
                                                   | ((IData)(dsp_core_top__DOT___04740_) 
                                                      & (IData)(dsp_core_top__DOT___04743_)))) 
                                                 ^ 
                                                 ((IData)(__VdfgRegularize_he50b618e_0_205)
                                                   ? 
                                                  (~ 
                                                   ((~ 
                                                     ((IData)(dsp_core_top__DOT___04768_) 
                                                      | (IData)(dsp_core_top__DOT___04767_))) 
                                                    | ((IData)(dsp_core_top__DOT___04758_) 
                                                       & (IData)(dsp_core_top__DOT___04764_))))
                                                   : (IData)(dsp_core_top__DOT___04722_)))))));
    dsp_core_top__DOT___04744_ = ((IData)(dsp_core_top__DOT___04740_) 
                                  ^ (IData)(dsp_core_top__DOT___04743_));
    dsp_core_top__DOT___04724_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02642_) 
                                               | (~ (IData)(dsp_core_top__DOT___02648_)))) 
                                           | ((IData)(dsp_core_top__DOT___02651_) 
                                              & (IData)(dsp_core_top__DOT___02653_)))));
    dsp_core_top__DOT___02654_ = ((IData)(dsp_core_top__DOT___02651_) 
                                  ^ (IData)(dsp_core_top__DOT___02653_));
    dsp_core_top__DOT___02641_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02608_) 
                                               | (IData)(dsp_core_top__DOT___02629_))) 
                                           | ((IData)(dsp_core_top__DOT___02634_) 
                                              & (IData)(dsp_core_top__DOT___02631_)))));
    dsp_core_top__DOT___02635_ = ((IData)(dsp_core_top__DOT___02634_) 
                                  ^ (IData)(dsp_core_top__DOT___02631_));
    dsp_core_top__DOT___02607_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___02556_) 
                                               & (~ (IData)(dsp_core_top__DOT___02579_)))) 
                                           & ((IData)(dsp_core_top__DOT___02601_) 
                                              | (IData)(dsp_core_top__DOT___02582_)))));
    dsp_core_top__DOT___02602_ = (1U & (~ ((IData)(dsp_core_top__DOT___02601_) 
                                           ^ (IData)(dsp_core_top__DOT___02582_))));
    vlSelfRef.dsp_core_top__DOT___01547_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                    & (~ 
                                                       (((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                         ^ (IData)(dsp_core_top__DOT___01059_)) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___01061_))))) 
                                                  & (~ 
                                                     ((((IData)(vlSelfRef.dsp_core_top__DOT___05179_) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___05186_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___01206_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___01208_)) 
                                                      | ((((IData)(vlSelfRef.dsp_core_top__DOT___05179_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT___05186_))
                                                           ? 
                                                          (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))
                                                           : (IData)(vlSelfRef.dsp_core_top__DOT___01200_)) 
                                                         | (((IData)(vlSelfRef.dsp_core_top__DOT___05179_) 
                                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___05186_))
                                                             ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                             : (IData)(vlSelfRef.dsp_core_top__DOT___01216_)))))));
    dsp_core_top__DOT___01064_ = (1U & (~ ((IData)(dsp_core_top__DOT___01059_) 
                                           | ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01061_)) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___01063_)))));
    vlSelfRef.dsp_core_top__DOT___01947_ = ((IData)(vlSelfRef.dsp_core_top__DOT___01591_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___01907_));
    vlSelfRef.dsp_core_top__DOT___01836_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01569_) 
                                                   | ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01581_)) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___01835_)))));
    vlSelfRef.dsp_core_top__DOT___01559_ = (1U & (~ 
                                                  ((~ 
                                                    ((((IData)(vlSelfRef.dsp_core_top__DOT___05198_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___05193_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01208_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01206_)) 
                                                     | ((((IData)(vlSelfRef.dsp_core_top__DOT___05198_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___05193_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01200_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))) 
                                                        | (((IData)(vlSelfRef.dsp_core_top__DOT___05198_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___05193_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01216_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                      | (~ 
                                                         ((~ 
                                                           ((IData)(dsp_core_top__DOT___01058_) 
                                                            | (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___01057_) 
                                                                | ((IData)(dsp_core_top__DOT___01052_) 
                                                                   & (~ (IData)(vlSelfRef.dsp_core_top__DOT___01054_))))))) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)))))));
    dsp_core_top__DOT___01065_ = (1U & (~ ((IData)(dsp_core_top__DOT___01058_) 
                                           & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01063_)) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___01061_)))));
    dsp_core_top__DOT___04673_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___04073_) 
                                               | ((IData)(dsp_core_top__DOT___04147_) 
                                                  | (IData)(dsp_core_top__DOT___04148_)))) 
                                           | ((~ ((IData)(dsp_core_top__DOT___04147_) 
                                                  & (IData)(__VdfgRegularize_he50b618e_0_202))) 
                                              & (IData)(dsp_core_top__DOT___04672_)))));
    vlSelfRef.dsp_core_top__DOT___02802_ = (1U & (~ 
                                                  ((IData)(__VdfgRegularize_he50b618e_0_179) 
                                                   & (IData)(dsp_core_top__DOT___02801_))));
    vlSelfRef.dsp_core_top__DOT___02879_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_179)) 
                                                   ^ (IData)(dsp_core_top__DOT___02801_))));
    vlSelfRef.dsp_core_top__DOT___02878_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02875_) 
                                                   | (IData)(dsp_core_top__DOT___02877_))));
    vlSelfRef.dsp_core_top__DOT___02953_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02875_) 
                                                   ^ 
                                                   (~ (IData)(dsp_core_top__DOT___02877_)))));
    vlSelfRef.dsp_core_top__DOT___02952_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02950_) 
                                                   | (IData)(dsp_core_top__DOT___02951_))));
    dsp_core_top__DOT___03026_ = (1U & (~ ((IData)(dsp_core_top__DOT___02950_) 
                                           ^ (IData)(dsp_core_top__DOT___02951_))));
    dsp_core_top__DOT___03025_ = ((IData)(dsp_core_top__DOT___03023_) 
                                  | (IData)(dsp_core_top__DOT___03024_));
    dsp_core_top__DOT___03107_ = ((IData)(dsp_core_top__DOT___03023_) 
                                  ^ (IData)(dsp_core_top__DOT___03024_));
    dsp_core_top__DOT___03106_ = (1U & (~ ((IData)(dsp_core_top__DOT___03104_) 
                                           | (IData)(dsp_core_top__DOT___03105_))));
    vlSelfRef.dsp_core_top__DOT___03181_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03104_) 
                                                   ^ (IData)(dsp_core_top__DOT___03105_))));
    vlSelfRef.dsp_core_top__DOT___03180_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03178_) 
                                                   & (IData)(dsp_core_top__DOT___03179_))));
    vlSelfRef.dsp_core_top__DOT___03272_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03178_) 
                                                   ^ (IData)(dsp_core_top__DOT___03179_))));
    vlSelfRef.dsp_core_top__DOT___03359_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_188)) 
                                                   & (IData)(dsp_core_top__DOT___03270_))));
    vlSelfRef.dsp_core_top__DOT___03271_ = (1U & (~ 
                                                  ((~ (IData)(dsp_core_top__DOT___03270_)) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_188))));
    dsp_core_top__DOT___04746_ = (1U & (~ ((IData)(dsp_core_top__DOT___04724_) 
                                           | (~ (IData)(dsp_core_top__DOT___04744_)))));
    vlSelfRef.dsp_core_top__DOT___04748_ = (1U & ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_220)
                                                   ? (IData)(vlSelfRef.dsp_core_top__DOT___04723_)
                                                   : 
                                                  (~ 
                                                   ((IData)(dsp_core_top__DOT___04724_) 
                                                    ^ (IData)(dsp_core_top__DOT___04744_)))));
    dsp_core_top__DOT___02657_ = (1U & (~ ((IData)(dsp_core_top__DOT___02641_) 
                                           ^ (IData)(dsp_core_top__DOT___02654_))));
    dsp_core_top__DOT___02637_ = (1U & (~ ((IData)(dsp_core_top__DOT___02607_) 
                                           ^ (IData)(dsp_core_top__DOT___02635_))));
    dsp_core_top__DOT___02604_ = ((IData)(dsp_core_top__DOT___02555_) 
                                  ^ (IData)(dsp_core_top__DOT___02602_));
    vlSelfRef.dsp_core_top__DOT___01536_ = (1U & (~ 
                                                  ((~ 
                                                    (((IData)(vlSelfRef.dsp_core_top__DOT___01529_)
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___01207_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___01209_)) 
                                                     & (((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_67)
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___01203_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___01201_)) 
                                                        & (((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_67)) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT___01529_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___01215_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___01217_))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01190_)) 
                                                          ^ 
                                                          (~ 
                                                           ((IData)(dsp_core_top__DOT___01064_) 
                                                            | (~ 
                                                               ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01063_)) 
                                                                | ((IData)(dsp_core_top__DOT___01058_) 
                                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___01061_))))))))))));
    vlSelfRef.dsp_core_top__DOT___01837_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___01559_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___01836_))));
    vlSelfRef.dsp_core_top__DOT___01524_ = (1U & ((~ 
                                                   ((((IData)(vlSelfRef.dsp_core_top__DOT___05153_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___05159_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___01207_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___01209_)) 
                                                    & ((((IData)(vlSelfRef.dsp_core_top__DOT___05153_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___05159_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___01203_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___01201_)) 
                                                       & (((IData)(vlSelfRef.dsp_core_top__DOT___05153_) 
                                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___05159_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___01215_)
                                                           : (IData)(vlSelfRef.dsp_core_top__DOT___01217_))))) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT___04968_) 
                                                     & (~ 
                                                        (1U 
                                                         ^ 
                                                         (((IData)(vlSelfRef.dsp_core_top__DOT___01190_) 
                                                           ^ (IData)(dsp_core_top__DOT___01065_)) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___01067_)))))));
    vlSelfRef.dsp_core_top__DOT___01070_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___01065_) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___01067_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___01069_)))));
    vlSelfRef.dsp_core_top__DOT___00170_ = (1U & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.ce_m)) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___10637___Q))) 
                                                   & ((~ (IData)(vlSelfRef.ce_m)) 
                                                      | (~ 
                                                         ((IData)(dsp_core_top__DOT___04673_) 
                                                          ^ (IData)(dsp_core_top__DOT___04078_)))))));
    vlSelfRef.dsp_core_top__DOT___04674_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04074_) 
                                                     & (IData)(dsp_core_top__DOT___04076_))) 
                                                   & ((IData)(dsp_core_top__DOT___04673_) 
                                                      | (IData)(dsp_core_top__DOT___04078_)))));
    vlSelfRef.dsp_core_top__DOT___04699_ = ((IData)(vlSelfRef.dsp_core_top__DOT___02878_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___02879_));
    vlSelfRef.dsp_core_top__DOT___02956_ = (1U & (~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___02952_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___02953_))));
    vlSelfRef.dsp_core_top__DOT___03028_ = ((IData)(dsp_core_top__DOT___03026_) 
                                            & (IData)(dsp_core_top__DOT___03025_));
    vlSelfRef.dsp_core_top__DOT___03109_ = ((IData)(dsp_core_top__DOT___03026_) 
                                            | (IData)(dsp_core_top__DOT___03025_));
    vlSelfRef.dsp_core_top__DOT___03108_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___03106_) 
                                                   & (IData)(dsp_core_top__DOT___03107_))));
    vlSelfRef.dsp_core_top__DOT___03111_ = ((IData)(dsp_core_top__DOT___03106_) 
                                            ^ (IData)(dsp_core_top__DOT___03107_));
    vlSelfRef.dsp_core_top__DOT___04690_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03180_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03181_));
    vlSelfRef.dsp_core_top__DOT___03274_ = ((IData)(vlSelfRef.dsp_core_top__DOT___03271_) 
                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___03272_));
    vlSelfRef.dsp_core_top__DOT___04687_ = (1U & ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___03271_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___03359_))) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___03358_)));
    vlSelfRef.dsp_core_top__DOT___04778_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___04746_) 
                                                     & (IData)(dsp_core_top__DOT___04773_))) 
                                                   & ((~ 
                                                       ((~ (IData)(dsp_core_top__DOT___04767_)) 
                                                        & (IData)(dsp_core_top__DOT___04768_))) 
                                                      & (~ 
                                                         ((IData)(dsp_core_top__DOT___02598_) 
                                                          | ((~ (IData)(__VdfgRegularize_he50b618e_0_205)) 
                                                             | (~ 
                                                                ((IData)(dsp_core_top__DOT___04719_) 
                                                                 & ((~ (IData)(dsp_core_top__DOT___04720_)) 
                                                                    & (IData)(dsp_core_top__DOT___04762_)))))))))));
    vlSelfRef.dsp_core_top__DOT___04779_ = ((IData)(dsp_core_top__DOT___04746_) 
                                            ^ (IData)(dsp_core_top__DOT___04773_));
    vlSelfRef.dsp_core_top__DOT___04709_ = (1U & ((~ 
                                                   ((IData)(dsp_core_top__DOT___02641_) 
                                                    | (~ (IData)(dsp_core_top__DOT___02654_)))) 
                                                  | ((IData)(dsp_core_top__DOT___02598_) 
                                                     & (IData)(dsp_core_top__DOT___02657_))));
    vlSelfRef.dsp_core_top__DOT___02659_ = ((IData)(dsp_core_top__DOT___02598_) 
                                            ^ (IData)(dsp_core_top__DOT___02657_));
    vlSelfRef.dsp_core_top__DOT___02640_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(dsp_core_top__DOT___02607_) 
                                                     & (IData)(dsp_core_top__DOT___02635_))) 
                                                   & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_220)) 
                                                      | (IData)(dsp_core_top__DOT___02637_)))));
    vlSelfRef.dsp_core_top__DOT___02638_ = (1U & (~ 
                                                  ((IData)(dsp_core_top__DOT___02598_) 
                                                   ^ (IData)(dsp_core_top__DOT___02637_))));
    vlSelfRef.dsp_core_top__DOT___02606_ = (1U & (~ 
                                                  ((~ 
                                                    ((IData)(__VdfgRegularize_he50b618e_0_176) 
                                                     & (IData)(dsp_core_top__DOT___02604_))) 
                                                   & ((IData)(dsp_core_top__DOT___02555_) 
                                                      | (IData)(dsp_core_top__DOT___02602_)))));
    vlSelfRef.dsp_core_top__DOT___02724_ = (1U & (~ 
                                                  ((~ (IData)(__VdfgRegularize_he50b618e_0_176)) 
                                                   ^ (IData)(dsp_core_top__DOT___02604_))));
    vlSelfRef.__VdfgRegularize_he50b618e_0_231 = ((IData)(vlSelfRef.dsp_core_top__DOT___01837_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___01547_));
    vlSelfRef.dsp_core_top__DOT___01513_ = (1U & ((~ 
                                                   ((((IData)(vlSelfRef.dsp_core_top__DOT___00247_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___00252_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___01206_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___01208_)) 
                                                    | ((((IData)(vlSelfRef.dsp_core_top__DOT___00247_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___00252_))
                                                         ? 
                                                        (~ (IData)(vlSelfRef.dsp_core_top__DOT___01203_))
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___01200_)) 
                                                       | (((IData)(vlSelfRef.dsp_core_top__DOT___00247_) 
                                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___00252_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___01214_)
                                                           : (IData)(vlSelfRef.dsp_core_top__DOT___01216_))))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___04967_) 
                                                     | (~ 
                                                        ((~ 
                                                          ((IData)(vlSelfRef.dsp_core_top__DOT___01070_) 
                                                           | (~ 
                                                              ((~ (IData)(vlSelfRef.dsp_core_top__DOT___01069_)) 
                                                               | ((IData)(dsp_core_top__DOT___01064_) 
                                                                  & (~ (IData)(vlSelfRef.dsp_core_top__DOT___01067_))))))) 
                                                         ^ (IData)(vlSelfRef.dsp_core_top__DOT___01190_))))));
}
