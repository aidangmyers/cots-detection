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
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0028_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1771848078868578564ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0051_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9923958955361882178ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0062_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4208633188945095300ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0063_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12304238186147850248ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0070_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17227331536632720127ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0073_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1528354316246587537ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0208_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14941701698923118433ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0212_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8931400507107900799ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0221_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10995014375585703723ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0224_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1703331510376723909ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0237_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8568179114874501174ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0357_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4437788128269958067ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0368_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9754842663893667523ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0371_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1163059210457126155ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0478_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14937615783864414767ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0491_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 951925936024224607ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0513_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10504596694314710482ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0535_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1216540122948349707ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0579_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3435753127023930630ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0580_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11166419885796161292ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0590_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15698598840866416516ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0593_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10145108240332583370ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0611_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12917974329722069711ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0622_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1840545087928447323ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0633_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9585288595302215747ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0666_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7997112697729829126ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0688_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5285749947574834394ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0698_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18132403523650875434ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0712_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10139723265641650124ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0721_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17909753870813790974ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0752_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9820720491038832667ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0763_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9289870343299375328ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0807_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9193982715103258374ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0811_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2586738693327771999ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0815_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6284373794869161200ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0818_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2903652763315212942ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0825_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1174980284792557246ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0839_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13686462208447591612ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0850_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4967547016686489383ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0861_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10445478553077329905ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0872_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11630084153375059119ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0927_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8521565720867045085ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0938_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2320467806424764762ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0967_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9477719530574686680ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0971_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3888925520105830897ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0973_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17703138999945348028ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___0982_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3147398213437529661ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1003_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11511095001359305783ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1020_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12868889053334520820ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1081_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8143487194092997516ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1085_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13324840262532351083ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1113_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18198175339706587686ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1134_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10631687207981662828ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1170_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 902390386884433678ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1232_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13938083634693695124ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1289_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16997473185870180890ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1298_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1559326266130273912ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1360_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6291358038259300712ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1363_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15291561304651221063ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1417_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14548626104447388696ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1438_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2009440720150247806ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1482_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8152972816487783736ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1485_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9573645327552283056ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1514_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13341075887622423195ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1526_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13805014648197189344ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1569_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14557388457293244560ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1602_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15736712538376391209ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1634_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 991964380064757659ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1667_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18410381590502846374ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1777_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16541618342657448051ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1814_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14472954679253945901ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1842_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 110596498052940508ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1861_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4582487254649460357ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1866_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5057379647820495655ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1908_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6527802707459430575ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1948_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17516568669447126174ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1958_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4149625032737308119ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___1974_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18312689891683414639ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2039_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12871192028647607164ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2082_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14310992475633161548ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2104_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15118871914950295356ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2148_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1881475219690870905ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2190_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9657132288638172293ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2257_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 460760565046423857ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2268_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10359374162452805523ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2282_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16019690032228782142ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2311_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3436842116217062089ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2372_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1476218239265048477ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2434_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9745176624498741863ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2438_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12735808998440726912ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2453_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5414381142407632324ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2518_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15606314445126349404ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2583_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12057583757640652489ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2641_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16479562017563204554ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2642_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 810293218454706165ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2645_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7385910021740141261ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2649_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13634847906679776415ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2654_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8655590008084017309ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2714_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15987811609004970191ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2721_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10517777537736245428ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2723_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8210729902316071204ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2776_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6870672330681740659ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2780_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13773231515381453026ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2823_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13563744267607327115ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2843_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1514346810034057440ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2867_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11997017876136227271ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___2966_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5953228754967526689ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3026_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8280453933457285258ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3027_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11257114938025493887ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3028_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8846947435041617963ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3029_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14557793119297290543ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3030_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10516257777755661826ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3031_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12039969018230648346ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3032_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 859681698280987206ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3033_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7102882146453167425ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3034_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1603402966703047209ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3035_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2722476427014587708ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3045_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15652248548498094046ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3047_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3757018685026208657ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3048_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9659982876241755653ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3049_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5104515962691675347ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3050_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8523793344399842475ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3088_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8719655087057054561ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3098_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12495850783733671018ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3101_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10251433908065526571ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3103_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16403469944449301019ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3104_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8325900903468866586ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3105_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12023064225010794031ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3106_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7056846039358804577ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3107_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1696203235704823133ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3110_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15327052659075025464ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3111_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12458235955143798458ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3112_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8229447882659539305ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3113_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3236406890026435865ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3114_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2758393392726104519ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3115_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16097666978507292953ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3117_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8025327064811480699ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3118_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15261298606486337193ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3119_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15971705506214877761ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3121_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7549740255984152674ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3123_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7898282058404882480ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3124_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9046311261157879766ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3128_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14840500009249733458ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3129_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11995254845741601192ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3130_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5666438501437777626ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3133_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16237943034125310770ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3134_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11905163224215883665ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3139_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8825004850804459942ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3140_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9269682473266772574ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3141_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4285829867363060816ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3143_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14756286749213319362ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3145_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17754281831674649436ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3146_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 27133044422850536ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3148_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5876110004105382504ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3149_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16505654014941780365ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3151_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4336390051793923716ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3152_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8733771145593656517ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3155_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13015062388971581227ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3157_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11074839050710835110ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3158_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8249220031802372534ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3160_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3656682425118396083ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3161_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14230354330866543266ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3162_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15846266453020221102ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3164_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10794692259430859864ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3165_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10298536755450169734ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3166_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9465312876474846825ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3169_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11733098697400835552ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3170_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15278962236971928603ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3171_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11050174164487621409ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3173_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1344087301928146122ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3174_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8413750862984625272ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3178_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13317100533064705705ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3179_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13071149068971491087ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3180_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5558523076429999662ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3187_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18256360721309003371ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3188_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6154749111262824515ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3207_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9026323357054126801ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3252_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9387404476136242558ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3267_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13198480617912820747ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3273_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2948071554812313544ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3338_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11156125917869259091ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3340_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13996906764050757197ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3381_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16146785910409908062ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3413_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15168189919728827637ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3418_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4751273401717063272ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3522_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 321923827409880335ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3538_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10311046938369889855ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3622_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2889193179064685391ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3644_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 481878526438117323ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3766_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10817177975905693276ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3840_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 779938993534933642ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3848_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6507678113664331378ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3852_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 835929434762779778ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3857_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 977358754580722701ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3890_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2203603735121282896ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3912_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6482808592216666021ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3924_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9977596072630628317ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3928_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5293753129436595191ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3929_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5212554618239005467ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3930_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10204512076758087629ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3933_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16981574815682505511ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3943_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13479451212715066188ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3951_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12763544326103695420ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3959_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8538644623260485721ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3967_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6820672205958881285ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3969_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3922300709375241194ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3970_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8999638365082187709ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___3974_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9598278879986467897ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4021_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6809096384275028377ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4268_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9040554634431465902ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4270_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9637582809039756197ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4271_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9187015358182201520ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4272_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9424497399836625436ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4273_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15011477940497138778ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4274_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10104477559771457943ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4275_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 599072259556429814ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4279_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8921426055031182245ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4282_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15440979776344422696ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4283_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2160251809031794392ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4285_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1613066300672622361ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4286_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15573774427919795841ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4287_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14368142443642992893ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4291_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11426997977812520746ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4292_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13508709185462202830ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4293_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3667719648171800958ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4299_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5962821275831996017ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4302_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15543805375849246894ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4305_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7377427207806476830ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4306_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9615480495483998851ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4308_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13776803689868728461ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4313_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12001689222359105350ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4317_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5629181679336299695ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4319_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17854563353923574104ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4321_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1357086960712868042ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4336_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9762115039726898585ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4347_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14993152352359485234ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4407_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16369895985377446287ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT___4414_ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15889243926240409711ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__flag_n_comb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9702771881664203443ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__flag_sat_comb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 18083001023175521619ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__result_comb__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10986249022133288135ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT__simd_z_comb__BRA__0__KET__ = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16650614829985691298ull);
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5206___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5536___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5670___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5779___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5872___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5981___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6081___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6225___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6334___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6420___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6509___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6581___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6648___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6722___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6789___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7000___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7134___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7239___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7338___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7422___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7505___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7580___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7658___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7788___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7890___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8239___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8321___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8397___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8461___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8764___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8789___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8796___Y = 0;
    vlSelf->tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8803___Y = 0;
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
    vlSelf->__VdfgRegularize_he50b618e_0_3 = 0;
    vlSelf->__VdfgRegularize_he50b618e_0_5 = 0;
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
