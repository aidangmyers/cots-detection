// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_alu_core_top.h for the primary calling header

#include "Vtb_alu_core_top__pch.h"

void Vtb_alu_core_top___024root___timing_ready(Vtb_alu_core_top___024root* vlSelf);

VL_ATTR_COLD void Vtb_alu_core_top___024root___eval_static(Vtb_alu_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___eval_static\n"); );
    Vtb_alu_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vtrigprevexpr___TOP__tb_alu_core_top__DOT__clk__0 
        = vlSelfRef.tb_alu_core_top__DOT__clk;
    Vtb_alu_core_top___024root___timing_ready(vlSelf);
    do {
        vlSelfRef.__VactTriggeredAcc[vlSelfRef.__Vi] 
            = vlSelfRef.__VactTriggered[vlSelfRef.__Vi];
        vlSelfRef.__Vi = ((IData)(1U) + vlSelfRef.__Vi);
    } while ((0U >= vlSelfRef.__Vi));
}

VL_ATTR_COLD void Vtb_alu_core_top___024root___eval_initial__TOP(Vtb_alu_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___eval_initial__TOP\n"); );
    Vtb_alu_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_ 
        = (0x0000ffffU & vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_);
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0832_ 
        = (0x0000ffffU & vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0832_);
}

VL_ATTR_COLD void Vtb_alu_core_top___024root___eval_final(Vtb_alu_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___eval_final\n"); );
    Vtb_alu_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_alu_core_top___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_alu_core_top___024root___eval_phase__stl(Vtb_alu_core_top___024root* vlSelf);

VL_ATTR_COLD void Vtb_alu_core_top___024root___eval_settle(Vtb_alu_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___eval_settle\n"); );
    Vtb_alu_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    IData/*31:0*/ __VstlIterCount;
    // Body
    __VstlIterCount = 0U;
    vlSelfRef.__VstlFirstIteration = 1U;
    do {
        if (VL_UNLIKELY(((0x00000064U < __VstlIterCount)))) {
#ifdef VL_DEBUG
            Vtb_alu_core_top___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
#endif
            VL_FATAL_MT("tb/tb_alu_core_top.sv", 13, "", "DIDNOTCONVERGE: Settle region did not converge after '--converge-limit' of 100 tries");
        }
        __VstlIterCount = ((IData)(1U) + __VstlIterCount);
        vlSelfRef.__VstlPhaseResult = Vtb_alu_core_top___024root___eval_phase__stl(vlSelf);
        vlSelfRef.__VstlFirstIteration = 0U;
    } while (vlSelfRef.__VstlPhaseResult);
}

VL_ATTR_COLD void Vtb_alu_core_top___024root___eval_triggers_vec__stl(Vtb_alu_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___eval_triggers_vec__stl\n"); );
    Vtb_alu_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VstlTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VstlTriggered[0U]) 
                                     | (IData)((IData)(vlSelfRef.__VstlFirstIteration)));
}

VL_ATTR_COLD bool Vtb_alu_core_top___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_alu_core_top___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___dump_triggers__stl\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_alu_core_top___024root___trigger_anySet__stl(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: Internal 'stl' trigger - first iteration\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD bool Vtb_alu_core_top___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___trigger_anySet__stl\n"); );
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

void Vtb_alu_core_top___024root___act_comb__TOP__0(Vtb_alu_core_top___024root* vlSelf);

VL_ATTR_COLD void Vtb_alu_core_top___024root___eval_stl(Vtb_alu_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___eval_stl\n"); );
    Vtb_alu_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vtb_alu_core_top___024root___act_comb__TOP__0(vlSelf);
    }
}

