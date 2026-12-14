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
    CData/*0:0*/ dsp_core_top__DOT___0170_;
    dsp_core_top__DOT___0170_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0171_;
    dsp_core_top__DOT___0171_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0173_;
    dsp_core_top__DOT___0173_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0175_;
    dsp_core_top__DOT___0175_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0177_;
    dsp_core_top__DOT___0177_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0178_;
    dsp_core_top__DOT___0178_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0180_;
    dsp_core_top__DOT___0180_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0181_;
    dsp_core_top__DOT___0181_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0186_;
    dsp_core_top__DOT___0186_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0187_;
    dsp_core_top__DOT___0187_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0193_;
    dsp_core_top__DOT___0193_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0195_;
    dsp_core_top__DOT___0195_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0198_;
    dsp_core_top__DOT___0198_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0200_;
    dsp_core_top__DOT___0200_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0205_;
    dsp_core_top__DOT___0205_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0212_;
    dsp_core_top__DOT___0212_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0219_;
    dsp_core_top__DOT___0219_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0220_;
    dsp_core_top__DOT___0220_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0226_;
    dsp_core_top__DOT___0226_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0231_;
    dsp_core_top__DOT___0231_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0232_;
    dsp_core_top__DOT___0232_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0238_;
    dsp_core_top__DOT___0238_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0242_;
    dsp_core_top__DOT___0242_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0244_;
    dsp_core_top__DOT___0244_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0249_;
    dsp_core_top__DOT___0249_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0253_;
    dsp_core_top__DOT___0253_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0254_;
    dsp_core_top__DOT___0254_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0264_;
    dsp_core_top__DOT___0264_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0265_;
    dsp_core_top__DOT___0265_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0272_;
    dsp_core_top__DOT___0272_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0276_;
    dsp_core_top__DOT___0276_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0277_;
    dsp_core_top__DOT___0277_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0290_;
    dsp_core_top__DOT___0290_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0291_;
    dsp_core_top__DOT___0291_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0303_;
    dsp_core_top__DOT___0303_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0304_;
    dsp_core_top__DOT___0304_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0315_;
    dsp_core_top__DOT___0315_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0317_;
    dsp_core_top__DOT___0317_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0330_;
    dsp_core_top__DOT___0330_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0342_;
    dsp_core_top__DOT___0342_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0343_;
    dsp_core_top__DOT___0343_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0354_;
    dsp_core_top__DOT___0354_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0355_;
    dsp_core_top__DOT___0355_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0361_;
    dsp_core_top__DOT___0361_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0363_;
    dsp_core_top__DOT___0363_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0365_;
    dsp_core_top__DOT___0365_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0367_;
    dsp_core_top__DOT___0367_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0368_;
    dsp_core_top__DOT___0368_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0369_;
    dsp_core_top__DOT___0369_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0370_;
    dsp_core_top__DOT___0370_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0372_;
    dsp_core_top__DOT___0372_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0373_;
    dsp_core_top__DOT___0373_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0374_;
    dsp_core_top__DOT___0374_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0375_;
    dsp_core_top__DOT___0375_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0376_;
    dsp_core_top__DOT___0376_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0377_;
    dsp_core_top__DOT___0377_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0378_;
    dsp_core_top__DOT___0378_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0379_;
    dsp_core_top__DOT___0379_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0380_;
    dsp_core_top__DOT___0380_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0381_;
    dsp_core_top__DOT___0381_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0382_;
    dsp_core_top__DOT___0382_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0383_;
    dsp_core_top__DOT___0383_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0385_;
    dsp_core_top__DOT___0385_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0389_;
    dsp_core_top__DOT___0389_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0396_;
    dsp_core_top__DOT___0396_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0399_;
    dsp_core_top__DOT___0399_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0400_;
    dsp_core_top__DOT___0400_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0403_;
    dsp_core_top__DOT___0403_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0407_;
    dsp_core_top__DOT___0407_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0412_;
    dsp_core_top__DOT___0412_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0415_;
    dsp_core_top__DOT___0415_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0416_;
    dsp_core_top__DOT___0416_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0421_;
    dsp_core_top__DOT___0421_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0424_;
    dsp_core_top__DOT___0424_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0429_;
    dsp_core_top__DOT___0429_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0432_;
    dsp_core_top__DOT___0432_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0437_;
    dsp_core_top__DOT___0437_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0440_;
    dsp_core_top__DOT___0440_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0441_;
    dsp_core_top__DOT___0441_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0444_;
    dsp_core_top__DOT___0444_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0445_;
    dsp_core_top__DOT___0445_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0447_;
    dsp_core_top__DOT___0447_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0448_;
    dsp_core_top__DOT___0448_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0451_;
    dsp_core_top__DOT___0451_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0452_;
    dsp_core_top__DOT___0452_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0454_;
    dsp_core_top__DOT___0454_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0455_;
    dsp_core_top__DOT___0455_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0458_;
    dsp_core_top__DOT___0458_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0460_;
    dsp_core_top__DOT___0460_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0461_;
    dsp_core_top__DOT___0461_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0463_;
    dsp_core_top__DOT___0463_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0464_;
    dsp_core_top__DOT___0464_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0466_;
    dsp_core_top__DOT___0466_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0467_;
    dsp_core_top__DOT___0467_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0468_;
    dsp_core_top__DOT___0468_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0469_;
    dsp_core_top__DOT___0469_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0470_;
    dsp_core_top__DOT___0470_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0472_;
    dsp_core_top__DOT___0472_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0479_;
    dsp_core_top__DOT___0479_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0481_;
    dsp_core_top__DOT___0481_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0485_;
    dsp_core_top__DOT___0485_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0492_;
    dsp_core_top__DOT___0492_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0493_;
    dsp_core_top__DOT___0493_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0497_;
    dsp_core_top__DOT___0497_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0505_;
    dsp_core_top__DOT___0505_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0506_;
    dsp_core_top__DOT___0506_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0511_;
    dsp_core_top__DOT___0511_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0518_;
    dsp_core_top__DOT___0518_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0520_;
    dsp_core_top__DOT___0520_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0526_;
    dsp_core_top__DOT___0526_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0533_;
    dsp_core_top__DOT___0533_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0534_;
    dsp_core_top__DOT___0534_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0540_;
    dsp_core_top__DOT___0540_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0547_;
    dsp_core_top__DOT___0547_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0549_;
    dsp_core_top__DOT___0549_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0561_;
    dsp_core_top__DOT___0561_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0562_;
    dsp_core_top__DOT___0562_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0572_;
    dsp_core_top__DOT___0572_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0574_;
    dsp_core_top__DOT___0574_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0587_;
    dsp_core_top__DOT___0587_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0588_;
    dsp_core_top__DOT___0588_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0599_;
    dsp_core_top__DOT___0599_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0600_;
    dsp_core_top__DOT___0600_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0612_;
    dsp_core_top__DOT___0612_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0613_;
    dsp_core_top__DOT___0613_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0618_;
    dsp_core_top__DOT___0618_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0620_;
    dsp_core_top__DOT___0620_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0622_;
    dsp_core_top__DOT___0622_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0624_;
    dsp_core_top__DOT___0624_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0625_;
    dsp_core_top__DOT___0625_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0626_;
    dsp_core_top__DOT___0626_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0627_;
    dsp_core_top__DOT___0627_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0628_;
    dsp_core_top__DOT___0628_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0630_;
    dsp_core_top__DOT___0630_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0631_;
    dsp_core_top__DOT___0631_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0636_;
    dsp_core_top__DOT___0636_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0637_;
    dsp_core_top__DOT___0637_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0644_;
    dsp_core_top__DOT___0644_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0646_;
    dsp_core_top__DOT___0646_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0650_;
    dsp_core_top__DOT___0650_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0652_;
    dsp_core_top__DOT___0652_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0653_;
    dsp_core_top__DOT___0653_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0655_;
    dsp_core_top__DOT___0655_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0657_;
    dsp_core_top__DOT___0657_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0659_;
    dsp_core_top__DOT___0659_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0662_;
    dsp_core_top__DOT___0662_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0663_;
    dsp_core_top__DOT___0663_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0668_;
    dsp_core_top__DOT___0668_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0677_;
    dsp_core_top__DOT___0677_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0681_;
    dsp_core_top__DOT___0681_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0682_;
    dsp_core_top__DOT___0682_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0683_;
    dsp_core_top__DOT___0683_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0689_;
    dsp_core_top__DOT___0689_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0693_;
    dsp_core_top__DOT___0693_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0700_;
    dsp_core_top__DOT___0700_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0704_;
    dsp_core_top__DOT___0704_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0709_;
    dsp_core_top__DOT___0709_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0713_;
    dsp_core_top__DOT___0713_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0718_;
    dsp_core_top__DOT___0718_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0723_;
    dsp_core_top__DOT___0723_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0726_;
    dsp_core_top__DOT___0726_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0730_;
    dsp_core_top__DOT___0730_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0731_;
    dsp_core_top__DOT___0731_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0734_;
    dsp_core_top__DOT___0734_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0737_;
    dsp_core_top__DOT___0737_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0739_;
    dsp_core_top__DOT___0739_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0742_;
    dsp_core_top__DOT___0742_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0743_;
    dsp_core_top__DOT___0743_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0744_;
    dsp_core_top__DOT___0744_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0745_;
    dsp_core_top__DOT___0745_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0746_;
    dsp_core_top__DOT___0746_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0747_;
    dsp_core_top__DOT___0747_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0748_;
    dsp_core_top__DOT___0748_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0749_;
    dsp_core_top__DOT___0749_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0750_;
    dsp_core_top__DOT___0750_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0752_;
    dsp_core_top__DOT___0752_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0760_;
    dsp_core_top__DOT___0760_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0762_;
    dsp_core_top__DOT___0762_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0766_;
    dsp_core_top__DOT___0766_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0774_;
    dsp_core_top__DOT___0774_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0776_;
    dsp_core_top__DOT___0776_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0781_;
    dsp_core_top__DOT___0781_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0782_;
    dsp_core_top__DOT___0782_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0790_;
    dsp_core_top__DOT___0790_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0791_;
    dsp_core_top__DOT___0791_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0796_;
    dsp_core_top__DOT___0796_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0798_;
    dsp_core_top__DOT___0798_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0799_;
    dsp_core_top__DOT___0799_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0807_;
    dsp_core_top__DOT___0807_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0808_;
    dsp_core_top__DOT___0808_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0813_;
    dsp_core_top__DOT___0813_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0821_;
    dsp_core_top__DOT___0821_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0822_;
    dsp_core_top__DOT___0822_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0827_;
    dsp_core_top__DOT___0827_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0829_;
    dsp_core_top__DOT___0829_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0830_;
    dsp_core_top__DOT___0830_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0837_;
    dsp_core_top__DOT___0837_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0838_;
    dsp_core_top__DOT___0838_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0843_;
    dsp_core_top__DOT___0843_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0844_;
    dsp_core_top__DOT___0844_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0845_;
    dsp_core_top__DOT___0845_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0852_;
    dsp_core_top__DOT___0852_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0854_;
    dsp_core_top__DOT___0854_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0859_;
    dsp_core_top__DOT___0859_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0866_;
    dsp_core_top__DOT___0866_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0867_;
    dsp_core_top__DOT___0867_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0872_;
    dsp_core_top__DOT___0872_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0879_;
    dsp_core_top__DOT___0879_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0880_;
    dsp_core_top__DOT___0880_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0886_;
    dsp_core_top__DOT___0886_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0894_;
    dsp_core_top__DOT___0894_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0895_;
    dsp_core_top__DOT___0895_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0900_;
    dsp_core_top__DOT___0900_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0910_;
    dsp_core_top__DOT___0910_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0915_;
    dsp_core_top__DOT___0915_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0916_;
    dsp_core_top__DOT___0916_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0917_;
    dsp_core_top__DOT___0917_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0918_;
    dsp_core_top__DOT___0918_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0923_;
    dsp_core_top__DOT___0923_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0924_;
    dsp_core_top__DOT___0924_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0933_;
    dsp_core_top__DOT___0933_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0938_;
    dsp_core_top__DOT___0938_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0939_;
    dsp_core_top__DOT___0939_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0941_;
    dsp_core_top__DOT___0941_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0947_;
    dsp_core_top__DOT___0947_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0948_;
    dsp_core_top__DOT___0948_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0949_;
    dsp_core_top__DOT___0949_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0950_;
    dsp_core_top__DOT___0950_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0951_;
    dsp_core_top__DOT___0951_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0952_;
    dsp_core_top__DOT___0952_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0954_;
    dsp_core_top__DOT___0954_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0956_;
    dsp_core_top__DOT___0956_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0958_;
    dsp_core_top__DOT___0958_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0960_;
    dsp_core_top__DOT___0960_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0962_;
    dsp_core_top__DOT___0962_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0963_;
    dsp_core_top__DOT___0963_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0964_;
    dsp_core_top__DOT___0964_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0965_;
    dsp_core_top__DOT___0965_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0968_;
    dsp_core_top__DOT___0968_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0969_;
    dsp_core_top__DOT___0969_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0971_;
    dsp_core_top__DOT___0971_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0974_;
    dsp_core_top__DOT___0974_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0975_;
    dsp_core_top__DOT___0975_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0976_;
    dsp_core_top__DOT___0976_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0977_;
    dsp_core_top__DOT___0977_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0979_;
    dsp_core_top__DOT___0979_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0982_;
    dsp_core_top__DOT___0982_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0984_;
    dsp_core_top__DOT___0984_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0986_;
    dsp_core_top__DOT___0986_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0989_;
    dsp_core_top__DOT___0989_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0990_;
    dsp_core_top__DOT___0990_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0995_;
    dsp_core_top__DOT___0995_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0996_;
    dsp_core_top__DOT___0996_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0997_;
    dsp_core_top__DOT___0997_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1001_;
    dsp_core_top__DOT___1001_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1003_;
    dsp_core_top__DOT___1003_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1004_;
    dsp_core_top__DOT___1004_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1008_;
    dsp_core_top__DOT___1008_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1009_;
    dsp_core_top__DOT___1009_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1011_;
    dsp_core_top__DOT___1011_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1015_;
    dsp_core_top__DOT___1015_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1016_;
    dsp_core_top__DOT___1016_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1020_;
    dsp_core_top__DOT___1020_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1021_;
    dsp_core_top__DOT___1021_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1025_;
    dsp_core_top__DOT___1025_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1027_;
    dsp_core_top__DOT___1027_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1028_;
    dsp_core_top__DOT___1028_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1031_;
    dsp_core_top__DOT___1031_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1033_;
    dsp_core_top__DOT___1033_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1037_;
    dsp_core_top__DOT___1037_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1038_;
    dsp_core_top__DOT___1038_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1041_;
    dsp_core_top__DOT___1041_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1043_;
    dsp_core_top__DOT___1043_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1047_;
    dsp_core_top__DOT___1047_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1048_;
    dsp_core_top__DOT___1048_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1049_;
    dsp_core_top__DOT___1049_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1053_;
    dsp_core_top__DOT___1053_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1056_;
    dsp_core_top__DOT___1056_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1060_;
    dsp_core_top__DOT___1060_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1061_;
    dsp_core_top__DOT___1061_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1064_;
    dsp_core_top__DOT___1064_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1067_;
    dsp_core_top__DOT___1067_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1068_;
    dsp_core_top__DOT___1068_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1071_;
    dsp_core_top__DOT___1071_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1072_;
    dsp_core_top__DOT___1072_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1075_;
    dsp_core_top__DOT___1075_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1076_;
    dsp_core_top__DOT___1076_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1079_;
    dsp_core_top__DOT___1079_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1080_;
    dsp_core_top__DOT___1080_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1083_;
    dsp_core_top__DOT___1083_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1085_;
    dsp_core_top__DOT___1085_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1086_;
    dsp_core_top__DOT___1086_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1089_;
    dsp_core_top__DOT___1089_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1090_;
    dsp_core_top__DOT___1090_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1092_;
    dsp_core_top__DOT___1092_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1094_;
    dsp_core_top__DOT___1094_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1095_;
    dsp_core_top__DOT___1095_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1096_;
    dsp_core_top__DOT___1096_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1097_;
    dsp_core_top__DOT___1097_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1098_;
    dsp_core_top__DOT___1098_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1099_;
    dsp_core_top__DOT___1099_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1100_;
    dsp_core_top__DOT___1100_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1102_;
    dsp_core_top__DOT___1102_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1103_;
    dsp_core_top__DOT___1103_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1104_;
    dsp_core_top__DOT___1104_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1105_;
    dsp_core_top__DOT___1105_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1107_;
    dsp_core_top__DOT___1107_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1108_;
    dsp_core_top__DOT___1108_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1109_;
    dsp_core_top__DOT___1109_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1110_;
    dsp_core_top__DOT___1110_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1111_;
    dsp_core_top__DOT___1111_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1112_;
    dsp_core_top__DOT___1112_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1113_;
    dsp_core_top__DOT___1113_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1114_;
    dsp_core_top__DOT___1114_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1115_;
    dsp_core_top__DOT___1115_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1116_;
    dsp_core_top__DOT___1116_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1117_;
    dsp_core_top__DOT___1117_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1118_;
    dsp_core_top__DOT___1118_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1119_;
    dsp_core_top__DOT___1119_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1121_;
    dsp_core_top__DOT___1121_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1122_;
    dsp_core_top__DOT___1122_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1123_;
    dsp_core_top__DOT___1123_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1125_;
    dsp_core_top__DOT___1125_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1126_;
    dsp_core_top__DOT___1126_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1127_;
    dsp_core_top__DOT___1127_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1128_;
    dsp_core_top__DOT___1128_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1129_;
    dsp_core_top__DOT___1129_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1131_;
    dsp_core_top__DOT___1131_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1132_;
    dsp_core_top__DOT___1132_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1133_;
    dsp_core_top__DOT___1133_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1134_;
    dsp_core_top__DOT___1134_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1136_;
    dsp_core_top__DOT___1136_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1139_;
    dsp_core_top__DOT___1139_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1140_;
    dsp_core_top__DOT___1140_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1142_;
    dsp_core_top__DOT___1142_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1143_;
    dsp_core_top__DOT___1143_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1144_;
    dsp_core_top__DOT___1144_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1145_;
    dsp_core_top__DOT___1145_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1147_;
    dsp_core_top__DOT___1147_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1148_;
    dsp_core_top__DOT___1148_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1149_;
    dsp_core_top__DOT___1149_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1152_;
    dsp_core_top__DOT___1152_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1153_;
    dsp_core_top__DOT___1153_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1154_;
    dsp_core_top__DOT___1154_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1156_;
    dsp_core_top__DOT___1156_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1157_;
    dsp_core_top__DOT___1157_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1158_;
    dsp_core_top__DOT___1158_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1162_;
    dsp_core_top__DOT___1162_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1163_;
    dsp_core_top__DOT___1163_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1164_;
    dsp_core_top__DOT___1164_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1166_;
    dsp_core_top__DOT___1166_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1167_;
    dsp_core_top__DOT___1167_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1168_;
    dsp_core_top__DOT___1168_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1169_;
    dsp_core_top__DOT___1169_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1171_;
    dsp_core_top__DOT___1171_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1173_;
    dsp_core_top__DOT___1173_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1176_;
    dsp_core_top__DOT___1176_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1177_;
    dsp_core_top__DOT___1177_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1180_;
    dsp_core_top__DOT___1180_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1181_;
    dsp_core_top__DOT___1181_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1183_;
    dsp_core_top__DOT___1183_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1184_;
    dsp_core_top__DOT___1184_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1185_;
    dsp_core_top__DOT___1185_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1188_;
    dsp_core_top__DOT___1188_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1189_;
    dsp_core_top__DOT___1189_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1190_;
    dsp_core_top__DOT___1190_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1192_;
    dsp_core_top__DOT___1192_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1193_;
    dsp_core_top__DOT___1193_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1194_;
    dsp_core_top__DOT___1194_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1198_;
    dsp_core_top__DOT___1198_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1199_;
    dsp_core_top__DOT___1199_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1200_;
    dsp_core_top__DOT___1200_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1202_;
    dsp_core_top__DOT___1202_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1203_;
    dsp_core_top__DOT___1203_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1205_;
    dsp_core_top__DOT___1205_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1206_;
    dsp_core_top__DOT___1206_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1207_;
    dsp_core_top__DOT___1207_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1208_;
    dsp_core_top__DOT___1208_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1209_;
    dsp_core_top__DOT___1209_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1212_;
    dsp_core_top__DOT___1212_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1213_;
    dsp_core_top__DOT___1213_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1214_;
    dsp_core_top__DOT___1214_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1217_;
    dsp_core_top__DOT___1217_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1218_;
    dsp_core_top__DOT___1218_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1221_;
    dsp_core_top__DOT___1221_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1223_;
    dsp_core_top__DOT___1223_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1224_;
    dsp_core_top__DOT___1224_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1225_;
    dsp_core_top__DOT___1225_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1226_;
    dsp_core_top__DOT___1226_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1230_;
    dsp_core_top__DOT___1230_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1231_;
    dsp_core_top__DOT___1231_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1232_;
    dsp_core_top__DOT___1232_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1234_;
    dsp_core_top__DOT___1234_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1235_;
    dsp_core_top__DOT___1235_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1237_;
    dsp_core_top__DOT___1237_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1239_;
    dsp_core_top__DOT___1239_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1240_;
    dsp_core_top__DOT___1240_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1244_;
    dsp_core_top__DOT___1244_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1246_;
    dsp_core_top__DOT___1246_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1251_;
    dsp_core_top__DOT___1251_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1252_;
    dsp_core_top__DOT___1252_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1256_;
    dsp_core_top__DOT___1256_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1259_;
    dsp_core_top__DOT___1259_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1260_;
    dsp_core_top__DOT___1260_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1261_;
    dsp_core_top__DOT___1261_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1263_;
    dsp_core_top__DOT___1263_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1264_;
    dsp_core_top__DOT___1264_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1268_;
    dsp_core_top__DOT___1268_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1269_;
    dsp_core_top__DOT___1269_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1275_;
    dsp_core_top__DOT___1275_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1277_;
    dsp_core_top__DOT___1277_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1280_;
    dsp_core_top__DOT___1280_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1282_;
    dsp_core_top__DOT___1282_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1284_;
    dsp_core_top__DOT___1284_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1289_;
    dsp_core_top__DOT___1289_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1290_;
    dsp_core_top__DOT___1290_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1296_;
    dsp_core_top__DOT___1296_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1297_;
    dsp_core_top__DOT___1297_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1299_;
    dsp_core_top__DOT___1299_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1302_;
    dsp_core_top__DOT___1302_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1304_;
    dsp_core_top__DOT___1304_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1307_;
    dsp_core_top__DOT___1307_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1339_;
    dsp_core_top__DOT___1339_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1507_;
    dsp_core_top__DOT___1507_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1508_;
    dsp_core_top__DOT___1508_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1509_;
    dsp_core_top__DOT___1509_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1510_;
    dsp_core_top__DOT___1510_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1514_;
    dsp_core_top__DOT___1514_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1515_;
    dsp_core_top__DOT___1515_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1517_;
    dsp_core_top__DOT___1517_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1518_;
    dsp_core_top__DOT___1518_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1535_;
    dsp_core_top__DOT___1535_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1536_;
    dsp_core_top__DOT___1536_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1538_;
    dsp_core_top__DOT___1538_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1551_;
    dsp_core_top__DOT___1551_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1552_;
    dsp_core_top__DOT___1552_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1564_;
    dsp_core_top__DOT___1564_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1577_;
    dsp_core_top__DOT___1577_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1590_;
    dsp_core_top__DOT___1590_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1591_;
    dsp_core_top__DOT___1591_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1605_;
    dsp_core_top__DOT___1605_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1618_;
    dsp_core_top__DOT___1618_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1619_;
    dsp_core_top__DOT___1619_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1632_;
    dsp_core_top__DOT___1632_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1633_;
    dsp_core_top__DOT___1633_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1647_;
    dsp_core_top__DOT___1647_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1659_;
    dsp_core_top__DOT___1659_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1671_;
    dsp_core_top__DOT___1671_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1672_;
    dsp_core_top__DOT___1672_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1686_;
    dsp_core_top__DOT___1686_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1698_;
    dsp_core_top__DOT___1698_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1699_;
    dsp_core_top__DOT___1699_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1712_;
    dsp_core_top__DOT___1712_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1713_;
    dsp_core_top__DOT___1713_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1727_;
    dsp_core_top__DOT___1727_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1728_;
    dsp_core_top__DOT___1728_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1739_;
    dsp_core_top__DOT___1739_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1740_;
    dsp_core_top__DOT___1740_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1751_;
    dsp_core_top__DOT___1751_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1752_;
    dsp_core_top__DOT___1752_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1764_;
    dsp_core_top__DOT___1764_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1765_;
    dsp_core_top__DOT___1765_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1778_;
    dsp_core_top__DOT___1778_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1779_;
    dsp_core_top__DOT___1779_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1791_;
    dsp_core_top__DOT___1791_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1792_;
    dsp_core_top__DOT___1792_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1803_;
    dsp_core_top__DOT___1803_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1804_;
    dsp_core_top__DOT___1804_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1816_;
    dsp_core_top__DOT___1816_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1829_;
    dsp_core_top__DOT___1829_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1830_;
    dsp_core_top__DOT___1830_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1843_;
    dsp_core_top__DOT___1843_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1855_;
    dsp_core_top__DOT___1855_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1868_;
    dsp_core_top__DOT___1868_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1881_;
    dsp_core_top__DOT___1881_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1882_;
    dsp_core_top__DOT___1882_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1894_;
    dsp_core_top__DOT___1894_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1895_;
    dsp_core_top__DOT___1895_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1908_;
    dsp_core_top__DOT___1908_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1909_;
    dsp_core_top__DOT___1909_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1934_;
    dsp_core_top__DOT___1934_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1935_;
    dsp_core_top__DOT___1935_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1946_;
    dsp_core_top__DOT___1946_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1947_;
    dsp_core_top__DOT___1947_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1951_;
    dsp_core_top__DOT___1951_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1960_;
    dsp_core_top__DOT___1960_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1961_;
    dsp_core_top__DOT___1961_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1974_;
    dsp_core_top__DOT___1974_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1988_;
    dsp_core_top__DOT___1988_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1989_;
    dsp_core_top__DOT___1989_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2005_;
    dsp_core_top__DOT___2005_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2006_;
    dsp_core_top__DOT___2006_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2018_;
    dsp_core_top__DOT___2018_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2032_;
    dsp_core_top__DOT___2032_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2045_;
    dsp_core_top__DOT___2045_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2057_;
    dsp_core_top__DOT___2057_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2070_;
    dsp_core_top__DOT___2070_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2084_;
    dsp_core_top__DOT___2084_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2097_;
    dsp_core_top__DOT___2097_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2109_;
    dsp_core_top__DOT___2109_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2110_;
    dsp_core_top__DOT___2110_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2122_;
    dsp_core_top__DOT___2122_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2123_;
    dsp_core_top__DOT___2123_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2135_;
    dsp_core_top__DOT___2135_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2148_;
    dsp_core_top__DOT___2148_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2153_;
    dsp_core_top__DOT___2153_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2154_;
    dsp_core_top__DOT___2154_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2181_;
    dsp_core_top__DOT___2181_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2474_;
    dsp_core_top__DOT___2474_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2475_;
    dsp_core_top__DOT___2475_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2483_;
    dsp_core_top__DOT___2483_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2484_;
    dsp_core_top__DOT___2484_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2495_;
    dsp_core_top__DOT___2495_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2500_;
    dsp_core_top__DOT___2500_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2501_;
    dsp_core_top__DOT___2501_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2508_;
    dsp_core_top__DOT___2508_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2513_;
    dsp_core_top__DOT___2513_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2514_;
    dsp_core_top__DOT___2514_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2522_;
    dsp_core_top__DOT___2522_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2523_;
    dsp_core_top__DOT___2523_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2533_;
    dsp_core_top__DOT___2533_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2535_;
    dsp_core_top__DOT___2535_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2544_;
    dsp_core_top__DOT___2544_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2545_;
    dsp_core_top__DOT___2545_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2554_;
    dsp_core_top__DOT___2554_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2555_;
    dsp_core_top__DOT___2555_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2564_;
    dsp_core_top__DOT___2564_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2565_;
    dsp_core_top__DOT___2565_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2570_;
    dsp_core_top__DOT___2570_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2572_;
    dsp_core_top__DOT___2572_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2574_;
    dsp_core_top__DOT___2574_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2576_;
    dsp_core_top__DOT___2576_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2577_;
    dsp_core_top__DOT___2577_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2578_;
    dsp_core_top__DOT___2578_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2580_;
    dsp_core_top__DOT___2580_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2581_;
    dsp_core_top__DOT___2581_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2585_;
    dsp_core_top__DOT___2585_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2587_;
    dsp_core_top__DOT___2587_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2588_;
    dsp_core_top__DOT___2588_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2590_;
    dsp_core_top__DOT___2590_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2599_;
    dsp_core_top__DOT___2599_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2602_;
    dsp_core_top__DOT___2602_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2603_;
    dsp_core_top__DOT___2603_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2608_;
    dsp_core_top__DOT___2608_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2612_;
    dsp_core_top__DOT___2612_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2617_;
    dsp_core_top__DOT___2617_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2620_;
    dsp_core_top__DOT___2620_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2625_;
    dsp_core_top__DOT___2625_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2628_;
    dsp_core_top__DOT___2628_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2629_;
    dsp_core_top__DOT___2629_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2632_;
    dsp_core_top__DOT___2632_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2633_;
    dsp_core_top__DOT___2633_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2635_;
    dsp_core_top__DOT___2635_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2636_;
    dsp_core_top__DOT___2636_ = 0;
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
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_5;
    __VdfgRegularize_he50b618e_0_5 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_7;
    __VdfgRegularize_he50b618e_0_7 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_8;
    __VdfgRegularize_he50b618e_0_8 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_9;
    __VdfgRegularize_he50b618e_0_9 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_24;
    __VdfgRegularize_he50b618e_0_24 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_34;
    __VdfgRegularize_he50b618e_0_34 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_44;
    __VdfgRegularize_he50b618e_0_44 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_54;
    __VdfgRegularize_he50b618e_0_54 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_79;
    __VdfgRegularize_he50b618e_0_79 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_80;
    __VdfgRegularize_he50b618e_0_80 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_109;
    __VdfgRegularize_he50b618e_0_109 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_119;
    __VdfgRegularize_he50b618e_0_119 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_134;
    __VdfgRegularize_he50b618e_0_134 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_138;
    __VdfgRegularize_he50b618e_0_138 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_148;
    __VdfgRegularize_he50b618e_0_148 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_158;
    __VdfgRegularize_he50b618e_0_158 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_159;
    __VdfgRegularize_he50b618e_0_159 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_160;
    __VdfgRegularize_he50b618e_0_160 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_161;
    __VdfgRegularize_he50b618e_0_161 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_163;
    __VdfgRegularize_he50b618e_0_163 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_164;
    __VdfgRegularize_he50b618e_0_164 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_165;
    __VdfgRegularize_he50b618e_0_165 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_168;
    __VdfgRegularize_he50b618e_0_168 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_169;
    __VdfgRegularize_he50b618e_0_169 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_171;
    __VdfgRegularize_he50b618e_0_171 = 0;
    // Body
    vlSelfRef.dsp_core_top__DOT___0160_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000002fU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5383___Q)));
    vlSelfRef.dsp_core_top__DOT___0161_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x00000011U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5401___Q)));
    vlSelfRef.dsp_core_top__DOT___0162_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x0000001aU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5428___Q)));
    vlSelfRef.dsp_core_top__DOT___0163_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.alumode) 
                                                  >> 3U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5432___Q)));
    vlSelfRef.dsp_core_top__DOT___0164_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.simd_mode) 
                                                  >> 1U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5434___Q)));
    vlSelfRef.dsp_core_top__DOT___0165_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.carryinsel) 
                                                  >> 2U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5437___Q)));
    vlSelfRef.dsp_core_top__DOT___0166_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? (IData)(vlSelfRef.signed_mode)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)));
    vlSelfRef.dsp_core_top__DOT___0168_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.opmode) 
                                                  >> 6U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5446___Q)));
    vlSelfRef.dsp_core_top__DOT___0169_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? (IData)(vlSelfRef.sat_en)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esat_en_q)));
    vlSelfRef.dsp_core_top__DOT___0000_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.opmode) 
                                                  >> 5U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5445___Q)));
    vlSelfRef.dsp_core_top__DOT___0001_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.opmode) 
                                                  >> 4U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5444___Q)));
    vlSelfRef.dsp_core_top__DOT___0002_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.opmode) 
                                                  >> 3U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5443___Q)));
    vlSelfRef.dsp_core_top__DOT___0003_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.opmode) 
                                                  >> 2U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5442___Q)));
    vlSelfRef.dsp_core_top__DOT___0004_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.opmode) 
                                                  >> 1U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5441___Q)));
    vlSelfRef.dsp_core_top__DOT___0005_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? (IData)(vlSelfRef.opmode)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eopmode_q__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___0006_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.carryinsel) 
                                                  >> 1U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5436___Q)));
    vlSelfRef.dsp_core_top__DOT___0007_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? (IData)(vlSelfRef.carryinsel)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___0008_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? (IData)(vlSelfRef.simd_mode)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___0009_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.alumode) 
                                                  >> 2U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5431___Q)));
    vlSelfRef.dsp_core_top__DOT___0010_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.alumode) 
                                                  >> 1U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5430___Q)));
    vlSelfRef.dsp_core_top__DOT___0011_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? (IData)(vlSelfRef.alumode)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___0012_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000019U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5427___Q)));
    vlSelfRef.dsp_core_top__DOT___0013_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000018U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5426___Q)));
    vlSelfRef.dsp_core_top__DOT___0014_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000017U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5425___Q)));
    vlSelfRef.dsp_core_top__DOT___0015_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000016U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5424___Q)));
    vlSelfRef.dsp_core_top__DOT___0016_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000015U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5423___Q)));
    vlSelfRef.dsp_core_top__DOT___0017_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000014U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5422___Q)));
    vlSelfRef.dsp_core_top__DOT___0018_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000013U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5421___Q)));
    vlSelfRef.dsp_core_top__DOT___0019_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000012U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5420___Q)));
    vlSelfRef.dsp_core_top__DOT___0020_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000011U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5419___Q)));
    vlSelfRef.dsp_core_top__DOT___0021_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000010U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5418___Q)));
    vlSelfRef.dsp_core_top__DOT___0022_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x0000000fU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5417___Q)));
    vlSelfRef.dsp_core_top__DOT___0023_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x0000000eU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5416___Q)));
    vlSelfRef.dsp_core_top__DOT___0024_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x0000000dU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5415___Q)));
    vlSelfRef.dsp_core_top__DOT___0025_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x0000000cU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5414___Q)));
    vlSelfRef.dsp_core_top__DOT___0026_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x0000000bU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5413___Q)));
    vlSelfRef.dsp_core_top__DOT___0027_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x0000000aU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5412___Q)));
    vlSelfRef.dsp_core_top__DOT___0028_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 9U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5411___Q)));
    vlSelfRef.dsp_core_top__DOT___0029_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 8U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5410___Q)));
    vlSelfRef.dsp_core_top__DOT___0030_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 7U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5409___Q)));
    vlSelfRef.dsp_core_top__DOT___0031_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 6U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5408___Q)));
    vlSelfRef.dsp_core_top__DOT___0032_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 5U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5407___Q)));
    vlSelfRef.dsp_core_top__DOT___0033_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 4U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5406___Q)));
    vlSelfRef.dsp_core_top__DOT___0034_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 3U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5405___Q)));
    vlSelfRef.dsp_core_top__DOT___0035_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 2U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5404___Q)));
    vlSelfRef.dsp_core_top__DOT___0036_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 1U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5403___Q)));
    vlSelfRef.dsp_core_top__DOT___0037_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? vlSelfRef.a_in
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5402___Q)));
    vlSelfRef.dsp_core_top__DOT___0038_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x00000010U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5400___Q)));
    vlSelfRef.dsp_core_top__DOT___0039_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x0000000fU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5399___Q)));
    vlSelfRef.dsp_core_top__DOT___0040_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x0000000eU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5398___Q)));
    vlSelfRef.dsp_core_top__DOT___0041_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x0000000dU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5397___Q)));
    vlSelfRef.dsp_core_top__DOT___0042_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x0000000cU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5396___Q)));
    vlSelfRef.dsp_core_top__DOT___0043_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x0000000bU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5395___Q)));
    vlSelfRef.dsp_core_top__DOT___0044_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x0000000aU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5394___Q)));
    vlSelfRef.dsp_core_top__DOT___0045_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 9U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5393___Q)));
    vlSelfRef.dsp_core_top__DOT___0046_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 8U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5392___Q)));
    vlSelfRef.dsp_core_top__DOT___0047_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 7U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5391___Q)));
    vlSelfRef.dsp_core_top__DOT___0048_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 6U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5390___Q)));
    vlSelfRef.dsp_core_top__DOT___0049_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 5U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5389___Q)));
    vlSelfRef.dsp_core_top__DOT___0050_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 4U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5388___Q)));
    vlSelfRef.dsp_core_top__DOT___0051_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 3U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5387___Q)));
    vlSelfRef.dsp_core_top__DOT___0052_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 2U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5386___Q)));
    vlSelfRef.dsp_core_top__DOT___0053_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 1U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5385___Q)));
    vlSelfRef.dsp_core_top__DOT___0054_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? vlSelfRef.b_in
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5384___Q)));
    vlSelfRef.dsp_core_top__DOT___0055_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000002eU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5382___Q)));
    vlSelfRef.dsp_core_top__DOT___0056_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000002dU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5381___Q)));
    vlSelfRef.dsp_core_top__DOT___0057_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000002cU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5380___Q)));
    vlSelfRef.dsp_core_top__DOT___0058_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000002bU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5379___Q)));
    vlSelfRef.dsp_core_top__DOT___0059_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000002aU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5378___Q)));
    vlSelfRef.dsp_core_top__DOT___0060_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000029U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5377___Q)));
    vlSelfRef.dsp_core_top__DOT___0061_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000028U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5376___Q)));
    vlSelfRef.dsp_core_top__DOT___0062_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000027U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5375___Q)));
    vlSelfRef.dsp_core_top__DOT___0063_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000026U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5374___Q)));
    vlSelfRef.dsp_core_top__DOT___0064_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000025U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5373___Q)));
    vlSelfRef.dsp_core_top__DOT___0065_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000024U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5372___Q)));
    vlSelfRef.dsp_core_top__DOT___0066_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000023U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5371___Q)));
    vlSelfRef.dsp_core_top__DOT___0067_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000022U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5370___Q)));
    vlSelfRef.dsp_core_top__DOT___0068_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000021U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5369___Q)));
    vlSelfRef.dsp_core_top__DOT___0069_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000020U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5368___Q)));
    vlSelfRef.dsp_core_top__DOT___0070_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000001fU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5367___Q)));
    vlSelfRef.dsp_core_top__DOT___0071_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000001eU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5366___Q)));
    vlSelfRef.dsp_core_top__DOT___0072_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000001dU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5365___Q)));
    vlSelfRef.dsp_core_top__DOT___0073_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000001cU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5364___Q)));
    vlSelfRef.dsp_core_top__DOT___0074_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000001bU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5363___Q)));
    vlSelfRef.dsp_core_top__DOT___0075_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000001aU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5362___Q)));
    vlSelfRef.dsp_core_top__DOT___0076_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000019U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5361___Q)));
    vlSelfRef.dsp_core_top__DOT___0077_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000018U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5360___Q)));
    vlSelfRef.dsp_core_top__DOT___0078_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000017U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5359___Q)));
    vlSelfRef.dsp_core_top__DOT___0079_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000016U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5358___Q)));
    vlSelfRef.dsp_core_top__DOT___0080_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000015U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5357___Q)));
    vlSelfRef.dsp_core_top__DOT___0081_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000014U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5356___Q)));
    vlSelfRef.dsp_core_top__DOT___0082_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000013U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5355___Q)));
    vlSelfRef.dsp_core_top__DOT___0083_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000012U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5354___Q)));
    vlSelfRef.dsp_core_top__DOT___0084_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000011U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5353___Q)));
    vlSelfRef.dsp_core_top__DOT___0085_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000010U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5352___Q)));
    vlSelfRef.dsp_core_top__DOT___0086_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000000fU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5351___Q)));
    vlSelfRef.dsp_core_top__DOT___0087_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000000eU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5350___Q)));
    vlSelfRef.dsp_core_top__DOT___0088_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000000dU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5349___Q)));
    vlSelfRef.dsp_core_top__DOT___0089_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000000cU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5348___Q)));
    vlSelfRef.dsp_core_top__DOT___0090_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000000bU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5347___Q)));
    vlSelfRef.dsp_core_top__DOT___0091_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000000aU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5346___Q)));
    vlSelfRef.dsp_core_top__DOT___0092_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 9U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5345___Q)));
    vlSelfRef.dsp_core_top__DOT___0093_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 8U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5344___Q)));
    vlSelfRef.dsp_core_top__DOT___0094_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 7U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5343___Q)));
    vlSelfRef.dsp_core_top__DOT___0095_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 6U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5342___Q)));
    vlSelfRef.dsp_core_top__DOT___0096_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 5U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5341___Q)));
    vlSelfRef.dsp_core_top__DOT___0097_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 4U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5340___Q)));
    vlSelfRef.dsp_core_top__DOT___0098_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 3U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5339___Q)));
    vlSelfRef.dsp_core_top__DOT___0099_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 2U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5338___Q)));
    vlSelfRef.dsp_core_top__DOT___0100_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 1U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5337___Q)));
    vlSelfRef.dsp_core_top__DOT___0101_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(vlSelfRef.c_in)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT__c_pipe__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___0102_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_d)
                                               ? (vlSelfRef.d_in 
                                                  >> 2U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5335___Q)));
    vlSelfRef.dsp_core_top__DOT___0103_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_d)
                                               ? (vlSelfRef.d_in 
                                                  >> 1U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5334___Q)));
    vlSelfRef.dsp_core_top__DOT___0104_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_d)
                                               ? vlSelfRef.d_in
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5333___Q)));
    dsp_core_top__DOT___2153_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                          & (IData)(vlSelfRef.ce_p))));
    dsp_core_top__DOT___0479_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5325___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5359___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000017U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000028U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5308___Q))))))));
    dsp_core_top__DOT___0205_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__) 
                                          & (IData)(
                                                    (vlSelfRef.pcin 
                                                     >> 0x0000002fU)))));
    dsp_core_top__DOT___0492_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5324___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5358___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000016U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000027U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5307___Q))))))));
    dsp_core_top__DOT___0505_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000015U)))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000026U)))))) 
                                          | (~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5323___Q))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5357___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5306___Q)))))))));
    dsp_core_top__DOT___0760_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5313___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5347___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000000bU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000001cU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5296___Q))))))));
    dsp_core_top__DOT___0644_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5322___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5356___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000014U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000025U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5305___Q))))))));
    dsp_core_top__DOT___0290_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000001dU)))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000002eU)))))) 
                                          | (~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5331___Q))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5365___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5314___Q)))))))));
    dsp_core_top__DOT___0518_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5321___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5355___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000013U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000024U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5304___Q))))))));
    dsp_core_top__DOT___0303_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5330___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5364___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000001cU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000002dU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5313___Q))))))));
    dsp_core_top__DOT___0354_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5326___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5360___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000018U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000029U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5309___Q))))))));
    dsp_core_top__DOT___0533_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5320___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5354___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000012U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000023U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5303___Q))))))));
    dsp_core_top__DOT___0774_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5312___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5346___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000000aU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000001bU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5295___Q))))))));
    dsp_core_top__DOT___0315_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5329___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5363___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000001bU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000002cU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5312___Q))))))));
    dsp_core_top__DOT___0547_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5319___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5353___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000011U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000022U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5302___Q))))))));
    __VdfgRegularize_he50b618e_0_79 = (1U & ((~ ((~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                   & (IData)(
                                                             (vlSelfRef.pcin 
                                                              >> 0x0000001aU)))) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x0000002bU)))))) 
                                             | (~ (
                                                   (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5328___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5362___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5311___Q))))))));
    dsp_core_top__DOT___0561_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000010U)))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000021U)))))) 
                                          | (~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5318___Q))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5352___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5301___Q)))))))));
    dsp_core_top__DOT___0612_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000000cU)))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000001dU)))))) 
                                          | (~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5314___Q))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5348___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5297___Q)))))))));
    dsp_core_top__DOT___0342_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5327___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5361___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000019U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000002aU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5310___Q))))))));
    dsp_core_top__DOT___0572_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5317___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5351___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000000fU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000020U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5300___Q))))))));
    dsp_core_top__DOT___0790_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5311___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5345___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 9U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000001aU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5294___Q))))))));
    dsp_core_top__DOT___0587_ = (1U & ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                               & (IData)(
                                                         (vlSelfRef.pcin 
                                                          >> 0x0000000eU)))) 
                                           & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                 & (IData)(
                                                           (vlSelfRef.pcin 
                                                            >> 0x0000001fU)))))) 
                                       | (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5316___Q))) 
                                             & ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5350___Q))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5299___Q))))))));
    dsp_core_top__DOT___0599_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5315___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5349___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000000dU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000001eU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5298___Q))))))));
    dsp_core_top__DOT___0807_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 8U)))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000019U)))))) 
                                          | (~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5310___Q))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5344___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5293___Q)))))))));
    dsp_core_top__DOT___2474_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                              & (IData)(
                                                        (vlSelfRef.pcin 
                                                         >> 0x0000002fU)))) 
                                          & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5332___Q))))));
    dsp_core_top__DOT___0821_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 7U)))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000018U)))))) 
                                          | (~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5309___Q))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5343___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5292___Q)))))))));
    dsp_core_top__DOT___0837_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5308___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5342___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 6U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000017U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5291___Q))))))));
    dsp_core_top__DOT___0852_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5307___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5341___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 5U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000016U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5290___Q))))))));
    dsp_core_top__DOT___0879_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5305___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5339___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 3U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000014U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5288___Q))))))));
    dsp_core_top__DOT___0866_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5306___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5340___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 4U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000015U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5289___Q))))))));
    dsp_core_top__DOT___0894_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 2U)))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000013U)))))) 
                                          | (~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5304___Q))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5338___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5287___Q)))))))));
    dsp_core_top__DOT___0933_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                           & (IData)(vlSelfRef.pcin))) 
                                       & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                             & (IData)(
                                                       (vlSelfRef.pcin 
                                                        >> 0x00000011U))))));
    dsp_core_top__DOT___0910_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                           & (IData)(
                                                     (vlSelfRef.pcin 
                                                      >> 1U)))) 
                                       & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                             & (IData)(
                                                       (vlSelfRef.pcin 
                                                        >> 0x00000012U))))));
    dsp_core_top__DOT___2154_ = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_162)) 
                                          | (IData)(dsp_core_top__DOT___2153_))));
    dsp_core_top__DOT___0481_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0479_));
    __VdfgRegularize_he50b618e_0_163 = (1U & ((~ ((~ 
                                                   ((IData)(dsp_core_top__DOT___0205_) 
                                                    & (~ 
                                                       ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5436___Q)) 
                                                        | ((~ (IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__)) 
                                                           & (IData)(vlSelfRef.carry_cas_in)))))) 
                                                  & (~ 
                                                     (((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5436___Q)) 
                                                       & (~ 
                                                          ((IData)(dsp_core_top__DOT___0205_) 
                                                           & ((IData)(vlSelfRef.carry_in) 
                                                              | (IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__))))) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5437___Q))))) 
                                              & ((~ 
                                                  (((IData)(vlSelfRef.carry_cas_out) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__)) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5437___Q))) 
                                                 | (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5332___Q) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__))) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5436___Q))))));
    dsp_core_top__DOT___0493_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0492_))));
    dsp_core_top__DOT___0506_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0505_))));
    dsp_core_top__DOT___0762_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0760_));
    dsp_core_top__DOT___0646_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0644_));
    dsp_core_top__DOT___0291_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0290_))));
    dsp_core_top__DOT___0520_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0518_));
    dsp_core_top__DOT___0304_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0303_))));
    dsp_core_top__DOT___0355_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0354_))));
    dsp_core_top__DOT___0534_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0533_))));
    dsp_core_top__DOT___0776_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0774_));
    dsp_core_top__DOT___0317_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0315_));
    dsp_core_top__DOT___0549_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0547_));
    __VdfgRegularize_he50b618e_0_165 = ((~ (IData)(vlSelfRef.dsp_core_top__DOT___0333_)) 
                                        & (IData)(__VdfgRegularize_he50b618e_0_79));
    __VdfgRegularize_he50b618e_0_80 = ((~ (IData)(__VdfgRegularize_he50b618e_0_79)) 
                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0333_));
    dsp_core_top__DOT___0330_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (~ (IData)(__VdfgRegularize_he50b618e_0_79)))));
    dsp_core_top__DOT___0562_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0561_))));
    dsp_core_top__DOT___0613_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0612_))));
    dsp_core_top__DOT___0343_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0342_))));
    dsp_core_top__DOT___0574_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0572_));
    dsp_core_top__DOT___0791_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0790_))));
    dsp_core_top__DOT___1951_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0590_) 
                                          & (IData)(dsp_core_top__DOT___0587_))));
    dsp_core_top__DOT___0588_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (~ (IData)(dsp_core_top__DOT___0587_)))));
    dsp_core_top__DOT___0600_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0599_))));
    dsp_core_top__DOT___0808_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0807_))));
    dsp_core_top__DOT___0276_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                              & (IData)(
                                                        (vlSelfRef.pcin 
                                                         >> 0x0000001eU)))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5366___Q))) 
                                             & (~ ((IData)(dsp_core_top__DOT___2474_) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5315___Q))))))));
    dsp_core_top__DOT___2475_ = (1U & (~ ((IData)(dsp_core_top__DOT___2474_) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q))));
    dsp_core_top__DOT___0822_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0821_))));
    dsp_core_top__DOT___0838_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0837_))));
    dsp_core_top__DOT___0854_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0852_));
    dsp_core_top__DOT___0880_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0879_))));
    dsp_core_top__DOT___0867_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0866_))));
    dsp_core_top__DOT___0895_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0894_))));
    __VdfgRegularize_he50b618e_0_169 = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0926_) 
                                            | ((IData)(vlSelfRef.dsp_core_top__DOT___0928_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___0931_)))) 
                                        & (IData)(dsp_core_top__DOT___0933_));
    dsp_core_top__DOT___0938_ = (1U & ((~ (IData)(dsp_core_top__DOT___0933_)) 
                                       | (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___0926_)) 
                                             & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___0928_)) 
                                                & (~ (IData)(vlSelfRef.dsp_core_top__DOT___0931_)))))));
    __VdfgRegularize_he50b618e_0_0 = (1U & ((~ (IData)(dsp_core_top__DOT___0910_)) 
                                            | (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___0903_)) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___0905_)) 
                                                     & (~ (IData)(vlSelfRef.dsp_core_top__DOT___0908_)))))));
    __VdfgRegularize_he50b618e_0_171 = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0903_) 
                                            | ((IData)(vlSelfRef.dsp_core_top__DOT___0905_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___0908_)))) 
                                        & (IData)(dsp_core_top__DOT___0910_));
    dsp_core_top__DOT___0485_ = (1U ^ ((IData)(dsp_core_top__DOT___0481_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0484_)));
    dsp_core_top__DOT___1136_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_163)) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT___0213_))));
    dsp_core_top__DOT___0212_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                          | (~ (IData)(__VdfgRegularize_he50b618e_0_163)))));
    dsp_core_top__DOT___0497_ = (1U & (~ ((IData)(dsp_core_top__DOT___0493_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0496_))));
    dsp_core_top__DOT___0511_ = (1U & (~ ((IData)(dsp_core_top__DOT___0506_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0510_))));
    dsp_core_top__DOT___0766_ = (1U ^ ((IData)(dsp_core_top__DOT___0762_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0765_)));
    dsp_core_top__DOT___0650_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0649_) 
                                          & (IData)(dsp_core_top__DOT___0646_))));
    dsp_core_top__DOT___0652_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0646_)) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0649_))));
    dsp_core_top__DOT___0374_ = (1U & (~ ((IData)(dsp_core_top__DOT___0291_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0295_))));
    dsp_core_top__DOT___0526_ = (1U ^ ((IData)(dsp_core_top__DOT___0520_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0524_)));
    dsp_core_top__DOT___0372_ = ((IData)(dsp_core_top__DOT___0304_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0307_));
    dsp_core_top__DOT___0437_ = ((IData)(dsp_core_top__DOT___0355_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0360_));
    dsp_core_top__DOT___0361_ = (1U & (~ ((IData)(dsp_core_top__DOT___0355_) 
                                          | (IData)(vlSelfRef.dsp_core_top__DOT___0360_))));
    dsp_core_top__DOT___0540_ = (1U & (~ ((IData)(dsp_core_top__DOT___0534_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0538_))));
    dsp_core_top__DOT___0781_ = ((IData)(vlSelfRef.dsp_core_top__DOT___0779_) 
                                 & (IData)(dsp_core_top__DOT___0776_));
    dsp_core_top__DOT___0782_ = (1U ^ ((IData)(dsp_core_top__DOT___0776_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0779_)));
    dsp_core_top__DOT___0369_ = (1U ^ ((IData)(dsp_core_top__DOT___0317_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0320_)));
    dsp_core_top__DOT___0631_ = (1U ^ ((IData)(dsp_core_top__DOT___0549_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0552_)));
    dsp_core_top__DOT___0367_ = ((IData)(dsp_core_top__DOT___0330_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0334_));
    dsp_core_top__DOT___0628_ = ((IData)(dsp_core_top__DOT___0562_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0565_));
    dsp_core_top__DOT___0723_ = ((IData)(dsp_core_top__DOT___0613_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0617_));
    dsp_core_top__DOT___0618_ = (1U & (~ ((IData)(dsp_core_top__DOT___0613_) 
                                          | (IData)(vlSelfRef.dsp_core_top__DOT___0617_))));
    dsp_core_top__DOT___0363_ = ((IData)(dsp_core_top__DOT___0343_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0347_));
    dsp_core_top__DOT___0626_ = (1U ^ ((IData)(dsp_core_top__DOT___0574_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0577_)));
    dsp_core_top__DOT___0798_ = (1U & (~ ((IData)(dsp_core_top__DOT___0791_) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT___0795_))));
    dsp_core_top__DOT___0796_ = ((IData)(dsp_core_top__DOT___0791_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0795_));
    dsp_core_top__DOT___0624_ = ((IData)(dsp_core_top__DOT___0588_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0591_));
    dsp_core_top__DOT___0620_ = ((IData)(dsp_core_top__DOT___0600_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0604_));
    dsp_core_top__DOT___0975_ = ((IData)(dsp_core_top__DOT___0808_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT___0811_));
    dsp_core_top__DOT___0813_ = ((IData)(dsp_core_top__DOT___0808_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0811_));
    dsp_core_top__DOT___0277_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0276_))));
    dsp_core_top__DOT___1289_ = (1U & ((~ ((IData)(dsp_core_top__DOT___2475_) 
                                           & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5383___Q))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000002fU))))))) 
                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5332___Q))));
    dsp_core_top__DOT___1268_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5331___Q))) 
                                             & (~ (
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                    & (IData)(
                                                              (vlSelfRef.pcin 
                                                               >> 0x0000002eU))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5382___Q))))))));
    dsp_core_top__DOT___1244_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5330___Q))) 
                                             & (~ (
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                    & (IData)(
                                                              (vlSelfRef.pcin 
                                                               >> 0x0000002dU))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5381___Q))))))));
    dsp_core_top__DOT___0219_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5320___Q))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x00000023U)))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5371___Q)))))));
    dsp_core_top__DOT___0186_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                    & (IData)(
                                                              (vlSelfRef.pcin 
                                                               >> 0x0000002cU)))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5329___Q))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5380___Q)))))));
    dsp_core_top__DOT___2483_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                    & (IData)(
                                                              (vlSelfRef.pcin 
                                                               >> 0x0000002bU)))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5379___Q))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5328___Q)))))));
    dsp_core_top__DOT___0231_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5319___Q))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5370___Q))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                   & (IData)(
                                                             (vlSelfRef.pcin 
                                                              >> 0x00000022U))))))));
    dsp_core_top__DOT___2500_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5327___Q))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000002aU)))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5378___Q)))))));
    dsp_core_top__DOT___2513_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                    & (IData)(
                                                              (vlSelfRef.pcin 
                                                               >> 0x00000029U)))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5326___Q))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5377___Q)))))));
    dsp_core_top__DOT___0242_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                 & (IData)(
                                                           (vlSelfRef.pcin 
                                                            >> 0x00000021U)))) 
                                             & (~ (
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5369___Q)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5318___Q))))))));
    dsp_core_top__DOT___2522_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                 & (IData)(
                                                           (vlSelfRef.pcin 
                                                            >> 0x00000028U)))) 
                                             & (~ (
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5376___Q)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5325___Q))))))));
    dsp_core_top__DOT___2564_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2475_) 
                                              & ((~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5321___Q))) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5372___Q)))))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                             & (IData)(
                                                       (vlSelfRef.pcin 
                                                        >> 0x00000024U))))));
    dsp_core_top__DOT___2533_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                    & (IData)(
                                                              (vlSelfRef.pcin 
                                                               >> 0x00000027U)))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5375___Q))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5324___Q)))))));
    dsp_core_top__DOT___0253_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2475_) 
                                              & ((~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5317___Q))) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x00000020U))))))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5368___Q)))));
    dsp_core_top__DOT___2544_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                 & (IData)(
                                                           (vlSelfRef.pcin 
                                                            >> 0x00000026U)))) 
                                             & (~ (
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5374___Q)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5323___Q))))))));
    dsp_core_top__DOT___2554_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2475_) 
                                              & ((~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                   & (IData)(
                                                             (vlSelfRef.pcin 
                                                              >> 0x00000025U)))) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5373___Q)))))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5322___Q)))));
    dsp_core_top__DOT___0264_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5316___Q))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000001fU)))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5367___Q)))))));
    dsp_core_top__DOT___0829_ = (1U & (~ ((IData)(dsp_core_top__DOT___0822_) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT___0826_))));
    dsp_core_top__DOT___0827_ = ((IData)(dsp_core_top__DOT___0822_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0826_));
    dsp_core_top__DOT___0844_ = (1U & (~ ((IData)(dsp_core_top__DOT___0838_) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT___0841_))));
    dsp_core_top__DOT___0843_ = ((IData)(dsp_core_top__DOT___0838_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0841_));
    dsp_core_top__DOT___0968_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0854_)) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0857_))));
    dsp_core_top__DOT___0859_ = ((IData)(vlSelfRef.dsp_core_top__DOT___0857_) 
                                 & (IData)(dsp_core_top__DOT___0854_));
    dsp_core_top__DOT___0960_ = (1U & (~ ((IData)(dsp_core_top__DOT___0880_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0884_))));
    dsp_core_top__DOT___0886_ = ((IData)(dsp_core_top__DOT___0880_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0884_));
    dsp_core_top__DOT___0963_ = ((IData)(dsp_core_top__DOT___0867_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT___0870_));
    dsp_core_top__DOT___0872_ = ((IData)(dsp_core_top__DOT___0867_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0870_));
    dsp_core_top__DOT___0956_ = ((IData)(dsp_core_top__DOT___0895_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0899_));
    dsp_core_top__DOT___0900_ = ((IData)(dsp_core_top__DOT___0895_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT___0899_));
    dsp_core_top__DOT___0941_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          | (IData)(__VdfgRegularize_he50b618e_0_169))));
    dsp_core_top__DOT___0939_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          | (IData)(dsp_core_top__DOT___0938_))));
    dsp_core_top__DOT___0948_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                              & (IData)(__VdfgRegularize_he50b618e_0_169))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                                 & (IData)(dsp_core_top__DOT___0938_))) 
                                             & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___0944_)))))));
    dsp_core_top__DOT___0915_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          | (IData)(__VdfgRegularize_he50b618e_0_0))));
    dsp_core_top__DOT___0918_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          & (IData)(__VdfgRegularize_he50b618e_0_0))));
    dsp_core_top__DOT___0917_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          | (IData)(__VdfgRegularize_he50b618e_0_171))));
    dsp_core_top__DOT___0916_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          & (IData)(__VdfgRegularize_he50b618e_0_171))));
    dsp_core_top__DOT___0655_ = ((IData)(dsp_core_top__DOT___0511_) 
                                 | (IData)(dsp_core_top__DOT___0650_));
    dsp_core_top__DOT___1173_ = (1U ^ ((IData)(dsp_core_top__DOT___0437_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0439_)));
    dsp_core_top__DOT___0440_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0439_) 
                                          & (IData)(dsp_core_top__DOT___0437_))));
    dsp_core_top__DOT___0984_ = (1U & ((~ (IData)(dsp_core_top__DOT___0781_)) 
                                       | (IData)(dsp_core_top__DOT___0766_)));
    dsp_core_top__DOT___1140_ = (1U ^ ((IData)(dsp_core_top__DOT___0723_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0725_)));
    dsp_core_top__DOT___0726_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0725_) 
                                          & (IData)(dsp_core_top__DOT___0723_))));
    dsp_core_top__DOT___0432_ = (1U & (~ ((IData)(dsp_core_top__DOT___0361_) 
                                          ^ (~ (IData)(dsp_core_top__DOT___0363_)))));
    dsp_core_top__DOT___0365_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0361_) 
                                              & (IData)(dsp_core_top__DOT___0363_))) 
                                          & ((IData)(dsp_core_top__DOT___0343_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0347_)))));
    dsp_core_top__DOT___0799_ = (1U & (~ ((IData)(dsp_core_top__DOT___0798_) 
                                          & (IData)(dsp_core_top__DOT___0796_))));
    dsp_core_top__DOT___0718_ = (1U & (~ ((IData)(dsp_core_top__DOT___0618_) 
                                          ^ (~ (IData)(dsp_core_top__DOT___0620_)))));
    dsp_core_top__DOT___0622_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0618_) 
                                              & (IData)(dsp_core_top__DOT___0620_))) 
                                          & ((IData)(dsp_core_top__DOT___0600_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0604_)))));
    dsp_core_top__DOT___0976_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0813_)) 
                                          | (IData)(dsp_core_top__DOT___0975_))));
    dsp_core_top__DOT___0376_ = (1U & (~ ((IData)(dsp_core_top__DOT___0277_) 
                                          ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___0281_)))));
    dsp_core_top__DOT___1339_ = (1U & ((((IData)(vlSelfRef.dsp_core_top__DOT___1292_) 
                                         & (IData)(dsp_core_top__DOT___1289_))
                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                       | ((((IData)(vlSelfRef.dsp_core_top__DOT___1292_) 
                                            | (IData)(dsp_core_top__DOT___1289_))
                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                            : (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))) 
                                          | ((1U ^ 
                                              ((IData)(dsp_core_top__DOT___1289_) 
                                               ^ (IData)(vlSelfRef.dsp_core_top__DOT___1292_)))
                                              ? (IData)(vlSelfRef.dsp_core_top__DOT___1335_)
                                              : (IData)(vlSelfRef.dsp_core_top__DOT___1332_)))));
    dsp_core_top__DOT___1290_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (~ (IData)(dsp_core_top__DOT___1289_)))));
    dsp_core_top__DOT___1269_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___1268_))));
    dsp_core_top__DOT___1246_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___1244_));
    dsp_core_top__DOT___0220_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0219_))));
    dsp_core_top__DOT___0187_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0186_))));
    dsp_core_top__DOT___2484_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___2483_))));
    dsp_core_top__DOT___0232_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0231_))));
    dsp_core_top__DOT___2501_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___2500_))));
    dsp_core_top__DOT___2514_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___2513_))));
    dsp_core_top__DOT___0244_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0242_));
    dsp_core_top__DOT___2523_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___2522_))));
    dsp_core_top__DOT___2565_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___2564_))));
    dsp_core_top__DOT___2535_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___2533_));
    dsp_core_top__DOT___0254_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0253_))));
    dsp_core_top__DOT___2545_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___2544_))));
    dsp_core_top__DOT___2555_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___2554_))));
    dsp_core_top__DOT___0265_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0264_))));
    dsp_core_top__DOT___0830_ = (1U & (~ ((IData)(dsp_core_top__DOT___0829_) 
                                          & (IData)(dsp_core_top__DOT___0827_))));
    dsp_core_top__DOT___0845_ = (1U & (~ ((IData)(dsp_core_top__DOT___0844_) 
                                          & (IData)(dsp_core_top__DOT___0843_))));
    dsp_core_top__DOT___0964_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0872_)) 
                                          | (IData)(dsp_core_top__DOT___0963_))));
    dsp_core_top__DOT___0947_ = (1U & (~ ((IData)(dsp_core_top__DOT___0939_) 
                                          | ((IData)(dsp_core_top__DOT___0941_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0945_)))));
    dsp_core_top__DOT___1056_ = (1U & (~ ((IData)(dsp_core_top__DOT___0948_) 
                                          & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0945_) 
                                                & ((IData)(dsp_core_top__DOT___0939_) 
                                                   | (IData)(dsp_core_top__DOT___0941_)))))));
    dsp_core_top__DOT___0923_ = (1U & (~ ((IData)(dsp_core_top__DOT___0915_) 
                                          | ((IData)(dsp_core_top__DOT___0917_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0921_)))));
    dsp_core_top__DOT___0950_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0921_) 
                                          & ((IData)(dsp_core_top__DOT___0915_) 
                                             | (IData)(dsp_core_top__DOT___0917_)))));
    dsp_core_top__DOT___0924_ = (1U & (~ ((IData)(dsp_core_top__DOT___0916_) 
                                          & ((IData)(dsp_core_top__DOT___0918_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT___0922_)))));
    dsp_core_top__DOT___0949_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0922_) 
                                          | ((IData)(dsp_core_top__DOT___0916_) 
                                             & (IData)(dsp_core_top__DOT___0918_)))));
    dsp_core_top__DOT___0441_ = ((IData)(dsp_core_top__DOT___0432_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0434_));
    dsp_core_top__DOT___0429_ = ((IData)(dsp_core_top__DOT___0365_) 
                                 ^ (IData)(dsp_core_top__DOT___0367_));
    dsp_core_top__DOT___0368_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0330_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0334_))) 
                                          | ((IData)(dsp_core_top__DOT___0365_) 
                                             & (IData)(dsp_core_top__DOT___0367_)))));
    dsp_core_top__DOT___1134_ = (1U & (~ ((IData)(dsp_core_top__DOT___0726_) 
                                          ^ ((IData)(dsp_core_top__DOT___0718_) 
                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___0720_)))));
    dsp_core_top__DOT___0730_ = (1U & ((~ ((IData)(dsp_core_top__DOT___0718_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___0720_))) 
                                       & ((IData)(dsp_core_top__DOT___0726_) 
                                          | (~ ((IData)(dsp_core_top__DOT___0718_) 
                                                | (IData)(vlSelfRef.dsp_core_top__DOT___0720_))))));
    dsp_core_top__DOT___0713_ = (1U & (~ ((IData)(dsp_core_top__DOT___0622_) 
                                          ^ (IData)(dsp_core_top__DOT___0624_))));
    dsp_core_top__DOT___0625_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0588_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0591_))) 
                                          | ((IData)(dsp_core_top__DOT___0622_) 
                                             & (IData)(dsp_core_top__DOT___0624_)))));
    dsp_core_top__DOT___1296_ = (1U & (~ ((IData)(dsp_core_top__DOT___1290_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1294_))));
    dsp_core_top__DOT___1275_ = (1U & (~ ((IData)(dsp_core_top__DOT___1269_) 
                                          ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___1273_)))));
    dsp_core_top__DOT___1251_ = (1U ^ ((IData)(dsp_core_top__DOT___1246_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___1249_)));
    dsp_core_top__DOT___0226_ = (1U & (~ ((IData)(dsp_core_top__DOT___0220_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0224_))));
    dsp_core_top__DOT___0193_ = ((IData)(dsp_core_top__DOT___0187_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0190_));
    dsp_core_top__DOT___2495_ = (1U & (~ ((IData)(dsp_core_top__DOT___2484_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___2493_))));
    dsp_core_top__DOT___0238_ = (1U & (~ ((IData)(dsp_core_top__DOT___0232_) 
                                          ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___0236_)))));
    dsp_core_top__DOT___2508_ = (1U & (~ ((IData)(dsp_core_top__DOT___2501_) 
                                          ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___2506_)))));
    dsp_core_top__DOT___2585_ = ((IData)(dsp_core_top__DOT___2514_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___2518_));
    dsp_core_top__DOT___0249_ = (1U ^ ((IData)(dsp_core_top__DOT___0244_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0247_)));
    dsp_core_top__DOT___2581_ = (1U & (~ ((IData)(dsp_core_top__DOT___2523_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___2527_))));
    dsp_core_top__DOT___2625_ = ((IData)(dsp_core_top__DOT___2565_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___2569_));
    dsp_core_top__DOT___2570_ = (1U & (~ ((IData)(dsp_core_top__DOT___2565_) 
                                          | (IData)(vlSelfRef.dsp_core_top__DOT___2569_))));
    dsp_core_top__DOT___2578_ = (1U ^ ((IData)(dsp_core_top__DOT___2535_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___2539_)));
    dsp_core_top__DOT___0379_ = (1U & (~ ((IData)(dsp_core_top__DOT___0254_) 
                                          ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___0258_)))));
    dsp_core_top__DOT___2576_ = ((IData)(dsp_core_top__DOT___2545_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___2549_));
    dsp_core_top__DOT___2572_ = ((IData)(dsp_core_top__DOT___2555_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___2560_));
    dsp_core_top__DOT___0272_ = (1U & (~ ((IData)(dsp_core_top__DOT___0265_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0270_))));
    dsp_core_top__DOT___1104_ = (1U & (~ ((IData)(dsp_core_top__DOT___1056_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1058_))));
    dsp_core_top__DOT___1060_ = ((IData)(dsp_core_top__DOT___1056_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___1058_));
    __VdfgRegularize_he50b618e_0_2 = ((IData)(dsp_core_top__DOT___0947_) 
                                      & (IData)(dsp_core_top__DOT___0950_));
    dsp_core_top__DOT___1048_ = (1U & (~ ((IData)(dsp_core_top__DOT___0947_) 
                                          | ((IData)(dsp_core_top__DOT___0924_) 
                                             & (IData)(dsp_core_top__DOT___0950_)))));
    dsp_core_top__DOT___1049_ = (1U & (~ ((IData)(dsp_core_top__DOT___0948_) 
                                          & ((IData)(dsp_core_top__DOT___0923_) 
                                             | (IData)(dsp_core_top__DOT___0949_)))));
    __VdfgRegularize_he50b618e_0_1 = ((IData)(dsp_core_top__DOT___0948_) 
                                      | (IData)(dsp_core_top__DOT___0949_));
    dsp_core_top__DOT___0472_ = (1U & (~ ((IData)(dsp_core_top__DOT___0440_) 
                                          ^ (IData)(dsp_core_top__DOT___0441_))));
    dsp_core_top__DOT___0444_ = (1U & ((~ ((IData)(dsp_core_top__DOT___0432_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___0434_))) 
                                       & ((IData)(dsp_core_top__DOT___0440_) 
                                          | (~ (IData)(dsp_core_top__DOT___0441_)))));
    dsp_core_top__DOT___0445_ = (1U ^ ((IData)(dsp_core_top__DOT___0429_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0431_)));
    dsp_core_top__DOT___0424_ = ((IData)(dsp_core_top__DOT___0368_) 
                                 ^ (IData)(dsp_core_top__DOT___0369_));
    dsp_core_top__DOT___0370_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0320_) 
                                              & (IData)(dsp_core_top__DOT___0317_))) 
                                          & ((IData)(dsp_core_top__DOT___0368_) 
                                             | (IData)(dsp_core_top__DOT___0369_)))));
    dsp_core_top__DOT___0731_ = (1U & (~ ((IData)(dsp_core_top__DOT___0713_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0716_))));
    dsp_core_top__DOT___0709_ = ((IData)(dsp_core_top__DOT___0625_) 
                                 ^ (IData)(dsp_core_top__DOT___0626_));
    dsp_core_top__DOT___0627_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0577_) 
                                              & (IData)(dsp_core_top__DOT___0574_))) 
                                          & ((IData)(dsp_core_top__DOT___0625_) 
                                             | (IData)(dsp_core_top__DOT___0626_)))));
    dsp_core_top__DOT___1213_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___2625_)) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___2627_))));
    dsp_core_top__DOT___2628_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2627_) 
                                          & (IData)(dsp_core_top__DOT___2625_))));
    dsp_core_top__DOT___2620_ = (1U & (~ ((IData)(dsp_core_top__DOT___2570_) 
                                          ^ (~ (IData)(dsp_core_top__DOT___2572_)))));
    dsp_core_top__DOT___2574_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2570_) 
                                              & (IData)(dsp_core_top__DOT___2572_))) 
                                          & ((IData)(dsp_core_top__DOT___2555_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___2560_)))));
    dsp_core_top__DOT___1105_ = ((IData)(__VdfgRegularize_he50b618e_0_163)
                                  ? (IData)(vlSelfRef.dsp_core_top__DOT___2487_)
                                  : (IData)(dsp_core_top__DOT___1104_));
    dsp_core_top__DOT___0952_ = (1U & (~ ((IData)(dsp_core_top__DOT___0924_) 
                                          & (IData)(__VdfgRegularize_he50b618e_0_2))));
    dsp_core_top__DOT___0958_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0900_)) 
                                          & ((~ ((IData)(dsp_core_top__DOT___0923_) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_2))) 
                                             | (~ ((IData)(dsp_core_top__DOT___0895_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___0899_)))))));
    dsp_core_top__DOT___0951_ = (1U & (~ ((IData)(dsp_core_top__DOT___0923_) 
                                          | (IData)(__VdfgRegularize_he50b618e_0_1))));
    dsp_core_top__DOT___0954_ = (1U & (~ ((IData)(dsp_core_top__DOT___0924_) 
                                          & (IData)(__VdfgRegularize_he50b618e_0_1))));
    dsp_core_top__DOT___1181_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0444_)) 
                                          ^ (IData)(dsp_core_top__DOT___0445_))));
    dsp_core_top__DOT___0447_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0444_) 
                                              | (IData)(dsp_core_top__DOT___0445_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___0431_) 
                                             & (IData)(dsp_core_top__DOT___0429_)))));
    dsp_core_top__DOT___0448_ = ((IData)(vlSelfRef.dsp_core_top__DOT___0426_) 
                                 ^ (IData)(dsp_core_top__DOT___0424_));
    dsp_core_top__DOT___0421_ = ((IData)(dsp_core_top__DOT___0370_) 
                                 ^ (IData)(dsp_core_top__DOT___0372_));
    dsp_core_top__DOT___0373_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0304_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0307_))) 
                                          | ((IData)(dsp_core_top__DOT___0370_) 
                                             & (IData)(dsp_core_top__DOT___0372_)))));
    dsp_core_top__DOT___1145_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0730_)) 
                                          ^ (IData)(dsp_core_top__DOT___0731_))));
    __VdfgRegularize_he50b618e_0_160 = (1U & ((~ ((IData)(dsp_core_top__DOT___0713_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___0716_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___0731_) 
                                                  | (IData)(dsp_core_top__DOT___0730_)))));
    dsp_core_top__DOT___0734_ = ((IData)(vlSelfRef.dsp_core_top__DOT___0711_) 
                                 ^ (IData)(dsp_core_top__DOT___0709_));
    dsp_core_top__DOT___0704_ = (1U & (~ ((IData)(dsp_core_top__DOT___0627_) 
                                          ^ (IData)(dsp_core_top__DOT___0628_))));
    dsp_core_top__DOT___0630_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0627_) 
                                              & (IData)(dsp_core_top__DOT___0628_))) 
                                          & ((IData)(dsp_core_top__DOT___0562_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0565_)))));
    dsp_core_top__DOT___2629_ = ((IData)(dsp_core_top__DOT___2620_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___2622_));
    dsp_core_top__DOT___2617_ = ((IData)(dsp_core_top__DOT___2574_) 
                                 ^ (IData)(dsp_core_top__DOT___2576_));
    dsp_core_top__DOT___2577_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2545_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___2549_))) 
                                          | ((IData)(dsp_core_top__DOT___2574_) 
                                             & (IData)(dsp_core_top__DOT___2576_)))));
    dsp_core_top__DOT___1061_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___1052_) 
                                          | ((IData)(dsp_core_top__DOT___0952_) 
                                             & (IData)(dsp_core_top__DOT___1049_)))));
    dsp_core_top__DOT___1038_ = (1U & (~ ((IData)(dsp_core_top__DOT___0958_) 
                                          ^ (IData)(dsp_core_top__DOT___0960_))));
    dsp_core_top__DOT___0969_ = (1U & (~ ((IData)(dsp_core_top__DOT___0859_) 
                                          | ((~ ((IData)(dsp_core_top__DOT___0872_) 
                                                 & ((~ 
                                                     ((~ (IData)(dsp_core_top__DOT___0886_)) 
                                                      | ((IData)(dsp_core_top__DOT___0958_) 
                                                         & (~ 
                                                            ((IData)(dsp_core_top__DOT___0880_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT___0884_)))))) 
                                                    | (IData)(dsp_core_top__DOT___0963_)))) 
                                             & (IData)(dsp_core_top__DOT___0968_)))));
    dsp_core_top__DOT___1053_ = (1U & (~ ((IData)(dsp_core_top__DOT___0951_) 
                                          | ((IData)(dsp_core_top__DOT___1048_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___1051_)))));
    dsp_core_top__DOT___1043_ = (1U & (~ ((IData)(dsp_core_top__DOT___0954_) 
                                          ^ (IData)(dsp_core_top__DOT___0956_))));
    dsp_core_top__DOT___0962_ = (1U & (~ (((~ (((IData)(dsp_core_top__DOT___0954_) 
                                                & (IData)(dsp_core_top__DOT___0956_)) 
                                               | (IData)(dsp_core_top__DOT___0900_))) 
                                           | (IData)(dsp_core_top__DOT___0960_)) 
                                          & (IData)(dsp_core_top__DOT___0886_))));
    dsp_core_top__DOT___1183_ = (1U & (~ ((IData)(dsp_core_top__DOT___0447_) 
                                          ^ (IData)(dsp_core_top__DOT___0448_))));
    dsp_core_top__DOT___0451_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0426_) 
                                           & (IData)(dsp_core_top__DOT___0424_))) 
                                       & ((IData)(dsp_core_top__DOT___0447_) 
                                          | (~ (IData)(dsp_core_top__DOT___0448_)))));
    dsp_core_top__DOT___0452_ = (1U ^ ((IData)(dsp_core_top__DOT___0421_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0423_)));
    dsp_core_top__DOT___0416_ = ((IData)(dsp_core_top__DOT___0373_) 
                                 ^ (IData)(dsp_core_top__DOT___0374_));
    dsp_core_top__DOT___0375_ = (1U & (~ (((IData)(dsp_core_top__DOT___0373_) 
                                           | (IData)(dsp_core_top__DOT___0374_)) 
                                          & ((IData)(dsp_core_top__DOT___0291_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0295_)))));
    dsp_core_top__DOT___1147_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_160)) 
                                          ^ (IData)(dsp_core_top__DOT___0734_))));
    __VdfgRegularize_he50b618e_0_161 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0711_) 
                                                  & (IData)(dsp_core_top__DOT___0709_))) 
                                              & (~ 
                                                 ((IData)(__VdfgRegularize_he50b618e_0_160) 
                                                  & (IData)(dsp_core_top__DOT___0734_)))));
    dsp_core_top__DOT___0737_ = (1U & (~ ((IData)(dsp_core_top__DOT___0704_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0707_))));
    dsp_core_top__DOT___0700_ = (1U & (~ ((IData)(dsp_core_top__DOT___0630_) 
                                          ^ (IData)(dsp_core_top__DOT___0631_))));
    __VdfgRegularize_he50b618e_0_159 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0552_) 
                                                  & (IData)(dsp_core_top__DOT___0549_))) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___0630_) 
                                                  & (~ (IData)(dsp_core_top__DOT___0631_))))));
    dsp_core_top__DOT___1208_ = (1U & (~ ((IData)(dsp_core_top__DOT___2628_) 
                                          ^ (IData)(dsp_core_top__DOT___2629_))));
    dsp_core_top__DOT___2632_ = (1U & ((~ ((IData)(dsp_core_top__DOT___2620_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___2622_))) 
                                       & ((IData)(dsp_core_top__DOT___2628_) 
                                          | (~ (IData)(dsp_core_top__DOT___2629_)))));
    dsp_core_top__DOT___2633_ = (1U ^ ((IData)(dsp_core_top__DOT___2617_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___2619_)));
    dsp_core_top__DOT___2612_ = ((IData)(dsp_core_top__DOT___2577_) 
                                 ^ (IData)(dsp_core_top__DOT___2578_));
    dsp_core_top__DOT___2580_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2539_) 
                                     & (IData)(dsp_core_top__DOT___2535_))) 
                                 & ((IData)(dsp_core_top__DOT___2577_) 
                                    | (IData)(dsp_core_top__DOT___2578_)));
    dsp_core_top__DOT___1071_ = ((IData)(dsp_core_top__DOT___1038_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___1040_));
    dsp_core_top__DOT___1041_ = ((IData)(dsp_core_top__DOT___1038_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT___1040_));
    dsp_core_top__DOT___0979_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0796_)) 
                                          | ((IData)(dsp_core_top__DOT___0798_) 
                                             & (~ ((IData)(dsp_core_top__DOT___0813_) 
                                                   & ((~ 
                                                       ((~ (IData)(dsp_core_top__DOT___0827_)) 
                                                        | ((IData)(dsp_core_top__DOT___0829_) 
                                                           & (~ 
                                                              ((IData)(dsp_core_top__DOT___0843_) 
                                                               & ((IData)(dsp_core_top__DOT___0845_) 
                                                                  | (IData)(dsp_core_top__DOT___0969_))))))) 
                                                      | (IData)(dsp_core_top__DOT___0975_))))))));
    dsp_core_top__DOT___1021_ = (1U & (~ ((IData)(dsp_core_top__DOT___0845_) 
                                          ^ (IData)(dsp_core_top__DOT___0969_))));
    dsp_core_top__DOT___1103_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1060_)) 
                                          ^ (~ ((IData)(dsp_core_top__DOT___1053_) 
                                                | (IData)(dsp_core_top__DOT___1061_))))));
    dsp_core_top__DOT___1064_ = (1U & (~ ((IData)(dsp_core_top__DOT___1053_) 
                                          | ((~ (IData)(dsp_core_top__DOT___1060_)) 
                                             & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___1051_) 
                                                   & ((IData)(dsp_core_top__DOT___0951_) 
                                                      | (IData)(dsp_core_top__DOT___1048_))))))));
    dsp_core_top__DOT___1067_ = (1U & (~ ((IData)(dsp_core_top__DOT___1043_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1045_))));
    dsp_core_top__DOT___1047_ = ((IData)(dsp_core_top__DOT___1043_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___1045_));
    dsp_core_top__DOT___1033_ = (1U & (~ ((IData)(dsp_core_top__DOT___0962_) 
                                          ^ (IData)(dsp_core_top__DOT___0964_))));
    dsp_core_top__DOT___0965_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0872_)) 
                                          | ((IData)(dsp_core_top__DOT___0962_) 
                                             & (IData)(dsp_core_top__DOT___0964_)))));
    dsp_core_top__DOT___1185_ = (1U ^ ((IData)(dsp_core_top__DOT___0451_) 
                                       ^ (IData)(dsp_core_top__DOT___0452_)));
    dsp_core_top__DOT___0454_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0451_) 
                                              | (IData)(dsp_core_top__DOT___0452_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___0423_) 
                                             & (IData)(dsp_core_top__DOT___0421_)))));
    dsp_core_top__DOT___0455_ = ((IData)(vlSelfRef.dsp_core_top__DOT___0418_) 
                                 ^ (IData)(dsp_core_top__DOT___0416_));
    dsp_core_top__DOT___0412_ = ((IData)(dsp_core_top__DOT___0375_) 
                                 ^ (IData)(dsp_core_top__DOT___0376_));
    dsp_core_top__DOT___0377_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0277_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0281_))) 
                                          | ((IData)(dsp_core_top__DOT___0375_) 
                                             & (IData)(dsp_core_top__DOT___0376_)))));
    dsp_core_top__DOT___1149_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_161) 
                                       ^ (IData)(dsp_core_top__DOT___0737_)));
    dsp_core_top__DOT___0739_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0704_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0707_))) 
                                          | (~ ((IData)(dsp_core_top__DOT___0737_) 
                                                | (IData)(__VdfgRegularize_he50b618e_0_161))))));
    dsp_core_top__DOT___0693_ = (1U ^ ((IData)(dsp_core_top__DOT___0540_) 
                                       ^ (IData)(__VdfgRegularize_he50b618e_0_159)));
    dsp_core_top__DOT___0636_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0534_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0538_))) 
                                          | (~ ((IData)(dsp_core_top__DOT___0540_) 
                                                | (IData)(__VdfgRegularize_he50b618e_0_159))))));
    dsp_core_top__DOT___1221_ = (1U ^ ((IData)(dsp_core_top__DOT___2632_) 
                                       ^ (IData)(dsp_core_top__DOT___2633_)));
    dsp_core_top__DOT___2635_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2632_) 
                                              | (IData)(dsp_core_top__DOT___2633_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___2619_) 
                                             & (IData)(dsp_core_top__DOT___2617_)))));
    dsp_core_top__DOT___2636_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2614_) 
                                 ^ (IData)(dsp_core_top__DOT___2612_));
    dsp_core_top__DOT___2608_ = (1U ^ ((IData)(dsp_core_top__DOT___2580_) 
                                       ^ (IData)(dsp_core_top__DOT___2581_)));
    __VdfgRegularize_he50b618e_0_158 = (1U & ((~ ((IData)(dsp_core_top__DOT___2523_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___2527_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___2581_) 
                                                  | (IData)(dsp_core_top__DOT___2580_)))));
    __VdfgRegularize_he50b618e_0_168 = ((IData)(dsp_core_top__DOT___0979_) 
                                        | (IData)(dsp_core_top__DOT___0782_));
    dsp_core_top__DOT___0997_ = (1U & (~ ((IData)(dsp_core_top__DOT___0979_) 
                                          ^ (IData)(dsp_core_top__DOT___0782_))));
    dsp_core_top__DOT___1027_ = (1U & (~ ((IData)(dsp_core_top__DOT___1021_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1023_))));
    dsp_core_top__DOT___1025_ = ((IData)(dsp_core_top__DOT___1021_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___1023_));
    __VdfgRegularize_he50b618e_0_5 = ((IData)(dsp_core_top__DOT___1103_) 
                                      | (IData)(dsp_core_top__DOT___1105_));
    dsp_core_top__DOT___1102_ = (1U & (~ ((IData)(dsp_core_top__DOT___1064_) 
                                          ^ (IData)(dsp_core_top__DOT___1067_))));
    dsp_core_top__DOT___1068_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1047_)) 
                                          | ((~ ((~ 
                                                  ((IData)(dsp_core_top__DOT___0952_) 
                                                   & ((IData)(dsp_core_top__DOT___1049_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___1052_)))) 
                                                 & ((IData)(dsp_core_top__DOT___1061_) 
                                                    | (IData)(dsp_core_top__DOT___1060_)))) 
                                             & (~ ((IData)(dsp_core_top__DOT___1043_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___1045_)))))));
    dsp_core_top__DOT___1072_ = (1U & (~ (((~ (((IData)(dsp_core_top__DOT___1064_) 
                                                | (IData)(dsp_core_top__DOT___1067_)) 
                                               & (IData)(dsp_core_top__DOT___1047_))) 
                                           & (IData)(dsp_core_top__DOT___1071_)) 
                                          | (IData)(dsp_core_top__DOT___1041_))));
    dsp_core_top__DOT___1075_ = (1U & (~ ((IData)(dsp_core_top__DOT___1033_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1035_))));
    dsp_core_top__DOT___1037_ = ((IData)(dsp_core_top__DOT___1033_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___1035_));
    dsp_core_top__DOT___1028_ = (1U & (~ ((IData)(dsp_core_top__DOT___0965_) 
                                          ^ (IData)(dsp_core_top__DOT___0968_))));
    dsp_core_top__DOT___0971_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0843_)) 
                                          | ((IData)(dsp_core_top__DOT___0844_) 
                                             & (~ (
                                                   (~ (IData)(dsp_core_top__DOT___0859_)) 
                                                   & ((IData)(dsp_core_top__DOT___0965_) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___0857_) 
                                                          | (IData)(dsp_core_top__DOT___0854_))))))))));
    dsp_core_top__DOT___1188_ = ((IData)(dsp_core_top__DOT___0454_) 
                                 ^ (IData)(dsp_core_top__DOT___0455_));
    dsp_core_top__DOT___0458_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0418_) 
                                           & (IData)(dsp_core_top__DOT___0416_))) 
                                       & ((IData)(dsp_core_top__DOT___0454_) 
                                          | (~ (IData)(dsp_core_top__DOT___0455_)))));
    dsp_core_top__DOT___0415_ = (1U ^ ((IData)(dsp_core_top__DOT___0412_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0414_)));
    dsp_core_top__DOT___0407_ = ((IData)(dsp_core_top__DOT___0272_) 
                                 ^ (IData)(dsp_core_top__DOT___0377_));
    dsp_core_top__DOT___0378_ = (1U & (~ (((IData)(dsp_core_top__DOT___0272_) 
                                           | (IData)(dsp_core_top__DOT___0377_)) 
                                          & ((IData)(dsp_core_top__DOT___0265_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0270_)))));
    dsp_core_top__DOT___1152_ = ((IData)(dsp_core_top__DOT___0739_) 
                                 ^ ((IData)(dsp_core_top__DOT___0700_) 
                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0702_)));
    dsp_core_top__DOT___0742_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0700_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___0702_))) 
                                          & ((IData)(dsp_core_top__DOT___0739_) 
                                             | (~ ((IData)(dsp_core_top__DOT___0700_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___0702_)))))));
    dsp_core_top__DOT___0689_ = ((IData)(dsp_core_top__DOT___0636_) 
                                 ^ (IData)(dsp_core_top__DOT___0526_));
    dsp_core_top__DOT___0637_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0524_) 
                                              & (IData)(dsp_core_top__DOT___0520_))) 
                                          & ((IData)(dsp_core_top__DOT___0636_) 
                                             | (IData)(dsp_core_top__DOT___0526_)))));
    dsp_core_top__DOT___1223_ = ((IData)(dsp_core_top__DOT___2635_) 
                                 ^ (IData)(dsp_core_top__DOT___2636_));
    dsp_core_top__DOT___0170_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2614_) 
                                           & (IData)(dsp_core_top__DOT___2612_))) 
                                       & ((IData)(dsp_core_top__DOT___2635_) 
                                          | (~ (IData)(dsp_core_top__DOT___2636_)))));
    dsp_core_top__DOT___0171_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2611_) 
                                 ^ (IData)(dsp_core_top__DOT___2608_));
    dsp_core_top__DOT___2603_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_158)) 
                                          ^ (IData)(dsp_core_top__DOT___2585_))));
    dsp_core_top__DOT___2587_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2585_) 
                                              & (IData)(__VdfgRegularize_he50b618e_0_158))) 
                                          & ((IData)(dsp_core_top__DOT___2514_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___2518_)))));
    dsp_core_top__DOT___1003_ = (1U & (~ ((IData)(dsp_core_top__DOT___0997_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0999_))));
    dsp_core_top__DOT___1001_ = ((IData)(dsp_core_top__DOT___0997_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0999_));
    dsp_core_top__DOT___1107_ = (1U & (~ ((IData)(dsp_core_top__DOT___1102_) 
                                          | (IData)(__VdfgRegularize_he50b618e_0_5))));
    dsp_core_top__DOT___1108_ = (1U & (~ ((IData)(dsp_core_top__DOT___1068_) 
                                          ^ (IData)(dsp_core_top__DOT___1071_))));
    dsp_core_top__DOT___1110_ = (1U & (~ ((IData)(dsp_core_top__DOT___1072_) 
                                          ^ (IData)(dsp_core_top__DOT___1075_))));
    dsp_core_top__DOT___1076_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1037_)) 
                                          | ((~ ((~ (IData)(dsp_core_top__DOT___1041_)) 
                                                 & ((IData)(dsp_core_top__DOT___1068_) 
                                                    | (~ 
                                                       ((IData)(dsp_core_top__DOT___1038_) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___1040_)))))) 
                                             & (~ ((IData)(dsp_core_top__DOT___1033_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___1035_)))))));
    dsp_core_top__DOT___1079_ = ((IData)(dsp_core_top__DOT___1028_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___1030_));
    dsp_core_top__DOT___1031_ = ((IData)(dsp_core_top__DOT___1028_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT___1030_));
    dsp_core_top__DOT___1016_ = (1U & (~ ((IData)(dsp_core_top__DOT___0830_) 
                                          ^ (IData)(dsp_core_top__DOT___0971_))));
    dsp_core_top__DOT___0974_ = (1U & (~ (((IData)(dsp_core_top__DOT___0830_) 
                                           | (IData)(dsp_core_top__DOT___0971_)) 
                                          & (IData)(dsp_core_top__DOT___0827_))));
    dsp_core_top__DOT___1190_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0458_)) 
                                          ^ (IData)(dsp_core_top__DOT___0415_))));
    dsp_core_top__DOT___0460_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0458_) 
                                              | (IData)(dsp_core_top__DOT___0415_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___0414_) 
                                             & (IData)(dsp_core_top__DOT___0412_)))));
    dsp_core_top__DOT___0461_ = (1U ^ ((IData)(dsp_core_top__DOT___0407_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0409_)));
    dsp_core_top__DOT___0403_ = ((IData)(dsp_core_top__DOT___0378_) 
                                 ^ (IData)(dsp_core_top__DOT___0379_));
    dsp_core_top__DOT___0380_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0254_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0258_))) 
                                          | ((IData)(dsp_core_top__DOT___0378_) 
                                             & (IData)(dsp_core_top__DOT___0379_)))));
    dsp_core_top__DOT___1154_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0696_) 
                                              ^ (IData)(dsp_core_top__DOT___0693_))) 
                                          ^ (IData)(dsp_core_top__DOT___0742_))));
    dsp_core_top__DOT___0743_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0696_) 
                                              | (IData)(dsp_core_top__DOT___0693_))) 
                                          | ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0696_) 
                                                 & (IData)(dsp_core_top__DOT___0693_))) 
                                             & (IData)(dsp_core_top__DOT___0742_)))));
    dsp_core_top__DOT___0744_ = (1U ^ ((IData)(dsp_core_top__DOT___0689_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0691_)));
    dsp_core_top__DOT___0683_ = (1U & (~ ((IData)(dsp_core_top__DOT___0637_) 
                                          ^ (IData)(dsp_core_top__DOT___0652_))));
    dsp_core_top__DOT___0653_ = (1U & (~ ((IData)(dsp_core_top__DOT___0637_) 
                                          & (IData)(dsp_core_top__DOT___0652_))));
    dsp_core_top__DOT___1226_ = (1U ^ ((IData)(dsp_core_top__DOT___0170_) 
                                       ^ (IData)(dsp_core_top__DOT___0171_)));
    dsp_core_top__DOT___0173_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0170_) 
                                              | (IData)(dsp_core_top__DOT___0171_))) 
                                          | ((~ (IData)(dsp_core_top__DOT___2608_)) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT___2611_)))));
    dsp_core_top__DOT___2599_ = ((IData)(dsp_core_top__DOT___2508_) 
                                 ^ (IData)(dsp_core_top__DOT___2587_));
    dsp_core_top__DOT___2588_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2501_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___2506_))) 
                                          | ((IData)(dsp_core_top__DOT___2508_) 
                                             & (IData)(dsp_core_top__DOT___2587_)))));
    dsp_core_top__DOT___1109_ = (1U & (~ ((IData)(dsp_core_top__DOT___1107_) 
                                          & (IData)(dsp_core_top__DOT___1108_))));
    dsp_core_top__DOT___1112_ = (1U & (~ ((IData)(dsp_core_top__DOT___1076_) 
                                          ^ (IData)(dsp_core_top__DOT___1079_))));
    dsp_core_top__DOT___1080_ = (1U & (~ (((~ (((IData)(dsp_core_top__DOT___1072_) 
                                                | (IData)(dsp_core_top__DOT___1075_)) 
                                               & (IData)(dsp_core_top__DOT___1037_))) 
                                           & (IData)(dsp_core_top__DOT___1079_)) 
                                          | (IData)(dsp_core_top__DOT___1031_))));
    dsp_core_top__DOT___1085_ = (1U & (~ ((IData)(dsp_core_top__DOT___1016_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1018_))));
    dsp_core_top__DOT___1020_ = ((IData)(dsp_core_top__DOT___1016_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___1018_));
    dsp_core_top__DOT___1011_ = (1U & (~ ((IData)(dsp_core_top__DOT___0974_) 
                                          ^ (IData)(dsp_core_top__DOT___0976_))));
    dsp_core_top__DOT___0977_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0813_)) 
                                          | ((IData)(dsp_core_top__DOT___0974_) 
                                             & (IData)(dsp_core_top__DOT___0976_)))));
    dsp_core_top__DOT___1192_ = ((IData)(dsp_core_top__DOT___0460_) 
                                 ^ (IData)(dsp_core_top__DOT___0461_));
    dsp_core_top__DOT___0463_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0409_) 
                                     & (IData)(dsp_core_top__DOT___0407_))) 
                                 & ((IData)(dsp_core_top__DOT___0460_) 
                                    | (IData)(dsp_core_top__DOT___0461_)));
    dsp_core_top__DOT___0464_ = (1U ^ ((IData)(dsp_core_top__DOT___0403_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0405_)));
    dsp_core_top__DOT___0396_ = ((IData)(dsp_core_top__DOT___0380_) 
                                 ^ (IData)(dsp_core_top__DOT___0249_));
    dsp_core_top__DOT___0381_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0247_) 
                                              & (IData)(dsp_core_top__DOT___0244_))) 
                                          & ((IData)(dsp_core_top__DOT___0380_) 
                                             | (IData)(dsp_core_top__DOT___0249_)))));
    dsp_core_top__DOT___1156_ = ((IData)(dsp_core_top__DOT___0743_) 
                                 ^ (IData)(dsp_core_top__DOT___0744_));
    dsp_core_top__DOT___0745_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0691_) 
                                              & (IData)(dsp_core_top__DOT___0689_))) 
                                          & ((IData)(dsp_core_top__DOT___0743_) 
                                             | (IData)(dsp_core_top__DOT___0744_)))));
    dsp_core_top__DOT___0746_ = (1U & (~ ((IData)(dsp_core_top__DOT___0683_) 
                                          ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___0686_)))));
    dsp_core_top__DOT___0657_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0511_) 
                                              | (IData)(dsp_core_top__DOT___0653_))) 
                                          | (~ (((IData)(dsp_core_top__DOT___0506_) 
                                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0510_)) 
                                                & (IData)(dsp_core_top__DOT___0655_))))));
    dsp_core_top__DOT___0677_ = (1U & (~ ((IData)(dsp_core_top__DOT___0650_) 
                                          & (~ ((IData)(dsp_core_top__DOT___0511_) 
                                                ^ (IData)(dsp_core_top__DOT___0653_))))));
    dsp_core_top__DOT___1230_ = ((IData)(dsp_core_top__DOT___0173_) 
                                 ^ ((IData)(dsp_core_top__DOT___2603_) 
                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___2605_)));
    dsp_core_top__DOT___0175_ = (1U & ((~ ((IData)(dsp_core_top__DOT___2603_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___2605_))) 
                                       | ((~ ((IData)(dsp_core_top__DOT___2603_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___2605_))) 
                                          & (IData)(dsp_core_top__DOT___0173_))));
    dsp_core_top__DOT___2602_ = (1U ^ ((IData)(dsp_core_top__DOT___2599_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___2601_)));
    dsp_core_top__DOT___2590_ = ((IData)(dsp_core_top__DOT___2495_) 
                                 ^ (IData)(dsp_core_top__DOT___2588_));
    dsp_core_top__DOT___0181_ = (1U & (~ (((IData)(dsp_core_top__DOT___2495_) 
                                           | (IData)(dsp_core_top__DOT___2588_)) 
                                          & ((IData)(dsp_core_top__DOT___2484_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___2493_)))));
    dsp_core_top__DOT___1111_ = (1U & (~ ((IData)(dsp_core_top__DOT___1109_) 
                                          | (IData)(dsp_core_top__DOT___1110_))));
    dsp_core_top__DOT___1114_ = (1U & (~ ((IData)(dsp_core_top__DOT___1027_) 
                                          ^ (IData)(dsp_core_top__DOT___1080_))));
    dsp_core_top__DOT___1083_ = (1U & (~ (((IData)(dsp_core_top__DOT___1027_) 
                                           | (IData)(dsp_core_top__DOT___1080_)) 
                                          & (IData)(dsp_core_top__DOT___1025_))));
    dsp_core_top__DOT___1089_ = (1U & (~ ((IData)(dsp_core_top__DOT___1011_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1013_))));
    dsp_core_top__DOT___1015_ = ((IData)(dsp_core_top__DOT___1011_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___1013_));
    __VdfgRegularize_he50b618e_0_3 = (1U & ((~ (IData)(dsp_core_top__DOT___0782_)) 
                                            & (~ (((IData)(dsp_core_top__DOT___0799_) 
                                                   | (IData)(dsp_core_top__DOT___0977_)) 
                                                  & (IData)(dsp_core_top__DOT___0796_)))));
    dsp_core_top__DOT___1004_ = (1U & (~ ((IData)(dsp_core_top__DOT___0799_) 
                                          ^ (IData)(dsp_core_top__DOT___0977_))));
    dsp_core_top__DOT___1194_ = (1U ^ ((IData)(dsp_core_top__DOT___0463_) 
                                       ^ (IData)(dsp_core_top__DOT___0464_)));
    dsp_core_top__DOT___0466_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0463_) 
                                              | (IData)(dsp_core_top__DOT___0464_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___0405_) 
                                             & (IData)(dsp_core_top__DOT___0403_)))));
    dsp_core_top__DOT___0399_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0398_) 
                                          & (IData)(dsp_core_top__DOT___0396_))));
    dsp_core_top__DOT___0400_ = ((IData)(vlSelfRef.dsp_core_top__DOT___0398_) 
                                 | (IData)(dsp_core_top__DOT___0396_));
    dsp_core_top__DOT___0389_ = (1U & (~ ((IData)(dsp_core_top__DOT___0238_) 
                                          ^ (IData)(dsp_core_top__DOT___0381_))));
    dsp_core_top__DOT___0382_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0232_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0236_))) 
                                          | ((IData)(dsp_core_top__DOT___0238_) 
                                             & (IData)(dsp_core_top__DOT___0381_)))));
    dsp_core_top__DOT___1158_ = (1U & (~ ((IData)(dsp_core_top__DOT___0745_) 
                                          ^ (IData)(dsp_core_top__DOT___0746_))));
    dsp_core_top__DOT___0747_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0683_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0686_))) 
                                          | ((IData)(dsp_core_top__DOT___0745_) 
                                             & (IData)(dsp_core_top__DOT___0746_)))));
    dsp_core_top__DOT___0668_ = (1U & (~ ((IData)(dsp_core_top__DOT___0497_) 
                                          ^ (IData)(dsp_core_top__DOT___0657_))));
    dsp_core_top__DOT___0659_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0497_) 
                                              | (IData)(dsp_core_top__DOT___0657_))) 
                                          | ((IData)(dsp_core_top__DOT___0493_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT___0496_)))));
    dsp_core_top__DOT___0681_ = ((IData)(dsp_core_top__DOT___0655_) 
                                 & ((IData)(dsp_core_top__DOT___0677_) 
                                    & (IData)(vlSelfRef.dsp_core_top__DOT___0679_)));
    dsp_core_top__DOT___0682_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0679_) 
                                          | ((IData)(dsp_core_top__DOT___0677_) 
                                             & (IData)(dsp_core_top__DOT___0655_)))));
    dsp_core_top__DOT___1234_ = (1U ^ ((IData)(dsp_core_top__DOT___0175_) 
                                       ^ (IData)(dsp_core_top__DOT___2602_)));
    dsp_core_top__DOT___0177_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0175_) 
                                              | (IData)(dsp_core_top__DOT___2602_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___2601_) 
                                             & (IData)(dsp_core_top__DOT___2599_)))));
    dsp_core_top__DOT___0178_ = (1U ^ ((IData)(dsp_core_top__DOT___2590_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___2596_)));
    dsp_core_top__DOT___0195_ = ((IData)(dsp_core_top__DOT___0181_) 
                                 ^ (IData)(dsp_core_top__DOT___0193_));
    dsp_core_top__DOT___1240_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0187_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0190_))) 
                                          | ((IData)(dsp_core_top__DOT___0181_) 
                                             & (IData)(dsp_core_top__DOT___0193_)))));
    dsp_core_top__DOT___1113_ = (1U & (~ ((IData)(dsp_core_top__DOT___1111_) 
                                          & (IData)(dsp_core_top__DOT___1112_))));
    dsp_core_top__DOT___1116_ = (1U & (~ ((IData)(dsp_core_top__DOT___1083_) 
                                          ^ (IData)(dsp_core_top__DOT___1085_))));
    dsp_core_top__DOT___1086_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1020_)) 
                                          | ((IData)(dsp_core_top__DOT___1083_) 
                                             & (~ ((IData)(dsp_core_top__DOT___1016_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___1018_)))))));
    dsp_core_top__DOT___1090_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1015_)) 
                                          | ((~ (((~ 
                                                   ((~ (IData)(dsp_core_top__DOT___1025_)) 
                                                    | ((~ 
                                                        ((IData)(dsp_core_top__DOT___1021_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___1023_))) 
                                                       & (~ 
                                                          ((~ (IData)(dsp_core_top__DOT___1031_)) 
                                                           & ((IData)(dsp_core_top__DOT___1076_) 
                                                              | (~ 
                                                                 ((IData)(dsp_core_top__DOT___1028_) 
                                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___1030_))))))))) 
                                                  | (IData)(dsp_core_top__DOT___1085_)) 
                                                 & (IData)(dsp_core_top__DOT___1020_))) 
                                             & (~ ((IData)(dsp_core_top__DOT___1011_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___1013_)))))));
    dsp_core_top__DOT___0982_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0766_)) 
                                          & (IData)(__VdfgRegularize_he50b618e_0_3))));
    dsp_core_top__DOT___0990_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0781_)) 
                                          & ((~ ((IData)(dsp_core_top__DOT___0766_) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_168))) 
                                             | (~ (
                                                   (~ (IData)(dsp_core_top__DOT___0766_)) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_3)))))));
    dsp_core_top__DOT___1008_ = ((IData)(dsp_core_top__DOT___1004_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___1006_));
    dsp_core_top__DOT___1009_ = ((IData)(dsp_core_top__DOT___1004_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT___1006_));
    dsp_core_top__DOT___1198_ = (1U & (~ ((IData)(dsp_core_top__DOT___0466_) 
                                          ^ (~ ((IData)(dsp_core_top__DOT___0399_) 
                                                & (IData)(dsp_core_top__DOT___0400_))))));
    dsp_core_top__DOT___0467_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0400_)) 
                                          | ((IData)(dsp_core_top__DOT___0399_) 
                                             & (IData)(dsp_core_top__DOT___0466_)))));
    dsp_core_top__DOT___0383_ = (1U & (~ (((IData)(dsp_core_top__DOT___0226_) 
                                           | (IData)(dsp_core_top__DOT___0382_)) 
                                          & ((IData)(dsp_core_top__DOT___0220_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0224_)))));
    dsp_core_top__DOT___0385_ = ((IData)(dsp_core_top__DOT___0226_) 
                                 ^ (IData)(dsp_core_top__DOT___0382_));
    dsp_core_top__DOT___0662_ = (1U & ((~ ((IData)(dsp_core_top__DOT___0659_) 
                                           | (IData)(dsp_core_top__DOT___0485_))) 
                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___0484_) 
                                          & (IData)(dsp_core_top__DOT___0481_))));
    dsp_core_top__DOT___0663_ = (1U & (~ ((IData)(dsp_core_top__DOT___0659_) 
                                          ^ (IData)(dsp_core_top__DOT___0485_))));
    dsp_core_top__DOT___1162_ = (1U & ((IData)(dsp_core_top__DOT___0747_) 
                                       ^ (~ ((IData)(dsp_core_top__DOT___0682_) 
                                             | (IData)(dsp_core_top__DOT___0681_)))));
    dsp_core_top__DOT___0748_ = (1U & (~ ((IData)(dsp_core_top__DOT___0682_) 
                                          | ((~ (IData)(dsp_core_top__DOT___0681_)) 
                                             & (IData)(dsp_core_top__DOT___0747_)))));
    dsp_core_top__DOT___1235_ = ((IData)(dsp_core_top__DOT___0177_) 
                                 ^ (IData)(dsp_core_top__DOT___0178_));
    dsp_core_top__DOT___0180_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2596_) 
                                     & (IData)(dsp_core_top__DOT___2590_))) 
                                 & ((IData)(dsp_core_top__DOT___0177_) 
                                    | (IData)(dsp_core_top__DOT___0178_)));
    dsp_core_top__DOT___0198_ = (1U ^ ((IData)(dsp_core_top__DOT___0195_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0197_)));
    dsp_core_top__DOT___1264_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___1249_) 
                                              & (IData)(dsp_core_top__DOT___1246_))) 
                                          & ((IData)(dsp_core_top__DOT___1240_) 
                                             | (IData)(dsp_core_top__DOT___1251_)))));
    dsp_core_top__DOT___1252_ = ((IData)(dsp_core_top__DOT___1240_) 
                                 ^ (IData)(dsp_core_top__DOT___1251_));
    dsp_core_top__DOT___1115_ = (1U & (~ ((IData)(dsp_core_top__DOT___1113_) 
                                          | (IData)(dsp_core_top__DOT___1114_))));
    dsp_core_top__DOT___1118_ = (1U & (~ ((IData)(dsp_core_top__DOT___1086_) 
                                          ^ (IData)(dsp_core_top__DOT___1089_))));
    dsp_core_top__DOT___1121_ = (1U & (~ ((IData)(dsp_core_top__DOT___1090_) 
                                          ^ ((IData)(dsp_core_top__DOT___1004_) 
                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___1006_)))));
    dsp_core_top__DOT___0986_ = (1U & (~ ((IData)(dsp_core_top__DOT___0982_) 
                                          & (~ ((~ (IData)(dsp_core_top__DOT___0984_)) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___0765_) 
                                                   & (IData)(dsp_core_top__DOT___0762_)))))));
    dsp_core_top__DOT___0989_ = (1U & (~ (((IData)(dsp_core_top__DOT___0982_) 
                                           & (~ ((IData)(__VdfgRegularize_he50b618e_0_168) 
                                                 & (IData)(dsp_core_top__DOT___0766_)))) 
                                          | (IData)(dsp_core_top__DOT___0781_))));
    dsp_core_top__DOT___0996_ = (1U & (~ ((IData)(dsp_core_top__DOT___0984_) 
                                          & ((IData)(dsp_core_top__DOT___0990_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT___0994_)))));
    dsp_core_top__DOT___1096_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0994_) 
                                          | ((IData)(dsp_core_top__DOT___0990_) 
                                             & (IData)(dsp_core_top__DOT___0984_)))));
    dsp_core_top__DOT___1094_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1001_)) 
                                          | ((~ ((IData)(dsp_core_top__DOT___0997_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT___0999_))) 
                                             & (~ (
                                                   ((IData)(dsp_core_top__DOT___1090_) 
                                                    & (IData)(dsp_core_top__DOT___1008_)) 
                                                   | (IData)(dsp_core_top__DOT___1009_)))))));
    dsp_core_top__DOT___1092_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1009_)) 
                                          & ((~ (IData)(dsp_core_top__DOT___1008_)) 
                                             | (~ (
                                                   ((IData)(dsp_core_top__DOT___1086_) 
                                                    | (IData)(dsp_core_top__DOT___1089_)) 
                                                   & (IData)(dsp_core_top__DOT___1015_)))))));
    dsp_core_top__DOT___1200_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0389_) 
                                              ^ (IData)(vlSelfRef.dsp_core_top__DOT___0392_))) 
                                          ^ (IData)(dsp_core_top__DOT___0467_))));
    dsp_core_top__DOT___0468_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0389_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0392_))) 
                                          | ((~ ((IData)(dsp_core_top__DOT___0389_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT___0392_))) 
                                             & (IData)(dsp_core_top__DOT___0467_)))));
    dsp_core_top__DOT___0469_ = (1U ^ ((IData)(dsp_core_top__DOT___0385_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0387_)));
    dsp_core_top__DOT___0750_ = (1U & (~ ((IData)(dsp_core_top__DOT___0663_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0667_))));
    dsp_core_top__DOT___1164_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0668_) 
                                              ^ (IData)(vlSelfRef.dsp_core_top__DOT___0672_))) 
                                          ^ (IData)(dsp_core_top__DOT___0748_))));
    dsp_core_top__DOT___0749_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0668_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0672_))) 
                                          | ((~ ((IData)(dsp_core_top__DOT___0668_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT___0672_))) 
                                             & (IData)(dsp_core_top__DOT___0748_)))));
    dsp_core_top__DOT___0200_ = (1U ^ ((IData)(dsp_core_top__DOT___0180_) 
                                       ^ (IData)(dsp_core_top__DOT___0198_)));
    dsp_core_top__DOT___1239_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0180_) 
                                              | (IData)(dsp_core_top__DOT___0198_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___0197_) 
                                             & (IData)(dsp_core_top__DOT___0195_)))));
    dsp_core_top__DOT___1297_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___1269_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___1273_))) 
                                          | ((IData)(dsp_core_top__DOT___1264_) 
                                             & (IData)(dsp_core_top__DOT___1275_)))));
    dsp_core_top__DOT___1277_ = ((IData)(dsp_core_top__DOT___1264_) 
                                 ^ (IData)(dsp_core_top__DOT___1275_));
    dsp_core_top__DOT___1256_ = ((IData)(vlSelfRef.dsp_core_top__DOT___1254_) 
                                 ^ (IData)(dsp_core_top__DOT___1252_));
    dsp_core_top__DOT___1117_ = (1U & (~ ((IData)(dsp_core_top__DOT___1115_) 
                                          & (IData)(dsp_core_top__DOT___1116_))));
    dsp_core_top__DOT___0995_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0984_)) 
                                          | ((IData)(dsp_core_top__DOT___0989_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0993_)))));
    dsp_core_top__DOT___1097_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0993_) 
                                          & ((~ (IData)(dsp_core_top__DOT___0984_)) 
                                             | (IData)(dsp_core_top__DOT___0989_)))));
    __VdfgRegularize_he50b618e_0_4 = ((IData)(dsp_core_top__DOT___1094_) 
                                      | (IData)(dsp_core_top__DOT___1096_));
    dsp_core_top__DOT___1123_ = (1U & (~ ((IData)(dsp_core_top__DOT___1003_) 
                                          ^ (IData)(dsp_core_top__DOT___1092_))));
    dsp_core_top__DOT___1095_ = (1U & (~ (((IData)(dsp_core_top__DOT___1003_) 
                                           | (IData)(dsp_core_top__DOT___1092_)) 
                                          & (IData)(dsp_core_top__DOT___1001_))));
    dsp_core_top__DOT___1202_ = ((IData)(dsp_core_top__DOT___0468_) 
                                 ^ (IData)(dsp_core_top__DOT___0469_));
    dsp_core_top__DOT___0470_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0387_) 
                                              & (IData)(dsp_core_top__DOT___0385_))) 
                                          & ((IData)(dsp_core_top__DOT___0468_) 
                                             | (IData)(dsp_core_top__DOT___0469_)))));
    dsp_core_top__DOT___1166_ = ((IData)(dsp_core_top__DOT___0749_) 
                                 ^ (IData)(dsp_core_top__DOT___0750_));
    dsp_core_top__DOT___0752_ = (1U & (~ (((IData)(dsp_core_top__DOT___0663_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___0667_)) 
                                          & ((IData)(dsp_core_top__DOT___0749_) 
                                             | (IData)(dsp_core_top__DOT___0750_)))));
    dsp_core_top__DOT___1510_ = (1U & (~ (((IData)(dsp_core_top__DOT___1296_) 
                                           | (IData)(dsp_core_top__DOT___1297_)) 
                                          & ((IData)(dsp_core_top__DOT___1290_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___1294_)))));
    dsp_core_top__DOT___1299_ = ((IData)(dsp_core_top__DOT___1296_) 
                                 ^ (IData)(dsp_core_top__DOT___1297_));
    dsp_core_top__DOT___1280_ = (1U ^ ((IData)(dsp_core_top__DOT___1277_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___1279_)));
    dsp_core_top__DOT___1259_ = ((IData)(dsp_core_top__DOT___1239_) 
                                 ^ (IData)(dsp_core_top__DOT___1256_));
    dsp_core_top__DOT___1263_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___1254_) 
                                           & (IData)(dsp_core_top__DOT___1252_))) 
                                       & ((IData)(dsp_core_top__DOT___1239_) 
                                          | (~ (IData)(dsp_core_top__DOT___1256_)))));
    dsp_core_top__DOT___1119_ = (1U & (~ ((IData)(dsp_core_top__DOT___1117_) 
                                          | (IData)(dsp_core_top__DOT___1118_))));
    dsp_core_top__DOT___1127_ = (1U & (~ ((IData)(dsp_core_top__DOT___1094_) 
                                          & ((IData)(dsp_core_top__DOT___0995_) 
                                             | (IData)(dsp_core_top__DOT___1096_)))));
    dsp_core_top__DOT___1098_ = (1U & (~ ((IData)(dsp_core_top__DOT___0995_) 
                                          | (IData)(__VdfgRegularize_he50b618e_0_4))));
    dsp_core_top__DOT___1100_ = (1U & (~ ((IData)(dsp_core_top__DOT___0996_) 
                                          & (IData)(__VdfgRegularize_he50b618e_0_4))));
    dsp_core_top__DOT___1126_ = (1U & (~ ((IData)(dsp_core_top__DOT___1095_) 
                                          | ((IData)(dsp_core_top__DOT___0996_) 
                                             & (IData)(dsp_core_top__DOT___1097_)))));
    dsp_core_top__DOT___1099_ = (1U & (~ ((IData)(dsp_core_top__DOT___0996_) 
                                          & ((IData)(dsp_core_top__DOT___1095_) 
                                             & (IData)(dsp_core_top__DOT___1097_)))));
    dsp_core_top__DOT___1205_ = (1U & (~ ((IData)(dsp_core_top__DOT___0383_) 
                                          ^ (IData)(dsp_core_top__DOT___0470_))));
    dsp_core_top__DOT___1168_ = (1U & (~ ((IData)(dsp_core_top__DOT___0752_) 
                                          ^ (IData)(dsp_core_top__DOT___0662_))));
    dsp_core_top__DOT___1302_ = (1U ^ ((IData)(dsp_core_top__DOT___1299_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___1301_)));
    dsp_core_top__DOT___1282_ = (1U ^ ((IData)(dsp_core_top__DOT___1263_) 
                                       ^ (IData)(dsp_core_top__DOT___1280_)));
    dsp_core_top__DOT___1284_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___1263_) 
                                              | (IData)(dsp_core_top__DOT___1280_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___1279_) 
                                             & (IData)(dsp_core_top__DOT___1277_)))));
    dsp_core_top__DOT___1122_ = (1U & (~ ((IData)(dsp_core_top__DOT___1119_) 
                                          & (IData)(dsp_core_top__DOT___1121_))));
    dsp_core_top__DOT___1131_ = ((IData)(dsp_core_top__DOT___0986_) 
                                 ^ (IData)(dsp_core_top__DOT___1100_));
    dsp_core_top__DOT___1508_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___1284_) 
                                              | (IData)(dsp_core_top__DOT___1302_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___1301_) 
                                             & (IData)(dsp_core_top__DOT___1299_)))));
    dsp_core_top__DOT___1304_ = ((IData)(dsp_core_top__DOT___1284_) 
                                 ^ (IData)(dsp_core_top__DOT___1302_));
    dsp_core_top__DOT___1125_ = ((IData)(dsp_core_top__DOT___1122_) 
                                 | (IData)(dsp_core_top__DOT___1123_));
    dsp_core_top__DOT___1509_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                          & (IData)(dsp_core_top__DOT___1508_))));
    dsp_core_top__DOT___1128_ = (1U & (~ ((IData)(dsp_core_top__DOT___1098_) 
                                          | ((IData)(dsp_core_top__DOT___1126_) 
                                             | (IData)(dsp_core_top__DOT___1125_)))));
    dsp_core_top__DOT___1129_ = (1U & (~ ((IData)(dsp_core_top__DOT___1099_) 
                                          & ((~ (IData)(dsp_core_top__DOT___1125_)) 
                                             & (IData)(dsp_core_top__DOT___1127_)))));
    dsp_core_top__DOT___1139_ = (1U & (~ ((IData)(dsp_core_top__DOT___1136_) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___0213_) 
                                             | (~ ((IData)(dsp_core_top__DOT___1128_) 
                                                   ^ (IData)(dsp_core_top__DOT___1131_)))))));
    dsp_core_top__DOT___1132_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0986_) 
                                              & (IData)(dsp_core_top__DOT___1100_))) 
                                          & ((IData)(dsp_core_top__DOT___1129_) 
                                             | (~ ((IData)(dsp_core_top__DOT___0986_) 
                                                   | (IData)(dsp_core_top__DOT___1100_)))))));
    dsp_core_top__DOT___1142_ = (1U & (~ ((IData)(dsp_core_top__DOT___1139_) 
                                          & (~ (IData)(dsp_core_top__DOT___1140_)))));
    vlSelfRef.dsp_core_top__DOT___0154_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.rst_n)) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelfRef.ce_p)) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5281___Q))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___2154_) 
                                                         & ((IData)(dsp_core_top__DOT___1132_) 
                                                            | (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                                | (~ 
                                                                   ((IData)(dsp_core_top__DOT___1128_) 
                                                                    | (IData)(dsp_core_top__DOT___1131_))))))))))));
    dsp_core_top__DOT___1133_ = ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_162)
                                  ? (IData)(dsp_core_top__DOT___0212_)
                                  : (IData)(dsp_core_top__DOT___1132_));
    dsp_core_top__DOT___1143_ = (1U & (~ ((IData)(dsp_core_top__DOT___1134_) 
                                          ^ (IData)(dsp_core_top__DOT___1133_))));
    dsp_core_top__DOT___1144_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___1134_) 
                                              & (IData)(dsp_core_top__DOT___1133_))) 
                                          & ((IData)(dsp_core_top__DOT___1142_) 
                                             | (IData)(dsp_core_top__DOT___1143_)))));
    dsp_core_top__DOT___1946_ = (1U & (~ ((~ ((((IData)(dsp_core_top__DOT___0572_) 
                                                ^ (IData)(vlSelfRef.dsp_core_top__DOT___0576_))
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                              | ((((IData)(dsp_core_top__DOT___0572_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___0576_))
                                                   ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                   : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                 | (((IData)(dsp_core_top__DOT___0572_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___0576_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                     : 
                                                    (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                             | (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(dsp_core_top__DOT___1144_) 
                                                       & (IData)(dsp_core_top__DOT___1145_))) 
                                                     ^ (IData)(dsp_core_top__DOT___1147_))) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)))))));
    dsp_core_top__DOT___1148_ = (1U & (~ ((IData)(dsp_core_top__DOT___1144_) 
                                          & ((IData)(dsp_core_top__DOT___1145_) 
                                             & (IData)(dsp_core_top__DOT___1147_)))));
    dsp_core_top__DOT___1934_ = (1U & (~ ((~ ((((IData)(dsp_core_top__DOT___0561_) 
                                                ^ (IData)(vlSelfRef.dsp_core_top__DOT___0564_))
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                              | ((((IData)(dsp_core_top__DOT___0561_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___0564_))
                                                   ? (IData)(vlSelfRef.dsp_core_top__DOT___1317_)
                                                   : (IData)(vlSelfRef.dsp_core_top__DOT___1321_)) 
                                                 | (((IData)(dsp_core_top__DOT___0561_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___0564_))
                                                     ? 
                                                    (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___1327_))))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                             | (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                   ^ 
                                                   ((IData)(dsp_core_top__DOT___1148_) 
                                                    ^ (IData)(dsp_core_top__DOT___1149_))))))));
    dsp_core_top__DOT___1153_ = (1U & (~ ((IData)(dsp_core_top__DOT___1148_) 
                                          | ((IData)(dsp_core_top__DOT___1152_) 
                                             | (IData)(dsp_core_top__DOT___1149_)))));
    dsp_core_top__DOT___1157_ = (1U & (~ ((IData)(dsp_core_top__DOT___1153_) 
                                          & ((IData)(dsp_core_top__DOT___1154_) 
                                             & (IData)(dsp_core_top__DOT___1156_)))));
    dsp_core_top__DOT___1163_ = (1U & (~ ((IData)(dsp_core_top__DOT___1157_) 
                                          | ((IData)(dsp_core_top__DOT___1158_) 
                                             | (IData)(dsp_core_top__DOT___1162_)))));
    dsp_core_top__DOT___1167_ = (1U & (~ ((IData)(dsp_core_top__DOT___1163_) 
                                          & ((IData)(dsp_core_top__DOT___1164_) 
                                             & (IData)(dsp_core_top__DOT___1166_)))));
    dsp_core_top__DOT___1169_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0752_) 
                                              & (IData)(dsp_core_top__DOT___0662_))) 
                                          & ((IData)(dsp_core_top__DOT___1167_) 
                                             | (IData)(dsp_core_top__DOT___1168_)))));
    if (vlSelfRef.__VdfgRegularize_he50b618e_0_6) {
        dsp_core_top__DOT___1176_ = (1U & (~ (IData)(__VdfgRegularize_he50b618e_0_163)));
        dsp_core_top__DOT___1171_ = dsp_core_top__DOT___0212_;
    } else {
        dsp_core_top__DOT___1176_ = (1U & ((IData)(dsp_core_top__DOT___1167_) 
                                           ^ (IData)(dsp_core_top__DOT___1168_)));
        dsp_core_top__DOT___1171_ = dsp_core_top__DOT___1169_;
    }
    vlSelfRef.dsp_core_top__DOT___0153_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.rst_n)) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelfRef.ce_p)) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5282___Q))) 
                                                     & (~ 
                                                        ((~ 
                                                          ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_6)) 
                                                           | (IData)(dsp_core_top__DOT___2153_))) 
                                                         & ((IData)(dsp_core_top__DOT___1169_) 
                                                            | (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                                | ((IData)(dsp_core_top__DOT___1167_) 
                                                                   & (IData)(dsp_core_top__DOT___1168_)))))))))));
    dsp_core_top__DOT___1177_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1173_)) 
                                          & (IData)(dsp_core_top__DOT___1176_))));
    dsp_core_top__DOT___1180_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0472_) 
                                              & (IData)(dsp_core_top__DOT___1171_))) 
                                          & ((IData)(dsp_core_top__DOT___1177_) 
                                             | (~ ((IData)(dsp_core_top__DOT___0472_) 
                                                   | (IData)(dsp_core_top__DOT___1171_)))))));
    dsp_core_top__DOT___1803_ = (1U & (~ ((~ (((IData)(__VdfgRegularize_he50b618e_0_165)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                              | (((IData)(__VdfgRegularize_he50b618e_0_80)
                                                   ? 
                                                  (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))
                                                   : (IData)(vlSelfRef.dsp_core_top__DOT___1327_)) 
                                                 | ((1U 
                                                     & ((~ (IData)(__VdfgRegularize_he50b618e_0_165)) 
                                                        & (~ (IData)(__VdfgRegularize_he50b618e_0_80))))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___1335_))))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                             | (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                   ^ 
                                                   ((IData)(dsp_core_top__DOT___1180_) 
                                                    ^ (IData)(dsp_core_top__DOT___1181_))))))));
    dsp_core_top__DOT___1791_ = (1U & (~ ((~ ((((IData)(dsp_core_top__DOT___0315_) 
                                                ^ (IData)(vlSelfRef.dsp_core_top__DOT___0319_))
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                              | ((((IData)(dsp_core_top__DOT___0315_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___0319_))
                                                   ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                   : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                 | (((IData)(dsp_core_top__DOT___0315_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___0319_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                     : 
                                                    (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                             | (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(dsp_core_top__DOT___1180_) 
                                                       & (IData)(dsp_core_top__DOT___1181_))) 
                                                     ^ (IData)(dsp_core_top__DOT___1183_))) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)))))));
    dsp_core_top__DOT___1184_ = (1U & (~ ((IData)(dsp_core_top__DOT___1180_) 
                                          & ((IData)(dsp_core_top__DOT___1181_) 
                                             & (IData)(dsp_core_top__DOT___1183_)))));
    dsp_core_top__DOT___1189_ = (1U & (~ ((IData)(dsp_core_top__DOT___1184_) 
                                          | ((IData)(dsp_core_top__DOT___1188_) 
                                             | (IData)(dsp_core_top__DOT___1185_)))));
    dsp_core_top__DOT___1751_ = (1U & (~ ((~ ((((IData)(dsp_core_top__DOT___0276_) 
                                                ^ (IData)(vlSelfRef.dsp_core_top__DOT___0279_))
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                              | ((((IData)(dsp_core_top__DOT___0276_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___0279_))
                                                   ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                   : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                 | (((IData)(dsp_core_top__DOT___0276_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___0279_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                     : 
                                                    (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                             | (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                   ^ 
                                                   ((IData)(dsp_core_top__DOT___1189_) 
                                                    ^ (IData)(dsp_core_top__DOT___1190_))))))));
    dsp_core_top__DOT___1739_ = (1U & (~ ((~ (((1U 
                                                ^ ((IData)(dsp_core_top__DOT___0264_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___0268_)))
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                              | ((((IData)(dsp_core_top__DOT___0264_) 
                                                   & (~ (IData)(vlSelfRef.dsp_core_top__DOT___0268_)))
                                                   ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                   : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                 | ((1U 
                                                     & ((IData)(dsp_core_top__DOT___0264_) 
                                                        | (~ (IData)(vlSelfRef.dsp_core_top__DOT___0268_))))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                     : 
                                                    (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                             | (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(dsp_core_top__DOT___1189_) 
                                                       & (IData)(dsp_core_top__DOT___1190_))) 
                                                     ^ (IData)(dsp_core_top__DOT___1192_))) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)))))));
    dsp_core_top__DOT___1193_ = (1U & (~ ((IData)(dsp_core_top__DOT___1189_) 
                                          & ((IData)(dsp_core_top__DOT___1190_) 
                                             & (IData)(dsp_core_top__DOT___1192_)))));
    dsp_core_top__DOT___1199_ = (1U & (~ ((IData)(dsp_core_top__DOT___1193_) 
                                          | ((IData)(dsp_core_top__DOT___1198_) 
                                             | (IData)(dsp_core_top__DOT___1194_)))));
    dsp_core_top__DOT___1203_ = (1U & (~ ((IData)(dsp_core_top__DOT___1199_) 
                                          & ((IData)(dsp_core_top__DOT___1200_) 
                                             & (IData)(dsp_core_top__DOT___1202_)))));
    dsp_core_top__DOT___1212_ = (1U & (~ ((IData)(dsp_core_top__DOT___1136_) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___0213_) 
                                             | (~ ((IData)(dsp_core_top__DOT___1203_) 
                                                   ^ (IData)(dsp_core_top__DOT___1205_)))))));
    dsp_core_top__DOT___1206_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0383_) 
                                              & (IData)(dsp_core_top__DOT___0470_))) 
                                          & ((IData)(dsp_core_top__DOT___1203_) 
                                             | (IData)(dsp_core_top__DOT___1205_)))));
    dsp_core_top__DOT___1207_ = ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_162)
                                  ? (IData)(dsp_core_top__DOT___0212_)
                                  : (IData)(dsp_core_top__DOT___1206_));
    dsp_core_top__DOT___1214_ = ((IData)(dsp_core_top__DOT___1212_) 
                                 & (IData)(dsp_core_top__DOT___1213_));
    vlSelfRef.dsp_core_top__DOT___0152_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.rst_n)) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelfRef.ce_p)) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5283___Q))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___2154_) 
                                                         & ((IData)(dsp_core_top__DOT___1206_) 
                                                            | (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                                | ((IData)(dsp_core_top__DOT___1203_) 
                                                                   & (IData)(dsp_core_top__DOT___1205_)))))))))));
    dsp_core_top__DOT___1217_ = (1U & (~ ((IData)(dsp_core_top__DOT___1208_) 
                                          ^ (IData)(dsp_core_top__DOT___1207_))));
    dsp_core_top__DOT___1209_ = ((IData)(dsp_core_top__DOT___1208_) 
                                 & (IData)(dsp_core_top__DOT___1207_));
    dsp_core_top__DOT___1218_ = (1U & (~ (((IData)(dsp_core_top__DOT___1214_) 
                                           & ((IData)(dsp_core_top__DOT___1208_) 
                                              | (IData)(dsp_core_top__DOT___1207_))) 
                                          | (IData)(dsp_core_top__DOT___1209_))));
    dsp_core_top__DOT___1225_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___1209_)) 
                                              & ((~ (IData)(dsp_core_top__DOT___1214_)) 
                                                 | (IData)(dsp_core_top__DOT___1217_)))) 
                                          & ((~ (IData)(dsp_core_top__DOT___1221_)) 
                                             & (~ (IData)(dsp_core_top__DOT___1223_))))));
    dsp_core_top__DOT___1224_ = (1U & (~ ((IData)(dsp_core_top__DOT___1218_) 
                                          | ((IData)(dsp_core_top__DOT___1221_) 
                                             | (IData)(dsp_core_top__DOT___1223_)))));
    dsp_core_top__DOT___1231_ = (1U & (~ ((IData)(dsp_core_top__DOT___1225_) 
                                          | ((IData)(dsp_core_top__DOT___1230_) 
                                             | (IData)(dsp_core_top__DOT___1226_)))));
    dsp_core_top__DOT___1232_ = (1U & (~ ((IData)(dsp_core_top__DOT___1224_) 
                                          & ((~ (IData)(dsp_core_top__DOT___1226_)) 
                                             & (~ (IData)(dsp_core_top__DOT___1230_))))));
    dsp_core_top__DOT___1260_ = (1U & (~ ((IData)(dsp_core_top__DOT___0200_) 
                                          | ((~ ((IData)(dsp_core_top__DOT___1231_) 
                                                 & ((~ (IData)(dsp_core_top__DOT___1234_)) 
                                                    & (IData)(dsp_core_top__DOT___1235_)))) 
                                             | (IData)(dsp_core_top__DOT___1259_)))));
    dsp_core_top__DOT___1237_ = (1U & (~ ((IData)(dsp_core_top__DOT___1232_) 
                                          | ((~ (IData)(dsp_core_top__DOT___1235_)) 
                                             | (IData)(dsp_core_top__DOT___1234_)))));
    dsp_core_top__DOT___1307_ = (1U & (~ ((IData)(dsp_core_top__DOT___1260_) 
                                          & ((~ (IData)(dsp_core_top__DOT___1282_)) 
                                             & (IData)(dsp_core_top__DOT___1304_)))));
    dsp_core_top__DOT___1261_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0200_)) 
                                          & ((IData)(dsp_core_top__DOT___1237_) 
                                             & (~ (IData)(dsp_core_top__DOT___1259_))))));
    dsp_core_top__DOT___1514_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___1509_) 
                                              | (IData)(dsp_core_top__DOT___1510_))) 
                                          | ((IData)(dsp_core_top__DOT___1307_) 
                                             & (~ ((IData)(dsp_core_top__DOT___1509_) 
                                                   & ((IData)(dsp_core_top__DOT___1510_) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                          | (IData)(dsp_core_top__DOT___1508_))))))))));
    __VdfgRegularize_he50b618e_0_7 = ((IData)(dsp_core_top__DOT___1307_) 
                                      & (~ ((~ (IData)(dsp_core_top__DOT___1304_)) 
                                            & ((IData)(dsp_core_top__DOT___1261_) 
                                               | (IData)(dsp_core_top__DOT___1282_)))));
    __VdfgRegularize_he50b618e_0_8 = (1U & ((~ ((IData)(dsp_core_top__DOT___1261_) 
                                                | ((~ (IData)(dsp_core_top__DOT___1304_)) 
                                                   | (IData)(dsp_core_top__DOT___1282_)))) 
                                            | (~ (((IData)(dsp_core_top__DOT___1260_) 
                                                   & (~ (IData)(dsp_core_top__DOT___1282_))) 
                                                  | (IData)(dsp_core_top__DOT___1304_)))));
    dsp_core_top__DOT___1515_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                          & (IData)(dsp_core_top__DOT___1514_))));
    __VdfgRegularize_he50b618e_0_9 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                | ((~ 
                                                    ((IData)(__VdfgRegularize_he50b618e_0_7) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___2465_))) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                       | (IData)(__VdfgRegularize_he50b618e_0_8)))))) 
                                            | (IData)(dsp_core_top__DOT___1339_)));
    dsp_core_top__DOT___1507_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                              & ((~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_8))) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                     & (IData)(__VdfgRegularize_he50b618e_0_7)))))) 
                                          & ((~ (IData)(dsp_core_top__DOT___1339_)) 
                                             & (~ (
                                                   (~ (IData)(dsp_core_top__DOT___1289_)) 
                                                   | ((~ 
                                                       (((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_14)) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___1504_)) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q))) 
                                                      | ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                         & (~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_14))))))))));
    vlSelfRef.dsp_core_top__DOT___0158_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.carry_cas_out) 
                                                     | (IData)(vlSelfRef.ce_p)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1515_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    dsp_core_top__DOT___1535_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2460_) 
                                          | ((~ (((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                                  & ((~ (IData)(dsp_core_top__DOT___1289_)) 
                                                     & ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_14)
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___2486_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1504_)))) 
                                                 & (IData)(__VdfgRegularize_he50b618e_0_9))) 
                                             & (~ (
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___1504_) 
                                                      & (IData)(dsp_core_top__DOT___1514_))))))));
    dsp_core_top__DOT___1517_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2460_) 
                                          | ((IData)(dsp_core_top__DOT___1507_) 
                                             & (~ (
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                      & (IData)(dsp_core_top__DOT___1515_))))))));
    vlSelfRef.dsp_core_top__DOT___0157_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.overflow))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1535_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    dsp_core_top__DOT___1536_ = ((IData)(dsp_core_top__DOT___1535_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esat_en_q));
    vlSelfRef.dsp_core_top__DOT___0156_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.underflow))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1517_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    dsp_core_top__DOT___2181_ = (1U & (~ (((~ ((IData)(dsp_core_top__DOT___1535_) 
                                               | ((~ 
                                                   ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                                    | ((IData)(vlSelfRef.dsp_core_top__DOT___2460_) 
                                                       | (IData)(dsp_core_top__DOT___1507_)))) 
                                                  | (~ 
                                                     ((~ (IData)(__VdfgRegularize_he50b618e_0_9)) 
                                                      | (IData)(dsp_core_top__DOT___1517_)))))) 
                                           | (~ ((~ 
                                                  ((IData)(dsp_core_top__DOT___1535_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q))) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esat_en_q)))) 
                                          & ((~ (IData)(__VdfgRegularize_he50b618e_0_9)) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esat_en_q)))));
    dsp_core_top__DOT___1518_ = ((IData)(dsp_core_top__DOT___1517_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esat_en_q));
    vlSelfRef.dsp_core_top__DOT___0159_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5332___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___2181_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    dsp_core_top__DOT___1740_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (IData)(dsp_core_top__DOT___1739_)) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1752_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (IData)(dsp_core_top__DOT___1751_)) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1792_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (IData)(dsp_core_top__DOT___1791_)) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1804_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (IData)(dsp_core_top__DOT___1803_)) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1935_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (IData)(dsp_core_top__DOT___1934_)) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1947_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (IData)(dsp_core_top__DOT___1946_)) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1538_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (~ ((~ 
                                                  ((((IData)(dsp_core_top__DOT___1268_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___1271_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                   | ((((IData)(dsp_core_top__DOT___1268_) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___1271_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                        : 
                                                       (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))) 
                                                      | (((IData)(dsp_core_top__DOT___1268_) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1271_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___1335_))))) 
                                                 & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                    | (~ 
                                                       (((IData)(dsp_core_top__DOT___1261_) 
                                                         ^ (IData)(dsp_core_top__DOT___1282_)) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1659_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (~ ((~ 
                                                  ((((IData)(dsp_core_top__DOT___2554_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___2558_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                   | ((((IData)(dsp_core_top__DOT___2554_) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___2558_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___1317_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___1321_)) 
                                                      | (((IData)(dsp_core_top__DOT___2554_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT___2558_))
                                                          ? 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___1327_))))) 
                                                 & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                    | (~ 
                                                       ((~ 
                                                         ((IData)(dsp_core_top__DOT___1217_) 
                                                          ^ (IData)(dsp_core_top__DOT___1214_))) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1855_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0492_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0495_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0492_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0495_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & (((IData)(dsp_core_top__DOT___0492_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0495_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1163_) 
                                                      ^ (IData)(dsp_core_top__DOT___1164_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2018_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0774_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0778_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0774_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0778_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & (((IData)(dsp_core_top__DOT___0774_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0778_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1122_) 
                                                      ^ (IData)(dsp_core_top__DOT___1123_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2032_ = (1U & (~ (((~ ((((IData)(dsp_core_top__DOT___0790_) 
                                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0793_))
                                                 ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                 : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                               | ((((IData)(dsp_core_top__DOT___0790_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___0793_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                    : 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))) 
                                                  | (((IData)(dsp_core_top__DOT___0790_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___0793_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1317_))))) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                              | (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                  ^ 
                                                  ((IData)(dsp_core_top__DOT___1119_) 
                                                   ^ (IData)(dsp_core_top__DOT___1121_)))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2070_ = (1U & (~ (((~ ((((IData)(dsp_core_top__DOT___0837_) 
                                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0840_))
                                                 ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                 : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                               | ((((IData)(dsp_core_top__DOT___0837_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___0840_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                  | (((IData)(dsp_core_top__DOT___0837_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___0840_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                      : 
                                                     (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                              | (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                  ^ 
                                                  ((IData)(dsp_core_top__DOT___1113_) 
                                                   ^ (IData)(dsp_core_top__DOT___1114_)))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2084_ = (1U & (~ (((~ ((((IData)(dsp_core_top__DOT___0852_) 
                                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0856_))
                                                 ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                 : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                               | ((((IData)(dsp_core_top__DOT___0852_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___0856_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                  | (((IData)(dsp_core_top__DOT___0852_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___0856_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                      : 
                                                     (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                              | (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                  ^ 
                                                  ((IData)(dsp_core_top__DOT___1111_) 
                                                   ^ (IData)(dsp_core_top__DOT___1112_)))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2135_ = (1U & (~ ((~ ((~ ((
                                                   (1U 
                                                    ^ 
                                                    ((IData)(__VdfgRegularize_he50b618e_0_171) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___0920_)))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((~ (IData)(__VdfgRegularize_he50b618e_0_171)) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0920_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & ((1U 
                                                         & ((~ (IData)(__VdfgRegularize_he50b618e_0_171)) 
                                                            | (IData)(vlSelfRef.dsp_core_top__DOT___0920_)))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1103_) 
                                                      ^ (IData)(dsp_core_top__DOT___1105_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2148_ = (1U & (~ ((~ ((~ ((
                                                   (1U 
                                                    ^ 
                                                    ((IData)(dsp_core_top__DOT___0938_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___0944_)))
                                                    ? 
                                                   (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___1335_) 
                                                     | ((~ (IData)(dsp_core_top__DOT___0938_)) 
                                                        & (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1333_)) 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___1327_) 
                                                       & ((IData)(vlSelfRef.dsp_core_top__DOT___0944_) 
                                                          | (IData)(dsp_core_top__DOT___0938_)))) 
                                                     & (((IData)(vlSelfRef.dsp_core_top__DOT___0944_) 
                                                         & (IData)(dsp_core_top__DOT___0938_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1318_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    (1U 
                                                     ^ 
                                                     (((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                       ^ (IData)(__VdfgRegularize_he50b618e_0_163)) 
                                                      ^ (IData)(dsp_core_top__DOT___1104_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1843_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (~ ((~ 
                                                  ((((IData)(dsp_core_top__DOT___0479_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___0483_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                   | ((((IData)(dsp_core_top__DOT___0479_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___0483_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                      | (((IData)(dsp_core_top__DOT___0479_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___0483_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                 & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                    | (~ 
                                                       ((~ 
                                                         ((~ 
                                                           ((IData)(dsp_core_top__DOT___1163_) 
                                                            & (IData)(dsp_core_top__DOT___1164_))) 
                                                          ^ (IData)(dsp_core_top__DOT___1166_))) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1868_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0505_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0508_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0505_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0508_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1326_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1328_)) 
                                                     & (((IData)(dsp_core_top__DOT___0505_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0508_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1318_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1322_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    (1U 
                                                     & (((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ (IData)(dsp_core_top__DOT___1162_)) 
                                                        ^ 
                                                        (~ 
                                                         ((IData)(dsp_core_top__DOT___1157_) 
                                                          | (IData)(dsp_core_top__DOT___1158_))))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    __VdfgRegularize_he50b618e_0_109 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                              & (~ 
                                                 ((~ 
                                                   ((((IData)(dsp_core_top__DOT___0547_) 
                                                      ^ (IData)(vlSelfRef.dsp_core_top__DOT___0551_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                    | ((((IData)(dsp_core_top__DOT___0547_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___0551_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                       | (((IData)(dsp_core_top__DOT___0547_) 
                                                           | (IData)(vlSelfRef.dsp_core_top__DOT___0551_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                           : 
                                                          (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                     | (~ 
                                                        ((~ 
                                                          ((~ 
                                                            ((IData)(dsp_core_top__DOT___1148_) 
                                                             | (IData)(dsp_core_top__DOT___1149_))) 
                                                           ^ (IData)(dsp_core_top__DOT___1152_))) 
                                                         ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))));
    dsp_core_top__DOT___1577_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___2483_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___2491_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                  & ((((IData)(dsp_core_top__DOT___2483_) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___2491_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1326_)) 
                                                     & (((IData)(dsp_core_top__DOT___2483_) 
                                                         ^ (IData)(vlSelfRef.dsp_core_top__DOT___2491_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1336_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     (~ 
                                                      ((IData)(dsp_core_top__DOT___1237_) 
                                                       | (~ 
                                                          (((IData)(dsp_core_top__DOT___1231_) 
                                                            & (~ (IData)(dsp_core_top__DOT___1234_))) 
                                                           | (IData)(dsp_core_top__DOT___1235_)))))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1590_ = (1U & (~ ((~ ((~ ((
                                                   (1U 
                                                    ^ 
                                                    ((IData)(dsp_core_top__DOT___2500_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___2504_)))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___2500_) 
                                                       & (~ (IData)(vlSelfRef.dsp_core_top__DOT___2504_)))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & ((1U 
                                                         & ((IData)(dsp_core_top__DOT___2500_) 
                                                            | (~ (IData)(vlSelfRef.dsp_core_top__DOT___2504_))))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    (1U 
                                                     ^ 
                                                     (((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                       ^ (IData)(dsp_core_top__DOT___1232_)) 
                                                      ^ (IData)(dsp_core_top__DOT___1234_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1671_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                          & (~ ((~ 
                                                 ((((IData)(dsp_core_top__DOT___2564_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___2567_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                  | ((((IData)(dsp_core_top__DOT___2564_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___2567_))
                                                       ? 
                                                      (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1327_)) 
                                                     | (((IData)(dsp_core_top__DOT___2564_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___2567_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1317_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1321_))))) 
                                                & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                   | (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                       ^ 
                                                       ((IData)(dsp_core_top__DOT___1212_) 
                                                        ^ (IData)(dsp_core_top__DOT___1213_))))))))));
    dsp_core_top__DOT___1698_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                 | (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1199_) 
                                                      ^ (IData)(dsp_core_top__DOT___1200_)))))) 
                                             | (~ (
                                                   (((IData)(dsp_core_top__DOT___0231_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___0234_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                   & ((((IData)(dsp_core_top__DOT___0231_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___0234_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                      & (((IData)(dsp_core_top__DOT___0231_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___0234_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))))));
    dsp_core_top__DOT___1727_ = (1U & (~ ((~ ((~ ((~ 
                                                   ((((IData)(dsp_core_top__DOT___0253_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___0256_))
                                                      ? 
                                                     (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1327_)) 
                                                    | (((IData)(dsp_core_top__DOT___0253_) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___0256_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___1317_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___1321_)))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ 
                                                         ((IData)(dsp_core_top__DOT___1193_) 
                                                          ^ (IData)(dsp_core_top__DOT___1194_))))))) 
                                              | (((IData)(dsp_core_top__DOT___0253_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0256_))
                                                  ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                  : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1778_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0303_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0306_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0303_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0306_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & (((IData)(dsp_core_top__DOT___0303_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0306_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1184_) 
                                                      ^ (IData)(dsp_core_top__DOT___1185_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1829_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                          & (~ ((~ 
                                                 (((1U 
                                                    ^ 
                                                    ((IData)(dsp_core_top__DOT___0354_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___0358_)))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                  | ((((IData)(dsp_core_top__DOT___0354_) 
                                                       & (~ (IData)(vlSelfRef.dsp_core_top__DOT___0358_)))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                     | ((1U 
                                                         & ((IData)(dsp_core_top__DOT___0354_) 
                                                            | (~ (IData)(vlSelfRef.dsp_core_top__DOT___0358_))))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                         : 
                                                        (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                   | (~ 
                                                      ((~ 
                                                        ((IData)(dsp_core_top__DOT___1173_) 
                                                         ^ (IData)(dsp_core_top__DOT___1176_))) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)))))))));
    dsp_core_top__DOT___1881_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0644_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0648_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0644_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0648_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & (((IData)(dsp_core_top__DOT___0644_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0648_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1157_) 
                                                      ^ (IData)(dsp_core_top__DOT___1158_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1908_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                          & (~ ((~ 
                                                 ((((IData)(dsp_core_top__DOT___0533_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0536_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                  | ((((IData)(dsp_core_top__DOT___0533_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0536_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                     | (((IData)(dsp_core_top__DOT___0533_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0536_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                         : 
                                                        (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                   | (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                       ^ 
                                                       ((IData)(dsp_core_top__DOT___1153_) 
                                                        ^ (IData)(dsp_core_top__DOT___1154_))))))))));
    dsp_core_top__DOT___1988_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0612_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0615_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : 
                                                   (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___1335_) 
                                                     | ((IData)(vlSelfRef.dsp_core_top__DOT___0615_) 
                                                        & (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___1327_) 
                                                       & (~ 
                                                          ((IData)(dsp_core_top__DOT___0612_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT___0615_))))) 
                                                     & (((IData)(dsp_core_top__DOT___0612_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0615_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1318_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1322_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    (((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                      ^ (IData)(dsp_core_top__DOT___1139_)) 
                                                     ^ (IData)(dsp_core_top__DOT___1140_)))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2109_ = (1U & (~ ((~ ((~ ((
                                                   (1U 
                                                    ^ 
                                                    ((IData)(dsp_core_top__DOT___0879_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___0883_)))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0879_) 
                                                       & (~ (IData)(vlSelfRef.dsp_core_top__DOT___0883_)))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & ((1U 
                                                         & ((IData)(dsp_core_top__DOT___0879_) 
                                                            | (~ (IData)(vlSelfRef.dsp_core_top__DOT___0883_))))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1107_) 
                                                      ^ (IData)(dsp_core_top__DOT___1108_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2122_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___1328_) 
                                                  | ((IData)(dsp_core_top__DOT___0894_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___0898_)))) 
                                              | ((~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                    | (~ 
                                                       (((IData)(dsp_core_top__DOT___1102_) 
                                                         ^ (IData)(__VdfgRegularize_he50b618e_0_5)) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)))) 
                                                   & (((IData)(dsp_core_top__DOT___0894_) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0898_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                       : 
                                                      (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___1335_) 
                                                        | ((IData)(dsp_core_top__DOT___0894_) 
                                                           & (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))))) 
                                                 | (((IData)(dsp_core_top__DOT___0894_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___0898_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1317_)
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___1321_))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    __VdfgRegularize_he50b618e_0_24 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                             & (~ (
                                                   (~ 
                                                    ((((IData)(dsp_core_top__DOT___0186_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0189_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                     | ((((IData)(dsp_core_top__DOT___0186_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___0189_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))) 
                                                        | (((IData)(dsp_core_top__DOT___0186_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___0189_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___1335_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                      | (~ 
                                                         ((~ 
                                                           ((IData)(dsp_core_top__DOT___1237_) 
                                                            ^ (IData)(dsp_core_top__DOT___0200_))) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))));
    __VdfgRegularize_he50b618e_0_44 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                             & (~ (
                                                   (~ 
                                                    ((((IData)(dsp_core_top__DOT___2544_) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___2547_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                     | ((((IData)(dsp_core_top__DOT___2544_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___2547_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))) 
                                                        | (((IData)(dsp_core_top__DOT___2544_) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT___2547_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___1317_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                      | (~ 
                                                         (((IData)(dsp_core_top__DOT___1218_) 
                                                           ^ (IData)(dsp_core_top__DOT___1221_)) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))));
    __VdfgRegularize_he50b618e_0_119 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                              & (~ 
                                                 ((~ 
                                                   ((((IData)(dsp_core_top__DOT___0599_) 
                                                      ^ (IData)(vlSelfRef.dsp_core_top__DOT___0602_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                    | ((((IData)(dsp_core_top__DOT___0599_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___0602_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                       | (((IData)(dsp_core_top__DOT___0599_) 
                                                           | (IData)(vlSelfRef.dsp_core_top__DOT___0602_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                           : 
                                                          (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ 
                                                         ((IData)(dsp_core_top__DOT___1142_) 
                                                          ^ (IData)(dsp_core_top__DOT___1143_)))))))));
    __VdfgRegularize_he50b618e_0_134 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                              & (~ 
                                                 ((~ 
                                                   ((((IData)(dsp_core_top__DOT___0807_) 
                                                      ^ (IData)(vlSelfRef.dsp_core_top__DOT___0810_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                    | ((((IData)(dsp_core_top__DOT___0807_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0810_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1317_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1321_)) 
                                                       | (((IData)(dsp_core_top__DOT___0807_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT___0810_))
                                                           ? 
                                                          (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))
                                                           : (IData)(vlSelfRef.dsp_core_top__DOT___1327_))))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ 
                                                         ((IData)(dsp_core_top__DOT___1117_) 
                                                          ^ (IData)(dsp_core_top__DOT___1118_)))))))));
    __VdfgRegularize_he50b618e_0_138 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                              & (~ 
                                                 ((~ 
                                                   ((((IData)(dsp_core_top__DOT___0821_) 
                                                      ^ (IData)(vlSelfRef.dsp_core_top__DOT___0824_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                    | ((((IData)(dsp_core_top__DOT___0821_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0824_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1317_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1321_)) 
                                                       | (((IData)(dsp_core_top__DOT___0821_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT___0824_))
                                                           ? 
                                                          (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))
                                                           : (IData)(vlSelfRef.dsp_core_top__DOT___1327_))))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ 
                                                         ((IData)(dsp_core_top__DOT___1115_) 
                                                          ^ (IData)(dsp_core_top__DOT___1116_)))))))));
    __VdfgRegularize_he50b618e_0_148 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                              & (~ 
                                                 ((~ 
                                                   ((((IData)(dsp_core_top__DOT___0866_) 
                                                      ^ (IData)(vlSelfRef.dsp_core_top__DOT___0869_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                    | ((((IData)(dsp_core_top__DOT___0866_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___0869_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                       | (((IData)(dsp_core_top__DOT___0866_) 
                                                           | (IData)(vlSelfRef.dsp_core_top__DOT___0869_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                           : 
                                                          (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ 
                                                         ((IData)(dsp_core_top__DOT___1109_) 
                                                          ^ (IData)(dsp_core_top__DOT___1110_)))))))));
    dsp_core_top__DOT___1618_ = (1U & (~ ((~ ((~ ((~ 
                                                   ((((IData)(dsp_core_top__DOT___2522_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___2525_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                      : 
                                                     (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))) 
                                                    | (((IData)(dsp_core_top__DOT___2522_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___2525_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                     | (~ 
                                                        (((IData)(dsp_core_top__DOT___1225_) 
                                                          ^ (IData)(dsp_core_top__DOT___1226_)) 
                                                         ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)))))) 
                                              | (((IData)(dsp_core_top__DOT___2522_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___2525_))
                                                  ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                  : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1712_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0242_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0246_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0242_) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___0246_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1326_)) 
                                                     & (((IData)(dsp_core_top__DOT___0242_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___0246_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1318_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    (1U 
                                                     & (((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ (IData)(dsp_core_top__DOT___1198_)) 
                                                        ^ 
                                                        (~ 
                                                         ((IData)(dsp_core_top__DOT___1193_) 
                                                          | (IData)(dsp_core_top__DOT___1194_))))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1764_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0290_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0293_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0290_) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___0293_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1318_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1322_)) 
                                                     & (((IData)(dsp_core_top__DOT___0290_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___0293_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1326_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1328_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    (1U 
                                                     & (((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ (IData)(dsp_core_top__DOT___1188_)) 
                                                        ^ 
                                                        (~ 
                                                         ((IData)(dsp_core_top__DOT___1184_) 
                                                          | (IData)(dsp_core_top__DOT___1185_))))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1894_ = (1U & (~ ((~ ((~ ((
                                                   (1U 
                                                    ^ 
                                                    ((IData)(dsp_core_top__DOT___0518_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___0523_)))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0518_) 
                                                       & (~ (IData)(vlSelfRef.dsp_core_top__DOT___0523_)))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & ((1U 
                                                         & ((IData)(dsp_core_top__DOT___0518_) 
                                                            | (~ (IData)(vlSelfRef.dsp_core_top__DOT___0523_))))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    (1U 
                                                     & (((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ (IData)(dsp_core_top__DOT___1156_)) 
                                                        ^ 
                                                        (~ 
                                                         ((IData)(dsp_core_top__DOT___1153_) 
                                                          & (IData)(dsp_core_top__DOT___1154_))))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1960_ = (1U & (~ ((~ ((~ ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___1327_) 
                                                        & ((IData)(vlSelfRef.dsp_core_top__DOT___0590_) 
                                                           | (IData)(dsp_core_top__DOT___0587_)))) 
                                                      & ((IData)(vlSelfRef.dsp_core_top__DOT___1322_) 
                                                         | (IData)(dsp_core_top__DOT___1951_)))) 
                                                    | ((IData)(vlSelfRef.dsp_core_top__DOT___1317_) 
                                                       & (IData)(dsp_core_top__DOT___1951_)))) 
                                                  & ((1U 
                                                      ^ 
                                                      ((IData)(dsp_core_top__DOT___0587_) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0590_)))
                                                      ? 
                                                     (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___1335_) 
                                                       | ((~ (IData)(dsp_core_top__DOT___0587_)) 
                                                          & (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1333_)))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1144_) 
                                                      ^ (IData)(dsp_core_top__DOT___1145_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    __VdfgRegularize_he50b618e_0_54 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                             & (~ (
                                                   (~ 
                                                    ((((IData)(dsp_core_top__DOT___0219_) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0222_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                     | ((((IData)(dsp_core_top__DOT___0219_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT___0222_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                        | (((IData)(dsp_core_top__DOT___0219_) 
                                                            | (IData)(vlSelfRef.dsp_core_top__DOT___0222_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                            : 
                                                           (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                      | (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(dsp_core_top__DOT___1199_) 
                                                              & (IData)(dsp_core_top__DOT___1200_))) 
                                                            ^ (IData)(dsp_core_top__DOT___1202_))) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))));
    __VdfgRegularize_he50b618e_0_164 = (1U & ((~ ((~ 
                                                   ((((IData)(dsp_core_top__DOT___0342_) 
                                                      ^ (IData)(vlSelfRef.dsp_core_top__DOT___0345_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                    & ((((IData)(dsp_core_top__DOT___0342_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___0345_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                       & (((IData)(dsp_core_top__DOT___0342_) 
                                                           | (IData)(vlSelfRef.dsp_core_top__DOT___0345_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                           : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                     & (~ 
                                                        ((((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                           ^ (IData)(dsp_core_top__DOT___1177_)) 
                                                          ^ (IData)(dsp_core_top__DOT___0472_)) 
                                                         ^ (IData)(dsp_core_top__DOT___1171_)))))) 
                                              | (IData)(dsp_core_top__DOT___1518_)));
    dsp_core_top__DOT___1632_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                          & (~ ((~ 
                                                 (((1U 
                                                    ^ 
                                                    ((IData)(dsp_core_top__DOT___2533_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___2538_)))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                  | ((((IData)(dsp_core_top__DOT___2533_) 
                                                       & (~ (IData)(vlSelfRef.dsp_core_top__DOT___2538_)))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                     | ((1U 
                                                         & ((IData)(dsp_core_top__DOT___2533_) 
                                                            | (~ (IData)(vlSelfRef.dsp_core_top__DOT___2538_))))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                         : 
                                                        (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                       ^ 
                                                       (~ 
                                                        ((IData)(dsp_core_top__DOT___1225_) 
                                                         & (~ 
                                                            ((IData)(dsp_core_top__DOT___1223_) 
                                                             & ((IData)(dsp_core_top__DOT___1218_) 
                                                                | (IData)(dsp_core_top__DOT___1221_))))))))))))));
    __VdfgRegularize_he50b618e_0_34 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                             & (~ (
                                                   (~ 
                                                    ((((IData)(dsp_core_top__DOT___2513_) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___2516_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                     | ((((IData)(dsp_core_top__DOT___2513_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___2516_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))) 
                                                        | (((IData)(dsp_core_top__DOT___2513_) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT___2516_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___1317_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                      | (~ 
                                                         ((~ 
                                                           ((IData)(dsp_core_top__DOT___1231_) 
                                                            | (~ 
                                                               ((~ (IData)(dsp_core_top__DOT___1230_)) 
                                                                | ((IData)(dsp_core_top__DOT___1224_) 
                                                                   & (~ (IData)(dsp_core_top__DOT___1226_))))))) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))));
    dsp_core_top__DOT___1551_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___1244_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___1248_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                  & ((((IData)(dsp_core_top__DOT___1244_) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___1248_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1326_)) 
                                                     & (((IData)(dsp_core_top__DOT___1244_) 
                                                         ^ (IData)(vlSelfRef.dsp_core_top__DOT___1248_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1336_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     (~ 
                                                      ((IData)(dsp_core_top__DOT___1260_) 
                                                       | (~ 
                                                          ((~ (IData)(dsp_core_top__DOT___1259_)) 
                                                           | ((~ (IData)(dsp_core_top__DOT___0200_)) 
                                                              & (IData)(dsp_core_top__DOT___1237_))))))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2005_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0760_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0764_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0760_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0764_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & (((IData)(dsp_core_top__DOT___0760_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0764_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                       & ((IData)(dsp_core_top__DOT___1129_) 
                                                          & (~ 
                                                             (((IData)(dsp_core_top__DOT___1098_) 
                                                               | (IData)(dsp_core_top__DOT___1126_)) 
                                                              & (IData)(dsp_core_top__DOT___1125_)))))) 
                                                     & (~ 
                                                        (((IData)(dsp_core_top__DOT___1128_) 
                                                          | (~ 
                                                             ((~ (IData)(dsp_core_top__DOT___1125_)) 
                                                              | ((IData)(dsp_core_top__DOT___1099_) 
                                                                 & (IData)(dsp_core_top__DOT___1127_))))) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___2465_)))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    vlSelfRef.dsp_core_top__DOT___0120_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5316___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1740_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0121_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5315___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1752_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0124_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5312___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1792_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0125_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5311___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1804_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0135_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5301___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1935_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0136_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5300___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1947_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0105_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5331___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1538_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0114_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5322___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1659_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0129_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.ce_p)) 
                                                    | ((IData)(dsp_core_top__DOT___1855_) 
                                                       | (IData)(dsp_core_top__DOT___1536_)))) 
                                                  | (~ 
                                                     (((IData)(vlSelfRef.ce_p) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5307___Q)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0141_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.ce_p)) 
                                                    | ((IData)(dsp_core_top__DOT___2018_) 
                                                       | (IData)(dsp_core_top__DOT___1536_)))) 
                                                  | (~ 
                                                     (((IData)(vlSelfRef.ce_p) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5295___Q)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0142_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5294___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((~ 
                                                      ((IData)(dsp_core_top__DOT___2032_) 
                                                       | (IData)(dsp_core_top__DOT___1536_))) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0145_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5291___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((~ 
                                                      ((IData)(dsp_core_top__DOT___2070_) 
                                                       | (IData)(dsp_core_top__DOT___1536_))) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0146_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.ce_p)) 
                                                    | ((IData)(dsp_core_top__DOT___2084_) 
                                                       | (IData)(dsp_core_top__DOT___1536_)))) 
                                                  | (~ 
                                                     (((IData)(vlSelfRef.ce_p) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5290___Q)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0150_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.ce_p)) 
                                                    | ((IData)(dsp_core_top__DOT___2135_) 
                                                       | (IData)(dsp_core_top__DOT___1536_)))) 
                                                  | (~ 
                                                     (((IData)(vlSelfRef.ce_p) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5286___Q)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0151_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.ce_p)) 
                                                    | ((IData)(dsp_core_top__DOT___2148_) 
                                                       | (IData)(dsp_core_top__DOT___1536_)))) 
                                                  | (~ 
                                                     (((IData)(vlSelfRef.ce_p) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5285___Q)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0128_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5308___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1843_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0130_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.ce_p)) 
                                                    | ((IData)(dsp_core_top__DOT___1868_) 
                                                       | (IData)(dsp_core_top__DOT___1536_)))) 
                                                  | (~ 
                                                     (((IData)(vlSelfRef.ce_p) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5306___Q)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0134_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5302___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((~ 
                                                      ((IData)(__VdfgRegularize_he50b618e_0_109) 
                                                       | (IData)(dsp_core_top__DOT___1536_))) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0108_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5328___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((~ 
                                                      ((IData)(dsp_core_top__DOT___1577_) 
                                                       | (IData)(dsp_core_top__DOT___1536_))) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    dsp_core_top__DOT___1591_ = (1U & (~ ((IData)(dsp_core_top__DOT___1590_) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1672_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                          & (IData)(dsp_core_top__DOT___1671_))));
    dsp_core_top__DOT___1699_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                          & (IData)(dsp_core_top__DOT___1698_))));
    dsp_core_top__DOT___1728_ = (1U & (~ ((IData)(dsp_core_top__DOT___1727_) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1779_ = ((IData)(dsp_core_top__DOT___1778_) 
                                 | (IData)(dsp_core_top__DOT___1536_));
    dsp_core_top__DOT___1830_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                          & (IData)(dsp_core_top__DOT___1829_))));
    dsp_core_top__DOT___1882_ = (1U & (~ ((IData)(dsp_core_top__DOT___1881_) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1909_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                          & (IData)(dsp_core_top__DOT___1908_))));
    dsp_core_top__DOT___1989_ = ((IData)(dsp_core_top__DOT___1988_) 
                                 | (IData)(dsp_core_top__DOT___1536_));
    dsp_core_top__DOT___2110_ = (1U & (~ ((IData)(dsp_core_top__DOT___2109_) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___2123_ = (1U & (~ ((IData)(dsp_core_top__DOT___2122_) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1564_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_24) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1647_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_44) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1974_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                          & (~ (IData)(__VdfgRegularize_he50b618e_0_119)))));
    dsp_core_top__DOT___2045_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_134) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___2057_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_138) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___2097_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_148) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1619_ = (1U & (~ ((~ (IData)(vlSelfRef.ce_p)) 
                                          | ((IData)(dsp_core_top__DOT___1618_) 
                                             | (IData)(dsp_core_top__DOT___1536_)))));
    dsp_core_top__DOT___1713_ = ((IData)(dsp_core_top__DOT___1712_) 
                                 | (IData)(dsp_core_top__DOT___1536_));
    dsp_core_top__DOT___1765_ = ((IData)(dsp_core_top__DOT___1764_) 
                                 | (IData)(dsp_core_top__DOT___1536_));
    dsp_core_top__DOT___1895_ = ((IData)(dsp_core_top__DOT___1894_) 
                                 | (IData)(dsp_core_top__DOT___1536_));
    dsp_core_top__DOT___1961_ = (1U & (~ ((IData)(dsp_core_top__DOT___1960_) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1686_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_54) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1816_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                          & (IData)(__VdfgRegularize_he50b618e_0_164))));
    dsp_core_top__DOT___1633_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                          & (IData)(dsp_core_top__DOT___1632_))));
    dsp_core_top__DOT___1605_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_34) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1552_ = (1U & (~ (((IData)(dsp_core_top__DOT___1551_) 
                                           | (IData)(dsp_core_top__DOT___1536_)) 
                                          & (IData)(vlSelfRef.ce_p))));
    dsp_core_top__DOT___2006_ = (1U & (~ ((IData)(dsp_core_top__DOT___2005_) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    vlSelfRef.dsp_core_top__DOT___0109_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5327___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1591_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0115_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5321___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1672_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0117_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5319___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1699_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0119_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5317___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1728_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0123_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5313___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1779_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0127_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5309___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1830_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0131_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5305___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1882_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0133_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5303___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1909_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0139_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5297___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1989_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0148_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5288___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___2110_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0149_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5287___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___2123_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0107_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5329___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1564_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0113_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5323___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1647_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0138_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5298___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1974_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0143_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5293___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___2045_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0144_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5292___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___2057_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0147_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5289___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___2097_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0111_ = (1U & (~ 
                                                 ((IData)(dsp_core_top__DOT___1619_) 
                                                  | (~ 
                                                     (((IData)(vlSelfRef.ce_p) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5325___Q)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0155_ = ((~ ((~ (
                                                   (~ (IData)(vlSelfRef.ce_p)) 
                                                   & (IData)(vlSelfRef.pattern_detect))) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(__VdfgRegularize_he50b618e_0_34)) 
                                                        & ((IData)(dsp_core_top__DOT___1632_) 
                                                           & (~ 
                                                              ((IData)(dsp_core_top__DOT___1577_) 
                                                               | (IData)(dsp_core_top__DOT___1590_)))))) 
                                                      | (~ 
                                                         ((IData)(dsp_core_top__DOT___1538_) 
                                                          & (~ 
                                                             ((IData)(dsp_core_top__DOT___1551_) 
                                                              | (IData)(__VdfgRegularize_he50b618e_0_24))))))) 
                                                    & ((~ 
                                                        ((~ 
                                                          ((~ 
                                                            ((IData)(dsp_core_top__DOT___1712_) 
                                                             | (IData)(dsp_core_top__DOT___1727_))) 
                                                           & (~ 
                                                              ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                                               & ((IData)(dsp_core_top__DOT___1739_) 
                                                                  | (IData)(dsp_core_top__DOT___1751_)))))) 
                                                         | ((~ 
                                                             ((~ (IData)(__VdfgRegularize_he50b618e_0_44)) 
                                                              & (IData)(dsp_core_top__DOT___1671_))) 
                                                            | (~ 
                                                               ((~ (IData)(__VdfgRegularize_he50b618e_0_54)) 
                                                                & (IData)(dsp_core_top__DOT___1698_)))))) 
                                                       & (~ 
                                                          ((IData)(dsp_core_top__DOT___2181_) 
                                                           | (~ 
                                                              ((IData)(dsp_core_top__DOT___1659_) 
                                                               & ((IData)(dsp_core_top__DOT___1843_) 
                                                                  & (~ 
                                                                     ((IData)(dsp_core_top__DOT___1536_) 
                                                                      | ((IData)(dsp_core_top__DOT___2018_) 
                                                                         | (IData)(dsp_core_top__DOT___2148_)))))))))))) 
                                                  | (~ 
                                                     ((~ 
                                                       ((~ 
                                                         ((~ 
                                                           ((IData)(dsp_core_top__DOT___2084_) 
                                                            | (IData)(__VdfgRegularize_he50b618e_0_148))) 
                                                          & (~ 
                                                             ((IData)(dsp_core_top__DOT___2070_) 
                                                              | (IData)(__VdfgRegularize_he50b618e_0_138))))) 
                                                        | ((~ 
                                                            ((~ 
                                                              ((IData)(dsp_core_top__DOT___1988_) 
                                                               | (IData)(dsp_core_top__DOT___2005_))) 
                                                             & (~ 
                                                                ((IData)(dsp_core_top__DOT___2032_) 
                                                                 | (IData)(__VdfgRegularize_he50b618e_0_134))))) 
                                                           | (~ 
                                                              ((IData)(dsp_core_top__DOT___1619_) 
                                                               & (~ 
                                                                  ((IData)(dsp_core_top__DOT___2109_) 
                                                                   | ((IData)(dsp_core_top__DOT___2122_) 
                                                                      | (IData)(dsp_core_top__DOT___2135_))))))))) 
                                                      & ((~ 
                                                          ((~ 
                                                            ((IData)(dsp_core_top__DOT___1829_) 
                                                             & (IData)(__VdfgRegularize_he50b618e_0_164))) 
                                                           | ((~ 
                                                               ((~ 
                                                                 ((IData)(dsp_core_top__DOT___1764_) 
                                                                  | (IData)(dsp_core_top__DOT___1778_))) 
                                                                & (~ 
                                                                   ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                                                    & ((IData)(dsp_core_top__DOT___1791_) 
                                                                       | (IData)(dsp_core_top__DOT___1803_)))))) 
                                                              | ((IData)(dsp_core_top__DOT___1855_) 
                                                                 | (IData)(dsp_core_top__DOT___1868_))))) 
                                                         & (~ 
                                                            ((~ 
                                                              ((~ 
                                                                ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                                                 & ((IData)(dsp_core_top__DOT___1934_) 
                                                                    | (IData)(dsp_core_top__DOT___1946_)))) 
                                                               & (~ 
                                                                  ((IData)(dsp_core_top__DOT___1960_) 
                                                                   | (IData)(__VdfgRegularize_he50b618e_0_119))))) 
                                                             | (~ 
                                                                ((IData)(dsp_core_top__DOT___1908_) 
                                                                 & ((~ (IData)(__VdfgRegularize_he50b618e_0_109)) 
                                                                    & (~ 
                                                                       ((IData)(dsp_core_top__DOT___1881_) 
                                                                        | (IData)(dsp_core_top__DOT___1894_)))))))))))))) 
                                           & (IData)(vlSelfRef.rst_n));
    vlSelfRef.dsp_core_top__DOT___0118_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5318___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1713_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0122_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5314___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1765_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0132_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5304___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1895_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0137_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5299___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1961_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0116_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5320___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1686_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0126_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5310___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1816_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0112_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5324___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1633_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0110_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5326___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1605_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0106_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.rst_n)) 
                                                  | ((IData)(dsp_core_top__DOT___1552_) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelfRef.ce_p)) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5330___Q)))))));
    vlSelfRef.dsp_core_top__DOT___0140_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5296___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___2006_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0167_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.rst_n)) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelfRef.ce_p)) 
                                                       & (IData)(vlSelfRef.pattern_b_detect))) 
                                                     & (~ 
                                                        ((~ 
                                                          ((~ 
                                                            ((~ 
                                                              ((IData)(dsp_core_top__DOT___1591_) 
                                                               | ((IData)(dsp_core_top__DOT___1605_) 
                                                                  | (~ 
                                                                     (((IData)(dsp_core_top__DOT___1577_) 
                                                                       & (IData)(dsp_core_top__DOT___1618_)) 
                                                                      | (IData)(dsp_core_top__DOT___1536_)))))) 
                                                             & (~ 
                                                                ((IData)(dsp_core_top__DOT___1538_) 
                                                                 | ((IData)(dsp_core_top__DOT___1552_) 
                                                                    | (IData)(dsp_core_top__DOT___1564_)))))) 
                                                           | ((~ 
                                                               ((IData)(dsp_core_top__DOT___1633_) 
                                                                & ((IData)(dsp_core_top__DOT___1672_) 
                                                                   & (~ 
                                                                      ((IData)(dsp_core_top__DOT___1647_) 
                                                                       | (IData)(dsp_core_top__DOT___1659_)))))) 
                                                              | (~ 
                                                                 ((IData)(dsp_core_top__DOT___1816_) 
                                                                  & ((IData)(dsp_core_top__DOT___1830_) 
                                                                     & (~ 
                                                                        ((IData)(dsp_core_top__DOT___1792_) 
                                                                         | (IData)(dsp_core_top__DOT___1804_))))))))) 
                                                         & ((~ 
                                                             ((~ 
                                                               ((IData)(dsp_core_top__DOT___1895_) 
                                                                & ((IData)(dsp_core_top__DOT___1909_) 
                                                                   & (~ 
                                                                      ((IData)(dsp_core_top__DOT___1935_) 
                                                                       | ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                                                          & (~ (IData)(__VdfgRegularize_he50b618e_0_109)))))))) 
                                                              | ((~ 
                                                                  ((IData)(dsp_core_top__DOT___1974_) 
                                                                   & ((~ 
                                                                       ((IData)(dsp_core_top__DOT___1947_) 
                                                                        | (IData)(dsp_core_top__DOT___1961_))) 
                                                                      & (IData)(dsp_core_top__DOT___1989_)))) 
                                                                 | (~ 
                                                                    ((IData)(dsp_core_top__DOT___2181_) 
                                                                     & (~ 
                                                                        ((IData)(dsp_core_top__DOT___2110_) 
                                                                         | ((IData)(dsp_core_top__DOT___2123_) 
                                                                            | (~ 
                                                                               (((IData)(dsp_core_top__DOT___2135_) 
                                                                                & (IData)(dsp_core_top__DOT___2148_)) 
                                                                                | (IData)(dsp_core_top__DOT___1536_))))))))))) 
                                                            & (~ 
                                                               ((~ 
                                                                 ((IData)(dsp_core_top__DOT___1699_) 
                                                                  & ((~ 
                                                                      ((IData)(dsp_core_top__DOT___1686_) 
                                                                       | (IData)(dsp_core_top__DOT___1728_))) 
                                                                     & (IData)(dsp_core_top__DOT___1713_)))) 
                                                                | ((~ 
                                                                    ((IData)(dsp_core_top__DOT___1765_) 
                                                                     & ((~ 
                                                                         ((IData)(dsp_core_top__DOT___1740_) 
                                                                          | (IData)(dsp_core_top__DOT___1752_))) 
                                                                        & (IData)(dsp_core_top__DOT___1779_)))) 
                                                                   | (~ 
                                                                      ((~ 
                                                                        ((IData)(dsp_core_top__DOT___2057_) 
                                                                         | ((IData)(dsp_core_top__DOT___2097_) 
                                                                            | (~ 
                                                                               (((IData)(dsp_core_top__DOT___2070_) 
                                                                                & (IData)(dsp_core_top__DOT___2084_)) 
                                                                                | (IData)(dsp_core_top__DOT___1536_)))))) 
                                                                       & ((~ 
                                                                           ((IData)(dsp_core_top__DOT___1843_) 
                                                                            | ((IData)(dsp_core_top__DOT___1882_) 
                                                                               | (~ 
                                                                                (((IData)(dsp_core_top__DOT___1855_) 
                                                                                & (IData)(dsp_core_top__DOT___1868_)) 
                                                                                | (IData)(dsp_core_top__DOT___1536_)))))) 
                                                                          & (~ 
                                                                             ((IData)(dsp_core_top__DOT___2006_) 
                                                                              | ((IData)(dsp_core_top__DOT___2045_) 
                                                                                | (~ 
                                                                                (((IData)(dsp_core_top__DOT___2018_) 
                                                                                & (IData)(dsp_core_top__DOT___2032_)) 
                                                                                | (IData)(dsp_core_top__DOT___1536_)))))))))))))))))));
}

void Vdsp_core_top___024root___eval_ico(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_ico\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VicoTriggered[0U])) {
        Vdsp_core_top___024root___ico_sequent__TOP__0(vlSelf);
    }
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdsp_core_top___024root___dump_triggers__ico(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG

bool Vdsp_core_top___024root___eval_phase__ico(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_phase__ico\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VicoExecute;
    // Body
    Vdsp_core_top___024root___eval_triggers_vec__ico(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vdsp_core_top___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    __VicoExecute = Vdsp_core_top___024root___trigger_anySet__ico(vlSelfRef.__VicoTriggered);
    if (__VicoExecute) {
        Vdsp_core_top___024root___eval_ico(vlSelf);
    }
    return (__VicoExecute);
}

void Vdsp_core_top___024root___eval_triggers_vec__act(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_triggers_vec__act\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VactTriggered[0U] = (QData)((IData)(
                                                    ((IData)(vlSelfRef.clk) 
                                                     & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0)))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
}

bool Vdsp_core_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___trigger_anySet__act\n"); );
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

void Vdsp_core_top___024root___nba_sequent__TOP__0(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___nba_sequent__TOP__0\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ dsp_core_top__DOT___0170_;
    dsp_core_top__DOT___0170_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0171_;
    dsp_core_top__DOT___0171_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0173_;
    dsp_core_top__DOT___0173_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0175_;
    dsp_core_top__DOT___0175_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0177_;
    dsp_core_top__DOT___0177_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0178_;
    dsp_core_top__DOT___0178_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0180_;
    dsp_core_top__DOT___0180_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0181_;
    dsp_core_top__DOT___0181_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0186_;
    dsp_core_top__DOT___0186_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0187_;
    dsp_core_top__DOT___0187_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0193_;
    dsp_core_top__DOT___0193_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0195_;
    dsp_core_top__DOT___0195_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0196_;
    dsp_core_top__DOT___0196_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0198_;
    dsp_core_top__DOT___0198_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0200_;
    dsp_core_top__DOT___0200_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0205_;
    dsp_core_top__DOT___0205_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0212_;
    dsp_core_top__DOT___0212_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0219_;
    dsp_core_top__DOT___0219_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0220_;
    dsp_core_top__DOT___0220_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0226_;
    dsp_core_top__DOT___0226_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0231_;
    dsp_core_top__DOT___0231_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0232_;
    dsp_core_top__DOT___0232_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0238_;
    dsp_core_top__DOT___0238_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0242_;
    dsp_core_top__DOT___0242_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0244_;
    dsp_core_top__DOT___0244_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0249_;
    dsp_core_top__DOT___0249_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0253_;
    dsp_core_top__DOT___0253_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0254_;
    dsp_core_top__DOT___0254_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0264_;
    dsp_core_top__DOT___0264_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0265_;
    dsp_core_top__DOT___0265_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0272_;
    dsp_core_top__DOT___0272_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0276_;
    dsp_core_top__DOT___0276_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0277_;
    dsp_core_top__DOT___0277_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0290_;
    dsp_core_top__DOT___0290_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0291_;
    dsp_core_top__DOT___0291_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0303_;
    dsp_core_top__DOT___0303_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0304_;
    dsp_core_top__DOT___0304_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0315_;
    dsp_core_top__DOT___0315_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0317_;
    dsp_core_top__DOT___0317_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0330_;
    dsp_core_top__DOT___0330_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0342_;
    dsp_core_top__DOT___0342_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0343_;
    dsp_core_top__DOT___0343_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0354_;
    dsp_core_top__DOT___0354_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0355_;
    dsp_core_top__DOT___0355_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0361_;
    dsp_core_top__DOT___0361_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0363_;
    dsp_core_top__DOT___0363_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0365_;
    dsp_core_top__DOT___0365_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0367_;
    dsp_core_top__DOT___0367_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0368_;
    dsp_core_top__DOT___0368_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0369_;
    dsp_core_top__DOT___0369_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0370_;
    dsp_core_top__DOT___0370_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0372_;
    dsp_core_top__DOT___0372_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0373_;
    dsp_core_top__DOT___0373_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0374_;
    dsp_core_top__DOT___0374_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0375_;
    dsp_core_top__DOT___0375_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0376_;
    dsp_core_top__DOT___0376_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0377_;
    dsp_core_top__DOT___0377_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0378_;
    dsp_core_top__DOT___0378_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0379_;
    dsp_core_top__DOT___0379_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0380_;
    dsp_core_top__DOT___0380_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0381_;
    dsp_core_top__DOT___0381_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0382_;
    dsp_core_top__DOT___0382_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0383_;
    dsp_core_top__DOT___0383_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0385_;
    dsp_core_top__DOT___0385_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0386_;
    dsp_core_top__DOT___0386_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0389_;
    dsp_core_top__DOT___0389_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0390_;
    dsp_core_top__DOT___0390_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0396_;
    dsp_core_top__DOT___0396_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0397_;
    dsp_core_top__DOT___0397_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0399_;
    dsp_core_top__DOT___0399_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0400_;
    dsp_core_top__DOT___0400_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0403_;
    dsp_core_top__DOT___0403_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0404_;
    dsp_core_top__DOT___0404_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0407_;
    dsp_core_top__DOT___0407_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0408_;
    dsp_core_top__DOT___0408_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0412_;
    dsp_core_top__DOT___0412_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0413_;
    dsp_core_top__DOT___0413_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0415_;
    dsp_core_top__DOT___0415_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0416_;
    dsp_core_top__DOT___0416_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0417_;
    dsp_core_top__DOT___0417_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0421_;
    dsp_core_top__DOT___0421_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0422_;
    dsp_core_top__DOT___0422_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0424_;
    dsp_core_top__DOT___0424_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0425_;
    dsp_core_top__DOT___0425_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0429_;
    dsp_core_top__DOT___0429_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0430_;
    dsp_core_top__DOT___0430_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0432_;
    dsp_core_top__DOT___0432_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0433_;
    dsp_core_top__DOT___0433_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0437_;
    dsp_core_top__DOT___0437_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0438_;
    dsp_core_top__DOT___0438_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0440_;
    dsp_core_top__DOT___0440_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0441_;
    dsp_core_top__DOT___0441_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0444_;
    dsp_core_top__DOT___0444_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0445_;
    dsp_core_top__DOT___0445_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0447_;
    dsp_core_top__DOT___0447_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0448_;
    dsp_core_top__DOT___0448_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0451_;
    dsp_core_top__DOT___0451_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0452_;
    dsp_core_top__DOT___0452_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0454_;
    dsp_core_top__DOT___0454_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0455_;
    dsp_core_top__DOT___0455_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0458_;
    dsp_core_top__DOT___0458_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0460_;
    dsp_core_top__DOT___0460_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0461_;
    dsp_core_top__DOT___0461_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0463_;
    dsp_core_top__DOT___0463_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0464_;
    dsp_core_top__DOT___0464_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0466_;
    dsp_core_top__DOT___0466_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0467_;
    dsp_core_top__DOT___0467_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0468_;
    dsp_core_top__DOT___0468_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0469_;
    dsp_core_top__DOT___0469_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0470_;
    dsp_core_top__DOT___0470_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0472_;
    dsp_core_top__DOT___0472_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0479_;
    dsp_core_top__DOT___0479_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0481_;
    dsp_core_top__DOT___0481_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0485_;
    dsp_core_top__DOT___0485_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0492_;
    dsp_core_top__DOT___0492_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0493_;
    dsp_core_top__DOT___0493_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0497_;
    dsp_core_top__DOT___0497_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0505_;
    dsp_core_top__DOT___0505_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0506_;
    dsp_core_top__DOT___0506_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0511_;
    dsp_core_top__DOT___0511_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0518_;
    dsp_core_top__DOT___0518_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0520_;
    dsp_core_top__DOT___0520_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0526_;
    dsp_core_top__DOT___0526_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0533_;
    dsp_core_top__DOT___0533_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0534_;
    dsp_core_top__DOT___0534_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0540_;
    dsp_core_top__DOT___0540_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0547_;
    dsp_core_top__DOT___0547_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0549_;
    dsp_core_top__DOT___0549_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0561_;
    dsp_core_top__DOT___0561_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0562_;
    dsp_core_top__DOT___0562_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0572_;
    dsp_core_top__DOT___0572_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0574_;
    dsp_core_top__DOT___0574_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0587_;
    dsp_core_top__DOT___0587_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0588_;
    dsp_core_top__DOT___0588_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0599_;
    dsp_core_top__DOT___0599_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0600_;
    dsp_core_top__DOT___0600_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0612_;
    dsp_core_top__DOT___0612_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0613_;
    dsp_core_top__DOT___0613_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0618_;
    dsp_core_top__DOT___0618_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0620_;
    dsp_core_top__DOT___0620_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0622_;
    dsp_core_top__DOT___0622_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0624_;
    dsp_core_top__DOT___0624_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0625_;
    dsp_core_top__DOT___0625_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0626_;
    dsp_core_top__DOT___0626_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0627_;
    dsp_core_top__DOT___0627_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0628_;
    dsp_core_top__DOT___0628_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0630_;
    dsp_core_top__DOT___0630_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0631_;
    dsp_core_top__DOT___0631_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0636_;
    dsp_core_top__DOT___0636_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0637_;
    dsp_core_top__DOT___0637_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0644_;
    dsp_core_top__DOT___0644_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0646_;
    dsp_core_top__DOT___0646_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0650_;
    dsp_core_top__DOT___0650_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0652_;
    dsp_core_top__DOT___0652_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0653_;
    dsp_core_top__DOT___0653_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0655_;
    dsp_core_top__DOT___0655_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0657_;
    dsp_core_top__DOT___0657_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0659_;
    dsp_core_top__DOT___0659_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0662_;
    dsp_core_top__DOT___0662_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0663_;
    dsp_core_top__DOT___0663_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0665_;
    dsp_core_top__DOT___0665_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0668_;
    dsp_core_top__DOT___0668_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0670_;
    dsp_core_top__DOT___0670_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0677_;
    dsp_core_top__DOT___0677_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0678_;
    dsp_core_top__DOT___0678_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0681_;
    dsp_core_top__DOT___0681_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0682_;
    dsp_core_top__DOT___0682_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0683_;
    dsp_core_top__DOT___0683_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0684_;
    dsp_core_top__DOT___0684_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0689_;
    dsp_core_top__DOT___0689_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0690_;
    dsp_core_top__DOT___0690_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0693_;
    dsp_core_top__DOT___0693_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0694_;
    dsp_core_top__DOT___0694_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0700_;
    dsp_core_top__DOT___0700_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0701_;
    dsp_core_top__DOT___0701_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0704_;
    dsp_core_top__DOT___0704_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0705_;
    dsp_core_top__DOT___0705_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0709_;
    dsp_core_top__DOT___0709_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0710_;
    dsp_core_top__DOT___0710_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0713_;
    dsp_core_top__DOT___0713_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0714_;
    dsp_core_top__DOT___0714_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0718_;
    dsp_core_top__DOT___0718_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0719_;
    dsp_core_top__DOT___0719_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0723_;
    dsp_core_top__DOT___0723_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0724_;
    dsp_core_top__DOT___0724_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0726_;
    dsp_core_top__DOT___0726_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0730_;
    dsp_core_top__DOT___0730_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0731_;
    dsp_core_top__DOT___0731_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0734_;
    dsp_core_top__DOT___0734_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0737_;
    dsp_core_top__DOT___0737_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0739_;
    dsp_core_top__DOT___0739_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0742_;
    dsp_core_top__DOT___0742_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0743_;
    dsp_core_top__DOT___0743_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0744_;
    dsp_core_top__DOT___0744_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0745_;
    dsp_core_top__DOT___0745_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0746_;
    dsp_core_top__DOT___0746_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0747_;
    dsp_core_top__DOT___0747_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0748_;
    dsp_core_top__DOT___0748_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0749_;
    dsp_core_top__DOT___0749_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0750_;
    dsp_core_top__DOT___0750_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0752_;
    dsp_core_top__DOT___0752_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0760_;
    dsp_core_top__DOT___0760_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0762_;
    dsp_core_top__DOT___0762_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0766_;
    dsp_core_top__DOT___0766_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0774_;
    dsp_core_top__DOT___0774_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0776_;
    dsp_core_top__DOT___0776_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0781_;
    dsp_core_top__DOT___0781_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0782_;
    dsp_core_top__DOT___0782_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0790_;
    dsp_core_top__DOT___0790_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0791_;
    dsp_core_top__DOT___0791_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0796_;
    dsp_core_top__DOT___0796_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0798_;
    dsp_core_top__DOT___0798_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0799_;
    dsp_core_top__DOT___0799_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0807_;
    dsp_core_top__DOT___0807_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0808_;
    dsp_core_top__DOT___0808_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0813_;
    dsp_core_top__DOT___0813_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0821_;
    dsp_core_top__DOT___0821_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0822_;
    dsp_core_top__DOT___0822_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0827_;
    dsp_core_top__DOT___0827_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0829_;
    dsp_core_top__DOT___0829_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0830_;
    dsp_core_top__DOT___0830_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0837_;
    dsp_core_top__DOT___0837_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0838_;
    dsp_core_top__DOT___0838_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0843_;
    dsp_core_top__DOT___0843_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0844_;
    dsp_core_top__DOT___0844_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0845_;
    dsp_core_top__DOT___0845_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0852_;
    dsp_core_top__DOT___0852_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0854_;
    dsp_core_top__DOT___0854_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0859_;
    dsp_core_top__DOT___0859_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0866_;
    dsp_core_top__DOT___0866_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0867_;
    dsp_core_top__DOT___0867_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0872_;
    dsp_core_top__DOT___0872_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0879_;
    dsp_core_top__DOT___0879_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0880_;
    dsp_core_top__DOT___0880_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0886_;
    dsp_core_top__DOT___0886_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0894_;
    dsp_core_top__DOT___0894_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0895_;
    dsp_core_top__DOT___0895_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0900_;
    dsp_core_top__DOT___0900_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0910_;
    dsp_core_top__DOT___0910_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0915_;
    dsp_core_top__DOT___0915_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0916_;
    dsp_core_top__DOT___0916_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0917_;
    dsp_core_top__DOT___0917_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0918_;
    dsp_core_top__DOT___0918_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0923_;
    dsp_core_top__DOT___0923_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0924_;
    dsp_core_top__DOT___0924_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0933_;
    dsp_core_top__DOT___0933_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0938_;
    dsp_core_top__DOT___0938_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0939_;
    dsp_core_top__DOT___0939_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0941_;
    dsp_core_top__DOT___0941_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0947_;
    dsp_core_top__DOT___0947_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0948_;
    dsp_core_top__DOT___0948_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0949_;
    dsp_core_top__DOT___0949_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0950_;
    dsp_core_top__DOT___0950_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0951_;
    dsp_core_top__DOT___0951_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0952_;
    dsp_core_top__DOT___0952_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0954_;
    dsp_core_top__DOT___0954_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0956_;
    dsp_core_top__DOT___0956_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0958_;
    dsp_core_top__DOT___0958_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0960_;
    dsp_core_top__DOT___0960_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0962_;
    dsp_core_top__DOT___0962_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0963_;
    dsp_core_top__DOT___0963_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0964_;
    dsp_core_top__DOT___0964_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0965_;
    dsp_core_top__DOT___0965_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0968_;
    dsp_core_top__DOT___0968_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0969_;
    dsp_core_top__DOT___0969_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0971_;
    dsp_core_top__DOT___0971_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0974_;
    dsp_core_top__DOT___0974_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0975_;
    dsp_core_top__DOT___0975_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0976_;
    dsp_core_top__DOT___0976_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0977_;
    dsp_core_top__DOT___0977_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0979_;
    dsp_core_top__DOT___0979_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0982_;
    dsp_core_top__DOT___0982_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0984_;
    dsp_core_top__DOT___0984_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0986_;
    dsp_core_top__DOT___0986_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0989_;
    dsp_core_top__DOT___0989_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0990_;
    dsp_core_top__DOT___0990_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0992_;
    dsp_core_top__DOT___0992_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0995_;
    dsp_core_top__DOT___0995_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0996_;
    dsp_core_top__DOT___0996_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0997_;
    dsp_core_top__DOT___0997_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___0998_;
    dsp_core_top__DOT___0998_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1001_;
    dsp_core_top__DOT___1001_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1003_;
    dsp_core_top__DOT___1003_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1004_;
    dsp_core_top__DOT___1004_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1005_;
    dsp_core_top__DOT___1005_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1008_;
    dsp_core_top__DOT___1008_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1009_;
    dsp_core_top__DOT___1009_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1011_;
    dsp_core_top__DOT___1011_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1012_;
    dsp_core_top__DOT___1012_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1015_;
    dsp_core_top__DOT___1015_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1016_;
    dsp_core_top__DOT___1016_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1017_;
    dsp_core_top__DOT___1017_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1020_;
    dsp_core_top__DOT___1020_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1021_;
    dsp_core_top__DOT___1021_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1022_;
    dsp_core_top__DOT___1022_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1025_;
    dsp_core_top__DOT___1025_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1027_;
    dsp_core_top__DOT___1027_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1028_;
    dsp_core_top__DOT___1028_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1029_;
    dsp_core_top__DOT___1029_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1031_;
    dsp_core_top__DOT___1031_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1033_;
    dsp_core_top__DOT___1033_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1034_;
    dsp_core_top__DOT___1034_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1037_;
    dsp_core_top__DOT___1037_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1038_;
    dsp_core_top__DOT___1038_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1039_;
    dsp_core_top__DOT___1039_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1041_;
    dsp_core_top__DOT___1041_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1043_;
    dsp_core_top__DOT___1043_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1044_;
    dsp_core_top__DOT___1044_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1047_;
    dsp_core_top__DOT___1047_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1048_;
    dsp_core_top__DOT___1048_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1049_;
    dsp_core_top__DOT___1049_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1050_;
    dsp_core_top__DOT___1050_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1053_;
    dsp_core_top__DOT___1053_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1056_;
    dsp_core_top__DOT___1056_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1057_;
    dsp_core_top__DOT___1057_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1060_;
    dsp_core_top__DOT___1060_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1061_;
    dsp_core_top__DOT___1061_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1064_;
    dsp_core_top__DOT___1064_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1067_;
    dsp_core_top__DOT___1067_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1068_;
    dsp_core_top__DOT___1068_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1071_;
    dsp_core_top__DOT___1071_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1072_;
    dsp_core_top__DOT___1072_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1075_;
    dsp_core_top__DOT___1075_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1076_;
    dsp_core_top__DOT___1076_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1079_;
    dsp_core_top__DOT___1079_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1080_;
    dsp_core_top__DOT___1080_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1083_;
    dsp_core_top__DOT___1083_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1085_;
    dsp_core_top__DOT___1085_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1086_;
    dsp_core_top__DOT___1086_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1089_;
    dsp_core_top__DOT___1089_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1090_;
    dsp_core_top__DOT___1090_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1092_;
    dsp_core_top__DOT___1092_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1094_;
    dsp_core_top__DOT___1094_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1095_;
    dsp_core_top__DOT___1095_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1096_;
    dsp_core_top__DOT___1096_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1097_;
    dsp_core_top__DOT___1097_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1098_;
    dsp_core_top__DOT___1098_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1099_;
    dsp_core_top__DOT___1099_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1100_;
    dsp_core_top__DOT___1100_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1102_;
    dsp_core_top__DOT___1102_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1103_;
    dsp_core_top__DOT___1103_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1104_;
    dsp_core_top__DOT___1104_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1105_;
    dsp_core_top__DOT___1105_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1107_;
    dsp_core_top__DOT___1107_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1108_;
    dsp_core_top__DOT___1108_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1109_;
    dsp_core_top__DOT___1109_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1110_;
    dsp_core_top__DOT___1110_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1111_;
    dsp_core_top__DOT___1111_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1112_;
    dsp_core_top__DOT___1112_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1113_;
    dsp_core_top__DOT___1113_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1114_;
    dsp_core_top__DOT___1114_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1115_;
    dsp_core_top__DOT___1115_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1116_;
    dsp_core_top__DOT___1116_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1117_;
    dsp_core_top__DOT___1117_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1118_;
    dsp_core_top__DOT___1118_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1119_;
    dsp_core_top__DOT___1119_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1121_;
    dsp_core_top__DOT___1121_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1122_;
    dsp_core_top__DOT___1122_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1123_;
    dsp_core_top__DOT___1123_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1125_;
    dsp_core_top__DOT___1125_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1126_;
    dsp_core_top__DOT___1126_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1127_;
    dsp_core_top__DOT___1127_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1128_;
    dsp_core_top__DOT___1128_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1129_;
    dsp_core_top__DOT___1129_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1131_;
    dsp_core_top__DOT___1131_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1132_;
    dsp_core_top__DOT___1132_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1133_;
    dsp_core_top__DOT___1133_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1134_;
    dsp_core_top__DOT___1134_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1136_;
    dsp_core_top__DOT___1136_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1139_;
    dsp_core_top__DOT___1139_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1140_;
    dsp_core_top__DOT___1140_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1142_;
    dsp_core_top__DOT___1142_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1143_;
    dsp_core_top__DOT___1143_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1144_;
    dsp_core_top__DOT___1144_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1145_;
    dsp_core_top__DOT___1145_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1147_;
    dsp_core_top__DOT___1147_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1148_;
    dsp_core_top__DOT___1148_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1149_;
    dsp_core_top__DOT___1149_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1152_;
    dsp_core_top__DOT___1152_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1153_;
    dsp_core_top__DOT___1153_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1154_;
    dsp_core_top__DOT___1154_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1156_;
    dsp_core_top__DOT___1156_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1157_;
    dsp_core_top__DOT___1157_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1158_;
    dsp_core_top__DOT___1158_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1162_;
    dsp_core_top__DOT___1162_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1163_;
    dsp_core_top__DOT___1163_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1164_;
    dsp_core_top__DOT___1164_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1166_;
    dsp_core_top__DOT___1166_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1167_;
    dsp_core_top__DOT___1167_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1168_;
    dsp_core_top__DOT___1168_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1169_;
    dsp_core_top__DOT___1169_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1171_;
    dsp_core_top__DOT___1171_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1173_;
    dsp_core_top__DOT___1173_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1176_;
    dsp_core_top__DOT___1176_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1177_;
    dsp_core_top__DOT___1177_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1180_;
    dsp_core_top__DOT___1180_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1181_;
    dsp_core_top__DOT___1181_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1183_;
    dsp_core_top__DOT___1183_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1184_;
    dsp_core_top__DOT___1184_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1185_;
    dsp_core_top__DOT___1185_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1188_;
    dsp_core_top__DOT___1188_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1189_;
    dsp_core_top__DOT___1189_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1190_;
    dsp_core_top__DOT___1190_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1192_;
    dsp_core_top__DOT___1192_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1193_;
    dsp_core_top__DOT___1193_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1194_;
    dsp_core_top__DOT___1194_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1198_;
    dsp_core_top__DOT___1198_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1199_;
    dsp_core_top__DOT___1199_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1200_;
    dsp_core_top__DOT___1200_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1202_;
    dsp_core_top__DOT___1202_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1203_;
    dsp_core_top__DOT___1203_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1205_;
    dsp_core_top__DOT___1205_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1206_;
    dsp_core_top__DOT___1206_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1207_;
    dsp_core_top__DOT___1207_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1208_;
    dsp_core_top__DOT___1208_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1209_;
    dsp_core_top__DOT___1209_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1212_;
    dsp_core_top__DOT___1212_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1213_;
    dsp_core_top__DOT___1213_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1214_;
    dsp_core_top__DOT___1214_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1217_;
    dsp_core_top__DOT___1217_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1218_;
    dsp_core_top__DOT___1218_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1221_;
    dsp_core_top__DOT___1221_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1223_;
    dsp_core_top__DOT___1223_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1224_;
    dsp_core_top__DOT___1224_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1225_;
    dsp_core_top__DOT___1225_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1226_;
    dsp_core_top__DOT___1226_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1230_;
    dsp_core_top__DOT___1230_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1231_;
    dsp_core_top__DOT___1231_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1232_;
    dsp_core_top__DOT___1232_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1234_;
    dsp_core_top__DOT___1234_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1235_;
    dsp_core_top__DOT___1235_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1237_;
    dsp_core_top__DOT___1237_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1239_;
    dsp_core_top__DOT___1239_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1240_;
    dsp_core_top__DOT___1240_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1244_;
    dsp_core_top__DOT___1244_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1246_;
    dsp_core_top__DOT___1246_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1251_;
    dsp_core_top__DOT___1251_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1252_;
    dsp_core_top__DOT___1252_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1253_;
    dsp_core_top__DOT___1253_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1256_;
    dsp_core_top__DOT___1256_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1259_;
    dsp_core_top__DOT___1259_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1260_;
    dsp_core_top__DOT___1260_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1261_;
    dsp_core_top__DOT___1261_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1263_;
    dsp_core_top__DOT___1263_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1264_;
    dsp_core_top__DOT___1264_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1268_;
    dsp_core_top__DOT___1268_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1269_;
    dsp_core_top__DOT___1269_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1275_;
    dsp_core_top__DOT___1275_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1277_;
    dsp_core_top__DOT___1277_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1278_;
    dsp_core_top__DOT___1278_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1280_;
    dsp_core_top__DOT___1280_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1282_;
    dsp_core_top__DOT___1282_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1284_;
    dsp_core_top__DOT___1284_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1289_;
    dsp_core_top__DOT___1289_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1290_;
    dsp_core_top__DOT___1290_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1296_;
    dsp_core_top__DOT___1296_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1297_;
    dsp_core_top__DOT___1297_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1299_;
    dsp_core_top__DOT___1299_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1300_;
    dsp_core_top__DOT___1300_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1302_;
    dsp_core_top__DOT___1302_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1304_;
    dsp_core_top__DOT___1304_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1307_;
    dsp_core_top__DOT___1307_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1319_;
    dsp_core_top__DOT___1319_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1320_;
    dsp_core_top__DOT___1320_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1330_;
    dsp_core_top__DOT___1330_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1331_;
    dsp_core_top__DOT___1331_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1339_;
    dsp_core_top__DOT___1339_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1346_;
    dsp_core_top__DOT___1346_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1348_;
    dsp_core_top__DOT___1348_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1349_;
    dsp_core_top__DOT___1349_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1350_;
    dsp_core_top__DOT___1350_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1352_;
    dsp_core_top__DOT___1352_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1356_;
    dsp_core_top__DOT___1356_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1358_;
    dsp_core_top__DOT___1358_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1370_;
    dsp_core_top__DOT___1370_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1374_;
    dsp_core_top__DOT___1374_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1377_;
    dsp_core_top__DOT___1377_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1379_;
    dsp_core_top__DOT___1379_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1384_;
    dsp_core_top__DOT___1384_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1386_;
    dsp_core_top__DOT___1386_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1395_;
    dsp_core_top__DOT___1395_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1397_;
    dsp_core_top__DOT___1397_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1433_;
    dsp_core_top__DOT___1433_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1435_;
    dsp_core_top__DOT___1435_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1437_;
    dsp_core_top__DOT___1437_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1452_;
    dsp_core_top__DOT___1452_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1454_;
    dsp_core_top__DOT___1454_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1455_;
    dsp_core_top__DOT___1455_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1457_;
    dsp_core_top__DOT___1457_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1458_;
    dsp_core_top__DOT___1458_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1460_;
    dsp_core_top__DOT___1460_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1462_;
    dsp_core_top__DOT___1462_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1463_;
    dsp_core_top__DOT___1463_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1477_;
    dsp_core_top__DOT___1477_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1478_;
    dsp_core_top__DOT___1478_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1481_;
    dsp_core_top__DOT___1481_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1507_;
    dsp_core_top__DOT___1507_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1508_;
    dsp_core_top__DOT___1508_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1509_;
    dsp_core_top__DOT___1509_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1510_;
    dsp_core_top__DOT___1510_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1514_;
    dsp_core_top__DOT___1514_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1515_;
    dsp_core_top__DOT___1515_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1517_;
    dsp_core_top__DOT___1517_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1518_;
    dsp_core_top__DOT___1518_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1535_;
    dsp_core_top__DOT___1535_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1536_;
    dsp_core_top__DOT___1536_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1538_;
    dsp_core_top__DOT___1538_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1551_;
    dsp_core_top__DOT___1551_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1552_;
    dsp_core_top__DOT___1552_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1564_;
    dsp_core_top__DOT___1564_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1577_;
    dsp_core_top__DOT___1577_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1590_;
    dsp_core_top__DOT___1590_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1591_;
    dsp_core_top__DOT___1591_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1605_;
    dsp_core_top__DOT___1605_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1618_;
    dsp_core_top__DOT___1618_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1619_;
    dsp_core_top__DOT___1619_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1632_;
    dsp_core_top__DOT___1632_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1633_;
    dsp_core_top__DOT___1633_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1647_;
    dsp_core_top__DOT___1647_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1659_;
    dsp_core_top__DOT___1659_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1671_;
    dsp_core_top__DOT___1671_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1672_;
    dsp_core_top__DOT___1672_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1686_;
    dsp_core_top__DOT___1686_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1698_;
    dsp_core_top__DOT___1698_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1699_;
    dsp_core_top__DOT___1699_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1712_;
    dsp_core_top__DOT___1712_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1713_;
    dsp_core_top__DOT___1713_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1727_;
    dsp_core_top__DOT___1727_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1728_;
    dsp_core_top__DOT___1728_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1739_;
    dsp_core_top__DOT___1739_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1740_;
    dsp_core_top__DOT___1740_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1751_;
    dsp_core_top__DOT___1751_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1752_;
    dsp_core_top__DOT___1752_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1764_;
    dsp_core_top__DOT___1764_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1765_;
    dsp_core_top__DOT___1765_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1778_;
    dsp_core_top__DOT___1778_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1779_;
    dsp_core_top__DOT___1779_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1791_;
    dsp_core_top__DOT___1791_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1792_;
    dsp_core_top__DOT___1792_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1803_;
    dsp_core_top__DOT___1803_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1804_;
    dsp_core_top__DOT___1804_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1816_;
    dsp_core_top__DOT___1816_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1829_;
    dsp_core_top__DOT___1829_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1830_;
    dsp_core_top__DOT___1830_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1843_;
    dsp_core_top__DOT___1843_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1855_;
    dsp_core_top__DOT___1855_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1868_;
    dsp_core_top__DOT___1868_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1881_;
    dsp_core_top__DOT___1881_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1882_;
    dsp_core_top__DOT___1882_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1894_;
    dsp_core_top__DOT___1894_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1895_;
    dsp_core_top__DOT___1895_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1908_;
    dsp_core_top__DOT___1908_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1909_;
    dsp_core_top__DOT___1909_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1934_;
    dsp_core_top__DOT___1934_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1935_;
    dsp_core_top__DOT___1935_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1946_;
    dsp_core_top__DOT___1946_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1947_;
    dsp_core_top__DOT___1947_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1951_;
    dsp_core_top__DOT___1951_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1960_;
    dsp_core_top__DOT___1960_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1961_;
    dsp_core_top__DOT___1961_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1974_;
    dsp_core_top__DOT___1974_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1988_;
    dsp_core_top__DOT___1988_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___1989_;
    dsp_core_top__DOT___1989_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2005_;
    dsp_core_top__DOT___2005_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2006_;
    dsp_core_top__DOT___2006_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2018_;
    dsp_core_top__DOT___2018_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2032_;
    dsp_core_top__DOT___2032_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2045_;
    dsp_core_top__DOT___2045_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2057_;
    dsp_core_top__DOT___2057_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2070_;
    dsp_core_top__DOT___2070_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2084_;
    dsp_core_top__DOT___2084_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2097_;
    dsp_core_top__DOT___2097_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2109_;
    dsp_core_top__DOT___2109_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2110_;
    dsp_core_top__DOT___2110_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2122_;
    dsp_core_top__DOT___2122_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2123_;
    dsp_core_top__DOT___2123_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2135_;
    dsp_core_top__DOT___2135_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2148_;
    dsp_core_top__DOT___2148_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2153_;
    dsp_core_top__DOT___2153_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2154_;
    dsp_core_top__DOT___2154_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2181_;
    dsp_core_top__DOT___2181_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2456_;
    dsp_core_top__DOT___2456_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2457_;
    dsp_core_top__DOT___2457_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2461_;
    dsp_core_top__DOT___2461_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2462_;
    dsp_core_top__DOT___2462_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2463_;
    dsp_core_top__DOT___2463_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2466_;
    dsp_core_top__DOT___2466_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2467_;
    dsp_core_top__DOT___2467_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2474_;
    dsp_core_top__DOT___2474_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2475_;
    dsp_core_top__DOT___2475_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2483_;
    dsp_core_top__DOT___2483_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2484_;
    dsp_core_top__DOT___2484_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2485_;
    dsp_core_top__DOT___2485_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2488_;
    dsp_core_top__DOT___2488_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2489_;
    dsp_core_top__DOT___2489_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2495_;
    dsp_core_top__DOT___2495_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2500_;
    dsp_core_top__DOT___2500_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2501_;
    dsp_core_top__DOT___2501_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2508_;
    dsp_core_top__DOT___2508_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2513_;
    dsp_core_top__DOT___2513_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2514_;
    dsp_core_top__DOT___2514_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2522_;
    dsp_core_top__DOT___2522_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2523_;
    dsp_core_top__DOT___2523_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2533_;
    dsp_core_top__DOT___2533_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2535_;
    dsp_core_top__DOT___2535_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2544_;
    dsp_core_top__DOT___2544_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2545_;
    dsp_core_top__DOT___2545_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2554_;
    dsp_core_top__DOT___2554_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2555_;
    dsp_core_top__DOT___2555_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2564_;
    dsp_core_top__DOT___2564_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2565_;
    dsp_core_top__DOT___2565_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2570_;
    dsp_core_top__DOT___2570_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2572_;
    dsp_core_top__DOT___2572_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2574_;
    dsp_core_top__DOT___2574_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2576_;
    dsp_core_top__DOT___2576_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2577_;
    dsp_core_top__DOT___2577_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2578_;
    dsp_core_top__DOT___2578_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2580_;
    dsp_core_top__DOT___2580_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2581_;
    dsp_core_top__DOT___2581_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2585_;
    dsp_core_top__DOT___2585_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2587_;
    dsp_core_top__DOT___2587_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2588_;
    dsp_core_top__DOT___2588_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2590_;
    dsp_core_top__DOT___2590_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2591_;
    dsp_core_top__DOT___2591_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2592_;
    dsp_core_top__DOT___2592_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2593_;
    dsp_core_top__DOT___2593_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2594_;
    dsp_core_top__DOT___2594_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2595_;
    dsp_core_top__DOT___2595_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2599_;
    dsp_core_top__DOT___2599_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2600_;
    dsp_core_top__DOT___2600_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2602_;
    dsp_core_top__DOT___2602_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2603_;
    dsp_core_top__DOT___2603_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2604_;
    dsp_core_top__DOT___2604_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2608_;
    dsp_core_top__DOT___2608_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2610_;
    dsp_core_top__DOT___2610_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2612_;
    dsp_core_top__DOT___2612_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2613_;
    dsp_core_top__DOT___2613_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2617_;
    dsp_core_top__DOT___2617_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2618_;
    dsp_core_top__DOT___2618_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2620_;
    dsp_core_top__DOT___2620_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2621_;
    dsp_core_top__DOT___2621_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2625_;
    dsp_core_top__DOT___2625_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2626_;
    dsp_core_top__DOT___2626_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2628_;
    dsp_core_top__DOT___2628_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2629_;
    dsp_core_top__DOT___2629_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2632_;
    dsp_core_top__DOT___2632_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2633_;
    dsp_core_top__DOT___2633_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2635_;
    dsp_core_top__DOT___2635_ = 0;
    CData/*0:0*/ dsp_core_top__DOT___2636_;
    dsp_core_top__DOT___2636_ = 0;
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
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_5;
    __VdfgRegularize_he50b618e_0_5 = 0;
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
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_24;
    __VdfgRegularize_he50b618e_0_24 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_34;
    __VdfgRegularize_he50b618e_0_34 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_44;
    __VdfgRegularize_he50b618e_0_44 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_54;
    __VdfgRegularize_he50b618e_0_54 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_79;
    __VdfgRegularize_he50b618e_0_79 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_80;
    __VdfgRegularize_he50b618e_0_80 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_109;
    __VdfgRegularize_he50b618e_0_109 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_119;
    __VdfgRegularize_he50b618e_0_119 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_134;
    __VdfgRegularize_he50b618e_0_134 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_138;
    __VdfgRegularize_he50b618e_0_138 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_148;
    __VdfgRegularize_he50b618e_0_148 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_157;
    __VdfgRegularize_he50b618e_0_157 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_158;
    __VdfgRegularize_he50b618e_0_158 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_159;
    __VdfgRegularize_he50b618e_0_159 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_160;
    __VdfgRegularize_he50b618e_0_160 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_161;
    __VdfgRegularize_he50b618e_0_161 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_163;
    __VdfgRegularize_he50b618e_0_163 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_164;
    __VdfgRegularize_he50b618e_0_164 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_165;
    __VdfgRegularize_he50b618e_0_165 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_168;
    __VdfgRegularize_he50b618e_0_168 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_169;
    __VdfgRegularize_he50b618e_0_169 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_171;
    __VdfgRegularize_he50b618e_0_171 = 0;
    // Body
    vlSelfRef.underflow = vlSelfRef.dsp_core_top__DOT___0156_;
    vlSelfRef.overflow = vlSelfRef.dsp_core_top__DOT___0157_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5281___Q 
        = vlSelfRef.dsp_core_top__DOT___0154_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5283___Q 
        = vlSelfRef.dsp_core_top__DOT___0152_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5282___Q 
        = vlSelfRef.dsp_core_top__DOT___0153_;
    vlSelfRef.pattern_b_detect = vlSelfRef.dsp_core_top__DOT___0167_;
    vlSelfRef.pattern_detect = vlSelfRef.dsp_core_top__DOT___0155_;
    vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esat_en_q 
        = vlSelfRef.dsp_core_top__DOT___0169_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5335___Q 
        = vlSelfRef.dsp_core_top__DOT___0102_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5383___Q 
        = vlSelfRef.dsp_core_top__DOT___0160_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5334___Q 
        = vlSelfRef.dsp_core_top__DOT___0103_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5382___Q 
        = vlSelfRef.dsp_core_top__DOT___0055_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5333___Q 
        = vlSelfRef.dsp_core_top__DOT___0104_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5381___Q 
        = vlSelfRef.dsp_core_top__DOT___0056_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5419___Q 
        = vlSelfRef.dsp_core_top__DOT___0020_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5428___Q 
        = vlSelfRef.dsp_core_top__DOT___0162_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5380___Q 
        = vlSelfRef.dsp_core_top__DOT___0057_;
    vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__ 
        = vlSelfRef.dsp_core_top__DOT___0008_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5434___Q 
        = vlSelfRef.dsp_core_top__DOT___0164_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5371___Q 
        = vlSelfRef.dsp_core_top__DOT___0066_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5427___Q 
        = vlSelfRef.dsp_core_top__DOT___0012_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5407___Q 
        = vlSelfRef.dsp_core_top__DOT___0032_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5436___Q 
        = vlSelfRef.dsp_core_top__DOT___0006_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5437___Q 
        = vlSelfRef.dsp_core_top__DOT___0165_;
    vlSelfRef.carry_cas_out = vlSelfRef.dsp_core_top__DOT___0158_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5418___Q 
        = vlSelfRef.dsp_core_top__DOT___0021_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5379___Q 
        = vlSelfRef.dsp_core_top__DOT___0058_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5370___Q 
        = vlSelfRef.dsp_core_top__DOT___0067_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5426___Q 
        = vlSelfRef.dsp_core_top__DOT___0013_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5359___Q 
        = vlSelfRef.dsp_core_top__DOT___0078_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5378___Q 
        = vlSelfRef.dsp_core_top__DOT___0059_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5425___Q 
        = vlSelfRef.dsp_core_top__DOT___0014_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5377___Q 
        = vlSelfRef.dsp_core_top__DOT___0060_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5417___Q 
        = vlSelfRef.dsp_core_top__DOT___0022_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5406___Q 
        = vlSelfRef.dsp_core_top__DOT___0033_;
    vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__ 
        = vlSelfRef.dsp_core_top__DOT___0007_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5424___Q 
        = vlSelfRef.dsp_core_top__DOT___0015_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5358___Q 
        = vlSelfRef.dsp_core_top__DOT___0079_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5376___Q 
        = vlSelfRef.dsp_core_top__DOT___0061_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5369___Q 
        = vlSelfRef.dsp_core_top__DOT___0068_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5420___Q 
        = vlSelfRef.dsp_core_top__DOT___0019_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5423___Q 
        = vlSelfRef.dsp_core_top__DOT___0016_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5372___Q 
        = vlSelfRef.dsp_core_top__DOT___0065_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5416___Q 
        = vlSelfRef.dsp_core_top__DOT___0023_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5375___Q 
        = vlSelfRef.dsp_core_top__DOT___0062_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5422___Q 
        = vlSelfRef.dsp_core_top__DOT___0017_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5368___Q 
        = vlSelfRef.dsp_core_top__DOT___0069_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5374___Q 
        = vlSelfRef.dsp_core_top__DOT___0063_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5421___Q 
        = vlSelfRef.dsp_core_top__DOT___0018_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5415___Q 
        = vlSelfRef.dsp_core_top__DOT___0024_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5373___Q 
        = vlSelfRef.dsp_core_top__DOT___0064_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5325___Q 
        = vlSelfRef.dsp_core_top__DOT___0111_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5367___Q 
        = vlSelfRef.dsp_core_top__DOT___0070_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5405___Q 
        = vlSelfRef.dsp_core_top__DOT___0034_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5414___Q 
        = vlSelfRef.dsp_core_top__DOT___0025_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5395___Q 
        = vlSelfRef.dsp_core_top__DOT___0043_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5357___Q 
        = vlSelfRef.dsp_core_top__DOT___0080_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5404___Q 
        = vlSelfRef.dsp_core_top__DOT___0035_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5366___Q 
        = vlSelfRef.dsp_core_top__DOT___0071_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5324___Q 
        = vlSelfRef.dsp_core_top__DOT___0112_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5413___Q 
        = vlSelfRef.dsp_core_top__DOT___0026_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5356___Q 
        = vlSelfRef.dsp_core_top__DOT___0081_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5331___Q 
        = vlSelfRef.dsp_core_top__DOT___0105_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5403___Q 
        = vlSelfRef.dsp_core_top__DOT___0036_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5347___Q 
        = vlSelfRef.dsp_core_top__DOT___0090_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5365___Q 
        = vlSelfRef.dsp_core_top__DOT___0072_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5355___Q 
        = vlSelfRef.dsp_core_top__DOT___0082_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5412___Q 
        = vlSelfRef.dsp_core_top__DOT___0027_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5408___Q 
        = vlSelfRef.dsp_core_top__DOT___0031_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5330___Q 
        = vlSelfRef.dsp_core_top__DOT___0106_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5402___Q 
        = vlSelfRef.dsp_core_top__DOT___0037_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5364___Q 
        = vlSelfRef.dsp_core_top__DOT___0073_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5360___Q 
        = vlSelfRef.dsp_core_top__DOT___0077_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5354___Q 
        = vlSelfRef.dsp_core_top__DOT___0083_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5320___Q 
        = vlSelfRef.dsp_core_top__DOT___0116_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5394___Q 
        = vlSelfRef.dsp_core_top__DOT___0044_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5323___Q 
        = vlSelfRef.dsp_core_top__DOT___0113_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5411___Q 
        = vlSelfRef.dsp_core_top__DOT___0028_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5296___Q 
        = vlSelfRef.dsp_core_top__DOT___0140_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5401___Q 
        = vlSelfRef.dsp_core_top__DOT___0161_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5329___Q 
        = vlSelfRef.dsp_core_top__DOT___0107_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5321___Q 
        = vlSelfRef.dsp_core_top__DOT___0115_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5363___Q 
        = vlSelfRef.dsp_core_top__DOT___0074_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5326___Q 
        = vlSelfRef.dsp_core_top__DOT___0110_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5353___Q 
        = vlSelfRef.dsp_core_top__DOT___0084_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5319___Q 
        = vlSelfRef.dsp_core_top__DOT___0117_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5346___Q 
        = vlSelfRef.dsp_core_top__DOT___0091_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5410___Q 
        = vlSelfRef.dsp_core_top__DOT___0029_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5322___Q 
        = vlSelfRef.dsp_core_top__DOT___0114_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5400___Q 
        = vlSelfRef.dsp_core_top__DOT___0038_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5362___Q 
        = vlSelfRef.dsp_core_top__DOT___0075_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5328___Q 
        = vlSelfRef.dsp_core_top__DOT___0108_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5396___Q 
        = vlSelfRef.dsp_core_top__DOT___0042_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5409___Q 
        = vlSelfRef.dsp_core_top__DOT___0030_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5352___Q 
        = vlSelfRef.dsp_core_top__DOT___0085_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5361___Q 
        = vlSelfRef.dsp_core_top__DOT___0076_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5318___Q 
        = vlSelfRef.dsp_core_top__DOT___0118_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5348___Q 
        = vlSelfRef.dsp_core_top__DOT___0089_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5327___Q 
        = vlSelfRef.dsp_core_top__DOT___0109_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5399___Q 
        = vlSelfRef.dsp_core_top__DOT___0039_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5351___Q 
        = vlSelfRef.dsp_core_top__DOT___0086_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5393___Q 
        = vlSelfRef.dsp_core_top__DOT___0045_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5295___Q 
        = vlSelfRef.dsp_core_top__DOT___0141_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5398___Q 
        = vlSelfRef.dsp_core_top__DOT___0040_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5313___Q 
        = vlSelfRef.dsp_core_top__DOT___0123_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5317___Q 
        = vlSelfRef.dsp_core_top__DOT___0119_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5345___Q 
        = vlSelfRef.dsp_core_top__DOT___0092_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5350___Q 
        = vlSelfRef.dsp_core_top__DOT___0087_;
    vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q 
        = vlSelfRef.dsp_core_top__DOT___0166_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5397___Q 
        = vlSelfRef.dsp_core_top__DOT___0041_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5349___Q 
        = vlSelfRef.dsp_core_top__DOT___0088_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5301___Q 
        = vlSelfRef.dsp_core_top__DOT___0135_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5314___Q 
        = vlSelfRef.dsp_core_top__DOT___0122_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5316___Q 
        = vlSelfRef.dsp_core_top__DOT___0120_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5297___Q 
        = vlSelfRef.dsp_core_top__DOT___0139_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5392___Q 
        = vlSelfRef.dsp_core_top__DOT___0046_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5332___Q 
        = vlSelfRef.dsp_core_top__DOT___0159_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5312___Q 
        = vlSelfRef.dsp_core_top__DOT___0124_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5344___Q 
        = vlSelfRef.dsp_core_top__DOT___0093_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5300___Q 
        = vlSelfRef.dsp_core_top__DOT___0136_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5315___Q 
        = vlSelfRef.dsp_core_top__DOT___0121_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5294___Q 
        = vlSelfRef.dsp_core_top__DOT___0142_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5391___Q 
        = vlSelfRef.dsp_core_top__DOT___0047_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5299___Q 
        = vlSelfRef.dsp_core_top__DOT___0137_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5311___Q 
        = vlSelfRef.dsp_core_top__DOT___0125_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5343___Q 
        = vlSelfRef.dsp_core_top__DOT___0094_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5390___Q 
        = vlSelfRef.dsp_core_top__DOT___0048_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5389___Q 
        = vlSelfRef.dsp_core_top__DOT___0049_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5308___Q 
        = vlSelfRef.dsp_core_top__DOT___0128_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5307___Q 
        = vlSelfRef.dsp_core_top__DOT___0129_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5298___Q 
        = vlSelfRef.dsp_core_top__DOT___0138_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5342___Q 
        = vlSelfRef.dsp_core_top__DOT___0095_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5341___Q 
        = vlSelfRef.dsp_core_top__DOT___0096_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5309___Q 
        = vlSelfRef.dsp_core_top__DOT___0127_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5310___Q 
        = vlSelfRef.dsp_core_top__DOT___0126_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5293___Q 
        = vlSelfRef.dsp_core_top__DOT___0143_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5384___Q 
        = vlSelfRef.dsp_core_top__DOT___0054_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5387___Q 
        = vlSelfRef.dsp_core_top__DOT___0051_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5339___Q 
        = vlSelfRef.dsp_core_top__DOT___0098_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5388___Q 
        = vlSelfRef.dsp_core_top__DOT___0050_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5305___Q 
        = vlSelfRef.dsp_core_top__DOT___0131_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5292___Q 
        = vlSelfRef.dsp_core_top__DOT___0144_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5386___Q 
        = vlSelfRef.dsp_core_top__DOT___0052_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5340___Q 
        = vlSelfRef.dsp_core_top__DOT___0097_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5306___Q 
        = vlSelfRef.dsp_core_top__DOT___0130_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5338___Q 
        = vlSelfRef.dsp_core_top__DOT___0099_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5291___Q 
        = vlSelfRef.dsp_core_top__DOT___0145_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5290___Q 
        = vlSelfRef.dsp_core_top__DOT___0146_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5304___Q 
        = vlSelfRef.dsp_core_top__DOT___0132_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5385___Q 
        = vlSelfRef.dsp_core_top__DOT___0053_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5288___Q 
        = vlSelfRef.dsp_core_top__DOT___0148_;
    vlSelfRef.dsp_core_top__DOT__c_pipe__BRA__0__KET__ 
        = vlSelfRef.dsp_core_top__DOT___0101_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5302___Q 
        = vlSelfRef.dsp_core_top__DOT___0134_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5442___Q 
        = vlSelfRef.dsp_core_top__DOT___0003_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5443___Q 
        = vlSelfRef.dsp_core_top__DOT___0002_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5289___Q 
        = vlSelfRef.dsp_core_top__DOT___0147_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5287___Q 
        = vlSelfRef.dsp_core_top__DOT___0149_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5285___Q 
        = vlSelfRef.dsp_core_top__DOT___0151_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5337___Q 
        = vlSelfRef.dsp_core_top__DOT___0100_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5303___Q 
        = vlSelfRef.dsp_core_top__DOT___0133_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5286___Q 
        = vlSelfRef.dsp_core_top__DOT___0150_;
    vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eopmode_q__BRA__0__KET__ 
        = vlSelfRef.dsp_core_top__DOT___0005_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5441___Q 
        = vlSelfRef.dsp_core_top__DOT___0004_;
    vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__ 
        = vlSelfRef.dsp_core_top__DOT___0011_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5430___Q 
        = vlSelfRef.dsp_core_top__DOT___0010_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5431___Q 
        = vlSelfRef.dsp_core_top__DOT___0009_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5432___Q 
        = vlSelfRef.dsp_core_top__DOT___0163_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5446___Q 
        = vlSelfRef.dsp_core_top__DOT___0168_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5444___Q 
        = vlSelfRef.dsp_core_top__DOT___0001_;
    vlSelfRef.dsp_core_top__DOT____Vcellout___5445___Q 
        = vlSelfRef.dsp_core_top__DOT___0000_;
    vlSelfRef.dsp_core_top__DOT___0169_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? (IData)(vlSelfRef.sat_en)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esat_en_q)));
    vlSelfRef.dsp_core_top__DOT___0102_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_d)
                                               ? (vlSelfRef.d_in 
                                                  >> 2U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5335___Q)));
    vlSelfRef.dsp_core_top__DOT___0160_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000002fU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5383___Q)));
    vlSelfRef.dsp_core_top__DOT___0103_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_d)
                                               ? (vlSelfRef.d_in 
                                                  >> 1U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5334___Q)));
    vlSelfRef.dsp_core_top__DOT___0055_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000002eU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5382___Q)));
    vlSelfRef.dsp_core_top__DOT___0104_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_d)
                                               ? vlSelfRef.d_in
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5333___Q)));
    vlSelfRef.dsp_core_top__DOT___0056_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000002dU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5381___Q)));
    vlSelfRef.dsp_core_top__DOT___0020_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000011U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5419___Q)));
    vlSelfRef.dsp_core_top__DOT___0162_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x0000001aU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5428___Q)));
    vlSelfRef.dsp_core_top__DOT___0057_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000002cU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5380___Q)));
    vlSelfRef.dsp_core_top__DOT___0008_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? (IData)(vlSelfRef.simd_mode)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___0164_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.simd_mode) 
                                                  >> 1U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5434___Q)));
    vlSelfRef.__VdfgRegularize_he50b618e_0_6 = ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5434___Q) 
                                                ^ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__));
    vlSelfRef.__VdfgRegularize_he50b618e_0_162 = ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__)) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5434___Q));
    vlSelfRef.dsp_core_top__DOT___0213_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5434___Q)) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__))));
    vlSelfRef.dsp_core_top__DOT___0066_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000023U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5371___Q)));
    vlSelfRef.dsp_core_top__DOT___0012_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000019U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5427___Q)));
    vlSelfRef.dsp_core_top__DOT___0032_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 5U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5407___Q)));
    vlSelfRef.dsp_core_top__DOT___0006_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.carryinsel) 
                                                  >> 1U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5436___Q)));
    vlSelfRef.dsp_core_top__DOT___0165_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.carryinsel) 
                                                  >> 2U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5437___Q)));
    vlSelfRef.carry_out = ((((IData)(vlSelfRef.carry_cas_out) 
                             << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5283___Q) 
                                       << 2U)) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5282___Q) 
                                                   << 1U) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5281___Q)));
    vlSelfRef.dsp_core_top__DOT___0021_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000010U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5418___Q)));
    vlSelfRef.dsp_core_top__DOT___0058_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000002bU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5379___Q)));
    vlSelfRef.dsp_core_top__DOT___0067_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000022U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5370___Q)));
    vlSelfRef.dsp_core_top__DOT___0013_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000018U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5426___Q)));
    vlSelfRef.dsp_core_top__DOT___0078_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000017U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5359___Q)));
    vlSelfRef.dsp_core_top__DOT___0059_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000002aU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5378___Q)));
    vlSelfRef.dsp_core_top__DOT___0014_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000017U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5425___Q)));
    vlSelfRef.dsp_core_top__DOT___0060_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000029U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5377___Q)));
    vlSelfRef.dsp_core_top__DOT___0022_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x0000000fU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5417___Q)));
    vlSelfRef.dsp_core_top__DOT___0033_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 4U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5406___Q)));
    vlSelfRef.dsp_core_top__DOT___0007_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? (IData)(vlSelfRef.carryinsel)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__)));
    dsp_core_top__DOT___0205_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__) 
                                          & (IData)(
                                                    (vlSelfRef.pcin 
                                                     >> 0x0000002fU)))));
    vlSelfRef.dsp_core_top__DOT___0015_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000016U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5424___Q)));
    vlSelfRef.dsp_core_top__DOT___0079_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000016U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5358___Q)));
    vlSelfRef.dsp_core_top__DOT___0061_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000028U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5376___Q)));
    vlSelfRef.dsp_core_top__DOT___0068_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000021U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5369___Q)));
    vlSelfRef.dsp_core_top__DOT___0019_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000012U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5420___Q)));
    vlSelfRef.dsp_core_top__DOT___0016_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000015U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5423___Q)));
    vlSelfRef.dsp_core_top__DOT___0065_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000024U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5372___Q)));
    vlSelfRef.dsp_core_top__DOT___0023_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x0000000eU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5416___Q)));
    vlSelfRef.dsp_core_top__DOT___0062_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000027U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5375___Q)));
    vlSelfRef.dsp_core_top__DOT___0017_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000014U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5422___Q)));
    vlSelfRef.dsp_core_top__DOT___0069_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000020U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5368___Q)));
    vlSelfRef.dsp_core_top__DOT___0063_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000026U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5374___Q)));
    vlSelfRef.dsp_core_top__DOT___0018_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x00000013U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5421___Q)));
    vlSelfRef.dsp_core_top__DOT___0024_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x0000000dU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5415___Q)));
    vlSelfRef.dsp_core_top__DOT___0064_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000025U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5373___Q)));
    vlSelfRef.dsp_core_top__DOT___0070_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000001fU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5367___Q)));
    vlSelfRef.dsp_core_top__DOT___0034_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 3U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5405___Q)));
    vlSelfRef.dsp_core_top__DOT___0025_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x0000000cU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5414___Q)));
    vlSelfRef.dsp_core_top__DOT___0043_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x0000000bU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5395___Q)));
    vlSelfRef.dsp_core_top__DOT___0080_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000015U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5357___Q)));
    vlSelfRef.dsp_core_top__DOT___0035_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 2U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5404___Q)));
    vlSelfRef.dsp_core_top__DOT___0071_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000001eU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5366___Q)));
    vlSelfRef.dsp_core_top__DOT___0026_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x0000000bU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5413___Q)));
    vlSelfRef.dsp_core_top__DOT___0081_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000014U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5356___Q)));
    vlSelfRef.dsp_core_top__DOT___0036_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 1U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5403___Q)));
    vlSelfRef.dsp_core_top__DOT___0090_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000000bU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5347___Q)));
    vlSelfRef.dsp_core_top__DOT___0072_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000001dU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5365___Q)));
    vlSelfRef.dsp_core_top__DOT___0082_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000013U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5355___Q)));
    vlSelfRef.dsp_core_top__DOT___0027_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 0x0000000aU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5412___Q)));
    vlSelfRef.dsp_core_top__DOT___0031_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 6U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5408___Q)));
    vlSelfRef.dsp_core_top__DOT___0037_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? vlSelfRef.a_in
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5402___Q)));
    vlSelfRef.dsp_core_top__DOT___0073_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000001cU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5364___Q)));
    vlSelfRef.dsp_core_top__DOT___0077_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000018U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5360___Q)));
    vlSelfRef.dsp_core_top__DOT___0083_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000012U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5354___Q)));
    vlSelfRef.dsp_core_top__DOT___0044_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x0000000aU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5394___Q)));
    vlSelfRef.dsp_core_top__DOT___0028_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 9U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5411___Q)));
    vlSelfRef.dsp_core_top__DOT___0161_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x00000011U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5401___Q)));
    vlSelfRef.dsp_core_top__DOT___0074_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000001bU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5363___Q)));
    vlSelfRef.dsp_core_top__DOT___0084_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000011U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5353___Q)));
    vlSelfRef.dsp_core_top__DOT___0091_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000000aU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5346___Q)));
    vlSelfRef.dsp_core_top__DOT___0029_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 8U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5410___Q)));
    vlSelfRef.dsp_core_top__DOT___0038_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x00000010U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5400___Q)));
    vlSelfRef.dsp_core_top__DOT___0075_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000001aU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5362___Q)));
    vlSelfRef.dsp_core_top__DOT___0042_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x0000000cU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5396___Q)));
    vlSelfRef.dsp_core_top__DOT___0030_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_a2)
                                               ? (vlSelfRef.a_in 
                                                  >> 7U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5409___Q)));
    vlSelfRef.acout = (((((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5428___Q) 
                              << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5427___Q) 
                                        << 2U)) | (
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5426___Q) 
                                                    << 1U) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5425___Q))) 
                           << 0x0000000aU) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5424___Q) 
                                               << 9U) 
                                              | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5423___Q) 
                                                  << 8U) 
                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5422___Q) 
                                                    << 7U)))) 
                         | ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5421___Q) 
                                << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5420___Q) 
                                          << 2U)) | 
                              (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5419___Q) 
                                << 1U) | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5418___Q))) 
                             << 3U) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5417___Q) 
                                        << 2U) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5416___Q) 
                                                   << 1U) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5415___Q))))) 
                        << 0x0000000dU) | (((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5414___Q) 
                                                << 3U) 
                                               | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5413___Q) 
                                                  << 2U)) 
                                              | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5412___Q) 
                                                  << 1U) 
                                                 | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5411___Q))) 
                                             << 9U) 
                                            | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5410___Q) 
                                                << 8U) 
                                               | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5409___Q) 
                                                   << 7U) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5408___Q) 
                                                     << 6U)))) 
                                           | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5407___Q) 
                                                << 5U) 
                                               | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5406___Q) 
                                                   << 4U) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5405___Q) 
                                                     << 3U))) 
                                              | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5404___Q) 
                                                  << 2U) 
                                                 | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5403___Q) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5402___Q))))));
    vlSelfRef.dsp_core_top__DOT___0085_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000010U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5352___Q)));
    vlSelfRef.dsp_core_top__DOT___0076_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x00000019U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5361___Q)));
    vlSelfRef.dsp_core_top__DOT___0089_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000000cU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5348___Q)));
    vlSelfRef.dsp_core_top__DOT___0039_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x0000000fU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5399___Q)));
    vlSelfRef.dsp_core_top__DOT___0086_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000000fU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5351___Q)));
    vlSelfRef.dsp_core_top__DOT___0045_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 9U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5393___Q)));
    vlSelfRef.dsp_core_top__DOT___0040_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x0000000eU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5398___Q)));
    vlSelfRef.dsp_core_top__DOT___0092_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 9U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5345___Q)));
    vlSelfRef.dsp_core_top__DOT___0087_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000000eU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5350___Q)));
    vlSelfRef.dsp_core_top__DOT___0166_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? (IData)(vlSelfRef.signed_mode)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)));
    vlSelfRef.dsp_core_top__DOT___0041_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 0x0000000dU)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5397___Q)));
    vlSelfRef.dsp_core_top__DOT___0088_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 0x0000000dU))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5349___Q)));
    vlSelfRef.dsp_core_top__DOT___0046_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 8U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5392___Q)));
    vlSelfRef.dsp_core_top__DOT___0093_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 8U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5344___Q)));
    vlSelfRef.dsp_core_top__DOT___0047_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 7U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5391___Q)));
    vlSelfRef.dsp_core_top__DOT___0094_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 7U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5343___Q)));
    vlSelfRef.dsp_core_top__DOT___0048_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 6U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5390___Q)));
    vlSelfRef.dsp_core_top__DOT___0049_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 5U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5389___Q)));
    vlSelfRef.dsp_core_top__DOT___0095_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 6U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5342___Q)));
    vlSelfRef.dsp_core_top__DOT___0096_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 5U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5341___Q)));
    vlSelfRef.dsp_core_top__DOT___0054_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? vlSelfRef.b_in
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5384___Q)));
    vlSelfRef.dsp_core_top__DOT___0051_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 3U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5387___Q)));
    vlSelfRef.dsp_core_top__DOT___0098_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 3U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5339___Q)));
    vlSelfRef.dsp_core_top__DOT___0050_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 4U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5388___Q)));
    vlSelfRef.dsp_core_top__DOT___0052_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 2U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5386___Q)));
    vlSelfRef.dsp_core_top__DOT___0097_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 4U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5340___Q)));
    vlSelfRef.dsp_core_top__DOT___0099_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 2U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5338___Q)));
    vlSelfRef.dsp_core_top__DOT___0053_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_b2)
                                               ? (vlSelfRef.b_in 
                                                  >> 1U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5385___Q)));
    vlSelfRef.bcout = (((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5401___Q) 
                            << 4U) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5400___Q) 
                                       << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5399___Q) 
                                                 << 2U))) 
                          | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5398___Q) 
                              << 1U) | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5397___Q))) 
                         << 0x0000000dU) | (((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5396___Q) 
                                               << 3U) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5395___Q) 
                                                 << 2U)) 
                                             | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5394___Q) 
                                                 << 1U) 
                                                | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5393___Q))) 
                                            << 9U)) 
                       | ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5392___Q) 
                              << 4U) | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5391___Q) 
                                         << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5390___Q) 
                                                   << 2U))) 
                            | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5389___Q) 
                                << 1U) | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5388___Q))) 
                           << 4U) | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5387___Q) 
                                       << 3U) | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5386___Q) 
                                                 << 2U)) 
                                     | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5385___Q) 
                                         << 1U) | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5384___Q)))));
    vlSelfRef.dsp_core_top__DOT___0101_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(vlSelfRef.c_in)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT__c_pipe__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___0003_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.opmode) 
                                                  >> 2U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5442___Q)));
    vlSelfRef.dsp_core_top__DOT___0002_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.opmode) 
                                                  >> 3U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5443___Q)));
    dsp_core_top__DOT___2593_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5442___Q)) 
                                          | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5443___Q))));
    dsp_core_top__DOT___2591_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5443___Q)) 
                                          | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5442___Q))));
    dsp_core_top__DOT___2594_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5443___Q)) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5442___Q))));
    dsp_core_top__DOT___2592_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5442___Q)) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5443___Q))));
    vlSelfRef.dsp_core_top__DOT___0100_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_c)
                                               ? (IData)(
                                                         (vlSelfRef.c_in 
                                                          >> 1U))
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5337___Q)));
    vlSelfRef.pcout = (((QData)((IData)((((((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5332___Q) 
                                                << 3U) 
                                               | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5331___Q) 
                                                  << 2U)) 
                                              | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5330___Q) 
                                                  << 1U) 
                                                 | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5329___Q))) 
                                             << 0x0000000cU) 
                                            | (((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5328___Q) 
                                                  << 3U) 
                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5327___Q) 
                                                    << 2U)) 
                                                | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5326___Q) 
                                                    << 1U) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5325___Q))) 
                                               << 8U)) 
                                           | ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5324___Q) 
                                                  << 3U) 
                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5323___Q) 
                                                    << 2U)) 
                                                | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5322___Q) 
                                                    << 1U) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5321___Q))) 
                                               << 4U) 
                                              | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5320___Q) 
                                                   << 3U) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5319___Q) 
                                                     << 2U)) 
                                                 | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5318___Q) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5317___Q))))) 
                                          << 0x00000010U) 
                                         | (((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5316___Q) 
                                                 << 3U) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5315___Q) 
                                                   << 2U)) 
                                               | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5314___Q) 
                                                   << 1U) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5313___Q))) 
                                              << 0x0000000cU) 
                                             | (((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5312___Q) 
                                                   << 3U) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5311___Q) 
                                                     << 2U)) 
                                                 | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5310___Q) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5309___Q))) 
                                                << 8U)) 
                                            | ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5308___Q) 
                                                   << 3U) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5307___Q) 
                                                     << 2U)) 
                                                 | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5306___Q) 
                                                     << 1U) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5305___Q))) 
                                                << 4U) 
                                               | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5304___Q) 
                                                    << 3U) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5303___Q) 
                                                      << 2U)) 
                                                  | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5302___Q) 
                                                      << 1U) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5301___Q)))))))) 
                        << 0x00000010U) | (QData)((IData)(
                                                          (((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5300___Q) 
                                                                << 3U) 
                                                               | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5299___Q) 
                                                                  << 2U)) 
                                                              | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5298___Q) 
                                                                  << 1U) 
                                                                 | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5297___Q))) 
                                                             << 0x0000000cU) 
                                                            | (((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5296___Q) 
                                                                  << 3U) 
                                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5295___Q) 
                                                                    << 2U)) 
                                                                | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5294___Q) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5293___Q))) 
                                                               << 8U)) 
                                                           | ((((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5292___Q) 
                                                                  << 3U) 
                                                                 | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5291___Q) 
                                                                    << 2U)) 
                                                                | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5290___Q) 
                                                                    << 1U) 
                                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5289___Q))) 
                                                               << 4U) 
                                                              | ((((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5288___Q) 
                                                                   << 3U) 
                                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5287___Q) 
                                                                     << 2U)) 
                                                                 | (((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5286___Q) 
                                                                     << 1U) 
                                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5285___Q))))))));
    vlSelfRef.dsp_core_top__DOT___0005_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? (IData)(vlSelfRef.opmode)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eopmode_q__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___0004_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.opmode) 
                                                  >> 1U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5441___Q)));
    dsp_core_top__DOT___2488_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5441___Q) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eopmode_q__BRA__0__KET__))));
    dsp_core_top__DOT___2489_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5441___Q)) 
                                          | (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02eopmode_q__BRA__0__KET__))));
    vlSelfRef.dsp_core_top__DOT___0011_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? (IData)(vlSelfRef.alumode)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__)));
    vlSelfRef.dsp_core_top__DOT___0010_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.alumode) 
                                                  >> 1U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5430___Q)));
    dsp_core_top__DOT___1319_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5430___Q) 
                                          | (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__))));
    dsp_core_top__DOT___2461_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5430___Q)) 
                                          | (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__))));
    dsp_core_top__DOT___1320_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__)) 
                                          & (~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5430___Q)))));
    dsp_core_top__DOT___2466_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__)) 
                                          | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5430___Q))));
    dsp_core_top__DOT___2485_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5430___Q) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__))));
    dsp_core_top__DOT___2467_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5430___Q)) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__))));
    vlSelfRef.dsp_core_top__DOT___0009_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.alumode) 
                                                  >> 2U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5431___Q)));
    vlSelfRef.dsp_core_top__DOT___0163_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.alumode) 
                                                  >> 3U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5432___Q)));
    dsp_core_top__DOT___1330_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5431___Q)) 
                                          | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5432___Q))));
    dsp_core_top__DOT___2456_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5432___Q)) 
                                          | (~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5431___Q)))));
    vlSelfRef.dsp_core_top__DOT___2458_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5431___Q)) 
                                                  | ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5432___Q)) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5430___Q)))));
    vlSelfRef.dsp_core_top__DOT___2459_ = (1U & (~ 
                                                 (((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5430___Q)) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5432___Q)) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5431___Q))));
    dsp_core_top__DOT___1331_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5432___Q)) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5431___Q))));
    dsp_core_top__DOT___2457_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5431___Q) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5432___Q))));
    dsp_core_top__DOT___2462_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5431___Q) 
                                          | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5432___Q))));
    dsp_core_top__DOT___2463_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5432___Q)) 
                                          & (~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5431___Q)))));
    vlSelfRef.dsp_core_top__DOT___0168_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.opmode) 
                                                  >> 6U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5446___Q)));
    vlSelfRef.dsp_core_top__DOT___0001_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.opmode) 
                                                  >> 4U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5444___Q)));
    vlSelfRef.dsp_core_top__DOT___0000_ = ((IData)(vlSelfRef.rst_n) 
                                           & ((IData)(vlSelfRef.ce_ctrl)
                                               ? ((IData)(vlSelfRef.opmode) 
                                                  >> 5U)
                                               : (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5445___Q)));
    vlSelfRef.dsp_core_top__DOT___2479_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5446___Q) 
                                                  | ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5444___Q)) 
                                                     | (~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5445___Q))))));
    vlSelfRef.dsp_core_top__DOT___2478_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5446___Q) 
                                                  | ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5445___Q)) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5444___Q)))));
    vlSelfRef.dsp_core_top__DOT___2472_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5446___Q)) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5444___Q) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5445___Q)))));
    __VdfgRegularize_he50b618e_0_157 = (1U & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5444___Q)) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5445___Q)));
    __VdfgRegularize_he50b618e_0_163 = (1U & ((~ ((~ 
                                                   ((IData)(dsp_core_top__DOT___0205_) 
                                                    & (~ 
                                                       ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5436___Q)) 
                                                        | ((~ (IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__)) 
                                                           & (IData)(vlSelfRef.carry_cas_in)))))) 
                                                  & (~ 
                                                     (((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5436___Q)) 
                                                       & (~ 
                                                          ((IData)(dsp_core_top__DOT___0205_) 
                                                           & ((IData)(vlSelfRef.carry_in) 
                                                              | (IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__))))) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5437___Q))))) 
                                              & ((~ 
                                                  (((IData)(vlSelfRef.carry_cas_out) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__)) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5437___Q))) 
                                                 | (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5332___Q) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT__carryinsel_eff__BRA__0__KET__))) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5436___Q))))));
    dsp_core_top__DOT___2600_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5378___Q)))));
    dsp_core_top__DOT___2626_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5372___Q)))));
    dsp_core_top__DOT___2613_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5375___Q)))));
    dsp_core_top__DOT___0670_ = ((IData)(dsp_core_top__DOT___2591_) 
                                 | ((IData)(dsp_core_top__DOT___2593_) 
                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5358___Q)));
    dsp_core_top__DOT___0665_ = ((IData)(dsp_core_top__DOT___2591_) 
                                 | ((IData)(dsp_core_top__DOT___2593_) 
                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5359___Q)));
    dsp_core_top__DOT___0404_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5368___Q)))));
    dsp_core_top__DOT___0408_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5367___Q)))));
    dsp_core_top__DOT___0438_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5360___Q)))));
    dsp_core_top__DOT___0417_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5365___Q)))));
    dsp_core_top__DOT___0678_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5357___Q)))));
    dsp_core_top__DOT___0690_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5355___Q)))));
    dsp_core_top__DOT___0724_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5348___Q)))));
    dsp_core_top__DOT___0705_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5352___Q)))));
    dsp_core_top__DOT___0992_ = ((IData)(dsp_core_top__DOT___2591_) 
                                 | ((IData)(dsp_core_top__DOT___2593_) 
                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5347___Q)));
    dsp_core_top__DOT___1012_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5344___Q)))));
    dsp_core_top__DOT___1017_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5343___Q)))));
    dsp_core_top__DOT___1039_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5339___Q)))));
    dsp_core_top__DOT___1044_ = (1U & (~ ((IData)(dsp_core_top__DOT___2591_) 
                                          | ((IData)(dsp_core_top__DOT___2593_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5338___Q)))));
    dsp_core_top__DOT___1300_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5383___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___1278_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5382___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___1253_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5381___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0196_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5380___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___2604_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5377___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___2595_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5379___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0390_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5370___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0386_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5371___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___2610_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5376___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___2618_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5374___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___2621_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5373___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0397_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5369___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0413_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5366___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0694_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5354___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0701_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5353___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0422_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5364___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0684_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5356___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0425_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5363___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0430_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5362___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0433_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5361___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0719_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5349___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0710_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5351___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0998_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5346___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___0714_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5350___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___1005_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5345___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___1057_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__c_pipe__BRA__0__KET__)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___1022_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5342___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___1029_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5341___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___1034_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5340___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    dsp_core_top__DOT___1050_ = (1U & (~ ((IData)(dsp_core_top__DOT___2592_) 
                                          & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5337___Q)) 
                                             | (IData)(dsp_core_top__DOT___2594_)))));
    vlSelfRef.p_out = vlSelfRef.pcout;
    vlSelfRef.dsp_core_top__DOT___1292_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5332___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5335___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___1271_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5331___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5334___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___1248_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5330___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5333___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0222_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5320___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5419___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0189_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5329___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5428___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___2491_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5328___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5427___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0483_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5308___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5407___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0234_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5319___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5418___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___2504_ = (1U & ((~ 
                                                  ((IData)(dsp_core_top__DOT___2489_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5327___Q))) 
                                                 & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5426___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))));
    vlSelfRef.dsp_core_top__DOT___2516_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5326___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5425___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0246_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5318___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5417___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0495_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5307___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5406___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___2525_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5325___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5424___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___2567_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5420___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))) 
                                                  | ((IData)(dsp_core_top__DOT___2489_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5321___Q)))));
    vlSelfRef.dsp_core_top__DOT___2538_ = (1U & ((~ 
                                                  ((IData)(dsp_core_top__DOT___2489_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5324___Q))) 
                                                 & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5423___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))));
    vlSelfRef.dsp_core_top__DOT___0256_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5416___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))) 
                                                  | ((IData)(dsp_core_top__DOT___2489_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5317___Q)))));
    vlSelfRef.dsp_core_top__DOT___2547_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5323___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5422___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___2558_ = (1U & ((~ 
                                                  ((IData)(dsp_core_top__DOT___2489_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5322___Q))) 
                                                 & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5421___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))));
    vlSelfRef.dsp_core_top__DOT___0268_ = (1U & ((~ 
                                                  ((IData)(dsp_core_top__DOT___2489_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5316___Q))) 
                                                 & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5415___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))));
    vlSelfRef.dsp_core_top__DOT___0508_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5405___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))) 
                                                  | ((IData)(dsp_core_top__DOT___2489_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5306___Q)))));
    vlSelfRef.dsp_core_top__DOT___0279_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5315___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5414___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0764_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5296___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5395___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0648_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5305___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5404___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0293_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5413___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))) 
                                                  | ((IData)(dsp_core_top__DOT___2489_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5314___Q)))));
    vlSelfRef.dsp_core_top__DOT___0523_ = (1U & ((~ 
                                                  ((IData)(dsp_core_top__DOT___2489_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5304___Q))) 
                                                 & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5403___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))));
    vlSelfRef.dsp_core_top__DOT___0306_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5313___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5412___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0358_ = (1U & ((~ 
                                                  ((IData)(dsp_core_top__DOT___2489_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5309___Q))) 
                                                 & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5408___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))));
    vlSelfRef.dsp_core_top__DOT___0536_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5303___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5402___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0778_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5295___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5394___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0319_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5312___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5411___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0551_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5302___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5401___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0333_ = (1U & ((~ 
                                                  ((IData)(dsp_core_top__DOT___2489_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5311___Q))) 
                                                 & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5410___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))));
    vlSelfRef.dsp_core_top__DOT___0564_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5400___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))) 
                                                  | ((IData)(dsp_core_top__DOT___2489_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5301___Q)))));
    vlSelfRef.dsp_core_top__DOT___0615_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5396___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))) 
                                                  | ((IData)(dsp_core_top__DOT___2489_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5297___Q)))));
    vlSelfRef.dsp_core_top__DOT___0345_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5310___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5409___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0576_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5300___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5399___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0793_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5294___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5393___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0590_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5299___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5398___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0602_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5298___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5397___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0810_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5392___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))) 
                                                  | ((IData)(dsp_core_top__DOT___2489_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5293___Q)))));
    vlSelfRef.dsp_core_top__DOT___0824_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5391___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))) 
                                                  | ((IData)(dsp_core_top__DOT___2489_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5292___Q)))));
    vlSelfRef.dsp_core_top__DOT___0840_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5291___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5390___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0856_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5290___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5389___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0944_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5285___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5384___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0883_ = (1U & ((~ 
                                                  ((IData)(dsp_core_top__DOT___2489_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5288___Q))) 
                                                 & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5387___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))));
    vlSelfRef.dsp_core_top__DOT___0869_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5289___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5388___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___0898_ = (1U & ((~ 
                                                  ((IData)(dsp_core_top__DOT___2489_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5287___Q))) 
                                                 & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5386___Q)) 
                                                    | (IData)(dsp_core_top__DOT___2488_))));
    vlSelfRef.dsp_core_top__DOT___0920_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(dsp_core_top__DOT___2489_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5286___Q))) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5385___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2488_)))));
    vlSelfRef.dsp_core_top__DOT___1336_ = (1U & (~ 
                                                 ((IData)(dsp_core_top__DOT___2466_) 
                                                  & (IData)(dsp_core_top__DOT___1330_))));
    vlSelfRef.dsp_core_top__DOT___1333_ = (1U & (~ 
                                                 ((IData)(dsp_core_top__DOT___1319_) 
                                                  & (IData)(dsp_core_top__DOT___1330_))));
    vlSelfRef.dsp_core_top__DOT___1328_ = (1U & (~ 
                                                 ((IData)(dsp_core_top__DOT___2456_) 
                                                  & (IData)(dsp_core_top__DOT___2461_))));
    vlSelfRef.dsp_core_top__DOT___1318_ = (1U & (~ 
                                                 ((IData)(dsp_core_top__DOT___2456_) 
                                                  & (IData)(dsp_core_top__DOT___2466_))));
    vlSelfRef.dsp_core_top__DOT___1322_ = (1U & (~ 
                                                 ((IData)(dsp_core_top__DOT___2456_) 
                                                  & (IData)(dsp_core_top__DOT___1319_))));
    dsp_core_top__DOT___2153_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                          & (IData)(vlSelfRef.ce_p))));
    vlSelfRef.dsp_core_top__DOT___2460_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5434___Q)) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esimd_mode_q__BRA__0__KET__)) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___2459_)))));
    vlSelfRef.dsp_core_top__DOT___1332_ = (1U & (~ 
                                                 ((IData)(dsp_core_top__DOT___1320_) 
                                                  | (IData)(dsp_core_top__DOT___1331_))));
    vlSelfRef.dsp_core_top__DOT___1335_ = (1U & (~ 
                                                 ((IData)(dsp_core_top__DOT___2467_) 
                                                  | (IData)(dsp_core_top__DOT___1331_))));
    vlSelfRef.dsp_core_top__DOT___1321_ = (1U & (~ 
                                                 ((IData)(dsp_core_top__DOT___2457_) 
                                                  | (IData)(dsp_core_top__DOT___1320_))));
    vlSelfRef.dsp_core_top__DOT___1317_ = (1U & (~ 
                                                 ((IData)(dsp_core_top__DOT___2457_) 
                                                  | (IData)(dsp_core_top__DOT___2467_))));
    vlSelfRef.dsp_core_top__DOT___1327_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__) 
                                                  | ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5430___Q)) 
                                                     | (IData)(dsp_core_top__DOT___2457_)))));
    vlSelfRef.dsp_core_top__DOT___1326_ = ((IData)(dsp_core_top__DOT___2457_) 
                                           | (IData)(dsp_core_top__DOT___2485_));
    vlSelfRef.dsp_core_top__DOT___1504_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                  | ((IData)(dsp_core_top__DOT___2462_) 
                                                     & (IData)(dsp_core_top__DOT___1320_)))));
    vlSelfRef.dsp_core_top__DOT___2465_ = ((IData)(dsp_core_top__DOT___2461_) 
                                           & (IData)(dsp_core_top__DOT___2462_));
    vlSelfRef.dsp_core_top__DOT___2469_ = (1U & (~ 
                                                 ((IData)(dsp_core_top__DOT___2462_) 
                                                  & (IData)(dsp_core_top__DOT___2466_))));
    vlSelfRef.dsp_core_top__DOT___2487_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT__alumode_eff__BRA__0__KET__) 
                                                  & ((IData)(dsp_core_top__DOT___2462_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5430___Q)))));
    vlSelfRef.dsp_core_top__DOT___2486_ = (1U & (~ 
                                                 ((IData)(dsp_core_top__DOT___2463_) 
                                                  | (IData)(dsp_core_top__DOT___2485_))));
    vlSelfRef.dsp_core_top__DOT___2468_ = (1U & (~ 
                                                 ((IData)(dsp_core_top__DOT___2463_) 
                                                  | (IData)(dsp_core_top__DOT___2467_))));
    vlSelfRef.dsp_core_top__DOT___0928_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT__c_pipe__BRA__0__KET__));
    vlSelfRef.dsp_core_top__DOT___0905_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5337___Q));
    vlSelfRef.dsp_core_top__DOT___0931_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5285___Q));
    vlSelfRef.dsp_core_top__DOT___0908_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5286___Q));
    vlSelfRef.dsp_core_top__DOT___0926_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5302___Q));
    vlSelfRef.dsp_core_top__DOT___0903_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5303___Q));
    vlSelfRef.dsp_core_top__DOT___2476_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5446___Q) 
                                                  | (IData)(__VdfgRegularize_he50b618e_0_157))));
    vlSelfRef.dsp_core_top__DOT___2470_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5446___Q)) 
                                                  | (IData)(__VdfgRegularize_he50b618e_0_157))));
    dsp_core_top__DOT___1136_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_163)) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT___0213_))));
    dsp_core_top__DOT___1457_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0222_) 
                                          & (IData)(dsp_core_top__DOT___0386_))));
    dsp_core_top__DOT___1458_ = ((IData)(vlSelfRef.dsp_core_top__DOT___0222_) 
                                 | (IData)(dsp_core_top__DOT___0386_));
    dsp_core_top__DOT___1477_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2491_) 
                                 & (IData)(dsp_core_top__DOT___2595_));
    dsp_core_top__DOT___1478_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2491_) 
                                          | (IData)(dsp_core_top__DOT___2595_))));
    dsp_core_top__DOT___1463_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0246_) 
                                          | (IData)(dsp_core_top__DOT___0397_))));
    dsp_core_top__DOT___1374_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0483_) 
                                              ^ (IData)(dsp_core_top__DOT___0665_))) 
                                          | (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0495_) 
                                                ^ (IData)(dsp_core_top__DOT___0670_))))));
    __VdfgRegularize_he50b618e_0_13 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2516_) 
                                                 & (IData)(dsp_core_top__DOT___2604_))) 
                                             & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2525_) 
                                                   & (IData)(dsp_core_top__DOT___2610_)))));
    dsp_core_top__DOT___1462_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0256_) 
                                              | (IData)(dsp_core_top__DOT___0404_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___0246_) 
                                             & (IData)(dsp_core_top__DOT___0397_)))));
    dsp_core_top__DOT___1452_ = (1U & (~ ((~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2558_)) 
                                              | (IData)(dsp_core_top__DOT___2621_))) 
                                          | ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2547_) 
                                                 ^ (IData)(dsp_core_top__DOT___2618_))) 
                                             | ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2538_)) 
                                                ^ (IData)(dsp_core_top__DOT___2613_))))));
    dsp_core_top__DOT___1454_ = (1U & (~ ((~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2558_)) 
                                              & (IData)(dsp_core_top__DOT___2621_))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___2567_) 
                                             | (IData)(dsp_core_top__DOT___2626_)))));
    dsp_core_top__DOT___1370_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0508_) 
                                          & (IData)(dsp_core_top__DOT___0678_))));
    dsp_core_top__DOT___1395_ = ((IData)(vlSelfRef.dsp_core_top__DOT___0764_) 
                                 & (IData)(dsp_core_top__DOT___0992_));
    dsp_core_top__DOT___1397_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0764_) 
                                          | (IData)(dsp_core_top__DOT___0992_))));
    dsp_core_top__DOT___1377_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0648_) 
                                              & (IData)(dsp_core_top__DOT___0684_))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___0508_) 
                                             | (IData)(dsp_core_top__DOT___0678_)))));
    dsp_core_top__DOT___1346_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0293_) 
                                              & (IData)(dsp_core_top__DOT___0417_))) 
                                          & ((~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___0268_)) 
                                                 ^ (IData)(dsp_core_top__DOT___0408_))) 
                                             & ((IData)(vlSelfRef.dsp_core_top__DOT___0279_) 
                                                ^ (IData)(dsp_core_top__DOT___0413_))))));
    dsp_core_top__DOT___1348_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0293_) 
                                              | (IData)(dsp_core_top__DOT___0417_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___0306_) 
                                             & (IData)(dsp_core_top__DOT___0422_)))));
    __VdfgRegularize_he50b618e_0_11 = ((IData)(vlSelfRef.dsp_core_top__DOT___0778_) 
                                       & (IData)(dsp_core_top__DOT___0998_));
    dsp_core_top__DOT___1350_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0319_) 
                                          & (IData)(dsp_core_top__DOT___0425_))));
    __VdfgRegularize_he50b618e_0_10 = ((IData)(vlSelfRef.dsp_core_top__DOT___0319_) 
                                       | (IData)(dsp_core_top__DOT___0425_));
    dsp_core_top__DOT___1384_ = (1U & (~ (((IData)(vlSelfRef.dsp_core_top__DOT___0536_) 
                                           ^ (IData)(dsp_core_top__DOT___0694_)) 
                                          & ((~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___0523_)) 
                                                 ^ (IData)(dsp_core_top__DOT___0690_))) 
                                             & ((IData)(vlSelfRef.dsp_core_top__DOT___0551_) 
                                                | (IData)(dsp_core_top__DOT___0701_))))));
    dsp_core_top__DOT___1352_ = (1U & (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___0333_)) 
                                          & (IData)(dsp_core_top__DOT___0430_))));
    dsp_core_top__DOT___1386_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0564_) 
                                              | (IData)(dsp_core_top__DOT___0705_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___0551_) 
                                             & (IData)(dsp_core_top__DOT___0701_)))));
    dsp_core_top__DOT___1358_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0345_) 
                                              & (IData)(dsp_core_top__DOT___0433_))) 
                                          & ((IData)(dsp_core_top__DOT___0438_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0358_)))));
    dsp_core_top__DOT___1433_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0576_) 
                                          & (IData)(dsp_core_top__DOT___0710_))));
    __VdfgRegularize_he50b618e_0_12 = ((IData)(vlSelfRef.dsp_core_top__DOT___0576_) 
                                       | (IData)(dsp_core_top__DOT___0710_));
    dsp_core_top__DOT___1437_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0602_) 
                                              & (IData)(dsp_core_top__DOT___0719_))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___0615_) 
                                             | (IData)(dsp_core_top__DOT___0724_)))));
    dsp_core_top__DOT___2154_ = (1U & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_162)) 
                                          | (IData)(dsp_core_top__DOT___2153_))));
    vlSelfRef.dsp_core_top__DOT___1301_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___1300_))));
    vlSelfRef.dsp_core_top__DOT___1294_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___1292_));
    vlSelfRef.dsp_core_top__DOT___1279_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___1278_))));
    vlSelfRef.dsp_core_top__DOT___1254_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___1253_))));
    vlSelfRef.dsp_core_top__DOT___1273_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___1271_));
    vlSelfRef.dsp_core_top__DOT___0197_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___0196_))));
    vlSelfRef.dsp_core_top__DOT___2605_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___2604_))));
    vlSelfRef.dsp_core_top__DOT___2596_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___2595_))));
    vlSelfRef.dsp_core_top__DOT___0392_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(dsp_core_top__DOT___0390_));
    vlSelfRef.dsp_core_top__DOT___0387_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___0386_))));
    vlSelfRef.dsp_core_top__DOT___1249_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___1248_))));
    vlSelfRef.dsp_core_top__DOT___2611_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___2610_))));
    dsp_core_top__DOT___0212_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                          | (~ (IData)(__VdfgRegularize_he50b618e_0_163)))));
    vlSelfRef.dsp_core_top__DOT___2619_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___2618_))));
    vlSelfRef.dsp_core_top__DOT___2622_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___2621_))));
    vlSelfRef.dsp_core_top__DOT___0224_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___0222_));
    vlSelfRef.dsp_core_top__DOT___0398_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___0397_))));
    vlSelfRef.dsp_core_top__DOT___0993_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ 
                                                  (~ (IData)(dsp_core_top__DOT___0992_)))));
    vlSelfRef.dsp_core_top__DOT___2493_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___2491_));
    vlSelfRef.dsp_core_top__DOT___0484_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0483_))));
    vlSelfRef.dsp_core_top__DOT___0414_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___0413_))));
    vlSelfRef.dsp_core_top__DOT___0696_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(dsp_core_top__DOT___0694_));
    vlSelfRef.dsp_core_top__DOT___0236_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___0234_));
    vlSelfRef.dsp_core_top__DOT___0702_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___0701_))));
    vlSelfRef.dsp_core_top__DOT___0423_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___0422_))));
    vlSelfRef.dsp_core_top__DOT___2506_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___2504_)));
    vlSelfRef.dsp_core_top__DOT___0686_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(dsp_core_top__DOT___0684_));
    vlSelfRef.dsp_core_top__DOT___0426_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___0425_))));
    vlSelfRef.dsp_core_top__DOT___0431_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___0430_))));
    vlSelfRef.dsp_core_top__DOT___0434_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___0433_))));
    vlSelfRef.dsp_core_top__DOT___2518_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___2516_));
    vlSelfRef.dsp_core_top__DOT___0720_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___0719_))));
    vlSelfRef.dsp_core_top__DOT___0247_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0246_))));
    vlSelfRef.dsp_core_top__DOT___0496_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0495_))));
    vlSelfRef.dsp_core_top__DOT___2527_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___2525_));
    vlSelfRef.dsp_core_top__DOT___0711_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___0710_))));
    vlSelfRef.dsp_core_top__DOT___2539_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ 
                                                  (~ (IData)(vlSelfRef.dsp_core_top__DOT___2538_)))));
    vlSelfRef.dsp_core_top__DOT___0716_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(dsp_core_top__DOT___0714_));
    vlSelfRef.dsp_core_top__DOT___2549_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___2547_));
    vlSelfRef.dsp_core_top__DOT___1013_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___1012_))));
    vlSelfRef.dsp_core_top__DOT___1052_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___1050_))));
    vlSelfRef.dsp_core_top__DOT___2560_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___2558_)));
    vlSelfRef.dsp_core_top__DOT___0270_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0268_)));
    vlSelfRef.dsp_core_top__DOT___1018_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___1017_))));
    vlSelfRef.dsp_core_top__DOT___0281_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___0279_));
    vlSelfRef.dsp_core_top__DOT___0765_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0764_))));
    vlSelfRef.dsp_core_top__DOT___1030_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___1029_))));
    vlSelfRef.dsp_core_top__DOT___0649_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0648_))));
    vlSelfRef.dsp_core_top__DOT___0524_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ 
                                                  (~ (IData)(vlSelfRef.dsp_core_top__DOT___0523_)))));
    vlSelfRef.dsp_core_top__DOT___1045_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(dsp_core_top__DOT___1044_))));
    vlSelfRef.dsp_core_top__DOT___0360_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0358_)));
    vlSelfRef.dsp_core_top__DOT___0538_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___0536_));
    vlSelfRef.dsp_core_top__DOT___0779_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0778_))));
    vlSelfRef.dsp_core_top__DOT___0320_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0319_))));
    vlSelfRef.dsp_core_top__DOT___0552_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0551_))));
    vlSelfRef.dsp_core_top__DOT___0565_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0564_))));
    vlSelfRef.dsp_core_top__DOT___0347_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___0345_));
    vlSelfRef.dsp_core_top__DOT___0577_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0576_))));
    vlSelfRef.dsp_core_top__DOT___0795_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___0793_));
    vlSelfRef.dsp_core_top__DOT___0604_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___0602_));
    vlSelfRef.dsp_core_top__DOT___0811_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0810_))));
    vlSelfRef.dsp_core_top__DOT___0857_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0856_))));
    vlSelfRef.dsp_core_top__DOT___0922_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0920_))));
    vlSelfRef.dsp_core_top__DOT___0899_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                  ^ 
                                                  (~ (IData)(vlSelfRef.dsp_core_top__DOT___0898_)))));
    vlSelfRef.dsp_core_top__DOT___2601_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___2600_))));
    vlSelfRef.dsp_core_top__DOT___2627_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___2626_))));
    vlSelfRef.dsp_core_top__DOT___2614_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___2613_))));
    vlSelfRef.dsp_core_top__DOT___0672_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                 ^ (IData)(dsp_core_top__DOT___0670_)));
    vlSelfRef.dsp_core_top__DOT___0667_ = (1U ^ ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                 ^ (IData)(dsp_core_top__DOT___0665_)));
    vlSelfRef.dsp_core_top__DOT___0190_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0189_))));
    vlSelfRef.dsp_core_top__DOT___0405_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___0404_))));
    vlSelfRef.dsp_core_top__DOT___0409_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___0408_))));
    vlSelfRef.dsp_core_top__DOT___0439_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___0438_))));
    vlSelfRef.dsp_core_top__DOT___0418_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___0417_))));
    vlSelfRef.dsp_core_top__DOT___0679_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___0678_))));
    vlSelfRef.dsp_core_top__DOT___0691_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___0690_))));
    vlSelfRef.dsp_core_top__DOT___0994_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ 
                                                  (~ (IData)(dsp_core_top__DOT___0992_)))));
    vlSelfRef.dsp_core_top__DOT___0725_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___0724_))));
    vlSelfRef.dsp_core_top__DOT___0707_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                           ^ (IData)(dsp_core_top__DOT___0705_));
    vlSelfRef.dsp_core_top__DOT___2569_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___2567_));
    vlSelfRef.dsp_core_top__DOT___0999_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___0998_))));
    vlSelfRef.dsp_core_top__DOT___0258_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___0256_));
    vlSelfRef.dsp_core_top__DOT___1006_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___1005_))));
    vlSelfRef.dsp_core_top__DOT___1058_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___1057_))));
    vlSelfRef.dsp_core_top__DOT___0510_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___0508_));
    vlSelfRef.dsp_core_top__DOT___1023_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___1022_))));
    vlSelfRef.dsp_core_top__DOT___1051_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___1050_))));
    vlSelfRef.dsp_core_top__DOT___1035_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___1034_))));
    vlSelfRef.dsp_core_top__DOT___1040_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(dsp_core_top__DOT___1039_))));
    vlSelfRef.dsp_core_top__DOT___0295_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___0293_));
    vlSelfRef.dsp_core_top__DOT___0307_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0306_))));
    vlSelfRef.dsp_core_top__DOT___0334_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ 
                                                  (~ (IData)(vlSelfRef.dsp_core_top__DOT___0333_)))));
    vlSelfRef.dsp_core_top__DOT___0617_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___0615_));
    vlSelfRef.dsp_core_top__DOT___0591_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0590_))));
    vlSelfRef.dsp_core_top__DOT___0945_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0944_))));
    vlSelfRef.dsp_core_top__DOT___0826_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                           ^ (IData)(vlSelfRef.dsp_core_top__DOT___0824_));
    vlSelfRef.dsp_core_top__DOT___0841_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0840_))));
    vlSelfRef.dsp_core_top__DOT___0921_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0920_))));
    vlSelfRef.dsp_core_top__DOT___0884_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ 
                                                  (~ (IData)(vlSelfRef.dsp_core_top__DOT___0883_)))));
    vlSelfRef.dsp_core_top__DOT___0870_ = (1U & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0869_))));
    dsp_core_top__DOT___0479_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5325___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5359___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000017U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000028U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5308___Q))))))));
    dsp_core_top__DOT___0492_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5324___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5358___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000016U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000027U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5307___Q))))))));
    dsp_core_top__DOT___0505_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000015U)))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000026U)))))) 
                                          | (~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5323___Q))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5357___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5306___Q)))))))));
    dsp_core_top__DOT___0760_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5313___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5347___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000000bU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000001cU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5296___Q))))))));
    dsp_core_top__DOT___0644_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5322___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5356___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000014U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000025U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5305___Q))))))));
    dsp_core_top__DOT___0290_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000001dU)))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000002eU)))))) 
                                          | (~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5331___Q))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5365___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5314___Q)))))))));
    dsp_core_top__DOT___0518_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5321___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5355___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000013U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000024U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5304___Q))))))));
    dsp_core_top__DOT___0303_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5330___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5364___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000001cU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000002dU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5313___Q))))))));
    dsp_core_top__DOT___0354_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5326___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5360___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000018U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000029U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5309___Q))))))));
    dsp_core_top__DOT___0533_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5320___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5354___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000012U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000023U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5303___Q))))))));
    dsp_core_top__DOT___0774_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5312___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5346___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000000aU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000001bU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5295___Q))))))));
    dsp_core_top__DOT___0315_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5329___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5363___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000001bU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000002cU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5312___Q))))))));
    dsp_core_top__DOT___0547_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5319___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5353___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000011U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000022U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5302___Q))))))));
    __VdfgRegularize_he50b618e_0_79 = (1U & ((~ ((~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                   & (IData)(
                                                             (vlSelfRef.pcin 
                                                              >> 0x0000001aU)))) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x0000002bU)))))) 
                                             | (~ (
                                                   (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5328___Q))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5362___Q))) 
                                                      & (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5311___Q))))))));
    dsp_core_top__DOT___0561_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000010U)))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000021U)))))) 
                                          | (~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5318___Q))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5352___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5301___Q)))))))));
    dsp_core_top__DOT___0612_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000000cU)))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000001dU)))))) 
                                          | (~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5314___Q))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5348___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5297___Q)))))))));
    dsp_core_top__DOT___0342_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5327___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5361___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x00000019U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000002aU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5310___Q))))))));
    dsp_core_top__DOT___0572_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5317___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5351___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000000fU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000020U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5300___Q))))))));
    dsp_core_top__DOT___0790_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5311___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5345___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 9U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000001aU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5294___Q))))))));
    dsp_core_top__DOT___0587_ = (1U & ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                               & (IData)(
                                                         (vlSelfRef.pcin 
                                                          >> 0x0000000eU)))) 
                                           & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                 & (IData)(
                                                           (vlSelfRef.pcin 
                                                            >> 0x0000001fU)))))) 
                                       | (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5316___Q))) 
                                             & ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5350___Q))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5299___Q))))))));
    dsp_core_top__DOT___0599_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5315___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5349___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 0x0000000dU)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000001eU)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5298___Q))))))));
    dsp_core_top__DOT___0807_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 8U)))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000019U)))))) 
                                          | (~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5310___Q))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5344___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5293___Q)))))))));
    dsp_core_top__DOT___2474_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                              & (IData)(
                                                        (vlSelfRef.pcin 
                                                         >> 0x0000002fU)))) 
                                          & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5332___Q))))));
    dsp_core_top__DOT___0821_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 7U)))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000018U)))))) 
                                          | (~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5309___Q))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5343___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5292___Q)))))))));
    dsp_core_top__DOT___0837_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5308___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5342___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 6U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000017U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5291___Q))))))));
    dsp_core_top__DOT___0852_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5307___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5341___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 5U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000016U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5290___Q))))))));
    dsp_core_top__DOT___0879_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5305___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5339___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 3U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000014U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5288___Q))))))));
    dsp_core_top__DOT___0866_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5306___Q))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5340___Q))) 
                                             & (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                       & (IData)(
                                                                 (vlSelfRef.pcin 
                                                                  >> 4U)))) 
                                                     & (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                         & (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x00000015U)))))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5289___Q))))))));
    dsp_core_top__DOT___0894_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 2U)))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x00000013U)))))) 
                                          | (~ ((~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2472_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5304___Q))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5338___Q))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5287___Q)))))))));
    dsp_core_top__DOT___0933_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                           & (IData)(vlSelfRef.pcin))) 
                                       & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                             & (IData)(
                                                       (vlSelfRef.pcin 
                                                        >> 0x00000011U))))));
    dsp_core_top__DOT___0910_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                           & (IData)(
                                                     (vlSelfRef.pcin 
                                                      >> 1U)))) 
                                       & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2470_) 
                                             & (IData)(
                                                       (vlSelfRef.pcin 
                                                        >> 0x00000012U))))));
    dsp_core_top__DOT___1460_ = (1U & (~ ((IData)(dsp_core_top__DOT___1457_) 
                                          & ((IData)(dsp_core_top__DOT___1458_) 
                                             & ((IData)(vlSelfRef.dsp_core_top__DOT___0234_) 
                                                ^ (IData)(dsp_core_top__DOT___0390_))))));
    dsp_core_top__DOT___1481_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___1477_) 
                                              | ((IData)(dsp_core_top__DOT___1478_) 
                                                 | ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2504_)) 
                                                    ^ (IData)(dsp_core_top__DOT___2600_))))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___2516_) 
                                             | (IData)(dsp_core_top__DOT___2604_)))));
    dsp_core_top__DOT___1455_ = (1U & (~ ((IData)(dsp_core_top__DOT___1454_) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___2567_) 
                                             & (IData)(dsp_core_top__DOT___2626_)))));
    dsp_core_top__DOT___1379_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___1370_) 
                                              & (IData)(dsp_core_top__DOT___1374_))) 
                                          | ((IData)(dsp_core_top__DOT___1377_) 
                                             | (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0648_) 
                                                   | (IData)(dsp_core_top__DOT___0684_)))))));
    dsp_core_top__DOT___1349_ = (1U & (~ ((IData)(dsp_core_top__DOT___1348_) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___0306_) 
                                             | (IData)(dsp_core_top__DOT___0422_)))));
    dsp_core_top__DOT___1356_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0345_) 
                                              | (IData)(dsp_core_top__DOT___0433_))) 
                                          | ((~ ((IData)(dsp_core_top__DOT___1350_) 
                                                 & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___0333_)) 
                                                    | (IData)(dsp_core_top__DOT___0430_)))) 
                                             | (~ ((IData)(dsp_core_top__DOT___1352_) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_10)))))));
    dsp_core_top__DOT___1435_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0590_) 
                                              ^ (IData)(dsp_core_top__DOT___0714_))) 
                                          | ((~ (IData)(__VdfgRegularize_he50b618e_0_12)) 
                                             | (~ ((IData)(dsp_core_top__DOT___1433_) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___0602_) 
                                                      | (IData)(dsp_core_top__DOT___0719_))))))));
    dsp_core_top__DOT___0481_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0479_));
    dsp_core_top__DOT___0493_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0492_))));
    dsp_core_top__DOT___0506_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0505_))));
    dsp_core_top__DOT___0762_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0760_));
    dsp_core_top__DOT___0646_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0644_));
    dsp_core_top__DOT___0291_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0290_))));
    dsp_core_top__DOT___0520_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0518_));
    dsp_core_top__DOT___0304_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0303_))));
    dsp_core_top__DOT___0355_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0354_))));
    dsp_core_top__DOT___0534_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0533_))));
    dsp_core_top__DOT___0776_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0774_));
    dsp_core_top__DOT___0317_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0315_));
    dsp_core_top__DOT___0549_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0547_));
    __VdfgRegularize_he50b618e_0_165 = ((~ (IData)(vlSelfRef.dsp_core_top__DOT___0333_)) 
                                        & (IData)(__VdfgRegularize_he50b618e_0_79));
    __VdfgRegularize_he50b618e_0_80 = ((~ (IData)(__VdfgRegularize_he50b618e_0_79)) 
                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0333_));
    dsp_core_top__DOT___0330_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (~ (IData)(__VdfgRegularize_he50b618e_0_79)))));
    dsp_core_top__DOT___0562_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0561_))));
    dsp_core_top__DOT___0613_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0612_))));
    dsp_core_top__DOT___0343_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0342_))));
    dsp_core_top__DOT___0574_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0572_));
    dsp_core_top__DOT___0791_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0790_))));
    dsp_core_top__DOT___1951_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0590_) 
                                          & (IData)(dsp_core_top__DOT___0587_))));
    dsp_core_top__DOT___0588_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (~ (IData)(dsp_core_top__DOT___0587_)))));
    dsp_core_top__DOT___0600_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0599_))));
    dsp_core_top__DOT___0808_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0807_))));
    dsp_core_top__DOT___0276_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                              & (IData)(
                                                        (vlSelfRef.pcin 
                                                         >> 0x0000001eU)))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5366___Q))) 
                                             & (~ ((IData)(dsp_core_top__DOT___2474_) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5315___Q))))))));
    dsp_core_top__DOT___2475_ = (1U & (~ ((IData)(dsp_core_top__DOT___2474_) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q))));
    dsp_core_top__DOT___0822_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0821_))));
    dsp_core_top__DOT___0838_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0837_))));
    dsp_core_top__DOT___0854_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0852_));
    dsp_core_top__DOT___0880_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0879_))));
    dsp_core_top__DOT___0867_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0866_))));
    dsp_core_top__DOT___0895_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0894_))));
    __VdfgRegularize_he50b618e_0_169 = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0926_) 
                                            | ((IData)(vlSelfRef.dsp_core_top__DOT___0928_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___0931_)))) 
                                        & (IData)(dsp_core_top__DOT___0933_));
    dsp_core_top__DOT___0938_ = (1U & ((~ (IData)(dsp_core_top__DOT___0933_)) 
                                       | (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___0926_)) 
                                             & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___0928_)) 
                                                & (~ (IData)(vlSelfRef.dsp_core_top__DOT___0931_)))))));
    __VdfgRegularize_he50b618e_0_0 = (1U & ((~ (IData)(dsp_core_top__DOT___0910_)) 
                                            | (~ ((~ (IData)(vlSelfRef.dsp_core_top__DOT___0903_)) 
                                                  & ((~ (IData)(vlSelfRef.dsp_core_top__DOT___0905_)) 
                                                     & (~ (IData)(vlSelfRef.dsp_core_top__DOT___0908_)))))));
    __VdfgRegularize_he50b618e_0_171 = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0903_) 
                                            | ((IData)(vlSelfRef.dsp_core_top__DOT___0905_) 
                                               | (IData)(vlSelfRef.dsp_core_top__DOT___0908_)))) 
                                        & (IData)(dsp_core_top__DOT___0910_));
    vlSelfRef.__VdfgRegularize_he50b618e_0_14 = (1U 
                                                 & ((~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___1271_) 
                                                        | (IData)(dsp_core_top__DOT___1278_))) 
                                                      | ((~ 
                                                          ((~ 
                                                            ((~ 
                                                              ((~ 
                                                                ((IData)(dsp_core_top__DOT___1481_) 
                                                                 | ((~ 
                                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2525_) 
                                                                      | (IData)(dsp_core_top__DOT___2610_))) 
                                                                    | (~ (IData)(__VdfgRegularize_he50b618e_0_13))))) 
                                                               & ((~ 
                                                                   ((~ 
                                                                     ((IData)(dsp_core_top__DOT___1452_) 
                                                                      & ((IData)(dsp_core_top__DOT___1455_) 
                                                                         & (~ 
                                                                            ((IData)(dsp_core_top__DOT___1460_) 
                                                                             | ((IData)(dsp_core_top__DOT___1463_) 
                                                                                | (~ 
                                                                                ((IData)(dsp_core_top__DOT___1462_) 
                                                                                & (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0256_) 
                                                                                & (IData)(dsp_core_top__DOT___0404_))))))))))) 
                                                                    | ((~ 
                                                                        ((~ 
                                                                          ((IData)(dsp_core_top__DOT___1346_) 
                                                                           | ((IData)(dsp_core_top__DOT___1349_) 
                                                                              | (~ 
                                                                                ((~ 
                                                                                ((IData)(dsp_core_top__DOT___1350_) 
                                                                                & ((~ (IData)(__VdfgRegularize_he50b618e_0_10)) 
                                                                                | (IData)(dsp_core_top__DOT___1352_)))) 
                                                                                | ((IData)(dsp_core_top__DOT___1356_) 
                                                                                & (IData)(dsp_core_top__DOT___1358_))))))) 
                                                                         | ((~ 
                                                                             ((~ 
                                                                               ((~ 
                                                                                ((IData)(dsp_core_top__DOT___0408_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___0268_))) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___0279_) 
                                                                                & (IData)(dsp_core_top__DOT___0413_)))) 
                                                                              | ((IData)(dsp_core_top__DOT___0408_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___0268_)))) 
                                                                            | (~ 
                                                                               ((IData)(dsp_core_top__DOT___1346_) 
                                                                                | (IData)(dsp_core_top__DOT___1348_)))))) 
                                                                       & (~ 
                                                                          ((~ 
                                                                            ((IData)(dsp_core_top__DOT___1346_) 
                                                                             | ((IData)(dsp_core_top__DOT___1349_) 
                                                                                | (~ 
                                                                                ((IData)(dsp_core_top__DOT___1356_) 
                                                                                & (~ 
                                                                                ((IData)(dsp_core_top__DOT___1358_) 
                                                                                | ((IData)(dsp_core_top__DOT___0438_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___0358_))))))))) 
                                                                           & ((~ 
                                                                               ((~ 
                                                                                ((IData)(dsp_core_top__DOT___1379_) 
                                                                                & ((~ 
                                                                                ((IData)(dsp_core_top__DOT___1384_) 
                                                                                | (IData)(dsp_core_top__DOT___1386_))) 
                                                                                | (~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0536_) 
                                                                                & ((IData)(dsp_core_top__DOT___0694_) 
                                                                                & (~ 
                                                                                ((IData)(dsp_core_top__DOT___0690_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___0523_)))))) 
                                                                                & ((IData)(dsp_core_top__DOT___0690_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___0523_))))))) 
                                                                                & ((~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0495_) 
                                                                                & (IData)(dsp_core_top__DOT___0670_))) 
                                                                                & (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0483_) 
                                                                                & (IData)(dsp_core_top__DOT___0665_))))) 
                                                                                & ((IData)(vlSelfRef.dsp_core_top__DOT___0483_) 
                                                                                | (IData)(dsp_core_top__DOT___0665_)))) 
                                                                                & (~ 
                                                                                ((IData)(dsp_core_top__DOT___1370_) 
                                                                                & ((IData)(dsp_core_top__DOT___1374_) 
                                                                                & (IData)(dsp_core_top__DOT___1377_))))))) 
                                                                              | (~ 
                                                                                ((IData)(dsp_core_top__DOT___1384_) 
                                                                                | ((~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0590_) 
                                                                                & (IData)(dsp_core_top__DOT___0714_))) 
                                                                                & (IData)(dsp_core_top__DOT___1433_))) 
                                                                                & (IData)(__VdfgRegularize_he50b618e_0_12))) 
                                                                                & ((~ 
                                                                                ((IData)(dsp_core_top__DOT___1395_) 
                                                                                | ((~ 
                                                                                ((~ (IData)(__VdfgRegularize_he50b618e_0_11)) 
                                                                                | (IData)(dsp_core_top__DOT___1397_))) 
                                                                                | (~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((IData)(__VdfgRegularize_he50b618e_0_11) 
                                                                                | (IData)(dsp_core_top__DOT___1395_))) 
                                                                                & (~ 
                                                                                ((IData)(dsp_core_top__DOT___1397_) 
                                                                                | ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0793_) 
                                                                                | (IData)(dsp_core_top__DOT___1005_))) 
                                                                                | (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0778_) 
                                                                                | (IData)(dsp_core_top__DOT___0998_)))))))) 
                                                                                | ((~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0810_) 
                                                                                | (IData)(dsp_core_top__DOT___1012_))) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___0793_) 
                                                                                & (IData)(dsp_core_top__DOT___1005_)))) 
                                                                                & (~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0824_) 
                                                                                | (IData)(dsp_core_top__DOT___1017_))) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___0840_) 
                                                                                & (IData)(dsp_core_top__DOT___1022_)))) 
                                                                                & ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0840_) 
                                                                                | (IData)(dsp_core_top__DOT___1022_))) 
                                                                                | (~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0869_) 
                                                                                & (IData)(dsp_core_top__DOT___1034_))) 
                                                                                & ((IData)(dsp_core_top__DOT___1039_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___0883_)))) 
                                                                                | ((~ 
                                                                                ((IData)(dsp_core_top__DOT___1044_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___0898_))) 
                                                                                & (~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0920_) 
                                                                                | (IData)(dsp_core_top__DOT___1050_))) 
                                                                                | (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0944_) 
                                                                                & (IData)(dsp_core_top__DOT___1057_))))) 
                                                                                | (~ 
                                                                                ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0920_) 
                                                                                & (IData)(dsp_core_top__DOT___1050_))) 
                                                                                & ((IData)(dsp_core_top__DOT___1044_) 
                                                                                | (IData)(vlSelfRef.dsp_core_top__DOT___0898_)))))) 
                                                                                | ((IData)(dsp_core_top__DOT___1039_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___0883_))))))) 
                                                                                | ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0869_) 
                                                                                | (IData)(dsp_core_top__DOT___1034_))) 
                                                                                | (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0856_) 
                                                                                | (IData)(dsp_core_top__DOT___1029_)))))) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___0856_) 
                                                                                & (IData)(dsp_core_top__DOT___1029_))))))) 
                                                                                & ((~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0824_) 
                                                                                & (IData)(dsp_core_top__DOT___1017_))) 
                                                                                & (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0810_) 
                                                                                & (IData)(dsp_core_top__DOT___1012_)))))))))))) 
                                                                                | (~ 
                                                                                ((IData)(dsp_core_top__DOT___1435_) 
                                                                                & (~ 
                                                                                ((IData)(dsp_core_top__DOT___1437_) 
                                                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___0615_) 
                                                                                & (IData)(dsp_core_top__DOT___0724_))))))))) 
                                                                                | ((IData)(dsp_core_top__DOT___1435_) 
                                                                                & (IData)(dsp_core_top__DOT___1437_)))) 
                                                                                | (~ 
                                                                                ((IData)(dsp_core_top__DOT___1379_) 
                                                                                & ((IData)(dsp_core_top__DOT___1386_) 
                                                                                & (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0564_) 
                                                                                & (IData)(dsp_core_top__DOT___0705_))))))))))))))) 
                                                                  | (~ 
                                                                     ((~ 
                                                                       ((~ 
                                                                         ((~ 
                                                                           ((IData)(vlSelfRef.dsp_core_top__DOT___2547_) 
                                                                            & ((IData)(dsp_core_top__DOT___2618_) 
                                                                               & (~ 
                                                                                ((IData)(dsp_core_top__DOT___2613_) 
                                                                                & (IData)(vlSelfRef.dsp_core_top__DOT___2538_)))))) 
                                                                          & ((IData)(dsp_core_top__DOT___2613_) 
                                                                             | (IData)(vlSelfRef.dsp_core_top__DOT___2538_)))) 
                                                                        | ((IData)(dsp_core_top__DOT___1452_) 
                                                                           & (IData)(dsp_core_top__DOT___1454_)))) 
                                                                      & ((~ 
                                                                          ((IData)(dsp_core_top__DOT___1452_) 
                                                                           & (IData)(dsp_core_top__DOT___1455_))) 
                                                                         | (~ 
                                                                            ((~ 
                                                                              ((IData)(dsp_core_top__DOT___1460_) 
                                                                               | ((IData)(dsp_core_top__DOT___1462_) 
                                                                                | (IData)(dsp_core_top__DOT___1463_)))) 
                                                                             | (~ 
                                                                                ((IData)(dsp_core_top__DOT___1457_) 
                                                                                & (~ 
                                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___0234_) 
                                                                                & ((IData)(dsp_core_top__DOT___0390_) 
                                                                                & (IData)(dsp_core_top__DOT___1458_)))))))))))))) 
                                                             & (~ 
                                                                ((IData)(dsp_core_top__DOT___1477_) 
                                                                 | ((~ 
                                                                     ((IData)(dsp_core_top__DOT___1481_) 
                                                                      | (IData)(__VdfgRegularize_he50b618e_0_13))) 
                                                                    | (~ 
                                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___2504_) 
                                                                        | ((IData)(dsp_core_top__DOT___2600_) 
                                                                           | (IData)(dsp_core_top__DOT___1478_))))))))) 
                                                           & (((IData)(vlSelfRef.dsp_core_top__DOT___0189_) 
                                                               ^ (IData)(dsp_core_top__DOT___0196_)) 
                                                              & ((IData)(vlSelfRef.dsp_core_top__DOT___1248_) 
                                                                 ^ (IData)(dsp_core_top__DOT___1253_))))) 
                                                         & (~ 
                                                            ((~ 
                                                              ((~ 
                                                                ((IData)(vlSelfRef.dsp_core_top__DOT___1248_) 
                                                                 | (IData)(dsp_core_top__DOT___1253_))) 
                                                               | ((~ 
                                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___0189_) 
                                                                    & (IData)(dsp_core_top__DOT___0196_))) 
                                                                  & (~ 
                                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___1248_) 
                                                                      & (IData)(dsp_core_top__DOT___1253_)))))) 
                                                             | ((IData)(vlSelfRef.dsp_core_top__DOT___1271_) 
                                                                & (IData)(dsp_core_top__DOT___1278_))))))) 
                                                    ^ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___1292_) 
                                                     ^ (IData)(dsp_core_top__DOT___1300_))));
    dsp_core_top__DOT___0485_ = (1U ^ ((IData)(dsp_core_top__DOT___0481_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0484_)));
    dsp_core_top__DOT___0497_ = (1U & (~ ((IData)(dsp_core_top__DOT___0493_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0496_))));
    dsp_core_top__DOT___0511_ = (1U & (~ ((IData)(dsp_core_top__DOT___0506_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0510_))));
    dsp_core_top__DOT___0766_ = (1U ^ ((IData)(dsp_core_top__DOT___0762_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0765_)));
    dsp_core_top__DOT___0650_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0649_) 
                                          & (IData)(dsp_core_top__DOT___0646_))));
    dsp_core_top__DOT___0652_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0646_)) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0649_))));
    dsp_core_top__DOT___0374_ = (1U & (~ ((IData)(dsp_core_top__DOT___0291_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0295_))));
    dsp_core_top__DOT___0526_ = (1U ^ ((IData)(dsp_core_top__DOT___0520_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0524_)));
    dsp_core_top__DOT___0372_ = ((IData)(dsp_core_top__DOT___0304_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0307_));
    dsp_core_top__DOT___0437_ = ((IData)(dsp_core_top__DOT___0355_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0360_));
    dsp_core_top__DOT___0361_ = (1U & (~ ((IData)(dsp_core_top__DOT___0355_) 
                                          | (IData)(vlSelfRef.dsp_core_top__DOT___0360_))));
    dsp_core_top__DOT___0540_ = (1U & (~ ((IData)(dsp_core_top__DOT___0534_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0538_))));
    dsp_core_top__DOT___0781_ = ((IData)(vlSelfRef.dsp_core_top__DOT___0779_) 
                                 & (IData)(dsp_core_top__DOT___0776_));
    dsp_core_top__DOT___0782_ = (1U ^ ((IData)(dsp_core_top__DOT___0776_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0779_)));
    dsp_core_top__DOT___0369_ = (1U ^ ((IData)(dsp_core_top__DOT___0317_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0320_)));
    dsp_core_top__DOT___0631_ = (1U ^ ((IData)(dsp_core_top__DOT___0549_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0552_)));
    dsp_core_top__DOT___0367_ = ((IData)(dsp_core_top__DOT___0330_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0334_));
    dsp_core_top__DOT___0628_ = ((IData)(dsp_core_top__DOT___0562_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0565_));
    dsp_core_top__DOT___0723_ = ((IData)(dsp_core_top__DOT___0613_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0617_));
    dsp_core_top__DOT___0618_ = (1U & (~ ((IData)(dsp_core_top__DOT___0613_) 
                                          | (IData)(vlSelfRef.dsp_core_top__DOT___0617_))));
    dsp_core_top__DOT___0363_ = ((IData)(dsp_core_top__DOT___0343_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0347_));
    dsp_core_top__DOT___0626_ = (1U ^ ((IData)(dsp_core_top__DOT___0574_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0577_)));
    dsp_core_top__DOT___0798_ = (1U & (~ ((IData)(dsp_core_top__DOT___0791_) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT___0795_))));
    dsp_core_top__DOT___0796_ = ((IData)(dsp_core_top__DOT___0791_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0795_));
    dsp_core_top__DOT___0624_ = ((IData)(dsp_core_top__DOT___0588_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0591_));
    dsp_core_top__DOT___0620_ = ((IData)(dsp_core_top__DOT___0600_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0604_));
    dsp_core_top__DOT___0975_ = ((IData)(dsp_core_top__DOT___0808_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT___0811_));
    dsp_core_top__DOT___0813_ = ((IData)(dsp_core_top__DOT___0808_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0811_));
    dsp_core_top__DOT___0277_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0276_))));
    dsp_core_top__DOT___1289_ = (1U & ((~ ((IData)(dsp_core_top__DOT___2475_) 
                                           & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5383___Q))) 
                                              & (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                  & (IData)(
                                                            (vlSelfRef.pcin 
                                                             >> 0x0000002fU))))))) 
                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5332___Q))));
    dsp_core_top__DOT___1268_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5331___Q))) 
                                             & (~ (
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                    & (IData)(
                                                              (vlSelfRef.pcin 
                                                               >> 0x0000002eU))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5382___Q))))))));
    dsp_core_top__DOT___1244_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5330___Q))) 
                                             & (~ (
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                    & (IData)(
                                                              (vlSelfRef.pcin 
                                                               >> 0x0000002dU))) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5381___Q))))))));
    dsp_core_top__DOT___0219_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5320___Q))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x00000023U)))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5371___Q)))))));
    dsp_core_top__DOT___0186_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                    & (IData)(
                                                              (vlSelfRef.pcin 
                                                               >> 0x0000002cU)))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5329___Q))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5380___Q)))))));
    dsp_core_top__DOT___2483_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                    & (IData)(
                                                              (vlSelfRef.pcin 
                                                               >> 0x0000002bU)))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5379___Q))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5328___Q)))))));
    dsp_core_top__DOT___0231_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5319___Q))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5370___Q))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                   & (IData)(
                                                             (vlSelfRef.pcin 
                                                              >> 0x00000022U))))))));
    dsp_core_top__DOT___2500_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5327___Q))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000002aU)))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5378___Q)))))));
    dsp_core_top__DOT___2513_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                    & (IData)(
                                                              (vlSelfRef.pcin 
                                                               >> 0x00000029U)))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5326___Q))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5377___Q)))))));
    dsp_core_top__DOT___0242_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                 & (IData)(
                                                           (vlSelfRef.pcin 
                                                            >> 0x00000021U)))) 
                                             & (~ (
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5369___Q)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5318___Q))))))));
    dsp_core_top__DOT___2522_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                 & (IData)(
                                                           (vlSelfRef.pcin 
                                                            >> 0x00000028U)))) 
                                             & (~ (
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5376___Q)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5325___Q))))))));
    dsp_core_top__DOT___2564_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2475_) 
                                              & ((~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5321___Q))) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5372___Q)))))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                             & (IData)(
                                                       (vlSelfRef.pcin 
                                                        >> 0x00000024U))))));
    dsp_core_top__DOT___2533_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                    & (IData)(
                                                              (vlSelfRef.pcin 
                                                               >> 0x00000027U)))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5375___Q))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5324___Q)))))));
    dsp_core_top__DOT___0253_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2475_) 
                                              & ((~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5317___Q))) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                     & (IData)(
                                                               (vlSelfRef.pcin 
                                                                >> 0x00000020U))))))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5368___Q)))));
    dsp_core_top__DOT___2544_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                 & (IData)(
                                                           (vlSelfRef.pcin 
                                                            >> 0x00000026U)))) 
                                             & (~ (
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5374___Q)) 
                                                   | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5323___Q))))))));
    dsp_core_top__DOT___2554_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2475_) 
                                              & ((~ 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                   & (IData)(
                                                             (vlSelfRef.pcin 
                                                              >> 0x00000025U)))) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5373___Q)))))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5322___Q)))));
    dsp_core_top__DOT___0264_ = (1U & (~ ((IData)(dsp_core_top__DOT___2475_) 
                                          & (~ ((~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.dsp_core_top__DOT___2478_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5316___Q))) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.dsp_core_top__DOT___2476_) 
                                                      & (IData)(
                                                                (vlSelfRef.pcin 
                                                                 >> 0x0000001fU)))))) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___2479_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5367___Q)))))));
    dsp_core_top__DOT___0829_ = (1U & (~ ((IData)(dsp_core_top__DOT___0822_) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT___0826_))));
    dsp_core_top__DOT___0827_ = ((IData)(dsp_core_top__DOT___0822_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0826_));
    dsp_core_top__DOT___0844_ = (1U & (~ ((IData)(dsp_core_top__DOT___0838_) 
                                          & (IData)(vlSelfRef.dsp_core_top__DOT___0841_))));
    dsp_core_top__DOT___0843_ = ((IData)(dsp_core_top__DOT___0838_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0841_));
    dsp_core_top__DOT___0968_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0854_)) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0857_))));
    dsp_core_top__DOT___0859_ = ((IData)(vlSelfRef.dsp_core_top__DOT___0857_) 
                                 & (IData)(dsp_core_top__DOT___0854_));
    dsp_core_top__DOT___0960_ = (1U & (~ ((IData)(dsp_core_top__DOT___0880_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0884_))));
    dsp_core_top__DOT___0886_ = ((IData)(dsp_core_top__DOT___0880_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0884_));
    dsp_core_top__DOT___0963_ = ((IData)(dsp_core_top__DOT___0867_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT___0870_));
    dsp_core_top__DOT___0872_ = ((IData)(dsp_core_top__DOT___0867_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0870_));
    dsp_core_top__DOT___0956_ = ((IData)(dsp_core_top__DOT___0895_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0899_));
    dsp_core_top__DOT___0900_ = ((IData)(dsp_core_top__DOT___0895_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT___0899_));
    dsp_core_top__DOT___0941_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          | (IData)(__VdfgRegularize_he50b618e_0_169))));
    dsp_core_top__DOT___0939_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          | (IData)(dsp_core_top__DOT___0938_))));
    dsp_core_top__DOT___0948_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                              & (IData)(__VdfgRegularize_he50b618e_0_169))) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                                 & (IData)(dsp_core_top__DOT___0938_))) 
                                             & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___0944_)))))));
    dsp_core_top__DOT___0915_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          | (IData)(__VdfgRegularize_he50b618e_0_0))));
    dsp_core_top__DOT___0918_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          & (IData)(__VdfgRegularize_he50b618e_0_0))));
    dsp_core_top__DOT___0917_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          | (IData)(__VdfgRegularize_he50b618e_0_171))));
    dsp_core_top__DOT___0916_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          & (IData)(__VdfgRegularize_he50b618e_0_171))));
    dsp_core_top__DOT___0655_ = ((IData)(dsp_core_top__DOT___0511_) 
                                 | (IData)(dsp_core_top__DOT___0650_));
    dsp_core_top__DOT___1173_ = (1U ^ ((IData)(dsp_core_top__DOT___0437_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0439_)));
    dsp_core_top__DOT___0440_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0439_) 
                                          & (IData)(dsp_core_top__DOT___0437_))));
    dsp_core_top__DOT___0984_ = (1U & ((~ (IData)(dsp_core_top__DOT___0781_)) 
                                       | (IData)(dsp_core_top__DOT___0766_)));
    dsp_core_top__DOT___1140_ = (1U ^ ((IData)(dsp_core_top__DOT___0723_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0725_)));
    dsp_core_top__DOT___0726_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0725_) 
                                          & (IData)(dsp_core_top__DOT___0723_))));
    dsp_core_top__DOT___0432_ = (1U & (~ ((IData)(dsp_core_top__DOT___0361_) 
                                          ^ (~ (IData)(dsp_core_top__DOT___0363_)))));
    dsp_core_top__DOT___0365_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0361_) 
                                              & (IData)(dsp_core_top__DOT___0363_))) 
                                          & ((IData)(dsp_core_top__DOT___0343_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0347_)))));
    dsp_core_top__DOT___0799_ = (1U & (~ ((IData)(dsp_core_top__DOT___0798_) 
                                          & (IData)(dsp_core_top__DOT___0796_))));
    dsp_core_top__DOT___0718_ = (1U & (~ ((IData)(dsp_core_top__DOT___0618_) 
                                          ^ (~ (IData)(dsp_core_top__DOT___0620_)))));
    dsp_core_top__DOT___0622_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0618_) 
                                              & (IData)(dsp_core_top__DOT___0620_))) 
                                          & ((IData)(dsp_core_top__DOT___0600_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0604_)))));
    dsp_core_top__DOT___0976_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0813_)) 
                                          | (IData)(dsp_core_top__DOT___0975_))));
    dsp_core_top__DOT___0376_ = (1U & (~ ((IData)(dsp_core_top__DOT___0277_) 
                                          ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___0281_)))));
    dsp_core_top__DOT___1339_ = (1U & ((((IData)(vlSelfRef.dsp_core_top__DOT___1292_) 
                                         & (IData)(dsp_core_top__DOT___1289_))
                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                       | ((((IData)(vlSelfRef.dsp_core_top__DOT___1292_) 
                                            | (IData)(dsp_core_top__DOT___1289_))
                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                            : (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))) 
                                          | ((1U ^ 
                                              ((IData)(dsp_core_top__DOT___1289_) 
                                               ^ (IData)(vlSelfRef.dsp_core_top__DOT___1292_)))
                                              ? (IData)(vlSelfRef.dsp_core_top__DOT___1335_)
                                              : (IData)(vlSelfRef.dsp_core_top__DOT___1332_)))));
    dsp_core_top__DOT___1290_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (~ (IData)(dsp_core_top__DOT___1289_)))));
    dsp_core_top__DOT___1269_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___1268_))));
    dsp_core_top__DOT___1246_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___1244_));
    dsp_core_top__DOT___0220_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0219_))));
    dsp_core_top__DOT___0187_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0186_))));
    dsp_core_top__DOT___2484_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___2483_))));
    dsp_core_top__DOT___0232_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0231_))));
    dsp_core_top__DOT___2501_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___2500_))));
    dsp_core_top__DOT___2514_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___2513_))));
    dsp_core_top__DOT___0244_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___0242_));
    dsp_core_top__DOT___2523_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___2522_))));
    dsp_core_top__DOT___2565_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___2564_))));
    dsp_core_top__DOT___2535_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                 ^ (IData)(dsp_core_top__DOT___2533_));
    dsp_core_top__DOT___0254_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___0253_))));
    dsp_core_top__DOT___2545_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___2544_))));
    dsp_core_top__DOT___2555_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2469_) 
                                          ^ (IData)(dsp_core_top__DOT___2554_))));
    dsp_core_top__DOT___0265_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2468_) 
                                          ^ (IData)(dsp_core_top__DOT___0264_))));
    dsp_core_top__DOT___0830_ = (1U & (~ ((IData)(dsp_core_top__DOT___0829_) 
                                          & (IData)(dsp_core_top__DOT___0827_))));
    dsp_core_top__DOT___0845_ = (1U & (~ ((IData)(dsp_core_top__DOT___0844_) 
                                          & (IData)(dsp_core_top__DOT___0843_))));
    dsp_core_top__DOT___0964_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0872_)) 
                                          | (IData)(dsp_core_top__DOT___0963_))));
    dsp_core_top__DOT___0947_ = (1U & (~ ((IData)(dsp_core_top__DOT___0939_) 
                                          | ((IData)(dsp_core_top__DOT___0941_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0945_)))));
    dsp_core_top__DOT___1056_ = (1U & (~ ((IData)(dsp_core_top__DOT___0948_) 
                                          & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0945_) 
                                                & ((IData)(dsp_core_top__DOT___0939_) 
                                                   | (IData)(dsp_core_top__DOT___0941_)))))));
    dsp_core_top__DOT___0923_ = (1U & (~ ((IData)(dsp_core_top__DOT___0915_) 
                                          | ((IData)(dsp_core_top__DOT___0917_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0921_)))));
    dsp_core_top__DOT___0950_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0921_) 
                                          & ((IData)(dsp_core_top__DOT___0915_) 
                                             | (IData)(dsp_core_top__DOT___0917_)))));
    dsp_core_top__DOT___0924_ = (1U & (~ ((IData)(dsp_core_top__DOT___0916_) 
                                          & ((IData)(dsp_core_top__DOT___0918_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT___0922_)))));
    dsp_core_top__DOT___0949_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0922_) 
                                          | ((IData)(dsp_core_top__DOT___0916_) 
                                             & (IData)(dsp_core_top__DOT___0918_)))));
    dsp_core_top__DOT___0441_ = ((IData)(dsp_core_top__DOT___0432_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0434_));
    dsp_core_top__DOT___0429_ = ((IData)(dsp_core_top__DOT___0365_) 
                                 ^ (IData)(dsp_core_top__DOT___0367_));
    dsp_core_top__DOT___0368_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0330_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0334_))) 
                                          | ((IData)(dsp_core_top__DOT___0365_) 
                                             & (IData)(dsp_core_top__DOT___0367_)))));
    dsp_core_top__DOT___1134_ = (1U & (~ ((IData)(dsp_core_top__DOT___0726_) 
                                          ^ ((IData)(dsp_core_top__DOT___0718_) 
                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___0720_)))));
    dsp_core_top__DOT___0730_ = (1U & ((~ ((IData)(dsp_core_top__DOT___0718_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___0720_))) 
                                       & ((IData)(dsp_core_top__DOT___0726_) 
                                          | (~ ((IData)(dsp_core_top__DOT___0718_) 
                                                | (IData)(vlSelfRef.dsp_core_top__DOT___0720_))))));
    dsp_core_top__DOT___0713_ = (1U & (~ ((IData)(dsp_core_top__DOT___0622_) 
                                          ^ (IData)(dsp_core_top__DOT___0624_))));
    dsp_core_top__DOT___0625_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0588_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0591_))) 
                                          | ((IData)(dsp_core_top__DOT___0622_) 
                                             & (IData)(dsp_core_top__DOT___0624_)))));
    dsp_core_top__DOT___1296_ = (1U & (~ ((IData)(dsp_core_top__DOT___1290_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1294_))));
    dsp_core_top__DOT___1275_ = (1U & (~ ((IData)(dsp_core_top__DOT___1269_) 
                                          ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___1273_)))));
    dsp_core_top__DOT___1251_ = (1U ^ ((IData)(dsp_core_top__DOT___1246_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___1249_)));
    dsp_core_top__DOT___0226_ = (1U & (~ ((IData)(dsp_core_top__DOT___0220_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0224_))));
    dsp_core_top__DOT___0193_ = ((IData)(dsp_core_top__DOT___0187_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0190_));
    dsp_core_top__DOT___2495_ = (1U & (~ ((IData)(dsp_core_top__DOT___2484_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___2493_))));
    dsp_core_top__DOT___0238_ = (1U & (~ ((IData)(dsp_core_top__DOT___0232_) 
                                          ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___0236_)))));
    dsp_core_top__DOT___2508_ = (1U & (~ ((IData)(dsp_core_top__DOT___2501_) 
                                          ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___2506_)))));
    dsp_core_top__DOT___2585_ = ((IData)(dsp_core_top__DOT___2514_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___2518_));
    dsp_core_top__DOT___0249_ = (1U ^ ((IData)(dsp_core_top__DOT___0244_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0247_)));
    dsp_core_top__DOT___2581_ = (1U & (~ ((IData)(dsp_core_top__DOT___2523_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___2527_))));
    dsp_core_top__DOT___2625_ = ((IData)(dsp_core_top__DOT___2565_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___2569_));
    dsp_core_top__DOT___2570_ = (1U & (~ ((IData)(dsp_core_top__DOT___2565_) 
                                          | (IData)(vlSelfRef.dsp_core_top__DOT___2569_))));
    dsp_core_top__DOT___2578_ = (1U ^ ((IData)(dsp_core_top__DOT___2535_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___2539_)));
    dsp_core_top__DOT___0379_ = (1U & (~ ((IData)(dsp_core_top__DOT___0254_) 
                                          ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___0258_)))));
    dsp_core_top__DOT___2576_ = ((IData)(dsp_core_top__DOT___2545_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___2549_));
    dsp_core_top__DOT___2572_ = ((IData)(dsp_core_top__DOT___2555_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___2560_));
    dsp_core_top__DOT___0272_ = (1U & (~ ((IData)(dsp_core_top__DOT___0265_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0270_))));
    dsp_core_top__DOT___1104_ = (1U & (~ ((IData)(dsp_core_top__DOT___1056_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1058_))));
    dsp_core_top__DOT___1060_ = ((IData)(dsp_core_top__DOT___1056_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___1058_));
    __VdfgRegularize_he50b618e_0_2 = ((IData)(dsp_core_top__DOT___0947_) 
                                      & (IData)(dsp_core_top__DOT___0950_));
    dsp_core_top__DOT___1048_ = (1U & (~ ((IData)(dsp_core_top__DOT___0947_) 
                                          | ((IData)(dsp_core_top__DOT___0924_) 
                                             & (IData)(dsp_core_top__DOT___0950_)))));
    dsp_core_top__DOT___1049_ = (1U & (~ ((IData)(dsp_core_top__DOT___0948_) 
                                          & ((IData)(dsp_core_top__DOT___0923_) 
                                             | (IData)(dsp_core_top__DOT___0949_)))));
    __VdfgRegularize_he50b618e_0_1 = ((IData)(dsp_core_top__DOT___0948_) 
                                      | (IData)(dsp_core_top__DOT___0949_));
    dsp_core_top__DOT___0472_ = (1U & (~ ((IData)(dsp_core_top__DOT___0440_) 
                                          ^ (IData)(dsp_core_top__DOT___0441_))));
    dsp_core_top__DOT___0444_ = (1U & ((~ ((IData)(dsp_core_top__DOT___0432_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___0434_))) 
                                       & ((IData)(dsp_core_top__DOT___0440_) 
                                          | (~ (IData)(dsp_core_top__DOT___0441_)))));
    dsp_core_top__DOT___0445_ = (1U ^ ((IData)(dsp_core_top__DOT___0429_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0431_)));
    dsp_core_top__DOT___0424_ = ((IData)(dsp_core_top__DOT___0368_) 
                                 ^ (IData)(dsp_core_top__DOT___0369_));
    dsp_core_top__DOT___0370_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0320_) 
                                              & (IData)(dsp_core_top__DOT___0317_))) 
                                          & ((IData)(dsp_core_top__DOT___0368_) 
                                             | (IData)(dsp_core_top__DOT___0369_)))));
    dsp_core_top__DOT___0731_ = (1U & (~ ((IData)(dsp_core_top__DOT___0713_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0716_))));
    dsp_core_top__DOT___0709_ = ((IData)(dsp_core_top__DOT___0625_) 
                                 ^ (IData)(dsp_core_top__DOT___0626_));
    dsp_core_top__DOT___0627_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0577_) 
                                              & (IData)(dsp_core_top__DOT___0574_))) 
                                          & ((IData)(dsp_core_top__DOT___0625_) 
                                             | (IData)(dsp_core_top__DOT___0626_)))));
    dsp_core_top__DOT___1213_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___2625_)) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___2627_))));
    dsp_core_top__DOT___2628_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2627_) 
                                          & (IData)(dsp_core_top__DOT___2625_))));
    dsp_core_top__DOT___2620_ = (1U & (~ ((IData)(dsp_core_top__DOT___2570_) 
                                          ^ (~ (IData)(dsp_core_top__DOT___2572_)))));
    dsp_core_top__DOT___2574_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2570_) 
                                              & (IData)(dsp_core_top__DOT___2572_))) 
                                          & ((IData)(dsp_core_top__DOT___2555_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___2560_)))));
    dsp_core_top__DOT___1105_ = ((IData)(__VdfgRegularize_he50b618e_0_163)
                                  ? (IData)(vlSelfRef.dsp_core_top__DOT___2487_)
                                  : (IData)(dsp_core_top__DOT___1104_));
    dsp_core_top__DOT___0952_ = (1U & (~ ((IData)(dsp_core_top__DOT___0924_) 
                                          & (IData)(__VdfgRegularize_he50b618e_0_2))));
    dsp_core_top__DOT___0958_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0900_)) 
                                          & ((~ ((IData)(dsp_core_top__DOT___0923_) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_2))) 
                                             | (~ ((IData)(dsp_core_top__DOT___0895_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___0899_)))))));
    dsp_core_top__DOT___0951_ = (1U & (~ ((IData)(dsp_core_top__DOT___0923_) 
                                          | (IData)(__VdfgRegularize_he50b618e_0_1))));
    dsp_core_top__DOT___0954_ = (1U & (~ ((IData)(dsp_core_top__DOT___0924_) 
                                          & (IData)(__VdfgRegularize_he50b618e_0_1))));
    dsp_core_top__DOT___1181_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0444_)) 
                                          ^ (IData)(dsp_core_top__DOT___0445_))));
    dsp_core_top__DOT___0447_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0444_) 
                                              | (IData)(dsp_core_top__DOT___0445_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___0431_) 
                                             & (IData)(dsp_core_top__DOT___0429_)))));
    dsp_core_top__DOT___0448_ = ((IData)(vlSelfRef.dsp_core_top__DOT___0426_) 
                                 ^ (IData)(dsp_core_top__DOT___0424_));
    dsp_core_top__DOT___0421_ = ((IData)(dsp_core_top__DOT___0370_) 
                                 ^ (IData)(dsp_core_top__DOT___0372_));
    dsp_core_top__DOT___0373_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0304_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0307_))) 
                                          | ((IData)(dsp_core_top__DOT___0370_) 
                                             & (IData)(dsp_core_top__DOT___0372_)))));
    dsp_core_top__DOT___1145_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0730_)) 
                                          ^ (IData)(dsp_core_top__DOT___0731_))));
    __VdfgRegularize_he50b618e_0_160 = (1U & ((~ ((IData)(dsp_core_top__DOT___0713_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___0716_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___0731_) 
                                                  | (IData)(dsp_core_top__DOT___0730_)))));
    dsp_core_top__DOT___0734_ = ((IData)(vlSelfRef.dsp_core_top__DOT___0711_) 
                                 ^ (IData)(dsp_core_top__DOT___0709_));
    dsp_core_top__DOT___0704_ = (1U & (~ ((IData)(dsp_core_top__DOT___0627_) 
                                          ^ (IData)(dsp_core_top__DOT___0628_))));
    dsp_core_top__DOT___0630_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0627_) 
                                              & (IData)(dsp_core_top__DOT___0628_))) 
                                          & ((IData)(dsp_core_top__DOT___0562_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0565_)))));
    dsp_core_top__DOT___2629_ = ((IData)(dsp_core_top__DOT___2620_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___2622_));
    dsp_core_top__DOT___2617_ = ((IData)(dsp_core_top__DOT___2574_) 
                                 ^ (IData)(dsp_core_top__DOT___2576_));
    dsp_core_top__DOT___2577_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2545_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___2549_))) 
                                          | ((IData)(dsp_core_top__DOT___2574_) 
                                             & (IData)(dsp_core_top__DOT___2576_)))));
    dsp_core_top__DOT___1061_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___1052_) 
                                          | ((IData)(dsp_core_top__DOT___0952_) 
                                             & (IData)(dsp_core_top__DOT___1049_)))));
    dsp_core_top__DOT___1038_ = (1U & (~ ((IData)(dsp_core_top__DOT___0958_) 
                                          ^ (IData)(dsp_core_top__DOT___0960_))));
    dsp_core_top__DOT___0969_ = (1U & (~ ((IData)(dsp_core_top__DOT___0859_) 
                                          | ((~ ((IData)(dsp_core_top__DOT___0872_) 
                                                 & ((~ 
                                                     ((~ (IData)(dsp_core_top__DOT___0886_)) 
                                                      | ((IData)(dsp_core_top__DOT___0958_) 
                                                         & (~ 
                                                            ((IData)(dsp_core_top__DOT___0880_) 
                                                             & (IData)(vlSelfRef.dsp_core_top__DOT___0884_)))))) 
                                                    | (IData)(dsp_core_top__DOT___0963_)))) 
                                             & (IData)(dsp_core_top__DOT___0968_)))));
    dsp_core_top__DOT___1053_ = (1U & (~ ((IData)(dsp_core_top__DOT___0951_) 
                                          | ((IData)(dsp_core_top__DOT___1048_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___1051_)))));
    dsp_core_top__DOT___1043_ = (1U & (~ ((IData)(dsp_core_top__DOT___0954_) 
                                          ^ (IData)(dsp_core_top__DOT___0956_))));
    dsp_core_top__DOT___0962_ = (1U & (~ (((~ (((IData)(dsp_core_top__DOT___0954_) 
                                                & (IData)(dsp_core_top__DOT___0956_)) 
                                               | (IData)(dsp_core_top__DOT___0900_))) 
                                           | (IData)(dsp_core_top__DOT___0960_)) 
                                          & (IData)(dsp_core_top__DOT___0886_))));
    dsp_core_top__DOT___1183_ = (1U & (~ ((IData)(dsp_core_top__DOT___0447_) 
                                          ^ (IData)(dsp_core_top__DOT___0448_))));
    dsp_core_top__DOT___0451_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0426_) 
                                           & (IData)(dsp_core_top__DOT___0424_))) 
                                       & ((IData)(dsp_core_top__DOT___0447_) 
                                          | (~ (IData)(dsp_core_top__DOT___0448_)))));
    dsp_core_top__DOT___0452_ = (1U ^ ((IData)(dsp_core_top__DOT___0421_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0423_)));
    dsp_core_top__DOT___0416_ = ((IData)(dsp_core_top__DOT___0373_) 
                                 ^ (IData)(dsp_core_top__DOT___0374_));
    dsp_core_top__DOT___0375_ = (1U & (~ (((IData)(dsp_core_top__DOT___0373_) 
                                           | (IData)(dsp_core_top__DOT___0374_)) 
                                          & ((IData)(dsp_core_top__DOT___0291_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0295_)))));
    dsp_core_top__DOT___1147_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_160)) 
                                          ^ (IData)(dsp_core_top__DOT___0734_))));
    __VdfgRegularize_he50b618e_0_161 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0711_) 
                                                  & (IData)(dsp_core_top__DOT___0709_))) 
                                              & (~ 
                                                 ((IData)(__VdfgRegularize_he50b618e_0_160) 
                                                  & (IData)(dsp_core_top__DOT___0734_)))));
    dsp_core_top__DOT___0737_ = (1U & (~ ((IData)(dsp_core_top__DOT___0704_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0707_))));
    dsp_core_top__DOT___0700_ = (1U & (~ ((IData)(dsp_core_top__DOT___0630_) 
                                          ^ (IData)(dsp_core_top__DOT___0631_))));
    __VdfgRegularize_he50b618e_0_159 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0552_) 
                                                  & (IData)(dsp_core_top__DOT___0549_))) 
                                              & (~ 
                                                 ((IData)(dsp_core_top__DOT___0630_) 
                                                  & (~ (IData)(dsp_core_top__DOT___0631_))))));
    dsp_core_top__DOT___1208_ = (1U & (~ ((IData)(dsp_core_top__DOT___2628_) 
                                          ^ (IData)(dsp_core_top__DOT___2629_))));
    dsp_core_top__DOT___2632_ = (1U & ((~ ((IData)(dsp_core_top__DOT___2620_) 
                                           & (IData)(vlSelfRef.dsp_core_top__DOT___2622_))) 
                                       & ((IData)(dsp_core_top__DOT___2628_) 
                                          | (~ (IData)(dsp_core_top__DOT___2629_)))));
    dsp_core_top__DOT___2633_ = (1U ^ ((IData)(dsp_core_top__DOT___2617_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___2619_)));
    dsp_core_top__DOT___2612_ = ((IData)(dsp_core_top__DOT___2577_) 
                                 ^ (IData)(dsp_core_top__DOT___2578_));
    dsp_core_top__DOT___2580_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2539_) 
                                     & (IData)(dsp_core_top__DOT___2535_))) 
                                 & ((IData)(dsp_core_top__DOT___2577_) 
                                    | (IData)(dsp_core_top__DOT___2578_)));
    dsp_core_top__DOT___1071_ = ((IData)(dsp_core_top__DOT___1038_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___1040_));
    dsp_core_top__DOT___1041_ = ((IData)(dsp_core_top__DOT___1038_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT___1040_));
    dsp_core_top__DOT___0979_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0796_)) 
                                          | ((IData)(dsp_core_top__DOT___0798_) 
                                             & (~ ((IData)(dsp_core_top__DOT___0813_) 
                                                   & ((~ 
                                                       ((~ (IData)(dsp_core_top__DOT___0827_)) 
                                                        | ((IData)(dsp_core_top__DOT___0829_) 
                                                           & (~ 
                                                              ((IData)(dsp_core_top__DOT___0843_) 
                                                               & ((IData)(dsp_core_top__DOT___0845_) 
                                                                  | (IData)(dsp_core_top__DOT___0969_))))))) 
                                                      | (IData)(dsp_core_top__DOT___0975_))))))));
    dsp_core_top__DOT___1021_ = (1U & (~ ((IData)(dsp_core_top__DOT___0845_) 
                                          ^ (IData)(dsp_core_top__DOT___0969_))));
    dsp_core_top__DOT___1103_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1060_)) 
                                          ^ (~ ((IData)(dsp_core_top__DOT___1053_) 
                                                | (IData)(dsp_core_top__DOT___1061_))))));
    dsp_core_top__DOT___1064_ = (1U & (~ ((IData)(dsp_core_top__DOT___1053_) 
                                          | ((~ (IData)(dsp_core_top__DOT___1060_)) 
                                             & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___1051_) 
                                                   & ((IData)(dsp_core_top__DOT___0951_) 
                                                      | (IData)(dsp_core_top__DOT___1048_))))))));
    dsp_core_top__DOT___1067_ = (1U & (~ ((IData)(dsp_core_top__DOT___1043_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1045_))));
    dsp_core_top__DOT___1047_ = ((IData)(dsp_core_top__DOT___1043_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___1045_));
    dsp_core_top__DOT___1033_ = (1U & (~ ((IData)(dsp_core_top__DOT___0962_) 
                                          ^ (IData)(dsp_core_top__DOT___0964_))));
    dsp_core_top__DOT___0965_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0872_)) 
                                          | ((IData)(dsp_core_top__DOT___0962_) 
                                             & (IData)(dsp_core_top__DOT___0964_)))));
    dsp_core_top__DOT___1185_ = (1U ^ ((IData)(dsp_core_top__DOT___0451_) 
                                       ^ (IData)(dsp_core_top__DOT___0452_)));
    dsp_core_top__DOT___0454_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0451_) 
                                              | (IData)(dsp_core_top__DOT___0452_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___0423_) 
                                             & (IData)(dsp_core_top__DOT___0421_)))));
    dsp_core_top__DOT___0455_ = ((IData)(vlSelfRef.dsp_core_top__DOT___0418_) 
                                 ^ (IData)(dsp_core_top__DOT___0416_));
    dsp_core_top__DOT___0412_ = ((IData)(dsp_core_top__DOT___0375_) 
                                 ^ (IData)(dsp_core_top__DOT___0376_));
    dsp_core_top__DOT___0377_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0277_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0281_))) 
                                          | ((IData)(dsp_core_top__DOT___0375_) 
                                             & (IData)(dsp_core_top__DOT___0376_)))));
    dsp_core_top__DOT___1149_ = (1U ^ ((IData)(__VdfgRegularize_he50b618e_0_161) 
                                       ^ (IData)(dsp_core_top__DOT___0737_)));
    dsp_core_top__DOT___0739_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0704_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0707_))) 
                                          | (~ ((IData)(dsp_core_top__DOT___0737_) 
                                                | (IData)(__VdfgRegularize_he50b618e_0_161))))));
    dsp_core_top__DOT___0693_ = (1U ^ ((IData)(dsp_core_top__DOT___0540_) 
                                       ^ (IData)(__VdfgRegularize_he50b618e_0_159)));
    dsp_core_top__DOT___0636_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0534_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0538_))) 
                                          | (~ ((IData)(dsp_core_top__DOT___0540_) 
                                                | (IData)(__VdfgRegularize_he50b618e_0_159))))));
    dsp_core_top__DOT___1221_ = (1U ^ ((IData)(dsp_core_top__DOT___2632_) 
                                       ^ (IData)(dsp_core_top__DOT___2633_)));
    dsp_core_top__DOT___2635_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2632_) 
                                              | (IData)(dsp_core_top__DOT___2633_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___2619_) 
                                             & (IData)(dsp_core_top__DOT___2617_)))));
    dsp_core_top__DOT___2636_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2614_) 
                                 ^ (IData)(dsp_core_top__DOT___2612_));
    dsp_core_top__DOT___2608_ = (1U ^ ((IData)(dsp_core_top__DOT___2580_) 
                                       ^ (IData)(dsp_core_top__DOT___2581_)));
    __VdfgRegularize_he50b618e_0_158 = (1U & ((~ ((IData)(dsp_core_top__DOT___2523_) 
                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___2527_))) 
                                              | (~ 
                                                 ((IData)(dsp_core_top__DOT___2581_) 
                                                  | (IData)(dsp_core_top__DOT___2580_)))));
    __VdfgRegularize_he50b618e_0_168 = ((IData)(dsp_core_top__DOT___0979_) 
                                        | (IData)(dsp_core_top__DOT___0782_));
    dsp_core_top__DOT___0997_ = (1U & (~ ((IData)(dsp_core_top__DOT___0979_) 
                                          ^ (IData)(dsp_core_top__DOT___0782_))));
    dsp_core_top__DOT___1027_ = (1U & (~ ((IData)(dsp_core_top__DOT___1021_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1023_))));
    dsp_core_top__DOT___1025_ = ((IData)(dsp_core_top__DOT___1021_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___1023_));
    __VdfgRegularize_he50b618e_0_5 = ((IData)(dsp_core_top__DOT___1103_) 
                                      | (IData)(dsp_core_top__DOT___1105_));
    dsp_core_top__DOT___1102_ = (1U & (~ ((IData)(dsp_core_top__DOT___1064_) 
                                          ^ (IData)(dsp_core_top__DOT___1067_))));
    dsp_core_top__DOT___1068_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1047_)) 
                                          | ((~ ((~ 
                                                  ((IData)(dsp_core_top__DOT___0952_) 
                                                   & ((IData)(dsp_core_top__DOT___1049_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___1052_)))) 
                                                 & ((IData)(dsp_core_top__DOT___1061_) 
                                                    | (IData)(dsp_core_top__DOT___1060_)))) 
                                             & (~ ((IData)(dsp_core_top__DOT___1043_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___1045_)))))));
    dsp_core_top__DOT___1072_ = (1U & (~ (((~ (((IData)(dsp_core_top__DOT___1064_) 
                                                | (IData)(dsp_core_top__DOT___1067_)) 
                                               & (IData)(dsp_core_top__DOT___1047_))) 
                                           & (IData)(dsp_core_top__DOT___1071_)) 
                                          | (IData)(dsp_core_top__DOT___1041_))));
    dsp_core_top__DOT___1075_ = (1U & (~ ((IData)(dsp_core_top__DOT___1033_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1035_))));
    dsp_core_top__DOT___1037_ = ((IData)(dsp_core_top__DOT___1033_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___1035_));
    dsp_core_top__DOT___1028_ = (1U & (~ ((IData)(dsp_core_top__DOT___0965_) 
                                          ^ (IData)(dsp_core_top__DOT___0968_))));
    dsp_core_top__DOT___0971_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0843_)) 
                                          | ((IData)(dsp_core_top__DOT___0844_) 
                                             & (~ (
                                                   (~ (IData)(dsp_core_top__DOT___0859_)) 
                                                   & ((IData)(dsp_core_top__DOT___0965_) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___0857_) 
                                                          | (IData)(dsp_core_top__DOT___0854_))))))))));
    dsp_core_top__DOT___1188_ = ((IData)(dsp_core_top__DOT___0454_) 
                                 ^ (IData)(dsp_core_top__DOT___0455_));
    dsp_core_top__DOT___0458_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0418_) 
                                           & (IData)(dsp_core_top__DOT___0416_))) 
                                       & ((IData)(dsp_core_top__DOT___0454_) 
                                          | (~ (IData)(dsp_core_top__DOT___0455_)))));
    dsp_core_top__DOT___0415_ = (1U ^ ((IData)(dsp_core_top__DOT___0412_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0414_)));
    dsp_core_top__DOT___0407_ = ((IData)(dsp_core_top__DOT___0272_) 
                                 ^ (IData)(dsp_core_top__DOT___0377_));
    dsp_core_top__DOT___0378_ = (1U & (~ (((IData)(dsp_core_top__DOT___0272_) 
                                           | (IData)(dsp_core_top__DOT___0377_)) 
                                          & ((IData)(dsp_core_top__DOT___0265_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0270_)))));
    dsp_core_top__DOT___1152_ = ((IData)(dsp_core_top__DOT___0739_) 
                                 ^ ((IData)(dsp_core_top__DOT___0700_) 
                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0702_)));
    dsp_core_top__DOT___0742_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0700_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___0702_))) 
                                          & ((IData)(dsp_core_top__DOT___0739_) 
                                             | (~ ((IData)(dsp_core_top__DOT___0700_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___0702_)))))));
    dsp_core_top__DOT___0689_ = ((IData)(dsp_core_top__DOT___0636_) 
                                 ^ (IData)(dsp_core_top__DOT___0526_));
    dsp_core_top__DOT___0637_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0524_) 
                                              & (IData)(dsp_core_top__DOT___0520_))) 
                                          & ((IData)(dsp_core_top__DOT___0636_) 
                                             | (IData)(dsp_core_top__DOT___0526_)))));
    dsp_core_top__DOT___1223_ = ((IData)(dsp_core_top__DOT___2635_) 
                                 ^ (IData)(dsp_core_top__DOT___2636_));
    dsp_core_top__DOT___0170_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2614_) 
                                           & (IData)(dsp_core_top__DOT___2612_))) 
                                       & ((IData)(dsp_core_top__DOT___2635_) 
                                          | (~ (IData)(dsp_core_top__DOT___2636_)))));
    dsp_core_top__DOT___0171_ = ((IData)(vlSelfRef.dsp_core_top__DOT___2611_) 
                                 ^ (IData)(dsp_core_top__DOT___2608_));
    dsp_core_top__DOT___2603_ = (1U & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_158)) 
                                          ^ (IData)(dsp_core_top__DOT___2585_))));
    dsp_core_top__DOT___2587_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2585_) 
                                              & (IData)(__VdfgRegularize_he50b618e_0_158))) 
                                          & ((IData)(dsp_core_top__DOT___2514_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___2518_)))));
    dsp_core_top__DOT___1003_ = (1U & (~ ((IData)(dsp_core_top__DOT___0997_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0999_))));
    dsp_core_top__DOT___1001_ = ((IData)(dsp_core_top__DOT___0997_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0999_));
    dsp_core_top__DOT___1107_ = (1U & (~ ((IData)(dsp_core_top__DOT___1102_) 
                                          | (IData)(__VdfgRegularize_he50b618e_0_5))));
    dsp_core_top__DOT___1108_ = (1U & (~ ((IData)(dsp_core_top__DOT___1068_) 
                                          ^ (IData)(dsp_core_top__DOT___1071_))));
    dsp_core_top__DOT___1110_ = (1U & (~ ((IData)(dsp_core_top__DOT___1072_) 
                                          ^ (IData)(dsp_core_top__DOT___1075_))));
    dsp_core_top__DOT___1076_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1037_)) 
                                          | ((~ ((~ (IData)(dsp_core_top__DOT___1041_)) 
                                                 & ((IData)(dsp_core_top__DOT___1068_) 
                                                    | (~ 
                                                       ((IData)(dsp_core_top__DOT___1038_) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___1040_)))))) 
                                             & (~ ((IData)(dsp_core_top__DOT___1033_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___1035_)))))));
    dsp_core_top__DOT___1079_ = ((IData)(dsp_core_top__DOT___1028_) 
                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___1030_));
    dsp_core_top__DOT___1031_ = ((IData)(dsp_core_top__DOT___1028_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT___1030_));
    dsp_core_top__DOT___1016_ = (1U & (~ ((IData)(dsp_core_top__DOT___0830_) 
                                          ^ (IData)(dsp_core_top__DOT___0971_))));
    dsp_core_top__DOT___0974_ = (1U & (~ (((IData)(dsp_core_top__DOT___0830_) 
                                           | (IData)(dsp_core_top__DOT___0971_)) 
                                          & (IData)(dsp_core_top__DOT___0827_))));
    dsp_core_top__DOT___1190_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0458_)) 
                                          ^ (IData)(dsp_core_top__DOT___0415_))));
    dsp_core_top__DOT___0460_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0458_) 
                                              | (IData)(dsp_core_top__DOT___0415_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___0414_) 
                                             & (IData)(dsp_core_top__DOT___0412_)))));
    dsp_core_top__DOT___0461_ = (1U ^ ((IData)(dsp_core_top__DOT___0407_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0409_)));
    dsp_core_top__DOT___0403_ = ((IData)(dsp_core_top__DOT___0378_) 
                                 ^ (IData)(dsp_core_top__DOT___0379_));
    dsp_core_top__DOT___0380_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0254_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0258_))) 
                                          | ((IData)(dsp_core_top__DOT___0378_) 
                                             & (IData)(dsp_core_top__DOT___0379_)))));
    dsp_core_top__DOT___1154_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0696_) 
                                              ^ (IData)(dsp_core_top__DOT___0693_))) 
                                          ^ (IData)(dsp_core_top__DOT___0742_))));
    dsp_core_top__DOT___0743_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0696_) 
                                              | (IData)(dsp_core_top__DOT___0693_))) 
                                          | ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0696_) 
                                                 & (IData)(dsp_core_top__DOT___0693_))) 
                                             & (IData)(dsp_core_top__DOT___0742_)))));
    dsp_core_top__DOT___0744_ = (1U ^ ((IData)(dsp_core_top__DOT___0689_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0691_)));
    dsp_core_top__DOT___0683_ = (1U & (~ ((IData)(dsp_core_top__DOT___0637_) 
                                          ^ (IData)(dsp_core_top__DOT___0652_))));
    dsp_core_top__DOT___0653_ = (1U & (~ ((IData)(dsp_core_top__DOT___0637_) 
                                          & (IData)(dsp_core_top__DOT___0652_))));
    dsp_core_top__DOT___1226_ = (1U ^ ((IData)(dsp_core_top__DOT___0170_) 
                                       ^ (IData)(dsp_core_top__DOT___0171_)));
    dsp_core_top__DOT___0173_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0170_) 
                                              | (IData)(dsp_core_top__DOT___0171_))) 
                                          | ((~ (IData)(dsp_core_top__DOT___2608_)) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT___2611_)))));
    dsp_core_top__DOT___2599_ = ((IData)(dsp_core_top__DOT___2508_) 
                                 ^ (IData)(dsp_core_top__DOT___2587_));
    dsp_core_top__DOT___2588_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___2501_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___2506_))) 
                                          | ((IData)(dsp_core_top__DOT___2508_) 
                                             & (IData)(dsp_core_top__DOT___2587_)))));
    dsp_core_top__DOT___1109_ = (1U & (~ ((IData)(dsp_core_top__DOT___1107_) 
                                          & (IData)(dsp_core_top__DOT___1108_))));
    dsp_core_top__DOT___1112_ = (1U & (~ ((IData)(dsp_core_top__DOT___1076_) 
                                          ^ (IData)(dsp_core_top__DOT___1079_))));
    dsp_core_top__DOT___1080_ = (1U & (~ (((~ (((IData)(dsp_core_top__DOT___1072_) 
                                                | (IData)(dsp_core_top__DOT___1075_)) 
                                               & (IData)(dsp_core_top__DOT___1037_))) 
                                           & (IData)(dsp_core_top__DOT___1079_)) 
                                          | (IData)(dsp_core_top__DOT___1031_))));
    dsp_core_top__DOT___1085_ = (1U & (~ ((IData)(dsp_core_top__DOT___1016_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1018_))));
    dsp_core_top__DOT___1020_ = ((IData)(dsp_core_top__DOT___1016_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___1018_));
    dsp_core_top__DOT___1011_ = (1U & (~ ((IData)(dsp_core_top__DOT___0974_) 
                                          ^ (IData)(dsp_core_top__DOT___0976_))));
    dsp_core_top__DOT___0977_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0813_)) 
                                          | ((IData)(dsp_core_top__DOT___0974_) 
                                             & (IData)(dsp_core_top__DOT___0976_)))));
    dsp_core_top__DOT___1192_ = ((IData)(dsp_core_top__DOT___0460_) 
                                 ^ (IData)(dsp_core_top__DOT___0461_));
    dsp_core_top__DOT___0463_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0409_) 
                                     & (IData)(dsp_core_top__DOT___0407_))) 
                                 & ((IData)(dsp_core_top__DOT___0460_) 
                                    | (IData)(dsp_core_top__DOT___0461_)));
    dsp_core_top__DOT___0464_ = (1U ^ ((IData)(dsp_core_top__DOT___0403_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0405_)));
    dsp_core_top__DOT___0396_ = ((IData)(dsp_core_top__DOT___0380_) 
                                 ^ (IData)(dsp_core_top__DOT___0249_));
    dsp_core_top__DOT___0381_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0247_) 
                                              & (IData)(dsp_core_top__DOT___0244_))) 
                                          & ((IData)(dsp_core_top__DOT___0380_) 
                                             | (IData)(dsp_core_top__DOT___0249_)))));
    dsp_core_top__DOT___1156_ = ((IData)(dsp_core_top__DOT___0743_) 
                                 ^ (IData)(dsp_core_top__DOT___0744_));
    dsp_core_top__DOT___0745_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0691_) 
                                              & (IData)(dsp_core_top__DOT___0689_))) 
                                          & ((IData)(dsp_core_top__DOT___0743_) 
                                             | (IData)(dsp_core_top__DOT___0744_)))));
    dsp_core_top__DOT___0746_ = (1U & (~ ((IData)(dsp_core_top__DOT___0683_) 
                                          ^ (~ (IData)(vlSelfRef.dsp_core_top__DOT___0686_)))));
    dsp_core_top__DOT___0657_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0511_) 
                                              | (IData)(dsp_core_top__DOT___0653_))) 
                                          | (~ (((IData)(dsp_core_top__DOT___0506_) 
                                                 | (IData)(vlSelfRef.dsp_core_top__DOT___0510_)) 
                                                & (IData)(dsp_core_top__DOT___0655_))))));
    dsp_core_top__DOT___0677_ = (1U & (~ ((IData)(dsp_core_top__DOT___0650_) 
                                          & (~ ((IData)(dsp_core_top__DOT___0511_) 
                                                ^ (IData)(dsp_core_top__DOT___0653_))))));
    dsp_core_top__DOT___1230_ = ((IData)(dsp_core_top__DOT___0173_) 
                                 ^ ((IData)(dsp_core_top__DOT___2603_) 
                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___2605_)));
    dsp_core_top__DOT___0175_ = (1U & ((~ ((IData)(dsp_core_top__DOT___2603_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___2605_))) 
                                       | ((~ ((IData)(dsp_core_top__DOT___2603_) 
                                              & (IData)(vlSelfRef.dsp_core_top__DOT___2605_))) 
                                          & (IData)(dsp_core_top__DOT___0173_))));
    dsp_core_top__DOT___2602_ = (1U ^ ((IData)(dsp_core_top__DOT___2599_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___2601_)));
    dsp_core_top__DOT___2590_ = ((IData)(dsp_core_top__DOT___2495_) 
                                 ^ (IData)(dsp_core_top__DOT___2588_));
    dsp_core_top__DOT___0181_ = (1U & (~ (((IData)(dsp_core_top__DOT___2495_) 
                                           | (IData)(dsp_core_top__DOT___2588_)) 
                                          & ((IData)(dsp_core_top__DOT___2484_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___2493_)))));
    dsp_core_top__DOT___1111_ = (1U & (~ ((IData)(dsp_core_top__DOT___1109_) 
                                          | (IData)(dsp_core_top__DOT___1110_))));
    dsp_core_top__DOT___1114_ = (1U & (~ ((IData)(dsp_core_top__DOT___1027_) 
                                          ^ (IData)(dsp_core_top__DOT___1080_))));
    dsp_core_top__DOT___1083_ = (1U & (~ (((IData)(dsp_core_top__DOT___1027_) 
                                           | (IData)(dsp_core_top__DOT___1080_)) 
                                          & (IData)(dsp_core_top__DOT___1025_))));
    dsp_core_top__DOT___1089_ = (1U & (~ ((IData)(dsp_core_top__DOT___1011_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1013_))));
    dsp_core_top__DOT___1015_ = ((IData)(dsp_core_top__DOT___1011_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___1013_));
    __VdfgRegularize_he50b618e_0_3 = (1U & ((~ (IData)(dsp_core_top__DOT___0782_)) 
                                            & (~ (((IData)(dsp_core_top__DOT___0799_) 
                                                   | (IData)(dsp_core_top__DOT___0977_)) 
                                                  & (IData)(dsp_core_top__DOT___0796_)))));
    dsp_core_top__DOT___1004_ = (1U & (~ ((IData)(dsp_core_top__DOT___0799_) 
                                          ^ (IData)(dsp_core_top__DOT___0977_))));
    dsp_core_top__DOT___1194_ = (1U ^ ((IData)(dsp_core_top__DOT___0463_) 
                                       ^ (IData)(dsp_core_top__DOT___0464_)));
    dsp_core_top__DOT___0466_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0463_) 
                                              | (IData)(dsp_core_top__DOT___0464_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___0405_) 
                                             & (IData)(dsp_core_top__DOT___0403_)))));
    dsp_core_top__DOT___0399_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0398_) 
                                          & (IData)(dsp_core_top__DOT___0396_))));
    dsp_core_top__DOT___0400_ = ((IData)(vlSelfRef.dsp_core_top__DOT___0398_) 
                                 | (IData)(dsp_core_top__DOT___0396_));
    dsp_core_top__DOT___0389_ = (1U & (~ ((IData)(dsp_core_top__DOT___0238_) 
                                          ^ (IData)(dsp_core_top__DOT___0381_))));
    dsp_core_top__DOT___0382_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0232_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0236_))) 
                                          | ((IData)(dsp_core_top__DOT___0238_) 
                                             & (IData)(dsp_core_top__DOT___0381_)))));
    dsp_core_top__DOT___1158_ = (1U & (~ ((IData)(dsp_core_top__DOT___0745_) 
                                          ^ (IData)(dsp_core_top__DOT___0746_))));
    dsp_core_top__DOT___0747_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0683_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0686_))) 
                                          | ((IData)(dsp_core_top__DOT___0745_) 
                                             & (IData)(dsp_core_top__DOT___0746_)))));
    dsp_core_top__DOT___0668_ = (1U & (~ ((IData)(dsp_core_top__DOT___0497_) 
                                          ^ (IData)(dsp_core_top__DOT___0657_))));
    dsp_core_top__DOT___0659_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0497_) 
                                              | (IData)(dsp_core_top__DOT___0657_))) 
                                          | ((IData)(dsp_core_top__DOT___0493_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT___0496_)))));
    dsp_core_top__DOT___0681_ = ((IData)(dsp_core_top__DOT___0655_) 
                                 & ((IData)(dsp_core_top__DOT___0677_) 
                                    & (IData)(vlSelfRef.dsp_core_top__DOT___0679_)));
    dsp_core_top__DOT___0682_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0679_) 
                                          | ((IData)(dsp_core_top__DOT___0677_) 
                                             & (IData)(dsp_core_top__DOT___0655_)))));
    dsp_core_top__DOT___1234_ = (1U ^ ((IData)(dsp_core_top__DOT___0175_) 
                                       ^ (IData)(dsp_core_top__DOT___2602_)));
    dsp_core_top__DOT___0177_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0175_) 
                                              | (IData)(dsp_core_top__DOT___2602_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___2601_) 
                                             & (IData)(dsp_core_top__DOT___2599_)))));
    dsp_core_top__DOT___0178_ = (1U ^ ((IData)(dsp_core_top__DOT___2590_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___2596_)));
    dsp_core_top__DOT___0195_ = ((IData)(dsp_core_top__DOT___0181_) 
                                 ^ (IData)(dsp_core_top__DOT___0193_));
    dsp_core_top__DOT___1240_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0187_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0190_))) 
                                          | ((IData)(dsp_core_top__DOT___0181_) 
                                             & (IData)(dsp_core_top__DOT___0193_)))));
    dsp_core_top__DOT___1113_ = (1U & (~ ((IData)(dsp_core_top__DOT___1111_) 
                                          & (IData)(dsp_core_top__DOT___1112_))));
    dsp_core_top__DOT___1116_ = (1U & (~ ((IData)(dsp_core_top__DOT___1083_) 
                                          ^ (IData)(dsp_core_top__DOT___1085_))));
    dsp_core_top__DOT___1086_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1020_)) 
                                          | ((IData)(dsp_core_top__DOT___1083_) 
                                             & (~ ((IData)(dsp_core_top__DOT___1016_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___1018_)))))));
    dsp_core_top__DOT___1090_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1015_)) 
                                          | ((~ (((~ 
                                                   ((~ (IData)(dsp_core_top__DOT___1025_)) 
                                                    | ((~ 
                                                        ((IData)(dsp_core_top__DOT___1021_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___1023_))) 
                                                       & (~ 
                                                          ((~ (IData)(dsp_core_top__DOT___1031_)) 
                                                           & ((IData)(dsp_core_top__DOT___1076_) 
                                                              | (~ 
                                                                 ((IData)(dsp_core_top__DOT___1028_) 
                                                                  | (IData)(vlSelfRef.dsp_core_top__DOT___1030_))))))))) 
                                                  | (IData)(dsp_core_top__DOT___1085_)) 
                                                 & (IData)(dsp_core_top__DOT___1020_))) 
                                             & (~ ((IData)(dsp_core_top__DOT___1011_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___1013_)))))));
    dsp_core_top__DOT___0982_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0766_)) 
                                          & (IData)(__VdfgRegularize_he50b618e_0_3))));
    dsp_core_top__DOT___0990_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0781_)) 
                                          & ((~ ((IData)(dsp_core_top__DOT___0766_) 
                                                 | (IData)(__VdfgRegularize_he50b618e_0_168))) 
                                             | (~ (
                                                   (~ (IData)(dsp_core_top__DOT___0766_)) 
                                                   | (IData)(__VdfgRegularize_he50b618e_0_3)))))));
    dsp_core_top__DOT___1008_ = ((IData)(dsp_core_top__DOT___1004_) 
                                 | (IData)(vlSelfRef.dsp_core_top__DOT___1006_));
    dsp_core_top__DOT___1009_ = ((IData)(dsp_core_top__DOT___1004_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT___1006_));
    dsp_core_top__DOT___1198_ = (1U & (~ ((IData)(dsp_core_top__DOT___0466_) 
                                          ^ (~ ((IData)(dsp_core_top__DOT___0399_) 
                                                & (IData)(dsp_core_top__DOT___0400_))))));
    dsp_core_top__DOT___0467_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0400_)) 
                                          | ((IData)(dsp_core_top__DOT___0399_) 
                                             & (IData)(dsp_core_top__DOT___0466_)))));
    dsp_core_top__DOT___0383_ = (1U & (~ (((IData)(dsp_core_top__DOT___0226_) 
                                           | (IData)(dsp_core_top__DOT___0382_)) 
                                          & ((IData)(dsp_core_top__DOT___0220_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0224_)))));
    dsp_core_top__DOT___0385_ = ((IData)(dsp_core_top__DOT___0226_) 
                                 ^ (IData)(dsp_core_top__DOT___0382_));
    dsp_core_top__DOT___0662_ = (1U & ((~ ((IData)(dsp_core_top__DOT___0659_) 
                                           | (IData)(dsp_core_top__DOT___0485_))) 
                                       | ((IData)(vlSelfRef.dsp_core_top__DOT___0484_) 
                                          & (IData)(dsp_core_top__DOT___0481_))));
    dsp_core_top__DOT___0663_ = (1U & (~ ((IData)(dsp_core_top__DOT___0659_) 
                                          ^ (IData)(dsp_core_top__DOT___0485_))));
    dsp_core_top__DOT___1162_ = (1U & ((IData)(dsp_core_top__DOT___0747_) 
                                       ^ (~ ((IData)(dsp_core_top__DOT___0682_) 
                                             | (IData)(dsp_core_top__DOT___0681_)))));
    dsp_core_top__DOT___0748_ = (1U & (~ ((IData)(dsp_core_top__DOT___0682_) 
                                          | ((~ (IData)(dsp_core_top__DOT___0681_)) 
                                             & (IData)(dsp_core_top__DOT___0747_)))));
    dsp_core_top__DOT___1235_ = ((IData)(dsp_core_top__DOT___0177_) 
                                 ^ (IData)(dsp_core_top__DOT___0178_));
    dsp_core_top__DOT___0180_ = ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2596_) 
                                     & (IData)(dsp_core_top__DOT___2590_))) 
                                 & ((IData)(dsp_core_top__DOT___0177_) 
                                    | (IData)(dsp_core_top__DOT___0178_)));
    dsp_core_top__DOT___0198_ = (1U ^ ((IData)(dsp_core_top__DOT___0195_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0197_)));
    dsp_core_top__DOT___1264_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___1249_) 
                                              & (IData)(dsp_core_top__DOT___1246_))) 
                                          & ((IData)(dsp_core_top__DOT___1240_) 
                                             | (IData)(dsp_core_top__DOT___1251_)))));
    dsp_core_top__DOT___1252_ = ((IData)(dsp_core_top__DOT___1240_) 
                                 ^ (IData)(dsp_core_top__DOT___1251_));
    dsp_core_top__DOT___1115_ = (1U & (~ ((IData)(dsp_core_top__DOT___1113_) 
                                          | (IData)(dsp_core_top__DOT___1114_))));
    dsp_core_top__DOT___1118_ = (1U & (~ ((IData)(dsp_core_top__DOT___1086_) 
                                          ^ (IData)(dsp_core_top__DOT___1089_))));
    dsp_core_top__DOT___1121_ = (1U & (~ ((IData)(dsp_core_top__DOT___1090_) 
                                          ^ ((IData)(dsp_core_top__DOT___1004_) 
                                             ^ (IData)(vlSelfRef.dsp_core_top__DOT___1006_)))));
    dsp_core_top__DOT___0986_ = (1U & (~ ((IData)(dsp_core_top__DOT___0982_) 
                                          & (~ ((~ (IData)(dsp_core_top__DOT___0984_)) 
                                                | ((IData)(vlSelfRef.dsp_core_top__DOT___0765_) 
                                                   & (IData)(dsp_core_top__DOT___0762_)))))));
    dsp_core_top__DOT___0989_ = (1U & (~ (((IData)(dsp_core_top__DOT___0982_) 
                                           & (~ ((IData)(__VdfgRegularize_he50b618e_0_168) 
                                                 & (IData)(dsp_core_top__DOT___0766_)))) 
                                          | (IData)(dsp_core_top__DOT___0781_))));
    dsp_core_top__DOT___0996_ = (1U & (~ ((IData)(dsp_core_top__DOT___0984_) 
                                          & ((IData)(dsp_core_top__DOT___0990_) 
                                             & (IData)(vlSelfRef.dsp_core_top__DOT___0994_)))));
    dsp_core_top__DOT___1096_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0994_) 
                                          | ((IData)(dsp_core_top__DOT___0990_) 
                                             & (IData)(dsp_core_top__DOT___0984_)))));
    dsp_core_top__DOT___1094_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1001_)) 
                                          | ((~ ((IData)(dsp_core_top__DOT___0997_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT___0999_))) 
                                             & (~ (
                                                   ((IData)(dsp_core_top__DOT___1090_) 
                                                    & (IData)(dsp_core_top__DOT___1008_)) 
                                                   | (IData)(dsp_core_top__DOT___1009_)))))));
    dsp_core_top__DOT___1092_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1009_)) 
                                          & ((~ (IData)(dsp_core_top__DOT___1008_)) 
                                             | (~ (
                                                   ((IData)(dsp_core_top__DOT___1086_) 
                                                    | (IData)(dsp_core_top__DOT___1089_)) 
                                                   & (IData)(dsp_core_top__DOT___1015_)))))));
    dsp_core_top__DOT___1200_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0389_) 
                                              ^ (IData)(vlSelfRef.dsp_core_top__DOT___0392_))) 
                                          ^ (IData)(dsp_core_top__DOT___0467_))));
    dsp_core_top__DOT___0468_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0389_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0392_))) 
                                          | ((~ ((IData)(dsp_core_top__DOT___0389_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT___0392_))) 
                                             & (IData)(dsp_core_top__DOT___0467_)))));
    dsp_core_top__DOT___0469_ = (1U ^ ((IData)(dsp_core_top__DOT___0385_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0387_)));
    dsp_core_top__DOT___0750_ = (1U & (~ ((IData)(dsp_core_top__DOT___0663_) 
                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___0667_))));
    dsp_core_top__DOT___1164_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0668_) 
                                              ^ (IData)(vlSelfRef.dsp_core_top__DOT___0672_))) 
                                          ^ (IData)(dsp_core_top__DOT___0748_))));
    dsp_core_top__DOT___0749_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0668_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___0672_))) 
                                          | ((~ ((IData)(dsp_core_top__DOT___0668_) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT___0672_))) 
                                             & (IData)(dsp_core_top__DOT___0748_)))));
    dsp_core_top__DOT___0200_ = (1U ^ ((IData)(dsp_core_top__DOT___0180_) 
                                       ^ (IData)(dsp_core_top__DOT___0198_)));
    dsp_core_top__DOT___1239_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0180_) 
                                              | (IData)(dsp_core_top__DOT___0198_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___0197_) 
                                             & (IData)(dsp_core_top__DOT___0195_)))));
    dsp_core_top__DOT___1297_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___1269_) 
                                              | (IData)(vlSelfRef.dsp_core_top__DOT___1273_))) 
                                          | ((IData)(dsp_core_top__DOT___1264_) 
                                             & (IData)(dsp_core_top__DOT___1275_)))));
    dsp_core_top__DOT___1277_ = ((IData)(dsp_core_top__DOT___1264_) 
                                 ^ (IData)(dsp_core_top__DOT___1275_));
    dsp_core_top__DOT___1256_ = ((IData)(vlSelfRef.dsp_core_top__DOT___1254_) 
                                 ^ (IData)(dsp_core_top__DOT___1252_));
    dsp_core_top__DOT___1117_ = (1U & (~ ((IData)(dsp_core_top__DOT___1115_) 
                                          & (IData)(dsp_core_top__DOT___1116_))));
    dsp_core_top__DOT___0995_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0984_)) 
                                          | ((IData)(dsp_core_top__DOT___0989_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___0993_)))));
    dsp_core_top__DOT___1097_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___0993_) 
                                          & ((~ (IData)(dsp_core_top__DOT___0984_)) 
                                             | (IData)(dsp_core_top__DOT___0989_)))));
    __VdfgRegularize_he50b618e_0_4 = ((IData)(dsp_core_top__DOT___1094_) 
                                      | (IData)(dsp_core_top__DOT___1096_));
    dsp_core_top__DOT___1123_ = (1U & (~ ((IData)(dsp_core_top__DOT___1003_) 
                                          ^ (IData)(dsp_core_top__DOT___1092_))));
    dsp_core_top__DOT___1095_ = (1U & (~ (((IData)(dsp_core_top__DOT___1003_) 
                                           | (IData)(dsp_core_top__DOT___1092_)) 
                                          & (IData)(dsp_core_top__DOT___1001_))));
    dsp_core_top__DOT___1202_ = ((IData)(dsp_core_top__DOT___0468_) 
                                 ^ (IData)(dsp_core_top__DOT___0469_));
    dsp_core_top__DOT___0470_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___0387_) 
                                              & (IData)(dsp_core_top__DOT___0385_))) 
                                          & ((IData)(dsp_core_top__DOT___0468_) 
                                             | (IData)(dsp_core_top__DOT___0469_)))));
    dsp_core_top__DOT___1166_ = ((IData)(dsp_core_top__DOT___0749_) 
                                 ^ (IData)(dsp_core_top__DOT___0750_));
    dsp_core_top__DOT___0752_ = (1U & (~ (((IData)(dsp_core_top__DOT___0663_) 
                                           | (IData)(vlSelfRef.dsp_core_top__DOT___0667_)) 
                                          & ((IData)(dsp_core_top__DOT___0749_) 
                                             | (IData)(dsp_core_top__DOT___0750_)))));
    dsp_core_top__DOT___1510_ = (1U & (~ (((IData)(dsp_core_top__DOT___1296_) 
                                           | (IData)(dsp_core_top__DOT___1297_)) 
                                          & ((IData)(dsp_core_top__DOT___1290_) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT___1294_)))));
    dsp_core_top__DOT___1299_ = ((IData)(dsp_core_top__DOT___1296_) 
                                 ^ (IData)(dsp_core_top__DOT___1297_));
    dsp_core_top__DOT___1280_ = (1U ^ ((IData)(dsp_core_top__DOT___1277_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___1279_)));
    dsp_core_top__DOT___1259_ = ((IData)(dsp_core_top__DOT___1239_) 
                                 ^ (IData)(dsp_core_top__DOT___1256_));
    dsp_core_top__DOT___1263_ = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___1254_) 
                                           & (IData)(dsp_core_top__DOT___1252_))) 
                                       & ((IData)(dsp_core_top__DOT___1239_) 
                                          | (~ (IData)(dsp_core_top__DOT___1256_)))));
    dsp_core_top__DOT___1119_ = (1U & (~ ((IData)(dsp_core_top__DOT___1117_) 
                                          | (IData)(dsp_core_top__DOT___1118_))));
    dsp_core_top__DOT___1127_ = (1U & (~ ((IData)(dsp_core_top__DOT___1094_) 
                                          & ((IData)(dsp_core_top__DOT___0995_) 
                                             | (IData)(dsp_core_top__DOT___1096_)))));
    dsp_core_top__DOT___1098_ = (1U & (~ ((IData)(dsp_core_top__DOT___0995_) 
                                          | (IData)(__VdfgRegularize_he50b618e_0_4))));
    dsp_core_top__DOT___1100_ = (1U & (~ ((IData)(dsp_core_top__DOT___0996_) 
                                          & (IData)(__VdfgRegularize_he50b618e_0_4))));
    dsp_core_top__DOT___1126_ = (1U & (~ ((IData)(dsp_core_top__DOT___1095_) 
                                          | ((IData)(dsp_core_top__DOT___0996_) 
                                             & (IData)(dsp_core_top__DOT___1097_)))));
    dsp_core_top__DOT___1099_ = (1U & (~ ((IData)(dsp_core_top__DOT___0996_) 
                                          & ((IData)(dsp_core_top__DOT___1095_) 
                                             & (IData)(dsp_core_top__DOT___1097_)))));
    dsp_core_top__DOT___1205_ = (1U & (~ ((IData)(dsp_core_top__DOT___0383_) 
                                          ^ (IData)(dsp_core_top__DOT___0470_))));
    dsp_core_top__DOT___1168_ = (1U & (~ ((IData)(dsp_core_top__DOT___0752_) 
                                          ^ (IData)(dsp_core_top__DOT___0662_))));
    dsp_core_top__DOT___1302_ = (1U ^ ((IData)(dsp_core_top__DOT___1299_) 
                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___1301_)));
    dsp_core_top__DOT___1282_ = (1U ^ ((IData)(dsp_core_top__DOT___1263_) 
                                       ^ (IData)(dsp_core_top__DOT___1280_)));
    dsp_core_top__DOT___1284_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___1263_) 
                                              | (IData)(dsp_core_top__DOT___1280_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___1279_) 
                                             & (IData)(dsp_core_top__DOT___1277_)))));
    dsp_core_top__DOT___1122_ = (1U & (~ ((IData)(dsp_core_top__DOT___1119_) 
                                          & (IData)(dsp_core_top__DOT___1121_))));
    dsp_core_top__DOT___1131_ = ((IData)(dsp_core_top__DOT___0986_) 
                                 ^ (IData)(dsp_core_top__DOT___1100_));
    dsp_core_top__DOT___1508_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___1284_) 
                                              | (IData)(dsp_core_top__DOT___1302_))) 
                                          | ((IData)(vlSelfRef.dsp_core_top__DOT___1301_) 
                                             & (IData)(dsp_core_top__DOT___1299_)))));
    dsp_core_top__DOT___1304_ = ((IData)(dsp_core_top__DOT___1284_) 
                                 ^ (IData)(dsp_core_top__DOT___1302_));
    dsp_core_top__DOT___1125_ = ((IData)(dsp_core_top__DOT___1122_) 
                                 | (IData)(dsp_core_top__DOT___1123_));
    dsp_core_top__DOT___1509_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                          & (IData)(dsp_core_top__DOT___1508_))));
    dsp_core_top__DOT___1128_ = (1U & (~ ((IData)(dsp_core_top__DOT___1098_) 
                                          | ((IData)(dsp_core_top__DOT___1126_) 
                                             | (IData)(dsp_core_top__DOT___1125_)))));
    dsp_core_top__DOT___1129_ = (1U & (~ ((IData)(dsp_core_top__DOT___1099_) 
                                          & ((~ (IData)(dsp_core_top__DOT___1125_)) 
                                             & (IData)(dsp_core_top__DOT___1127_)))));
    dsp_core_top__DOT___1139_ = (1U & (~ ((IData)(dsp_core_top__DOT___1136_) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___0213_) 
                                             | (~ ((IData)(dsp_core_top__DOT___1128_) 
                                                   ^ (IData)(dsp_core_top__DOT___1131_)))))));
    dsp_core_top__DOT___1132_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0986_) 
                                              & (IData)(dsp_core_top__DOT___1100_))) 
                                          & ((IData)(dsp_core_top__DOT___1129_) 
                                             | (~ ((IData)(dsp_core_top__DOT___0986_) 
                                                   | (IData)(dsp_core_top__DOT___1100_)))))));
    dsp_core_top__DOT___1142_ = (1U & (~ ((IData)(dsp_core_top__DOT___1139_) 
                                          & (~ (IData)(dsp_core_top__DOT___1140_)))));
    vlSelfRef.dsp_core_top__DOT___0154_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.rst_n)) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelfRef.ce_p)) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5281___Q))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___2154_) 
                                                         & ((IData)(dsp_core_top__DOT___1132_) 
                                                            | (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                                | (~ 
                                                                   ((IData)(dsp_core_top__DOT___1128_) 
                                                                    | (IData)(dsp_core_top__DOT___1131_))))))))))));
    dsp_core_top__DOT___1133_ = ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_162)
                                  ? (IData)(dsp_core_top__DOT___0212_)
                                  : (IData)(dsp_core_top__DOT___1132_));
    dsp_core_top__DOT___1143_ = (1U & (~ ((IData)(dsp_core_top__DOT___1134_) 
                                          ^ (IData)(dsp_core_top__DOT___1133_))));
    dsp_core_top__DOT___1144_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___1134_) 
                                              & (IData)(dsp_core_top__DOT___1133_))) 
                                          & ((IData)(dsp_core_top__DOT___1142_) 
                                             | (IData)(dsp_core_top__DOT___1143_)))));
    dsp_core_top__DOT___1946_ = (1U & (~ ((~ ((((IData)(dsp_core_top__DOT___0572_) 
                                                ^ (IData)(vlSelfRef.dsp_core_top__DOT___0576_))
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                              | ((((IData)(dsp_core_top__DOT___0572_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___0576_))
                                                   ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                   : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                 | (((IData)(dsp_core_top__DOT___0572_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___0576_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                     : 
                                                    (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                             | (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(dsp_core_top__DOT___1144_) 
                                                       & (IData)(dsp_core_top__DOT___1145_))) 
                                                     ^ (IData)(dsp_core_top__DOT___1147_))) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)))))));
    dsp_core_top__DOT___1148_ = (1U & (~ ((IData)(dsp_core_top__DOT___1144_) 
                                          & ((IData)(dsp_core_top__DOT___1145_) 
                                             & (IData)(dsp_core_top__DOT___1147_)))));
    dsp_core_top__DOT___1934_ = (1U & (~ ((~ ((((IData)(dsp_core_top__DOT___0561_) 
                                                ^ (IData)(vlSelfRef.dsp_core_top__DOT___0564_))
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                              | ((((IData)(dsp_core_top__DOT___0561_) 
                                                   | (IData)(vlSelfRef.dsp_core_top__DOT___0564_))
                                                   ? (IData)(vlSelfRef.dsp_core_top__DOT___1317_)
                                                   : (IData)(vlSelfRef.dsp_core_top__DOT___1321_)) 
                                                 | (((IData)(dsp_core_top__DOT___0561_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___0564_))
                                                     ? 
                                                    (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___1327_))))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                             | (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                   ^ 
                                                   ((IData)(dsp_core_top__DOT___1148_) 
                                                    ^ (IData)(dsp_core_top__DOT___1149_))))))));
    dsp_core_top__DOT___1153_ = (1U & (~ ((IData)(dsp_core_top__DOT___1148_) 
                                          | ((IData)(dsp_core_top__DOT___1152_) 
                                             | (IData)(dsp_core_top__DOT___1149_)))));
    dsp_core_top__DOT___1157_ = (1U & (~ ((IData)(dsp_core_top__DOT___1153_) 
                                          & ((IData)(dsp_core_top__DOT___1154_) 
                                             & (IData)(dsp_core_top__DOT___1156_)))));
    dsp_core_top__DOT___1163_ = (1U & (~ ((IData)(dsp_core_top__DOT___1157_) 
                                          | ((IData)(dsp_core_top__DOT___1158_) 
                                             | (IData)(dsp_core_top__DOT___1162_)))));
    dsp_core_top__DOT___1167_ = (1U & (~ ((IData)(dsp_core_top__DOT___1163_) 
                                          & ((IData)(dsp_core_top__DOT___1164_) 
                                             & (IData)(dsp_core_top__DOT___1166_)))));
    dsp_core_top__DOT___1169_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0752_) 
                                              & (IData)(dsp_core_top__DOT___0662_))) 
                                          & ((IData)(dsp_core_top__DOT___1167_) 
                                             | (IData)(dsp_core_top__DOT___1168_)))));
    if (vlSelfRef.__VdfgRegularize_he50b618e_0_6) {
        dsp_core_top__DOT___1176_ = (1U & (~ (IData)(__VdfgRegularize_he50b618e_0_163)));
        dsp_core_top__DOT___1171_ = dsp_core_top__DOT___0212_;
    } else {
        dsp_core_top__DOT___1176_ = (1U & ((IData)(dsp_core_top__DOT___1167_) 
                                           ^ (IData)(dsp_core_top__DOT___1168_)));
        dsp_core_top__DOT___1171_ = dsp_core_top__DOT___1169_;
    }
    vlSelfRef.dsp_core_top__DOT___0153_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.rst_n)) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelfRef.ce_p)) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5282___Q))) 
                                                     & (~ 
                                                        ((~ 
                                                          ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_6)) 
                                                           | (IData)(dsp_core_top__DOT___2153_))) 
                                                         & ((IData)(dsp_core_top__DOT___1169_) 
                                                            | (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                                | ((IData)(dsp_core_top__DOT___1167_) 
                                                                   & (IData)(dsp_core_top__DOT___1168_)))))))))));
    dsp_core_top__DOT___1177_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1173_)) 
                                          & (IData)(dsp_core_top__DOT___1176_))));
    dsp_core_top__DOT___1180_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0472_) 
                                              & (IData)(dsp_core_top__DOT___1171_))) 
                                          & ((IData)(dsp_core_top__DOT___1177_) 
                                             | (~ ((IData)(dsp_core_top__DOT___0472_) 
                                                   | (IData)(dsp_core_top__DOT___1171_)))))));
    dsp_core_top__DOT___1803_ = (1U & (~ ((~ (((IData)(__VdfgRegularize_he50b618e_0_165)
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                              | (((IData)(__VdfgRegularize_he50b618e_0_80)
                                                   ? 
                                                  (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))
                                                   : (IData)(vlSelfRef.dsp_core_top__DOT___1327_)) 
                                                 | ((1U 
                                                     & ((~ (IData)(__VdfgRegularize_he50b618e_0_165)) 
                                                        & (~ (IData)(__VdfgRegularize_he50b618e_0_80))))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___1335_))))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                             | (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                   ^ 
                                                   ((IData)(dsp_core_top__DOT___1180_) 
                                                    ^ (IData)(dsp_core_top__DOT___1181_))))))));
    dsp_core_top__DOT___1791_ = (1U & (~ ((~ ((((IData)(dsp_core_top__DOT___0315_) 
                                                ^ (IData)(vlSelfRef.dsp_core_top__DOT___0319_))
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                              | ((((IData)(dsp_core_top__DOT___0315_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___0319_))
                                                   ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                   : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                 | (((IData)(dsp_core_top__DOT___0315_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___0319_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                     : 
                                                    (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                             | (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(dsp_core_top__DOT___1180_) 
                                                       & (IData)(dsp_core_top__DOT___1181_))) 
                                                     ^ (IData)(dsp_core_top__DOT___1183_))) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)))))));
    dsp_core_top__DOT___1184_ = (1U & (~ ((IData)(dsp_core_top__DOT___1180_) 
                                          & ((IData)(dsp_core_top__DOT___1181_) 
                                             & (IData)(dsp_core_top__DOT___1183_)))));
    dsp_core_top__DOT___1189_ = (1U & (~ ((IData)(dsp_core_top__DOT___1184_) 
                                          | ((IData)(dsp_core_top__DOT___1188_) 
                                             | (IData)(dsp_core_top__DOT___1185_)))));
    dsp_core_top__DOT___1751_ = (1U & (~ ((~ ((((IData)(dsp_core_top__DOT___0276_) 
                                                ^ (IData)(vlSelfRef.dsp_core_top__DOT___0279_))
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                              | ((((IData)(dsp_core_top__DOT___0276_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT___0279_))
                                                   ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                   : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                 | (((IData)(dsp_core_top__DOT___0276_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___0279_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                     : 
                                                    (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                             | (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                   ^ 
                                                   ((IData)(dsp_core_top__DOT___1189_) 
                                                    ^ (IData)(dsp_core_top__DOT___1190_))))))));
    dsp_core_top__DOT___1739_ = (1U & (~ ((~ (((1U 
                                                ^ ((IData)(dsp_core_top__DOT___0264_) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___0268_)))
                                                ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                              | ((((IData)(dsp_core_top__DOT___0264_) 
                                                   & (~ (IData)(vlSelfRef.dsp_core_top__DOT___0268_)))
                                                   ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                   : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                 | ((1U 
                                                     & ((IData)(dsp_core_top__DOT___0264_) 
                                                        | (~ (IData)(vlSelfRef.dsp_core_top__DOT___0268_))))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                     : 
                                                    (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                             | (~ (
                                                   (~ 
                                                    ((~ 
                                                      ((IData)(dsp_core_top__DOT___1189_) 
                                                       & (IData)(dsp_core_top__DOT___1190_))) 
                                                     ^ (IData)(dsp_core_top__DOT___1192_))) 
                                                   ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)))))));
    dsp_core_top__DOT___1193_ = (1U & (~ ((IData)(dsp_core_top__DOT___1189_) 
                                          & ((IData)(dsp_core_top__DOT___1190_) 
                                             & (IData)(dsp_core_top__DOT___1192_)))));
    dsp_core_top__DOT___1199_ = (1U & (~ ((IData)(dsp_core_top__DOT___1193_) 
                                          | ((IData)(dsp_core_top__DOT___1198_) 
                                             | (IData)(dsp_core_top__DOT___1194_)))));
    dsp_core_top__DOT___1203_ = (1U & (~ ((IData)(dsp_core_top__DOT___1199_) 
                                          & ((IData)(dsp_core_top__DOT___1200_) 
                                             & (IData)(dsp_core_top__DOT___1202_)))));
    dsp_core_top__DOT___1212_ = (1U & (~ ((IData)(dsp_core_top__DOT___1136_) 
                                          & ((IData)(vlSelfRef.dsp_core_top__DOT___0213_) 
                                             | (~ ((IData)(dsp_core_top__DOT___1203_) 
                                                   ^ (IData)(dsp_core_top__DOT___1205_)))))));
    dsp_core_top__DOT___1206_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___0383_) 
                                              & (IData)(dsp_core_top__DOT___0470_))) 
                                          & ((IData)(dsp_core_top__DOT___1203_) 
                                             | (IData)(dsp_core_top__DOT___1205_)))));
    dsp_core_top__DOT___1207_ = ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_162)
                                  ? (IData)(dsp_core_top__DOT___0212_)
                                  : (IData)(dsp_core_top__DOT___1206_));
    dsp_core_top__DOT___1214_ = ((IData)(dsp_core_top__DOT___1212_) 
                                 & (IData)(dsp_core_top__DOT___1213_));
    vlSelfRef.dsp_core_top__DOT___0152_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.rst_n)) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelfRef.ce_p)) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5283___Q))) 
                                                     & (~ 
                                                        ((IData)(dsp_core_top__DOT___2154_) 
                                                         & ((IData)(dsp_core_top__DOT___1206_) 
                                                            | (~ 
                                                               ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                                | ((IData)(dsp_core_top__DOT___1203_) 
                                                                   & (IData)(dsp_core_top__DOT___1205_)))))))))));
    dsp_core_top__DOT___1217_ = (1U & (~ ((IData)(dsp_core_top__DOT___1208_) 
                                          ^ (IData)(dsp_core_top__DOT___1207_))));
    dsp_core_top__DOT___1209_ = ((IData)(dsp_core_top__DOT___1208_) 
                                 & (IData)(dsp_core_top__DOT___1207_));
    dsp_core_top__DOT___1218_ = (1U & (~ (((IData)(dsp_core_top__DOT___1214_) 
                                           & ((IData)(dsp_core_top__DOT___1208_) 
                                              | (IData)(dsp_core_top__DOT___1207_))) 
                                          | (IData)(dsp_core_top__DOT___1209_))));
    dsp_core_top__DOT___1225_ = (1U & (~ ((~ ((~ (IData)(dsp_core_top__DOT___1209_)) 
                                              & ((~ (IData)(dsp_core_top__DOT___1214_)) 
                                                 | (IData)(dsp_core_top__DOT___1217_)))) 
                                          & ((~ (IData)(dsp_core_top__DOT___1221_)) 
                                             & (~ (IData)(dsp_core_top__DOT___1223_))))));
    dsp_core_top__DOT___1224_ = (1U & (~ ((IData)(dsp_core_top__DOT___1218_) 
                                          | ((IData)(dsp_core_top__DOT___1221_) 
                                             | (IData)(dsp_core_top__DOT___1223_)))));
    dsp_core_top__DOT___1231_ = (1U & (~ ((IData)(dsp_core_top__DOT___1225_) 
                                          | ((IData)(dsp_core_top__DOT___1230_) 
                                             | (IData)(dsp_core_top__DOT___1226_)))));
    dsp_core_top__DOT___1232_ = (1U & (~ ((IData)(dsp_core_top__DOT___1224_) 
                                          & ((~ (IData)(dsp_core_top__DOT___1226_)) 
                                             & (~ (IData)(dsp_core_top__DOT___1230_))))));
    dsp_core_top__DOT___1260_ = (1U & (~ ((IData)(dsp_core_top__DOT___0200_) 
                                          | ((~ ((IData)(dsp_core_top__DOT___1231_) 
                                                 & ((~ (IData)(dsp_core_top__DOT___1234_)) 
                                                    & (IData)(dsp_core_top__DOT___1235_)))) 
                                             | (IData)(dsp_core_top__DOT___1259_)))));
    dsp_core_top__DOT___1237_ = (1U & (~ ((IData)(dsp_core_top__DOT___1232_) 
                                          | ((~ (IData)(dsp_core_top__DOT___1235_)) 
                                             | (IData)(dsp_core_top__DOT___1234_)))));
    dsp_core_top__DOT___1307_ = (1U & (~ ((IData)(dsp_core_top__DOT___1260_) 
                                          & ((~ (IData)(dsp_core_top__DOT___1282_)) 
                                             & (IData)(dsp_core_top__DOT___1304_)))));
    dsp_core_top__DOT___1261_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___0200_)) 
                                          & ((IData)(dsp_core_top__DOT___1237_) 
                                             & (~ (IData)(dsp_core_top__DOT___1259_))))));
    dsp_core_top__DOT___1514_ = (1U & (~ ((~ ((IData)(dsp_core_top__DOT___1509_) 
                                              | (IData)(dsp_core_top__DOT___1510_))) 
                                          | ((IData)(dsp_core_top__DOT___1307_) 
                                             & (~ ((IData)(dsp_core_top__DOT___1509_) 
                                                   & ((IData)(dsp_core_top__DOT___1510_) 
                                                      | (~ 
                                                         ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                          | (IData)(dsp_core_top__DOT___1508_))))))))));
    __VdfgRegularize_he50b618e_0_7 = ((IData)(dsp_core_top__DOT___1307_) 
                                      & (~ ((~ (IData)(dsp_core_top__DOT___1304_)) 
                                            & ((IData)(dsp_core_top__DOT___1261_) 
                                               | (IData)(dsp_core_top__DOT___1282_)))));
    __VdfgRegularize_he50b618e_0_8 = (1U & ((~ ((IData)(dsp_core_top__DOT___1261_) 
                                                | ((~ (IData)(dsp_core_top__DOT___1304_)) 
                                                   | (IData)(dsp_core_top__DOT___1282_)))) 
                                            | (~ (((IData)(dsp_core_top__DOT___1260_) 
                                                   & (~ (IData)(dsp_core_top__DOT___1282_))) 
                                                  | (IData)(dsp_core_top__DOT___1304_)))));
    dsp_core_top__DOT___1515_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                          & (IData)(dsp_core_top__DOT___1514_))));
    __VdfgRegularize_he50b618e_0_9 = (1U & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                | ((~ 
                                                    ((IData)(__VdfgRegularize_he50b618e_0_7) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___2465_))) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                       | (IData)(__VdfgRegularize_he50b618e_0_8)))))) 
                                            | (IData)(dsp_core_top__DOT___1339_)));
    dsp_core_top__DOT___1507_ = (1U & (~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                              & ((~ 
                                                  ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                   & (IData)(__VdfgRegularize_he50b618e_0_8))) 
                                                 & (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                     & (IData)(__VdfgRegularize_he50b618e_0_7)))))) 
                                          & ((~ (IData)(dsp_core_top__DOT___1339_)) 
                                             & (~ (
                                                   (~ (IData)(dsp_core_top__DOT___1289_)) 
                                                   | ((~ 
                                                       (((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_14)) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___1504_)) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q))) 
                                                      | ((IData)(vlSelfRef.dsp_core_top__DOT___2487_) 
                                                         & (~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_14))))))))));
    vlSelfRef.dsp_core_top__DOT___0158_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.carry_cas_out) 
                                                     | (IData)(vlSelfRef.ce_p)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1515_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    dsp_core_top__DOT___1535_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2460_) 
                                          | ((~ (((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q) 
                                                  & ((~ (IData)(dsp_core_top__DOT___1289_)) 
                                                     & ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_14)
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___2486_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1504_)))) 
                                                 & (IData)(__VdfgRegularize_he50b618e_0_9))) 
                                             & (~ (
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___1504_) 
                                                      & (IData)(dsp_core_top__DOT___1514_))))))));
    dsp_core_top__DOT___1517_ = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT___2460_) 
                                          | ((IData)(dsp_core_top__DOT___1507_) 
                                             & (~ (
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___2486_) 
                                                      & (IData)(dsp_core_top__DOT___1515_))))))));
    vlSelfRef.dsp_core_top__DOT___0157_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.overflow))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1535_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    dsp_core_top__DOT___1536_ = ((IData)(dsp_core_top__DOT___1535_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esat_en_q));
    vlSelfRef.dsp_core_top__DOT___0156_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.underflow))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1517_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    dsp_core_top__DOT___2181_ = (1U & (~ (((~ ((IData)(dsp_core_top__DOT___1535_) 
                                               | ((~ 
                                                   ((~ (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q)) 
                                                    | ((IData)(vlSelfRef.dsp_core_top__DOT___2460_) 
                                                       | (IData)(dsp_core_top__DOT___1507_)))) 
                                                  | (~ 
                                                     ((~ (IData)(__VdfgRegularize_he50b618e_0_9)) 
                                                      | (IData)(dsp_core_top__DOT___1517_)))))) 
                                           | (~ ((~ 
                                                  ((IData)(dsp_core_top__DOT___1535_) 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esigned_mode_q))) 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esat_en_q)))) 
                                          & ((~ (IData)(__VdfgRegularize_he50b618e_0_9)) 
                                             | (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esat_en_q)))));
    dsp_core_top__DOT___1518_ = ((IData)(dsp_core_top__DOT___1517_) 
                                 & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__02esat_en_q));
    vlSelfRef.dsp_core_top__DOT___0159_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5332___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___2181_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    dsp_core_top__DOT___1740_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (IData)(dsp_core_top__DOT___1739_)) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1752_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (IData)(dsp_core_top__DOT___1751_)) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1792_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (IData)(dsp_core_top__DOT___1791_)) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1804_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (IData)(dsp_core_top__DOT___1803_)) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1935_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (IData)(dsp_core_top__DOT___1934_)) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1947_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (IData)(dsp_core_top__DOT___1946_)) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1538_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (~ ((~ 
                                                  ((((IData)(dsp_core_top__DOT___1268_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___1271_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                   | ((((IData)(dsp_core_top__DOT___1268_) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___1271_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                        : 
                                                       (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))) 
                                                      | (((IData)(dsp_core_top__DOT___1268_) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___1271_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___1335_))))) 
                                                 & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                    | (~ 
                                                       (((IData)(dsp_core_top__DOT___1261_) 
                                                         ^ (IData)(dsp_core_top__DOT___1282_)) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1659_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (~ ((~ 
                                                  ((((IData)(dsp_core_top__DOT___2554_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___2558_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                   | ((((IData)(dsp_core_top__DOT___2554_) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___2558_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___1317_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___1321_)) 
                                                      | (((IData)(dsp_core_top__DOT___2554_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT___2558_))
                                                          ? 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___1327_))))) 
                                                 & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                    | (~ 
                                                       ((~ 
                                                         ((IData)(dsp_core_top__DOT___1217_) 
                                                          ^ (IData)(dsp_core_top__DOT___1214_))) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1855_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0492_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0495_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0492_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0495_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & (((IData)(dsp_core_top__DOT___0492_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0495_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1163_) 
                                                      ^ (IData)(dsp_core_top__DOT___1164_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2018_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0774_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0778_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0774_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0778_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & (((IData)(dsp_core_top__DOT___0774_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0778_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1122_) 
                                                      ^ (IData)(dsp_core_top__DOT___1123_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2032_ = (1U & (~ (((~ ((((IData)(dsp_core_top__DOT___0790_) 
                                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0793_))
                                                 ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                 : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                               | ((((IData)(dsp_core_top__DOT___0790_) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT___0793_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                    : 
                                                   (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))) 
                                                  | (((IData)(dsp_core_top__DOT___0790_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___0793_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1317_))))) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                              | (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                  ^ 
                                                  ((IData)(dsp_core_top__DOT___1119_) 
                                                   ^ (IData)(dsp_core_top__DOT___1121_)))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2070_ = (1U & (~ (((~ ((((IData)(dsp_core_top__DOT___0837_) 
                                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0840_))
                                                 ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                 : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                               | ((((IData)(dsp_core_top__DOT___0837_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___0840_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                  | (((IData)(dsp_core_top__DOT___0837_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___0840_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                      : 
                                                     (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                              | (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                  ^ 
                                                  ((IData)(dsp_core_top__DOT___1113_) 
                                                   ^ (IData)(dsp_core_top__DOT___1114_)))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2084_ = (1U & (~ (((~ ((((IData)(dsp_core_top__DOT___0852_) 
                                                 ^ (IData)(vlSelfRef.dsp_core_top__DOT___0856_))
                                                 ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                 : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                               | ((((IData)(dsp_core_top__DOT___0852_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___0856_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                  | (((IData)(dsp_core_top__DOT___0852_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___0856_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                      : 
                                                     (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                           & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                              | (~ 
                                                 ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                  ^ 
                                                  ((IData)(dsp_core_top__DOT___1111_) 
                                                   ^ (IData)(dsp_core_top__DOT___1112_)))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2135_ = (1U & (~ ((~ ((~ ((
                                                   (1U 
                                                    ^ 
                                                    ((IData)(__VdfgRegularize_he50b618e_0_171) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___0920_)))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((~ (IData)(__VdfgRegularize_he50b618e_0_171)) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0920_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & ((1U 
                                                         & ((~ (IData)(__VdfgRegularize_he50b618e_0_171)) 
                                                            | (IData)(vlSelfRef.dsp_core_top__DOT___0920_)))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1103_) 
                                                      ^ (IData)(dsp_core_top__DOT___1105_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2148_ = (1U & (~ ((~ ((~ ((
                                                   (1U 
                                                    ^ 
                                                    ((IData)(dsp_core_top__DOT___0938_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___0944_)))
                                                    ? 
                                                   (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___1335_) 
                                                     | ((~ (IData)(dsp_core_top__DOT___0938_)) 
                                                        & (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1333_)) 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___1327_) 
                                                       & ((IData)(vlSelfRef.dsp_core_top__DOT___0944_) 
                                                          | (IData)(dsp_core_top__DOT___0938_)))) 
                                                     & (((IData)(vlSelfRef.dsp_core_top__DOT___0944_) 
                                                         & (IData)(dsp_core_top__DOT___0938_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1318_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    (1U 
                                                     ^ 
                                                     (((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                       ^ (IData)(__VdfgRegularize_he50b618e_0_163)) 
                                                      ^ (IData)(dsp_core_top__DOT___1104_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1843_ = (1U & (~ (((~ (IData)(dsp_core_top__DOT___1518_)) 
                                           & (~ ((~ 
                                                  ((((IData)(dsp_core_top__DOT___0479_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___0483_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                   | ((((IData)(dsp_core_top__DOT___0479_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___0483_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                      | (((IData)(dsp_core_top__DOT___0479_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___0483_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                 & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                    | (~ 
                                                       ((~ 
                                                         ((~ 
                                                           ((IData)(dsp_core_top__DOT___1163_) 
                                                            & (IData)(dsp_core_top__DOT___1164_))) 
                                                          ^ (IData)(dsp_core_top__DOT___1166_))) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1868_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0505_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0508_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0505_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0508_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1326_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1328_)) 
                                                     & (((IData)(dsp_core_top__DOT___0505_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0508_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1318_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1322_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    (1U 
                                                     & (((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ (IData)(dsp_core_top__DOT___1162_)) 
                                                        ^ 
                                                        (~ 
                                                         ((IData)(dsp_core_top__DOT___1157_) 
                                                          | (IData)(dsp_core_top__DOT___1158_))))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    __VdfgRegularize_he50b618e_0_109 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                              & (~ 
                                                 ((~ 
                                                   ((((IData)(dsp_core_top__DOT___0547_) 
                                                      ^ (IData)(vlSelfRef.dsp_core_top__DOT___0551_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                    | ((((IData)(dsp_core_top__DOT___0547_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___0551_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                       | (((IData)(dsp_core_top__DOT___0547_) 
                                                           | (IData)(vlSelfRef.dsp_core_top__DOT___0551_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                           : 
                                                          (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                     | (~ 
                                                        ((~ 
                                                          ((~ 
                                                            ((IData)(dsp_core_top__DOT___1148_) 
                                                             | (IData)(dsp_core_top__DOT___1149_))) 
                                                           ^ (IData)(dsp_core_top__DOT___1152_))) 
                                                         ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))));
    dsp_core_top__DOT___1577_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___2483_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___2491_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                  & ((((IData)(dsp_core_top__DOT___2483_) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___2491_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1326_)) 
                                                     & (((IData)(dsp_core_top__DOT___2483_) 
                                                         ^ (IData)(vlSelfRef.dsp_core_top__DOT___2491_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1336_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     (~ 
                                                      ((IData)(dsp_core_top__DOT___1237_) 
                                                       | (~ 
                                                          (((IData)(dsp_core_top__DOT___1231_) 
                                                            & (~ (IData)(dsp_core_top__DOT___1234_))) 
                                                           | (IData)(dsp_core_top__DOT___1235_)))))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1590_ = (1U & (~ ((~ ((~ ((
                                                   (1U 
                                                    ^ 
                                                    ((IData)(dsp_core_top__DOT___2500_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___2504_)))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___2500_) 
                                                       & (~ (IData)(vlSelfRef.dsp_core_top__DOT___2504_)))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & ((1U 
                                                         & ((IData)(dsp_core_top__DOT___2500_) 
                                                            | (~ (IData)(vlSelfRef.dsp_core_top__DOT___2504_))))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    (1U 
                                                     ^ 
                                                     (((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                       ^ (IData)(dsp_core_top__DOT___1232_)) 
                                                      ^ (IData)(dsp_core_top__DOT___1234_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1671_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                          & (~ ((~ 
                                                 ((((IData)(dsp_core_top__DOT___2564_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___2567_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                  | ((((IData)(dsp_core_top__DOT___2564_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___2567_))
                                                       ? 
                                                      (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1327_)) 
                                                     | (((IData)(dsp_core_top__DOT___2564_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___2567_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1317_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1321_))))) 
                                                & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                   | (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                       ^ 
                                                       ((IData)(dsp_core_top__DOT___1212_) 
                                                        ^ (IData)(dsp_core_top__DOT___1213_))))))))));
    dsp_core_top__DOT___1698_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                          & ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                 | (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1199_) 
                                                      ^ (IData)(dsp_core_top__DOT___1200_)))))) 
                                             | (~ (
                                                   (((IData)(dsp_core_top__DOT___0231_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___0234_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                   & ((((IData)(dsp_core_top__DOT___0231_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___0234_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                      & (((IData)(dsp_core_top__DOT___0231_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___0234_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))))));
    dsp_core_top__DOT___1727_ = (1U & (~ ((~ ((~ ((~ 
                                                   ((((IData)(dsp_core_top__DOT___0253_) 
                                                      & (IData)(vlSelfRef.dsp_core_top__DOT___0256_))
                                                      ? 
                                                     (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1327_)) 
                                                    | (((IData)(dsp_core_top__DOT___0253_) 
                                                        | (IData)(vlSelfRef.dsp_core_top__DOT___0256_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___1317_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___1321_)))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ 
                                                         ((IData)(dsp_core_top__DOT___1193_) 
                                                          ^ (IData)(dsp_core_top__DOT___1194_))))))) 
                                              | (((IData)(dsp_core_top__DOT___0253_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___0256_))
                                                  ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                  : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1778_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0303_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0306_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0303_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0306_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & (((IData)(dsp_core_top__DOT___0303_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0306_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1184_) 
                                                      ^ (IData)(dsp_core_top__DOT___1185_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1829_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                          & (~ ((~ 
                                                 (((1U 
                                                    ^ 
                                                    ((IData)(dsp_core_top__DOT___0354_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___0358_)))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                  | ((((IData)(dsp_core_top__DOT___0354_) 
                                                       & (~ (IData)(vlSelfRef.dsp_core_top__DOT___0358_)))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                     | ((1U 
                                                         & ((IData)(dsp_core_top__DOT___0354_) 
                                                            | (~ (IData)(vlSelfRef.dsp_core_top__DOT___0358_))))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                         : 
                                                        (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                   | (~ 
                                                      ((~ 
                                                        ((IData)(dsp_core_top__DOT___1173_) 
                                                         ^ (IData)(dsp_core_top__DOT___1176_))) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)))))))));
    dsp_core_top__DOT___1881_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0644_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0648_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0644_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0648_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & (((IData)(dsp_core_top__DOT___0644_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0648_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1157_) 
                                                      ^ (IData)(dsp_core_top__DOT___1158_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1908_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                          & (~ ((~ 
                                                 ((((IData)(dsp_core_top__DOT___0533_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0536_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                  | ((((IData)(dsp_core_top__DOT___0533_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0536_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                     | (((IData)(dsp_core_top__DOT___0533_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0536_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                         : 
                                                        (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                   | (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                       ^ 
                                                       ((IData)(dsp_core_top__DOT___1153_) 
                                                        ^ (IData)(dsp_core_top__DOT___1154_))))))))));
    dsp_core_top__DOT___1988_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0612_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0615_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : 
                                                   (~ 
                                                    ((IData)(vlSelfRef.dsp_core_top__DOT___1335_) 
                                                     | ((IData)(vlSelfRef.dsp_core_top__DOT___0615_) 
                                                        & (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___1327_) 
                                                       & (~ 
                                                          ((IData)(dsp_core_top__DOT___0612_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT___0615_))))) 
                                                     & (((IData)(dsp_core_top__DOT___0612_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0615_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1318_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1322_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    (((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                      ^ (IData)(dsp_core_top__DOT___1139_)) 
                                                     ^ (IData)(dsp_core_top__DOT___1140_)))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2109_ = (1U & (~ ((~ ((~ ((
                                                   (1U 
                                                    ^ 
                                                    ((IData)(dsp_core_top__DOT___0879_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___0883_)))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0879_) 
                                                       & (~ (IData)(vlSelfRef.dsp_core_top__DOT___0883_)))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & ((1U 
                                                         & ((IData)(dsp_core_top__DOT___0879_) 
                                                            | (~ (IData)(vlSelfRef.dsp_core_top__DOT___0883_))))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1107_) 
                                                      ^ (IData)(dsp_core_top__DOT___1108_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2122_ = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.dsp_core_top__DOT___1328_) 
                                                  | ((IData)(dsp_core_top__DOT___0894_) 
                                                     & (IData)(vlSelfRef.dsp_core_top__DOT___0898_)))) 
                                              | ((~ 
                                                  (((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                    | (~ 
                                                       (((IData)(dsp_core_top__DOT___1102_) 
                                                         ^ (IData)(__VdfgRegularize_he50b618e_0_5)) 
                                                        ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)))) 
                                                   & (((IData)(dsp_core_top__DOT___0894_) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0898_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                       : 
                                                      (~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___1335_) 
                                                        | ((IData)(dsp_core_top__DOT___0894_) 
                                                           & (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))))) 
                                                 | (((IData)(dsp_core_top__DOT___0894_) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT___0898_))
                                                     ? (IData)(vlSelfRef.dsp_core_top__DOT___1317_)
                                                     : (IData)(vlSelfRef.dsp_core_top__DOT___1321_))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    __VdfgRegularize_he50b618e_0_24 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                             & (~ (
                                                   (~ 
                                                    ((((IData)(dsp_core_top__DOT___0186_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0189_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                     | ((((IData)(dsp_core_top__DOT___0186_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___0189_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))) 
                                                        | (((IData)(dsp_core_top__DOT___0186_) 
                                                            ^ (IData)(vlSelfRef.dsp_core_top__DOT___0189_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___1335_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                      | (~ 
                                                         ((~ 
                                                           ((IData)(dsp_core_top__DOT___1237_) 
                                                            ^ (IData)(dsp_core_top__DOT___0200_))) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))));
    __VdfgRegularize_he50b618e_0_44 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                             & (~ (
                                                   (~ 
                                                    ((((IData)(dsp_core_top__DOT___2544_) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___2547_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                     | ((((IData)(dsp_core_top__DOT___2544_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___2547_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))) 
                                                        | (((IData)(dsp_core_top__DOT___2544_) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT___2547_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___1317_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                      | (~ 
                                                         (((IData)(dsp_core_top__DOT___1218_) 
                                                           ^ (IData)(dsp_core_top__DOT___1221_)) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))));
    __VdfgRegularize_he50b618e_0_119 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                              & (~ 
                                                 ((~ 
                                                   ((((IData)(dsp_core_top__DOT___0599_) 
                                                      ^ (IData)(vlSelfRef.dsp_core_top__DOT___0602_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                    | ((((IData)(dsp_core_top__DOT___0599_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___0602_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                       | (((IData)(dsp_core_top__DOT___0599_) 
                                                           | (IData)(vlSelfRef.dsp_core_top__DOT___0602_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                           : 
                                                          (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ 
                                                         ((IData)(dsp_core_top__DOT___1142_) 
                                                          ^ (IData)(dsp_core_top__DOT___1143_)))))))));
    __VdfgRegularize_he50b618e_0_134 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                              & (~ 
                                                 ((~ 
                                                   ((((IData)(dsp_core_top__DOT___0807_) 
                                                      ^ (IData)(vlSelfRef.dsp_core_top__DOT___0810_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                    | ((((IData)(dsp_core_top__DOT___0807_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0810_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1317_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1321_)) 
                                                       | (((IData)(dsp_core_top__DOT___0807_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT___0810_))
                                                           ? 
                                                          (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))
                                                           : (IData)(vlSelfRef.dsp_core_top__DOT___1327_))))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ 
                                                         ((IData)(dsp_core_top__DOT___1117_) 
                                                          ^ (IData)(dsp_core_top__DOT___1118_)))))))));
    __VdfgRegularize_he50b618e_0_138 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                              & (~ 
                                                 ((~ 
                                                   ((((IData)(dsp_core_top__DOT___0821_) 
                                                      ^ (IData)(vlSelfRef.dsp_core_top__DOT___0824_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                    | ((((IData)(dsp_core_top__DOT___0821_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0824_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1317_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1321_)) 
                                                       | (((IData)(dsp_core_top__DOT___0821_) 
                                                           & (IData)(vlSelfRef.dsp_core_top__DOT___0824_))
                                                           ? 
                                                          (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))
                                                           : (IData)(vlSelfRef.dsp_core_top__DOT___1327_))))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ 
                                                         ((IData)(dsp_core_top__DOT___1115_) 
                                                          ^ (IData)(dsp_core_top__DOT___1116_)))))))));
    __VdfgRegularize_he50b618e_0_148 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                              & (~ 
                                                 ((~ 
                                                   ((((IData)(dsp_core_top__DOT___0866_) 
                                                      ^ (IData)(vlSelfRef.dsp_core_top__DOT___0869_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                    | ((((IData)(dsp_core_top__DOT___0866_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___0869_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                       | (((IData)(dsp_core_top__DOT___0866_) 
                                                           | (IData)(vlSelfRef.dsp_core_top__DOT___0869_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                           : 
                                                          (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                     | (~ 
                                                        ((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ 
                                                         ((IData)(dsp_core_top__DOT___1109_) 
                                                          ^ (IData)(dsp_core_top__DOT___1110_)))))))));
    dsp_core_top__DOT___1618_ = (1U & (~ ((~ ((~ ((~ 
                                                   ((((IData)(dsp_core_top__DOT___2522_) 
                                                      | (IData)(vlSelfRef.dsp_core_top__DOT___2525_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                      : 
                                                     (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))) 
                                                    | (((IData)(dsp_core_top__DOT___2522_) 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT___2525_))
                                                        ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                        : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)))) 
                                                  & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                     | (~ 
                                                        (((IData)(dsp_core_top__DOT___1225_) 
                                                          ^ (IData)(dsp_core_top__DOT___1226_)) 
                                                         ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)))))) 
                                              | (((IData)(dsp_core_top__DOT___2522_) 
                                                  ^ (IData)(vlSelfRef.dsp_core_top__DOT___2525_))
                                                  ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                  : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1712_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0242_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0246_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0242_) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___0246_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1326_)) 
                                                     & (((IData)(dsp_core_top__DOT___0242_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___0246_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1318_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    (1U 
                                                     & (((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ (IData)(dsp_core_top__DOT___1198_)) 
                                                        ^ 
                                                        (~ 
                                                         ((IData)(dsp_core_top__DOT___1193_) 
                                                          | (IData)(dsp_core_top__DOT___1194_))))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1764_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0290_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0293_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0290_) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___0293_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1318_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1322_)) 
                                                     & (((IData)(dsp_core_top__DOT___0290_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___0293_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1326_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1328_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    (1U 
                                                     & (((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ (IData)(dsp_core_top__DOT___1188_)) 
                                                        ^ 
                                                        (~ 
                                                         ((IData)(dsp_core_top__DOT___1184_) 
                                                          | (IData)(dsp_core_top__DOT___1185_))))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1894_ = (1U & (~ ((~ ((~ ((
                                                   (1U 
                                                    ^ 
                                                    ((IData)(dsp_core_top__DOT___0518_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___0523_)))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0518_) 
                                                       & (~ (IData)(vlSelfRef.dsp_core_top__DOT___0523_)))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & ((1U 
                                                         & ((IData)(dsp_core_top__DOT___0518_) 
                                                            | (~ (IData)(vlSelfRef.dsp_core_top__DOT___0523_))))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    (1U 
                                                     & (((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                         ^ (IData)(dsp_core_top__DOT___1156_)) 
                                                        ^ 
                                                        (~ 
                                                         ((IData)(dsp_core_top__DOT___1153_) 
                                                          & (IData)(dsp_core_top__DOT___1154_))))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___1960_ = (1U & (~ ((~ ((~ ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.dsp_core_top__DOT___1327_) 
                                                        & ((IData)(vlSelfRef.dsp_core_top__DOT___0590_) 
                                                           | (IData)(dsp_core_top__DOT___0587_)))) 
                                                      & ((IData)(vlSelfRef.dsp_core_top__DOT___1322_) 
                                                         | (IData)(dsp_core_top__DOT___1951_)))) 
                                                    | ((IData)(vlSelfRef.dsp_core_top__DOT___1317_) 
                                                       & (IData)(dsp_core_top__DOT___1951_)))) 
                                                  & ((1U 
                                                      ^ 
                                                      ((IData)(dsp_core_top__DOT___0587_) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0590_)))
                                                      ? 
                                                     (~ 
                                                      ((IData)(vlSelfRef.dsp_core_top__DOT___1335_) 
                                                       | ((~ (IData)(dsp_core_top__DOT___0587_)) 
                                                          & (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1333_)))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     ((IData)(dsp_core_top__DOT___1144_) 
                                                      ^ (IData)(dsp_core_top__DOT___1145_))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    __VdfgRegularize_he50b618e_0_54 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                             & (~ (
                                                   (~ 
                                                    ((((IData)(dsp_core_top__DOT___0219_) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___0222_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                     | ((((IData)(dsp_core_top__DOT___0219_) 
                                                          & (IData)(vlSelfRef.dsp_core_top__DOT___0222_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                          : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                        | (((IData)(dsp_core_top__DOT___0219_) 
                                                            | (IData)(vlSelfRef.dsp_core_top__DOT___0222_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                            : 
                                                           (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                      | (~ 
                                                         ((~ 
                                                           ((~ 
                                                             ((IData)(dsp_core_top__DOT___1199_) 
                                                              & (IData)(dsp_core_top__DOT___1200_))) 
                                                            ^ (IData)(dsp_core_top__DOT___1202_))) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))));
    __VdfgRegularize_he50b618e_0_164 = (1U & ((~ ((~ 
                                                   ((((IData)(dsp_core_top__DOT___0342_) 
                                                      ^ (IData)(vlSelfRef.dsp_core_top__DOT___0345_))
                                                      ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                      : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                    & ((((IData)(dsp_core_top__DOT___0342_) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___0345_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                       & (((IData)(dsp_core_top__DOT___0342_) 
                                                           | (IData)(vlSelfRef.dsp_core_top__DOT___0345_))
                                                           ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                           : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                                  | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                     & (~ 
                                                        ((((IData)(vlSelfRef.dsp_core_top__DOT___2465_) 
                                                           ^ (IData)(dsp_core_top__DOT___1177_)) 
                                                          ^ (IData)(dsp_core_top__DOT___0472_)) 
                                                         ^ (IData)(dsp_core_top__DOT___1171_)))))) 
                                              | (IData)(dsp_core_top__DOT___1518_)));
    dsp_core_top__DOT___1632_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                          & (~ ((~ 
                                                 (((1U 
                                                    ^ 
                                                    ((IData)(dsp_core_top__DOT___2533_) 
                                                     ^ (IData)(vlSelfRef.dsp_core_top__DOT___2538_)))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                  | ((((IData)(dsp_core_top__DOT___2533_) 
                                                       & (~ (IData)(vlSelfRef.dsp_core_top__DOT___2538_)))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1317_)) 
                                                     | ((1U 
                                                         & ((IData)(dsp_core_top__DOT___2533_) 
                                                            | (~ (IData)(vlSelfRef.dsp_core_top__DOT___2538_))))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                         : 
                                                        (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_)))))) 
                                                & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                   | (~ 
                                                      ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                       ^ 
                                                       (~ 
                                                        ((IData)(dsp_core_top__DOT___1225_) 
                                                         & (~ 
                                                            ((IData)(dsp_core_top__DOT___1223_) 
                                                             & ((IData)(dsp_core_top__DOT___1218_) 
                                                                | (IData)(dsp_core_top__DOT___1221_))))))))))))));
    __VdfgRegularize_he50b618e_0_34 = (1U & ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                             & (~ (
                                                   (~ 
                                                    ((((IData)(dsp_core_top__DOT___2513_) 
                                                       ^ (IData)(vlSelfRef.dsp_core_top__DOT___2516_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1332_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1335_)) 
                                                     | ((((IData)(dsp_core_top__DOT___2513_) 
                                                          | (IData)(vlSelfRef.dsp_core_top__DOT___2516_))
                                                          ? (IData)(vlSelfRef.dsp_core_top__DOT___1327_)
                                                          : 
                                                         (~ (IData)(vlSelfRef.dsp_core_top__DOT___1326_))) 
                                                        | (((IData)(dsp_core_top__DOT___2513_) 
                                                            & (IData)(vlSelfRef.dsp_core_top__DOT___2516_))
                                                            ? (IData)(vlSelfRef.dsp_core_top__DOT___1321_)
                                                            : (IData)(vlSelfRef.dsp_core_top__DOT___1317_))))) 
                                                   & ((IData)(vlSelfRef.dsp_core_top__DOT___2458_) 
                                                      | (~ 
                                                         ((~ 
                                                           ((IData)(dsp_core_top__DOT___1231_) 
                                                            | (~ 
                                                               ((~ (IData)(dsp_core_top__DOT___1230_)) 
                                                                | ((IData)(dsp_core_top__DOT___1224_) 
                                                                   & (~ (IData)(dsp_core_top__DOT___1226_))))))) 
                                                          ^ (IData)(vlSelfRef.dsp_core_top__DOT___2465_))))))));
    dsp_core_top__DOT___1551_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___1244_) 
                                                    & (IData)(vlSelfRef.dsp_core_top__DOT___1248_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                  & ((((IData)(dsp_core_top__DOT___1244_) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT___1248_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1326_)) 
                                                     & (((IData)(dsp_core_top__DOT___1244_) 
                                                         ^ (IData)(vlSelfRef.dsp_core_top__DOT___1248_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1336_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                     ^ 
                                                     (~ 
                                                      ((IData)(dsp_core_top__DOT___1260_) 
                                                       | (~ 
                                                          ((~ (IData)(dsp_core_top__DOT___1259_)) 
                                                           | ((~ (IData)(dsp_core_top__DOT___0200_)) 
                                                              & (IData)(dsp_core_top__DOT___1237_))))))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    dsp_core_top__DOT___2005_ = (1U & (~ ((~ ((~ ((
                                                   ((IData)(dsp_core_top__DOT___0760_) 
                                                    ^ (IData)(vlSelfRef.dsp_core_top__DOT___0764_))
                                                    ? (IData)(vlSelfRef.dsp_core_top__DOT___1333_)
                                                    : (IData)(vlSelfRef.dsp_core_top__DOT___1336_)) 
                                                  & ((((IData)(dsp_core_top__DOT___0760_) 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT___0764_))
                                                       ? (IData)(vlSelfRef.dsp_core_top__DOT___1322_)
                                                       : (IData)(vlSelfRef.dsp_core_top__DOT___1318_)) 
                                                     & (((IData)(dsp_core_top__DOT___0760_) 
                                                         | (IData)(vlSelfRef.dsp_core_top__DOT___0764_))
                                                         ? (IData)(vlSelfRef.dsp_core_top__DOT___1328_)
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT___1326_))))) 
                                              | ((IData)(vlSelfRef.dsp_core_top__DOT___2459_) 
                                                 & (~ 
                                                    ((~ 
                                                      ((~ (IData)(vlSelfRef.dsp_core_top__DOT___2465_)) 
                                                       & ((IData)(dsp_core_top__DOT___1129_) 
                                                          & (~ 
                                                             (((IData)(dsp_core_top__DOT___1098_) 
                                                               | (IData)(dsp_core_top__DOT___1126_)) 
                                                              & (IData)(dsp_core_top__DOT___1125_)))))) 
                                                     & (~ 
                                                        (((IData)(dsp_core_top__DOT___1128_) 
                                                          | (~ 
                                                             ((~ (IData)(dsp_core_top__DOT___1125_)) 
                                                              | ((IData)(dsp_core_top__DOT___1099_) 
                                                                 & (IData)(dsp_core_top__DOT___1127_))))) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT___2465_)))))))) 
                                          | (IData)(dsp_core_top__DOT___1518_))));
    vlSelfRef.dsp_core_top__DOT___0120_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5316___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1740_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0121_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5315___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1752_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0124_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5312___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1792_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0125_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5311___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1804_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0135_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5301___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1935_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0136_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5300___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1947_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0105_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5331___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1538_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0114_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5322___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1659_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0129_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.ce_p)) 
                                                    | ((IData)(dsp_core_top__DOT___1855_) 
                                                       | (IData)(dsp_core_top__DOT___1536_)))) 
                                                  | (~ 
                                                     (((IData)(vlSelfRef.ce_p) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5307___Q)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0141_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.ce_p)) 
                                                    | ((IData)(dsp_core_top__DOT___2018_) 
                                                       | (IData)(dsp_core_top__DOT___1536_)))) 
                                                  | (~ 
                                                     (((IData)(vlSelfRef.ce_p) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5295___Q)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0142_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5294___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((~ 
                                                      ((IData)(dsp_core_top__DOT___2032_) 
                                                       | (IData)(dsp_core_top__DOT___1536_))) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0145_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5291___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((~ 
                                                      ((IData)(dsp_core_top__DOT___2070_) 
                                                       | (IData)(dsp_core_top__DOT___1536_))) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0146_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.ce_p)) 
                                                    | ((IData)(dsp_core_top__DOT___2084_) 
                                                       | (IData)(dsp_core_top__DOT___1536_)))) 
                                                  | (~ 
                                                     (((IData)(vlSelfRef.ce_p) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5290___Q)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0150_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.ce_p)) 
                                                    | ((IData)(dsp_core_top__DOT___2135_) 
                                                       | (IData)(dsp_core_top__DOT___1536_)))) 
                                                  | (~ 
                                                     (((IData)(vlSelfRef.ce_p) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5286___Q)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0151_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.ce_p)) 
                                                    | ((IData)(dsp_core_top__DOT___2148_) 
                                                       | (IData)(dsp_core_top__DOT___1536_)))) 
                                                  | (~ 
                                                     (((IData)(vlSelfRef.ce_p) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5285___Q)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0128_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5308___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1843_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0130_ = (1U & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.ce_p)) 
                                                    | ((IData)(dsp_core_top__DOT___1868_) 
                                                       | (IData)(dsp_core_top__DOT___1536_)))) 
                                                  | (~ 
                                                     (((IData)(vlSelfRef.ce_p) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5306___Q)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0134_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5302___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((~ 
                                                      ((IData)(__VdfgRegularize_he50b618e_0_109) 
                                                       | (IData)(dsp_core_top__DOT___1536_))) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0108_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5328___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((~ 
                                                      ((IData)(dsp_core_top__DOT___1577_) 
                                                       | (IData)(dsp_core_top__DOT___1536_))) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    dsp_core_top__DOT___1591_ = (1U & (~ ((IData)(dsp_core_top__DOT___1590_) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1672_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                          & (IData)(dsp_core_top__DOT___1671_))));
    dsp_core_top__DOT___1699_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                          & (IData)(dsp_core_top__DOT___1698_))));
    dsp_core_top__DOT___1728_ = (1U & (~ ((IData)(dsp_core_top__DOT___1727_) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1779_ = ((IData)(dsp_core_top__DOT___1778_) 
                                 | (IData)(dsp_core_top__DOT___1536_));
    dsp_core_top__DOT___1830_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                          & (IData)(dsp_core_top__DOT___1829_))));
    dsp_core_top__DOT___1882_ = (1U & (~ ((IData)(dsp_core_top__DOT___1881_) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1909_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                          & (IData)(dsp_core_top__DOT___1908_))));
    dsp_core_top__DOT___1989_ = ((IData)(dsp_core_top__DOT___1988_) 
                                 | (IData)(dsp_core_top__DOT___1536_));
    dsp_core_top__DOT___2110_ = (1U & (~ ((IData)(dsp_core_top__DOT___2109_) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___2123_ = (1U & (~ ((IData)(dsp_core_top__DOT___2122_) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1564_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_24) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1647_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_44) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1974_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                          & (~ (IData)(__VdfgRegularize_he50b618e_0_119)))));
    dsp_core_top__DOT___2045_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_134) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___2057_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_138) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___2097_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_148) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1619_ = (1U & (~ ((~ (IData)(vlSelfRef.ce_p)) 
                                          | ((IData)(dsp_core_top__DOT___1618_) 
                                             | (IData)(dsp_core_top__DOT___1536_)))));
    dsp_core_top__DOT___1713_ = ((IData)(dsp_core_top__DOT___1712_) 
                                 | (IData)(dsp_core_top__DOT___1536_));
    dsp_core_top__DOT___1765_ = ((IData)(dsp_core_top__DOT___1764_) 
                                 | (IData)(dsp_core_top__DOT___1536_));
    dsp_core_top__DOT___1895_ = ((IData)(dsp_core_top__DOT___1894_) 
                                 | (IData)(dsp_core_top__DOT___1536_));
    dsp_core_top__DOT___1961_ = (1U & (~ ((IData)(dsp_core_top__DOT___1960_) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1686_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_54) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1816_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                          & (IData)(__VdfgRegularize_he50b618e_0_164))));
    dsp_core_top__DOT___1633_ = (1U & (~ ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                          & (IData)(dsp_core_top__DOT___1632_))));
    dsp_core_top__DOT___1605_ = (1U & (~ ((IData)(__VdfgRegularize_he50b618e_0_34) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    dsp_core_top__DOT___1552_ = (1U & (~ (((IData)(dsp_core_top__DOT___1551_) 
                                           | (IData)(dsp_core_top__DOT___1536_)) 
                                          & (IData)(vlSelfRef.ce_p))));
    dsp_core_top__DOT___2006_ = (1U & (~ ((IData)(dsp_core_top__DOT___2005_) 
                                          | (IData)(dsp_core_top__DOT___1536_))));
    vlSelfRef.dsp_core_top__DOT___0109_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5327___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1591_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0115_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5321___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1672_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0117_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5319___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1699_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0119_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5317___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1728_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0123_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5313___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1779_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0127_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5309___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1830_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0131_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5305___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1882_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0133_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5303___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1909_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0139_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5297___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1989_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0148_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5288___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___2110_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0149_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5287___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___2123_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0107_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5329___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1564_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0113_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5323___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1647_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0138_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5298___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1974_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0143_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5293___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___2045_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0144_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5292___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___2057_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0147_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5289___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___2097_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0111_ = (1U & (~ 
                                                 ((IData)(dsp_core_top__DOT___1619_) 
                                                  | (~ 
                                                     (((IData)(vlSelfRef.ce_p) 
                                                       | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5325___Q)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0155_ = ((~ ((~ (
                                                   (~ (IData)(vlSelfRef.ce_p)) 
                                                   & (IData)(vlSelfRef.pattern_detect))) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(__VdfgRegularize_he50b618e_0_34)) 
                                                        & ((IData)(dsp_core_top__DOT___1632_) 
                                                           & (~ 
                                                              ((IData)(dsp_core_top__DOT___1577_) 
                                                               | (IData)(dsp_core_top__DOT___1590_)))))) 
                                                      | (~ 
                                                         ((IData)(dsp_core_top__DOT___1538_) 
                                                          & (~ 
                                                             ((IData)(dsp_core_top__DOT___1551_) 
                                                              | (IData)(__VdfgRegularize_he50b618e_0_24))))))) 
                                                    & ((~ 
                                                        ((~ 
                                                          ((~ 
                                                            ((IData)(dsp_core_top__DOT___1712_) 
                                                             | (IData)(dsp_core_top__DOT___1727_))) 
                                                           & (~ 
                                                              ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                                               & ((IData)(dsp_core_top__DOT___1739_) 
                                                                  | (IData)(dsp_core_top__DOT___1751_)))))) 
                                                         | ((~ 
                                                             ((~ (IData)(__VdfgRegularize_he50b618e_0_44)) 
                                                              & (IData)(dsp_core_top__DOT___1671_))) 
                                                            | (~ 
                                                               ((~ (IData)(__VdfgRegularize_he50b618e_0_54)) 
                                                                & (IData)(dsp_core_top__DOT___1698_)))))) 
                                                       & (~ 
                                                          ((IData)(dsp_core_top__DOT___2181_) 
                                                           | (~ 
                                                              ((IData)(dsp_core_top__DOT___1659_) 
                                                               & ((IData)(dsp_core_top__DOT___1843_) 
                                                                  & (~ 
                                                                     ((IData)(dsp_core_top__DOT___1536_) 
                                                                      | ((IData)(dsp_core_top__DOT___2018_) 
                                                                         | (IData)(dsp_core_top__DOT___2148_)))))))))))) 
                                                  | (~ 
                                                     ((~ 
                                                       ((~ 
                                                         ((~ 
                                                           ((IData)(dsp_core_top__DOT___2084_) 
                                                            | (IData)(__VdfgRegularize_he50b618e_0_148))) 
                                                          & (~ 
                                                             ((IData)(dsp_core_top__DOT___2070_) 
                                                              | (IData)(__VdfgRegularize_he50b618e_0_138))))) 
                                                        | ((~ 
                                                            ((~ 
                                                              ((IData)(dsp_core_top__DOT___1988_) 
                                                               | (IData)(dsp_core_top__DOT___2005_))) 
                                                             & (~ 
                                                                ((IData)(dsp_core_top__DOT___2032_) 
                                                                 | (IData)(__VdfgRegularize_he50b618e_0_134))))) 
                                                           | (~ 
                                                              ((IData)(dsp_core_top__DOT___1619_) 
                                                               & (~ 
                                                                  ((IData)(dsp_core_top__DOT___2109_) 
                                                                   | ((IData)(dsp_core_top__DOT___2122_) 
                                                                      | (IData)(dsp_core_top__DOT___2135_))))))))) 
                                                      & ((~ 
                                                          ((~ 
                                                            ((IData)(dsp_core_top__DOT___1829_) 
                                                             & (IData)(__VdfgRegularize_he50b618e_0_164))) 
                                                           | ((~ 
                                                               ((~ 
                                                                 ((IData)(dsp_core_top__DOT___1764_) 
                                                                  | (IData)(dsp_core_top__DOT___1778_))) 
                                                                & (~ 
                                                                   ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                                                    & ((IData)(dsp_core_top__DOT___1791_) 
                                                                       | (IData)(dsp_core_top__DOT___1803_)))))) 
                                                              | ((IData)(dsp_core_top__DOT___1855_) 
                                                                 | (IData)(dsp_core_top__DOT___1868_))))) 
                                                         & (~ 
                                                            ((~ 
                                                              ((~ 
                                                                ((~ (IData)(dsp_core_top__DOT___1518_)) 
                                                                 & ((IData)(dsp_core_top__DOT___1934_) 
                                                                    | (IData)(dsp_core_top__DOT___1946_)))) 
                                                               & (~ 
                                                                  ((IData)(dsp_core_top__DOT___1960_) 
                                                                   | (IData)(__VdfgRegularize_he50b618e_0_119))))) 
                                                             | (~ 
                                                                ((IData)(dsp_core_top__DOT___1908_) 
                                                                 & ((~ (IData)(__VdfgRegularize_he50b618e_0_109)) 
                                                                    & (~ 
                                                                       ((IData)(dsp_core_top__DOT___1881_) 
                                                                        | (IData)(dsp_core_top__DOT___1894_)))))))))))))) 
                                           & (IData)(vlSelfRef.rst_n));
    vlSelfRef.dsp_core_top__DOT___0118_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5318___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1713_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0122_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5314___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1765_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0132_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5304___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1895_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0137_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5299___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1961_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0116_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5320___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1686_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0126_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5310___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1816_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0112_ = (1U & (~ 
                                                 ((~ 
                                                   ((IData)(vlSelfRef.ce_p) 
                                                    | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5324___Q))) 
                                                  | (~ 
                                                     (((~ (IData)(vlSelfRef.ce_p)) 
                                                       | (IData)(dsp_core_top__DOT___1633_)) 
                                                      & (IData)(vlSelfRef.rst_n))))));
    vlSelfRef.dsp_core_top__DOT___0110_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5326___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___1605_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0106_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.rst_n)) 
                                                  | ((IData)(dsp_core_top__DOT___1552_) 
                                                     & (~ 
                                                        ((~ (IData)(vlSelfRef.ce_p)) 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5330___Q)))))));
    vlSelfRef.dsp_core_top__DOT___0140_ = (1U & (~ 
                                                 ((~ 
                                                   (((IData)(vlSelfRef.ce_p) 
                                                     | (IData)(vlSelfRef.dsp_core_top__DOT____Vcellout___5296___Q)) 
                                                    & (IData)(vlSelfRef.rst_n))) 
                                                  | ((IData)(dsp_core_top__DOT___2006_) 
                                                     & (IData)(vlSelfRef.ce_p)))));
    vlSelfRef.dsp_core_top__DOT___0167_ = (1U & (~ 
                                                 ((~ (IData)(vlSelfRef.rst_n)) 
                                                  | ((~ 
                                                      ((~ (IData)(vlSelfRef.ce_p)) 
                                                       & (IData)(vlSelfRef.pattern_b_detect))) 
                                                     & (~ 
                                                        ((~ 
                                                          ((~ 
                                                            ((~ 
                                                              ((IData)(dsp_core_top__DOT___1591_) 
                                                               | ((IData)(dsp_core_top__DOT___1605_) 
                                                                  | (~ 
                                                                     (((IData)(dsp_core_top__DOT___1577_) 
                                                                       & (IData)(dsp_core_top__DOT___1618_)) 
                                                                      | (IData)(dsp_core_top__DOT___1536_)))))) 
                                                             & (~ 
                                                                ((IData)(dsp_core_top__DOT___1538_) 
                                                                 | ((IData)(dsp_core_top__DOT___1552_) 
                                                                    | (IData)(dsp_core_top__DOT___1564_)))))) 
                                                           | ((~ 
                                                               ((IData)(dsp_core_top__DOT___1633_) 
                                                                & ((IData)(dsp_core_top__DOT___1672_) 
                                                                   & (~ 
                                                                      ((IData)(dsp_core_top__DOT___1647_) 
                                                                       | (IData)(dsp_core_top__DOT___1659_)))))) 
                                                              | (~ 
                                                                 ((IData)(dsp_core_top__DOT___1816_) 
                                                                  & ((IData)(dsp_core_top__DOT___1830_) 
                                                                     & (~ 
                                                                        ((IData)(dsp_core_top__DOT___1792_) 
                                                                         | (IData)(dsp_core_top__DOT___1804_))))))))) 
                                                         & ((~ 
                                                             ((~ 
                                                               ((IData)(dsp_core_top__DOT___1895_) 
                                                                & ((IData)(dsp_core_top__DOT___1909_) 
                                                                   & (~ 
                                                                      ((IData)(dsp_core_top__DOT___1935_) 
                                                                       | ((~ (IData)(dsp_core_top__DOT___1536_)) 
                                                                          & (~ (IData)(__VdfgRegularize_he50b618e_0_109)))))))) 
                                                              | ((~ 
                                                                  ((IData)(dsp_core_top__DOT___1974_) 
                                                                   & ((~ 
                                                                       ((IData)(dsp_core_top__DOT___1947_) 
                                                                        | (IData)(dsp_core_top__DOT___1961_))) 
                                                                      & (IData)(dsp_core_top__DOT___1989_)))) 
                                                                 | (~ 
                                                                    ((IData)(dsp_core_top__DOT___2181_) 
                                                                     & (~ 
                                                                        ((IData)(dsp_core_top__DOT___2110_) 
                                                                         | ((IData)(dsp_core_top__DOT___2123_) 
                                                                            | (~ 
                                                                               (((IData)(dsp_core_top__DOT___2135_) 
                                                                                & (IData)(dsp_core_top__DOT___2148_)) 
                                                                                | (IData)(dsp_core_top__DOT___1536_))))))))))) 
                                                            & (~ 
                                                               ((~ 
                                                                 ((IData)(dsp_core_top__DOT___1699_) 
                                                                  & ((~ 
                                                                      ((IData)(dsp_core_top__DOT___1686_) 
                                                                       | (IData)(dsp_core_top__DOT___1728_))) 
                                                                     & (IData)(dsp_core_top__DOT___1713_)))) 
                                                                | ((~ 
                                                                    ((IData)(dsp_core_top__DOT___1765_) 
                                                                     & ((~ 
                                                                         ((IData)(dsp_core_top__DOT___1740_) 
                                                                          | (IData)(dsp_core_top__DOT___1752_))) 
                                                                        & (IData)(dsp_core_top__DOT___1779_)))) 
                                                                   | (~ 
                                                                      ((~ 
                                                                        ((IData)(dsp_core_top__DOT___2057_) 
                                                                         | ((IData)(dsp_core_top__DOT___2097_) 
                                                                            | (~ 
                                                                               (((IData)(dsp_core_top__DOT___2070_) 
                                                                                & (IData)(dsp_core_top__DOT___2084_)) 
                                                                                | (IData)(dsp_core_top__DOT___1536_)))))) 
                                                                       & ((~ 
                                                                           ((IData)(dsp_core_top__DOT___1843_) 
                                                                            | ((IData)(dsp_core_top__DOT___1882_) 
                                                                               | (~ 
                                                                                (((IData)(dsp_core_top__DOT___1855_) 
                                                                                & (IData)(dsp_core_top__DOT___1868_)) 
                                                                                | (IData)(dsp_core_top__DOT___1536_)))))) 
                                                                          & (~ 
                                                                             ((IData)(dsp_core_top__DOT___2006_) 
                                                                              | ((IData)(dsp_core_top__DOT___2045_) 
                                                                                | (~ 
                                                                                (((IData)(dsp_core_top__DOT___2018_) 
                                                                                & (IData)(dsp_core_top__DOT___2032_)) 
                                                                                | (IData)(dsp_core_top__DOT___1536_)))))))))))))))))));
}
