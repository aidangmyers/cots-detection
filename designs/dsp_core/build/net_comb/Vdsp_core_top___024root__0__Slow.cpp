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
            VL_FATAL_MT("build/synth/dsp_core_comb_synth.v", 3, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 100 tries");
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
void Vdsp_core_top___024root___ico_sequent__TOP__1(Vdsp_core_top___024root* vlSelf);

VL_ATTR_COLD void Vdsp_core_top___024root___eval_stl(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_stl\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vdsp_core_top___024root___ico_sequent__TOP__0(vlSelf);
        Vdsp_core_top___024root___ico_sequent__TOP__1(vlSelf);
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
    vlSelf->dsp_core_top__DOT___00001_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14170831561397865987ull);
    vlSelf->dsp_core_top__DOT___00002_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12931980287481398646ull);
    vlSelf->dsp_core_top__DOT___00008_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4816254699817552588ull);
    vlSelf->dsp_core_top__DOT___00010_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12418038694675717198ull);
    vlSelf->dsp_core_top__DOT___00018_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12394489820114838038ull);
    vlSelf->dsp_core_top__DOT___00055_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13863158763680670565ull);
    vlSelf->dsp_core_top__DOT___00062_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6727106084284498816ull);
    vlSelf->dsp_core_top__DOT___00068_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2474592842752007036ull);
    vlSelf->dsp_core_top__DOT___00069_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4081316578176338034ull);
    vlSelf->dsp_core_top__DOT___00070_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10133450089897702464ull);
    vlSelf->dsp_core_top__DOT___00110_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10136838470633491981ull);
    vlSelf->dsp_core_top__DOT___00111_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15450220371245237656ull);
    vlSelf->dsp_core_top__DOT___00125_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7108959186350263085ull);
    vlSelf->dsp_core_top__DOT___00127_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2196362579969817057ull);
    vlSelf->dsp_core_top__DOT___00132_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12168475155914169242ull);
    vlSelf->dsp_core_top__DOT___00206_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2225273268172695152ull);
    vlSelf->dsp_core_top__DOT___00209_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11938875021768120130ull);
    vlSelf->dsp_core_top__DOT___00215_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8547635608134076828ull);
    vlSelf->dsp_core_top__DOT___00283_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16838405258973471014ull);
    vlSelf->dsp_core_top__DOT___00284_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18119192506538858613ull);
    vlSelf->dsp_core_top__DOT___00292_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10189354780203330331ull);
    vlSelf->dsp_core_top__DOT___00294_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7190040882906329426ull);
    vlSelf->dsp_core_top__DOT___00296_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5640531533602403989ull);
    vlSelf->dsp_core_top__DOT___00299_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2691587949018557219ull);
    vlSelf->dsp_core_top__DOT___00305_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5344331620081947086ull);
    vlSelf->dsp_core_top__DOT___00370_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5255531643217640417ull);
    vlSelf->dsp_core_top__DOT___00371_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16541224671762238164ull);
    vlSelf->dsp_core_top__DOT___00380_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13387678677644699183ull);
    vlSelf->dsp_core_top__DOT___00381_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14095046411731085984ull);
    vlSelf->dsp_core_top__DOT___00383_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14822039490083139578ull);
    vlSelf->dsp_core_top__DOT___00386_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 199492486527119880ull);
    vlSelf->dsp_core_top__DOT___00391_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11000246442540381571ull);
    vlSelf->dsp_core_top__DOT___00453_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10586002949071536719ull);
    vlSelf->dsp_core_top__DOT___00454_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13711019362632004430ull);
    vlSelf->dsp_core_top__DOT___00465_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 958500793617943698ull);
    vlSelf->dsp_core_top__DOT___00466_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8708013629125924184ull);
    vlSelf->dsp_core_top__DOT___00472_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6394064607725264572ull);
    vlSelf->dsp_core_top__DOT___00479_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8718074399659819210ull);
    vlSelf->dsp_core_top__DOT___00488_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9911256195908697965ull);
    vlSelf->dsp_core_top__DOT___00547_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14091956727662314057ull);
    vlSelf->dsp_core_top__DOT___00548_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10214903174585950735ull);
    vlSelf->dsp_core_top__DOT___00562_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 517359821318621140ull);
    vlSelf->dsp_core_top__DOT___00564_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9367852334399326933ull);
    vlSelf->dsp_core_top__DOT___00569_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14687465394585816517ull);
    vlSelf->dsp_core_top__DOT___00581_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8441158010737720571ull);
    vlSelf->dsp_core_top__DOT___00652_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15636784331017312848ull);
    vlSelf->dsp_core_top__DOT___00653_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15506534399222175809ull);
    vlSelf->dsp_core_top__DOT___00666_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4731957649698459896ull);
    vlSelf->dsp_core_top__DOT___00667_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11820621223675309658ull);
    vlSelf->dsp_core_top__DOT___00669_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9644294576995603516ull);
    vlSelf->dsp_core_top__DOT___00673_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9214202265625848740ull);
    vlSelf->dsp_core_top__DOT___00684_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1437561325938289748ull);
    vlSelf->dsp_core_top__DOT___00753_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18161914183583162051ull);
    vlSelf->dsp_core_top__DOT___00754_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 150706332550630666ull);
    vlSelf->dsp_core_top__DOT___00767_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10705307694958036686ull);
    vlSelf->dsp_core_top__DOT___00768_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17767148461953849627ull);
    vlSelf->dsp_core_top__DOT___00769_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11159974170264316094ull);
    vlSelf->dsp_core_top__DOT___00771_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2878579587836805938ull);
    vlSelf->dsp_core_top__DOT___00773_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9743308210420688915ull);
    vlSelf->dsp_core_top__DOT___00785_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3721675525346130103ull);
    vlSelf->dsp_core_top__DOT___00794_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5820857067161825066ull);
    vlSelf->dsp_core_top__DOT___00882_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14143599008580281685ull);
    vlSelf->dsp_core_top__DOT___00883_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15424386256145696244ull);
    vlSelf->dsp_core_top__DOT___00885_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 575301109125321333ull);
    vlSelf->dsp_core_top__DOT___00895_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8243051257488209880ull);
    vlSelf->dsp_core_top__DOT___00897_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 435298537373291192ull);
    vlSelf->dsp_core_top__DOT___00905_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 685718796546832753ull);
    vlSelf->dsp_core_top__DOT___00913_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5291769360724130637ull);
    vlSelf->dsp_core_top__DOT___00999_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8161713336839797594ull);
    vlSelf->dsp_core_top__DOT___01018_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5288000082189994778ull);
    vlSelf->dsp_core_top__DOT___01023_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 696814472503146366ull);
    vlSelf->dsp_core_top__DOT___01091_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14522631776764930216ull);
    vlSelf->dsp_core_top__DOT___01113_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8586901887800830465ull);
    vlSelf->dsp_core_top__DOT___01114_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9638936918288151350ull);
    vlSelf->dsp_core_top__DOT___01116_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15568228024514708650ull);
    vlSelf->dsp_core_top__DOT___01134_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16270104555517926181ull);
    vlSelf->dsp_core_top__DOT___01135_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3277087731460577043ull);
    vlSelf->dsp_core_top__DOT___01140_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13979494932029740882ull);
    vlSelf->dsp_core_top__DOT___01230_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13005866767713010639ull);
    vlSelf->dsp_core_top__DOT___01231_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7895545826142533965ull);
    vlSelf->dsp_core_top__DOT___01253_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14689319110257945559ull);
    vlSelf->dsp_core_top__DOT___01254_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5771823250728020414ull);
    vlSelf->dsp_core_top__DOT___01256_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9924277655866455954ull);
    vlSelf->dsp_core_top__DOT___01258_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3528326565686686355ull);
    vlSelf->dsp_core_top__DOT___01346_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11438907847788866332ull);
    vlSelf->dsp_core_top__DOT___01374_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1814490039429063549ull);
    vlSelf->dsp_core_top__DOT___01375_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11935474699426111301ull);
    vlSelf->dsp_core_top__DOT___01380_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18386959569894499462ull);
    vlSelf->dsp_core_top__DOT___01459_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5395351611414173761ull);
    vlSelf->dsp_core_top__DOT___01460_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3635286967570788525ull);
    vlSelf->dsp_core_top__DOT___01486_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11052403132903925847ull);
    vlSelf->dsp_core_top__DOT___01487_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1398336612554851539ull);
    vlSelf->dsp_core_top__DOT___01488_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13068322312373033530ull);
    vlSelf->dsp_core_top__DOT___01490_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10521121159249799440ull);
    vlSelf->dsp_core_top__DOT___01494_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5454197586105708864ull);
    vlSelf->dsp_core_top__DOT___01589_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11019573963049960299ull);
    vlSelf->dsp_core_top__DOT___01622_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15989591439643000304ull);
    vlSelf->dsp_core_top__DOT___01624_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16359314414386046267ull);
    vlSelf->dsp_core_top__DOT___01750_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5610697593790190557ull);
    vlSelf->dsp_core_top__DOT___01753_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2359259622395816907ull);
    vlSelf->dsp_core_top__DOT___01877_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1187315129417357448ull);
    vlSelf->dsp_core_top__DOT___01878_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8298712734276269535ull);
    vlSelf->dsp_core_top__DOT___01880_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1828179270290038473ull);
    vlSelf->dsp_core_top__DOT___01881_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17641585985971321397ull);
    vlSelf->dsp_core_top__DOT___01996_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12787044236631987405ull);
    vlSelf->dsp_core_top__DOT___01999_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3047148482237396560ull);
    vlSelf->dsp_core_top__DOT___02001_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13459698150890666582ull);
    vlSelf->dsp_core_top__DOT___02002_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6582835608881074779ull);
    vlSelf->dsp_core_top__DOT___02225_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 531857142689707743ull);
    vlSelf->dsp_core_top__DOT___02226_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2192744404134358340ull);
    vlSelf->dsp_core_top__DOT___02305_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8285163319505541800ull);
    vlSelf->dsp_core_top__DOT___02316_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11646331056315498236ull);
    vlSelf->dsp_core_top__DOT___02329_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8643342127291233777ull);
    vlSelf->dsp_core_top__DOT___02330_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4251711401714681699ull);
    vlSelf->dsp_core_top__DOT___02349_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8479819506372346168ull);
    vlSelf->dsp_core_top__DOT___02393_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8095293176214236493ull);
    vlSelf->dsp_core_top__DOT___02431_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4005147075297813996ull);
    vlSelf->dsp_core_top__DOT___02514_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4694680756449849893ull);
    vlSelf->dsp_core_top__DOT___02524_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8114865891728123256ull);
    vlSelf->dsp_core_top__DOT___02525_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8527125336440034586ull);
    vlSelf->dsp_core_top__DOT___02526_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18079578715726588466ull);
    vlSelf->dsp_core_top__DOT___02547_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3055485825902918359ull);
    vlSelf->dsp_core_top__DOT___02558_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12040327731890982861ull);
    vlSelf->dsp_core_top__DOT___02626_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16302275878337133368ull);
    vlSelf->dsp_core_top__DOT___02627_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16972513933055677339ull);
    vlSelf->dsp_core_top__DOT___02715_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13029848103167932769ull);
    vlSelf->dsp_core_top__DOT___02786_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3719006237215524408ull);
    vlSelf->dsp_core_top__DOT___02864_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13660783721625048963ull);
    vlSelf->dsp_core_top__DOT___02865_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13722333422361029720ull);
    vlSelf->dsp_core_top__DOT___03241_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 637584702515435963ull);
    vlSelf->dsp_core_top__DOT___03244_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7279439032847170182ull);
    vlSelf->dsp_core_top__DOT___03249_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6578113023281264507ull);
    vlSelf->dsp_core_top__DOT___03329_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14096545221224553158ull);
    vlSelf->dsp_core_top__DOT___03330_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11507937700968294073ull);
    vlSelf->dsp_core_top__DOT___03338_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9827247277382693954ull);
    vlSelf->dsp_core_top__DOT___03340_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15754757372907729264ull);
    vlSelf->dsp_core_top__DOT___03349_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15110104525767615774ull);
    vlSelf->dsp_core_top__DOT___03351_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14582699227296482346ull);
    vlSelf->dsp_core_top__DOT___03362_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11637251182903236107ull);
    vlSelf->dsp_core_top__DOT___03363_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1166063642304367190ull);
    vlSelf->dsp_core_top__DOT___03373_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2725268755655070178ull);
    vlSelf->dsp_core_top__DOT___03374_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2867805512446891972ull);
    vlSelf->dsp_core_top__DOT___03386_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13337911636270527120ull);
    vlSelf->dsp_core_top__DOT___03387_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10226465701887863281ull);
    vlSelf->dsp_core_top__DOT___03396_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1816752193278882482ull);
    vlSelf->dsp_core_top__DOT___03398_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1549313099947116615ull);
    vlSelf->dsp_core_top__DOT___03424_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10349447689328434984ull);
    vlSelf->dsp_core_top__DOT___03425_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 892858319878521730ull);
    vlSelf->dsp_core_top__DOT___03445_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4976716793475085533ull);
    vlSelf->dsp_core_top__DOT___03447_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16456152877677172265ull);
    vlSelf->dsp_core_top__DOT___03451_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11313555920075730203ull);
    vlSelf->dsp_core_top__DOT___03452_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5024743306809388362ull);
    vlSelf->dsp_core_top__DOT___03491_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7314546957440478890ull);
    vlSelf->dsp_core_top__DOT___03492_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 993787660032359959ull);
    vlSelf->dsp_core_top__DOT___03496_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15213699579176360136ull);
    vlSelf->dsp_core_top__DOT___03497_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1513503087257743275ull);
    vlSelf->dsp_core_top__DOT___03503_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6226528886303299558ull);
    vlSelf->dsp_core_top__DOT___03505_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6625230269349986463ull);
    vlSelf->dsp_core_top__DOT___03509_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8233389841472153865ull);
    vlSelf->dsp_core_top__DOT___03510_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15341456924391688013ull);
    vlSelf->dsp_core_top__DOT___03513_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9225749587318192415ull);
    vlSelf->dsp_core_top__DOT___03514_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14303311324790585734ull);
    vlSelf->dsp_core_top__DOT___03518_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14174709330609349785ull);
    vlSelf->dsp_core_top__DOT___03519_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3266937325705192395ull);
    vlSelf->dsp_core_top__DOT___03522_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14960234145367527313ull);
    vlSelf->dsp_core_top__DOT___03523_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18167002788612631362ull);
    vlSelf->dsp_core_top__DOT___03527_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8852655413496497493ull);
    vlSelf->dsp_core_top__DOT___03529_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15586120300256781531ull);
    vlSelf->dsp_core_top__DOT___03550_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4117273642497943495ull);
    vlSelf->dsp_core_top__DOT___03551_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16127191957294100938ull);
    vlSelf->dsp_core_top__DOT___03589_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11000142982940515497ull);
    vlSelf->dsp_core_top__DOT___03590_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8382203742352023112ull);
    vlSelf->dsp_core_top__DOT___03612_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1202477786601930083ull);
    vlSelf->dsp_core_top__DOT___03615_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18283620551557584080ull);
    vlSelf->dsp_core_top__DOT___03616_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4448615017853653429ull);
    vlSelf->dsp_core_top__DOT___03619_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10788173844444423606ull);
    vlSelf->dsp_core_top__DOT___03620_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10663799649870552665ull);
    vlSelf->dsp_core_top__DOT___03630_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9114397588022363889ull);
    vlSelf->dsp_core_top__DOT___03631_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1149278089727511219ull);
    vlSelf->dsp_core_top__DOT___03641_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7321395922205199603ull);
    vlSelf->dsp_core_top__DOT___03642_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8329455753808761071ull);
    vlSelf->dsp_core_top__DOT___03651_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11066633981022954178ull);
    vlSelf->dsp_core_top__DOT___03652_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5389548887381028856ull);
    vlSelf->dsp_core_top__DOT___03662_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14477567309290317696ull);
    vlSelf->dsp_core_top__DOT___03663_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13466774123186550277ull);
    vlSelf->dsp_core_top__DOT___03672_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11890879100189713779ull);
    vlSelf->dsp_core_top__DOT___03673_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7283227890174617729ull);
    vlSelf->dsp_core_top__DOT___03684_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16525450750242782456ull);
    vlSelf->dsp_core_top__DOT___03685_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9326951874335462537ull);
    vlSelf->dsp_core_top__DOT___03695_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 420494059884205456ull);
    vlSelf->dsp_core_top__DOT___03696_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13188668902032785584ull);
    vlSelf->dsp_core_top__DOT___03707_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6762614064857702340ull);
    vlSelf->dsp_core_top__DOT___03708_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12994905052440072255ull);
    vlSelf->dsp_core_top__DOT___03718_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17657663785138020312ull);
    vlSelf->dsp_core_top__DOT___03719_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 55911780287994990ull);
    vlSelf->dsp_core_top__DOT___03730_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2212906094219505119ull);
    vlSelf->dsp_core_top__DOT___03731_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7929347358355509182ull);
    vlSelf->dsp_core_top__DOT___03741_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15313505352226478393ull);
    vlSelf->dsp_core_top__DOT___03742_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 179630482676637361ull);
    vlSelf->dsp_core_top__DOT___03782_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8641342775527722055ull);
    vlSelf->dsp_core_top__DOT___03783_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4141759738804036790ull);
    vlSelf->dsp_core_top__DOT___03786_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15587176276363519111ull);
    vlSelf->dsp_core_top__DOT___03788_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5786755596665047418ull);
    vlSelf->dsp_core_top__DOT___03793_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3474997983015776234ull);
    vlSelf->dsp_core_top__DOT___03794_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4697404935195836051ull);
    vlSelf->dsp_core_top__DOT___03798_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9051305275973348027ull);
    vlSelf->dsp_core_top__DOT___03799_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14455839893915044571ull);
    vlSelf->dsp_core_top__DOT___03803_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10035289130411564853ull);
    vlSelf->dsp_core_top__DOT___03804_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3705212729953805292ull);
    vlSelf->dsp_core_top__DOT___03807_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6549032305113693400ull);
    vlSelf->dsp_core_top__DOT___03809_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3295473092717221827ull);
    vlSelf->dsp_core_top__DOT___03815_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10750162666902203273ull);
    vlSelf->dsp_core_top__DOT___03817_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4897074988312670213ull);
    vlSelf->dsp_core_top__DOT___03821_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13502201928502990595ull);
    vlSelf->dsp_core_top__DOT___03822_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2839273304943769587ull);
    vlSelf->dsp_core_top__DOT___03826_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6743291521888333667ull);
    vlSelf->dsp_core_top__DOT___03827_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2097932879327230290ull);
    vlSelf->dsp_core_top__DOT___03830_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11528100768655419633ull);
    vlSelf->dsp_core_top__DOT___03831_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7911582239824086277ull);
    vlSelf->dsp_core_top__DOT___03835_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12808994789733103222ull);
    vlSelf->dsp_core_top__DOT___03836_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7719959624834428458ull);
    vlSelf->dsp_core_top__DOT___03839_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17303723230954644066ull);
    vlSelf->dsp_core_top__DOT___03840_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10511379168900078417ull);
    vlSelf->dsp_core_top__DOT___03870_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8642670272248353276ull);
    vlSelf->dsp_core_top__DOT___03872_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9432037420310452605ull);
    vlSelf->dsp_core_top__DOT___03883_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 176426852385370550ull);
    vlSelf->dsp_core_top__DOT___03884_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7035666745881085050ull);
    vlSelf->dsp_core_top__DOT___03895_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8840823323325107594ull);
    vlSelf->dsp_core_top__DOT___03896_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5460702142316579384ull);
    vlSelf->dsp_core_top__DOT___03908_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16162860091976584209ull);
    vlSelf->dsp_core_top__DOT___03909_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1450610071409632128ull);
    vlSelf->dsp_core_top__DOT___03920_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6821311457993179316ull);
    vlSelf->dsp_core_top__DOT___03921_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2540621511269211599ull);
    vlSelf->dsp_core_top__DOT___03932_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15571322892899416890ull);
    vlSelf->dsp_core_top__DOT___03934_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5350139708784228573ull);
    vlSelf->dsp_core_top__DOT___03945_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10784038219774478766ull);
    vlSelf->dsp_core_top__DOT___03946_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6421866693853224477ull);
    vlSelf->dsp_core_top__DOT___03957_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11317465773953672766ull);
    vlSelf->dsp_core_top__DOT___03958_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3018421670655741184ull);
    vlSelf->dsp_core_top__DOT___03969_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17091423524359210365ull);
    vlSelf->dsp_core_top__DOT___03970_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9532769444489507961ull);
    vlSelf->dsp_core_top__DOT___03981_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4908157831628308516ull);
    vlSelf->dsp_core_top__DOT___03982_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11949913814591744751ull);
    vlSelf->dsp_core_top__DOT___03987_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6823325491546823782ull);
    vlSelf->dsp_core_top__DOT___03995_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3797802938098460497ull);
    vlSelf->dsp_core_top__DOT___04000_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15215453369280933959ull);
    vlSelf->dsp_core_top__DOT___04001_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16642616796283276070ull);
    vlSelf->dsp_core_top__DOT___04006_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9577442101187741487ull);
    vlSelf->dsp_core_top__DOT___04007_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6326569542738582747ull);
    vlSelf->dsp_core_top__DOT___04013_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9767240274965048269ull);
    vlSelf->dsp_core_top__DOT___04014_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9999656265975385136ull);
    vlSelf->dsp_core_top__DOT___04015_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10183115269667850174ull);
    vlSelf->dsp_core_top__DOT___04050_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1966253837426152144ull);
    vlSelf->dsp_core_top__DOT___04051_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11914345322146714374ull);
    vlSelf->dsp_core_top__DOT___04055_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8295587884677054950ull);
    vlSelf->dsp_core_top__DOT___04056_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16346995256450147093ull);
    vlSelf->dsp_core_top__DOT___04060_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11306306202368791844ull);
    vlSelf->dsp_core_top__DOT___04061_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 948581931204028655ull);
    vlSelf->dsp_core_top__DOT___04066_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10603390804759808592ull);
    vlSelf->dsp_core_top__DOT___04067_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10740095768784363912ull);
    vlSelf->dsp_core_top__DOT___04070_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8608298553418706516ull);
    vlSelf->dsp_core_top__DOT___04071_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13586661629900195255ull);
    vlSelf->dsp_core_top__DOT___04074_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11794027881228615633ull);
    vlSelf->dsp_core_top__DOT___04075_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2297351605255943545ull);
    vlSelf->dsp_core_top__DOT___04080_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8694510509095704674ull);
    vlSelf->dsp_core_top__DOT___04081_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16949838292258813060ull);
    vlSelf->dsp_core_top__DOT___04084_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10072975750249361335ull);
    vlSelf->dsp_core_top__DOT___04085_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1215909736968982441ull);
    vlSelf->dsp_core_top__DOT___04090_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2507854220638211502ull);
    vlSelf->dsp_core_top__DOT___04091_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14466482851972615214ull);
    vlSelf->dsp_core_top__DOT___04095_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2322274053223536495ull);
    vlSelf->dsp_core_top__DOT___04096_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16605561351313536703ull);
    vlSelf->dsp_core_top__DOT___04100_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9838438935356142451ull);
    vlSelf->dsp_core_top__DOT___04101_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2079796262689834391ull);
    vlSelf->dsp_core_top__DOT___04104_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15758600204424196705ull);
    vlSelf->dsp_core_top__DOT___04105_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8439298739479936115ull);
    vlSelf->dsp_core_top__DOT___04134_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18219012860234403126ull);
    vlSelf->dsp_core_top__DOT___04139_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5453713306753011515ull);
    vlSelf->dsp_core_top__DOT___04146_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14787827751190331405ull);
    vlSelf->dsp_core_top__DOT___04151_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9723331589573377506ull);
    vlSelf->dsp_core_top__DOT___04158_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2616551566995611305ull);
    vlSelf->dsp_core_top__DOT___04163_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12074861078140615635ull);
    vlSelf->dsp_core_top__DOT___04170_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10010184954140718725ull);
    vlSelf->dsp_core_top__DOT___04177_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13291814098216408779ull);
    vlSelf->dsp_core_top__DOT___04183_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3565037727641560857ull);
    vlSelf->dsp_core_top__DOT___04190_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10912128739371592984ull);
    vlSelf->dsp_core_top__DOT___04195_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6171635376893615121ull);
    vlSelf->dsp_core_top__DOT___04201_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18093901155817732901ull);
    vlSelf->dsp_core_top__DOT___04207_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11681388644759539795ull);
    vlSelf->dsp_core_top__DOT___04216_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11464310775509397355ull);
    vlSelf->dsp_core_top__DOT___04217_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6957577131182467475ull);
    vlSelf->dsp_core_top__DOT___04223_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17762583662989779823ull);
    vlSelf->dsp_core_top__DOT___04229_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14356913080831474441ull);
    vlSelf->dsp_core_top__DOT___04236_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1115918498901784311ull);
    vlSelf->dsp_core_top__DOT___04243_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15270912865553086317ull);
    vlSelf->dsp_core_top__DOT___04248_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8849354547707019626ull);
    vlSelf->dsp_core_top__DOT___04255_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10373442280016237767ull);
    vlSelf->dsp_core_top__DOT___04261_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2956676159397370274ull);
    vlSelf->dsp_core_top__DOT___04266_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15223394757422716765ull);
    vlSelf->dsp_core_top__DOT___04277_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4088472854939370482ull);
    vlSelf->dsp_core_top__DOT___04311_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8201507874583092513ull);
    vlSelf->dsp_core_top__DOT___04312_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2459398741326979613ull);
    vlSelf->dsp_core_top__DOT___04313_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13856835411553730465ull);
    vlSelf->dsp_core_top__DOT___04314_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12654642682780516954ull);
    vlSelf->dsp_core_top__DOT___04319_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8178797232617520245ull);
    vlSelf->dsp_core_top__DOT___04400_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14981903356118694156ull);
    vlSelf->dsp_core_top__DOT___04404_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11803264640232316392ull);
    vlSelf->dsp_core_top__DOT___04405_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13505016322060868160ull);
    vlSelf->dsp_core_top__DOT___04407_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18293995046416866110ull);
    vlSelf->dsp_core_top__DOT___04410_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13150279680437590275ull);
    vlSelf->dsp_core_top__DOT___04413_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18311678204553578606ull);
    vlSelf->dsp_core_top__DOT___04415_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11337808409304602900ull);
    vlSelf->dsp_core_top__DOT___04420_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12896354476764438148ull);
    vlSelf->dsp_core_top__DOT___04422_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6909884067792228117ull);
    vlSelf->dsp_core_top__DOT___04424_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5554081967716923457ull);
    vlSelf->dsp_core_top__DOT___04426_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14184821938449236626ull);
    vlSelf->dsp_core_top__DOT___04429_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13660172223677048702ull);
    vlSelf->dsp_core_top__DOT___04431_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2949335782306490889ull);
    vlSelf->dsp_core_top__DOT___04442_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15947596111213067912ull);
    vlSelf->dsp_core_top__DOT___04551_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18006327541680711771ull);
    vlSelf->dsp_core_top__DOT___04552_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3951510916057566316ull);
    vlSelf->dsp_core_top__DOT___04563_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14505629527061595829ull);
    vlSelf->dsp_core_top__DOT___04564_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7978263241596023844ull);
    vlSelf->dsp_core_top__DOT___04574_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5864276740969563115ull);
    vlSelf->dsp_core_top__DOT___04575_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2576580314293956575ull);
    vlSelf->dsp_core_top__DOT___04583_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5354393624576823544ull);
    vlSelf->dsp_core_top__DOT___04584_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1173749296399950344ull);
    vlSelf->dsp_core_top__DOT___04594_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8091029104707934873ull);
    vlSelf->dsp_core_top__DOT___04595_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7931941975721743039ull);
    vlSelf->dsp_core_top__DOT___04605_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6170679379837882160ull);
    vlSelf->dsp_core_top__DOT___04606_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9330882695414760714ull);
    vlSelf->dsp_core_top__DOT___04614_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4174927359551596327ull);
    vlSelf->dsp_core_top__DOT___04616_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10769721193299125245ull);
    vlSelf->dsp_core_top__DOT___04618_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14635785439181232366ull);
    vlSelf->dsp_core_top__DOT___04619_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1753793292515499384ull);
    vlSelf->dsp_core_top__DOT___04622_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 847452443321373409ull);
    vlSelf->dsp_core_top__DOT___04623_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1959634897833156838ull);
    vlSelf->dsp_core_top__DOT___04625_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2766824455092437172ull);
    vlSelf->dsp_core_top__DOT___04629_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2434598981142047592ull);
    vlSelf->dsp_core_top__DOT___04632_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15227912677117785953ull);
    vlSelf->dsp_core_top__DOT___04735_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17415973431634819051ull);
    vlSelf->dsp_core_top__DOT___04794_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15165788027296325080ull);
    vlSelf->dsp_core_top__DOT___05098_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14560071041143076586ull);
    vlSelf->dsp_core_top__DOT___05267_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3578055209063917429ull);
    vlSelf->dsp_core_top__DOT___05439_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1548587158791137438ull);
    vlSelf->dsp_core_top__DOT___05453_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1145344904584153175ull);
    vlSelf->dsp_core_top__DOT___05594_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1530193870884768435ull);
    vlSelf->dsp_core_top__DOT___05632_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12586944940574576097ull);
    vlSelf->dsp_core_top__DOT___05680_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 557523662572939074ull);
    vlSelf->dsp_core_top__DOT___05682_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6908803978494933230ull);
    vlSelf->dsp_core_top__DOT___05684_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7383768061803812180ull);
    vlSelf->dsp_core_top__DOT___05688_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10774868224376973309ull);
    vlSelf->dsp_core_top__DOT___05689_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6749895235878996322ull);
    vlSelf->dsp_core_top__DOT___05693_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1165152671691876488ull);
    vlSelf->dsp_core_top__DOT___05695_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6477180674093214769ull);
    vlSelf->dsp_core_top__DOT___05697_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1728100144260055121ull);
    vlSelf->dsp_core_top__DOT___05698_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2202510509082028531ull);
    vlSelf->dsp_core_top__DOT___05699_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10734664809935562605ull);
    vlSelf->dsp_core_top__DOT___05701_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14668718382229020242ull);
    vlSelf->dsp_core_top__DOT___05713_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15575543656487708113ull);
    vlSelf->dsp_core_top__DOT___05730_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7372504469306735127ull);
    vlSelf->dsp_core_top__DOT___05733_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13397059089049993239ull);
    vlSelf->dsp_core_top__DOT___05740_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13535595761712542291ull);
    vlSelf->dsp_core_top__DOT___05747_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3686325513983205863ull);
    vlSelf->dsp_core_top__DOT___05754_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15342166233046633381ull);
    vlSelf->dsp_core_top__DOT___05755_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15170192428518711514ull);
    vlSelf->dsp_core_top__DOT___05759_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4717593839574637487ull);
    vlSelf->dsp_core_top__DOT___05761_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13016008177480740607ull);
    vlSelf->dsp_core_top__DOT___05780_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16026313107456887680ull);
    vlSelf->dsp_core_top__DOT___05785_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7412277860598432644ull);
    vlSelf->dsp_core_top__DOT___05805_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6219705557128550668ull);
    vlSelf->dsp_core_top__DOT___05807_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12524125782924206639ull);
    vlSelf->dsp_core_top__DOT___05819_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3764681173713249186ull);
    vlSelf->dsp_core_top__DOT___05825_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16453208975953765916ull);
    vlSelf->dsp_core_top__DOT___05827_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14793440122887070245ull);
    vlSelf->dsp_core_top__DOT___05829_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13651479003068330787ull);
    vlSelf->dsp_core_top__DOT___05836_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9253014375154422742ull);
    vlSelf->dsp_core_top__DOT___05838_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2828569797237322894ull);
    vlSelf->dsp_core_top__DOT___05861_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1244489370408041099ull);
    vlSelf->dsp_core_top__DOT___05884_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11978133049172295416ull);
    vlSelf->dsp_core_top__DOT___05908_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17765806617979951138ull);
    vlSelf->__VdfgRegularize_he50b618e_0_0 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_30 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_31 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_33 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_34 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_36 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_37 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_47 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_68 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_83 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_90 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_98 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_115 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_116 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_142 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_145 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_146 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_225 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_260 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_278 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_280 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_290 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
}