VL_ATTR_COLD bool Vtb_alu_core_top___024root___eval_phase__stl(Vtb_alu_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___eval_phase__stl\n"); );
    Vtb_alu_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_alu_core_top___024root___eval_triggers_vec__stl(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_alu_core_top___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_alu_core_top___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vtb_alu_core_top___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vtb_alu_core_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_alu_core_top___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_alu_core_top___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_alu_core_top.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @(negedge tb_alu_core_top.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_alu_core_top___024root___ctor_var_reset(Vtb_alu_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___ctor_var_reset\n"); );
    Vtb_alu_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_alu_core_top__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7003027537179433125ull);
    vlSelf->tb_alu_core_top__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 139634218274582068ull);
    vlSelf->tb_alu_core_top__DOT__ce = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1461473375955432561ull);
    vlSelf->tb_alu_core_top__DOT__valid_in = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5558035277806941513ull);
    vlSelf->tb_alu_core_top__DOT__valid_out = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16891555954562287189ull);
    vlSelf->tb_alu_core_top__DOT__op_a = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15940855751863192456ull);
    vlSelf->tb_alu_core_top__DOT__op_b = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7065488502447872716ull);
    vlSelf->tb_alu_core_top__DOT__opcode = VL_SCOPED_RAND_RESET_I(6, __VscopeHash, 10577059334226521398ull);
    vlSelf->tb_alu_core_top__DOT__carry_in = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10360713313128351083ull);
    vlSelf->tb_alu_core_top__DOT__signed_mode = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16292168839027944965ull);
    vlSelf->tb_alu_core_top__DOT__simd_mode = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 136456493933419235ull);
    vlSelf->tb_alu_core_top__DOT__round_avg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14773937673790235911ull);
    vlSelf->tb_alu_core_top__DOT__flag_z = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12870811273505069852ull);
    vlSelf->tb_alu_core_top__DOT__flag_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13797962300173709517ull);
    vlSelf->tb_alu_core_top__DOT__flag_c = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13722497529282418583ull);
    vlSelf->tb_alu_core_top__DOT__flag_v = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1179230894487075932ull);
    vlSelf->tb_alu_core_top__DOT__flag_p = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11833816999085792513ull);
    vlSelf->tb_alu_core_top__DOT__flag_sat = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16632667698745616072ull);
    vlSelf->tb_alu_core_top__DOT__invalid_op = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4975199088584509077ull);
    vlSelf->tb_alu_core_top__DOT__total_checks = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4979611291078529167ull);
    vlSelf->tb_alu_core_top__DOT__err_count = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3049998650126997242ull);
    vlSelf->tb_alu_core_top__DOT__num_rand = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15994845881762681818ull);
    for (int __Vi0 = 0; __Vi0 < 64; ++__Vi0) {
        vlSelf->tb_alu_core_top__DOT__cov_opcode[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15139997820808282959ull);
    }
    vlSelf->tb_alu_core_top__DOT__lfsr = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9524595434722740925ull);
    vlSelf->tb_alu_core_top__DOT__idx = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10343529211887438292ull);
    vlSelf->tb_alu_core_top__DOT__op_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2689621069426628739ull);
    vlSelf->tb_alu_core_top__DOT__sm_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 6640188349231515877ull);
    vlSelf->tb_alu_core_top__DOT__bit_i = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 3523384644373581433ull);
    for (int __Vi0 = 0; __Vi0 < 8; ++__Vi0) {
        vlSelf->tb_alu_core_top__DOT__corners[__Vi0] = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1308205195221366952ull);
    }
    vlSelf->tb_alu_core_top__DOT__ra = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 4007642875314067899ull);
    vlSelf->tb_alu_core_top__DOT__rb = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7828691818709097566ull);
    vlSelf->tb_alu_core_top__DOT__rc = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 8359940382649478097ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0010_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2848987753135341170ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0326_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14480897024654405339ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0328_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 847858153584804536ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0330_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10078522084291550641ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0331_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1856979003712866042ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0333_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3931150485301558338ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0334_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1495738591975601527ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0335_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4135449043745543043ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0336_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12378466612995895893ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0338_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1397624702096490421ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0339_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16375993555050882308ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0340_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15470201553633242238ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0343_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13111511000002284019ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0344_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16127152197173570617ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0348_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9428496065375703828ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0349_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17490634511368278238ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0350_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4576318770504284527ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0354___BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 24199384027520574ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0355_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9963843653764746465ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0366___BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2601249141654621198ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0370_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2330088426130589069ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0372_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8275706186456840461ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0440_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14604870742636354042ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0444_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14077593646541989855ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0448_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5620512747769368150ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0454_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13818650047671848066ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0456_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7122891147348916624ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0460_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4935323006642504585ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0466_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14271581567055071045ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0468_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5470553059226326214ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0472_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9742219655913509114ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0477_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8111064927717313062ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0478_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14937615783864414767ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0482_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7849471875613632386ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0486_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1071054515424490886ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0490_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5627747124808023381ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0561___BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12228091557764407216ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0654_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6958463791187547059ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0723_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17299286616454225607ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0728___BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11546435250207040430ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0828___BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9090785615769301623ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0831_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7537758654054825128ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0832_ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 14890643769351311918ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0865_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13388049121199386548ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0866_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7543171909019724282ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0872_ = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11630084153375059119ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0885_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3888914577988143951ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__arith_cout = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1356204842926984267ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__arith_simd_c__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13363381219854503905ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__arith_v = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16390800880560317383ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__flag_n_comb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9702771881664203443ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__flag_sat_comb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18083001023175521619ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02ebit_mask__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 924404278175823897ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egenblk2__02egenblk1__02egen_pop_32__02es1_0__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12103576540313924270ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egenblk2__02egenblk1__02egen_pop_32__02es1_1__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4878772163280554213ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_cur__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5594054285423010930ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_hi = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14255735399452091687ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14499453623585098993ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__result_comb__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10986249022133288135ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02efull_c = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9928918476836771712ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02eqtr_c_top = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12630201301498994148ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left_v_op = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17434127801947384903ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b0__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b1__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b2__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b3__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b0__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b1__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b2__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b3__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b0__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b1__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b2__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b3__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b4__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b5__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b6__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b7__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b8__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b9__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b10__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b11__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b12__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b13__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b14__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b15__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b16__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b17__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b18__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b19__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b20__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b21__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b22__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b23__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b24__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b25__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b26__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b27__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b28__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b29__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b30__05d__Q = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1956___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2159___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2174___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2208___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2209___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2219___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2226___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2243___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2255___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2261___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2266___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2267___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2268___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2269___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2272___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2497___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2779___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2780___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2781___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2782___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2783___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2784___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2785___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2786___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2787___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2788___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2789___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2790___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2791___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2792___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2793___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2794___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2795___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2796___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2797___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2798___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2799___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2800___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2801___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2802___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2803___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2804___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2805___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2806___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2807___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2808___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2809___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2810___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2811___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2812___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2813___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2814___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2815___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2816___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2817___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2818___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2819___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2820___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2821___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2822___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2823___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2824___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2825___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2826___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2827___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2828___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2829___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2830___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2831___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2832___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2833___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2834___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2835___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2836___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2837___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2838___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2839___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2840___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2841___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2842___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2843___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2844___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2845___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2846___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2847___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2848___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2849___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2850___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2851___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2852___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2853___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2854___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2855___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2856___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2857___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2858___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2859___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2860___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2861___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2862___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2863___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2864___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2865___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2866___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2867___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2868___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2869___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2870___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2871___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2872___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2873___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2874___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3895___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3951___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4031___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4038___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4045___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4087___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4090___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4132___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4133___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4134___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4135___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4136___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4553___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4554___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4555___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4556___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4557___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4558___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4559___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4560___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4561___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4562___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4563___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4564___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4565___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4566___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4567___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4568___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4569___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4570___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4571___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4572___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4573___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4574___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4575___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4576___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4577___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4578___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4579___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4580___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4581___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4582___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4585___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4587___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4589___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4591___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4593___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4595___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4597___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4599___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4601___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4603___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4605___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4607___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4609___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4611___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4613___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4615___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5059___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5453___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5455___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5574___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6196___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6197___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6198___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6199___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6200___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6201___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6202___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6203___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6204___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6205___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6206___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6207___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6208___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6209___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6210___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6211___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6212___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6213___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6214___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6215___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6216___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6217___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6218___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6219___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6220___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6221___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6222___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6223___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6224___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6225___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6226___Y = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__tb_alu_core_top__DOT__clk__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
}
