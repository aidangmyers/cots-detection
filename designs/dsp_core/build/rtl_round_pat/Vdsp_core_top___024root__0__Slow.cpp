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
    vlSelfRef.__Vtrigprevexpr___TOP__rst_n__0 = vlSelfRef.rst_n;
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

extern const VlUnpacked<CData/*3:0*/, 16> Vdsp_core_top__ConstPool__TABLE_he0978ece_0;

VL_ATTR_COLD void Vdsp_core_top___024root___stl_sequent__TOP__0(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___stl_sequent__TOP__0\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    QData/*47:0*/ dsp_core_top__DOT__alu_res;
    dsp_core_top__DOT__alu_res = 0;
    IData/*26:0*/ dsp_core_top__DOT__u_pre_adder__DOT__a_gated;
    dsp_core_top__DOT__u_pre_adder__DOT__a_gated = 0;
    QData/*47:0*/ dsp_core_top__DOT__u_alu_simd__DOT__y_op;
    dsp_core_top__DOT__u_alu_simd__DOT__y_op = 0;
    QData/*47:0*/ dsp_core_top__DOT__u_alu_simd__DOT__z_op;
    dsp_core_top__DOT__u_alu_simd__DOT__z_op = 0;
    CData/*0:0*/ dsp_core_top__DOT__u_alu_simd__DOT__alu_cin;
    dsp_core_top__DOT__u_alu_simd__DOT__alu_cin = 0;
    QData/*47:0*/ dsp_core_top__DOT__u_alu_simd__DOT__z_alu;
    dsp_core_top__DOT__u_alu_simd__DOT__z_alu = 0;
    SData/*13:0*/ dsp_core_top__DOT__u_alu_simd__DOT__sum_l0;
    dsp_core_top__DOT__u_alu_simd__DOT__sum_l0 = 0;
    SData/*13:0*/ dsp_core_top__DOT__u_alu_simd__DOT__sum_l1;
    dsp_core_top__DOT__u_alu_simd__DOT__sum_l1 = 0;
    SData/*13:0*/ dsp_core_top__DOT__u_alu_simd__DOT__sum_l2;
    dsp_core_top__DOT__u_alu_simd__DOT__sum_l2 = 0;
    SData/*13:0*/ dsp_core_top__DOT__u_alu_simd__DOT__sum_l3;
    dsp_core_top__DOT__u_alu_simd__DOT__sum_l3 = 0;
    QData/*47:0*/ dsp_core_top__DOT__u_alu_simd__DOT__arith_raw;
    dsp_core_top__DOT__u_alu_simd__DOT__arith_raw = 0;
    CData/*0:0*/ dsp_core_top__DOT__u_alu_simd__DOT__co_l1;
    dsp_core_top__DOT__u_alu_simd__DOT__co_l1 = 0;
    CData/*0:0*/ dsp_core_top__DOT__u_alu_simd__DOT__co_l3;
    dsp_core_top__DOT__u_alu_simd__DOT__co_l3 = 0;
    QData/*47:0*/ dsp_core_top__DOT__u_post_proc__DOT__gen_rounding__DOT__s_biased;
    dsp_core_top__DOT__u_post_proc__DOT__gen_rounding__DOT__s_biased = 0;
    SData/*13:0*/ __VdfgRegularize_he50b618e_0_0;
    __VdfgRegularize_he50b618e_0_0 = 0;
    CData/*3:0*/ __Vtableidx1;
    __Vtableidx1 = 0;
    QData/*47:0*/ __VdfgRegularize_h6e95ff9d_0_0;
    __VdfgRegularize_h6e95ff9d_0_0 = 0;
    QData/*47:0*/ __VdfgRegularize_h6e95ff9d_0_1;
    __VdfgRegularize_h6e95ff9d_0_1 = 0;
    QData/*47:0*/ __VdfgRegularize_h6e95ff9d_0_2;
    __VdfgRegularize_h6e95ff9d_0_2 = 0;
    // Body
    vlSelfRef.acout = (0x0000ffffU & vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_a_reg1__DOT__a2_reg);
    vlSelfRef.bcout = (0x00000fffU & vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_b_reg1__DOT__b2_reg);
    vlSelfRef.pcout = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg;
    vlSelfRef.p_out = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg;
    vlSelfRef.carry_out = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__carry_out_reg;
    vlSelfRef.overflow = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__ovf_reg;
    vlSelfRef.underflow = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__udf_reg;
    vlSelfRef.pattern_detect = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__pat_det_reg;
    vlSelfRef.pattern_b_detect = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__pat_b_det_reg;
    if (vlSelfRef.signed_mode) {
        vlSelfRef.dsp_core_top__DOT__b1_out = ((0x0003f000U 
                                                & ((- (IData)(
                                                              (1U 
                                                               & ((IData)(vlSelfRef.bcin) 
                                                                  >> 0x0000000bU)))) 
                                                   << 0x0000000cU)) 
                                               | (IData)(vlSelfRef.bcin));
        vlSelfRef.dsp_core_top__DOT__a1_out = ((0x07ff0000U 
                                                & ((- (IData)(
                                                              (1U 
                                                               & ((IData)(vlSelfRef.acin) 
                                                                  >> 0x0000000fU)))) 
                                                   << 0x00000010U)) 
                                               | (IData)(vlSelfRef.acin));
    } else {
        vlSelfRef.dsp_core_top__DOT__b1_out = vlSelfRef.bcin;
        vlSelfRef.dsp_core_top__DOT__a1_out = vlSelfRef.acin;
    }
    vlSelfRef.dsp_core_top__DOT__u_pre_adder__DOT__d_gated 
        = ((4U & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q))
            ? vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_d_reg__DOT__d_reg
            : 0U);
    vlSelfRef.carry_cas_out = (1U & ((IData)(vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__carry_out_reg) 
                                     >> 3U));
    dsp_core_top__DOT__u_alu_simd__DOT__y_op = ((8U 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q))
                                                 ? 
                                                ((4U 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q))
                                                  ? 0x0000000000000080ULL
                                                  : 0x0000ffffffffffffULL)
                                                 : 
                                                ((4U 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q))
                                                  ? vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_c_reg__DOT__c_reg
                                                  : 0ULL));
    dsp_core_top__DOT__u_alu_simd__DOT__z_op = ((0x00000040U 
                                                 & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q))
                                                 ? 
                                                ((0x00000020U 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q))
                                                  ? 0ULL
                                                  : 
                                                 ((0x00000010U 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q))
                                                   ? 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__signed_mode_q)
                                                    ? 
                                                   (((QData)((IData)(
                                                                     (0x0001ffffU 
                                                                      & (- (IData)(
                                                                                (1U 
                                                                                & (IData)(
                                                                                (vlSelfRef.pcin 
                                                                                >> 0x0000002fU)))))))) 
                                                     << 0x0000001fU) 
                                                    | (QData)((IData)(
                                                                      (0x7fffffffU 
                                                                       & (IData)(
                                                                                (vlSelfRef.pcin 
                                                                                >> 0x00000011U))))))
                                                    : 
                                                   VL_SHIFTR_QQI(48,48,32, vlSelfRef.pcin, 0x00000011U))
                                                   : 
                                                  ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__signed_mode_q)
                                                    ? 
                                                   (((QData)((IData)(
                                                                     (0x0001ffffU 
                                                                      & (- (IData)(
                                                                                (1U 
                                                                                & (IData)(
                                                                                (vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg 
                                                                                >> 0x0000002fU)))))))) 
                                                     << 0x0000001fU) 
                                                    | (QData)((IData)(
                                                                      (0x7fffffffU 
                                                                       & (IData)(
                                                                                (vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg 
                                                                                >> 0x00000011U))))))
                                                    : 
                                                   VL_SHIFTR_QQI(48,48,32, vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg, 0x00000011U))))
                                                 : 
                                                ((0x00000020U 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q))
                                                  ? 
                                                 ((0x00000010U 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q))
                                                   ? vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_c_reg__DOT__c_reg
                                                   : vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg)
                                                  : 
                                                 ((0x00000010U 
                                                   & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q))
                                                   ? vlSelfRef.pcin
                                                   : 0ULL)));
    vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_op 
        = ((2U & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q))
            ? ((1U & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q))
                ? (((QData)((IData)((7U & vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_d_reg__DOT__d_reg))) 
                    << 0x0000002dU) | (((QData)((IData)(vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_a_reg1__DOT__a2_reg)) 
                                        << 0x00000012U) 
                                       | (QData)((IData)(vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_b_reg1__DOT__b2_reg))))
                : vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg)
            : ((1U & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q))
                ? ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__signed_mode_q)
                    ? (((QData)((IData)((7U & (- (IData)(
                                                         (1U 
                                                          & (IData)(
                                                                    (vlSelfRef.dsp_core_top__DOT__u_multiplier__DOT__gen_mult_active__DOT__gen_m_reg__DOT__m_reg 
                                                                     >> 0x0000002cU)))))))) 
                        << 0x0000002dU) | vlSelfRef.dsp_core_top__DOT__u_multiplier__DOT__gen_mult_active__DOT__gen_m_reg__DOT__m_reg)
                    : vlSelfRef.dsp_core_top__DOT__u_multiplier__DOT__gen_mult_active__DOT__gen_m_reg__DOT__m_reg)
                : 0ULL));
    __Vtableidx1 = vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__alumode_q;
    vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff 
        = Vdsp_core_top__ConstPool__TABLE_he0978ece_0
        [__Vtableidx1];
    vlSelfRef.dsp_core_top__DOT__b_mult_in = ((0x00000010U 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q))
                                               ? vlSelfRef.dsp_core_top__DOT__b1_out
                                               : vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_b_reg1__DOT__b2_reg);
    dsp_core_top__DOT__u_pre_adder__DOT__a_gated = 
        ((2U & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q))
          ? 0U : ((1U & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q))
                   ? vlSelfRef.dsp_core_top__DOT__a1_out
                   : vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_a_reg1__DOT__a2_reg));
    dsp_core_top__DOT__u_alu_simd__DOT__alu_cin = (1U 
                                                   & ((4U 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__carryinsel_q))
                                                       ? 
                                                      ((2U 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__carryinsel_q))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__carryinsel_q))
                                                         ? (IData)(
                                                                   (vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg 
                                                                    >> 0x0000002fU))
                                                         : (IData)(vlSelfRef.dsp_core_top__DOT__u_multiplier__DOT__gen_mult_active__DOT__gen_m_reg__DOT__mult_sign_reg))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__carryinsel_q))
                                                         ? 
                                                        (~ (IData)(
                                                                   (vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg 
                                                                    >> 0x0000002fU)))
                                                         : (IData)(vlSelfRef.carry_cas_out)))
                                                       : 
                                                      ((2U 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__carryinsel_q))
                                                        ? 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__carryinsel_q))
                                                         ? (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000002fU))
                                                         : (IData)(vlSelfRef.carry_cas_in))
                                                        : 
                                                       ((1U 
                                                         & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__carryinsel_q))
                                                         ? 
                                                        (~ (IData)(
                                                                   (vlSelfRef.pcin 
                                                                    >> 0x0000002fU)))
                                                         : (IData)(vlSelfRef.carry_in)))));
    vlSelfRef.dsp_core_top__DOT__xy_sign = (1U & (IData)(
                                                         (1ULL 
                                                          & ((vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_op 
                                                              + dsp_core_top__DOT__u_alu_simd__DOT__y_op) 
                                                             >> 0x0000002fU))));
    __VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_op 
                                      | dsp_core_top__DOT__u_alu_simd__DOT__z_op);
    __VdfgRegularize_h6e95ff9d_0_1 = (vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_op 
                                      & dsp_core_top__DOT__u_alu_simd__DOT__z_op);
    __VdfgRegularize_h6e95ff9d_0_2 = (vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_op 
                                      ^ dsp_core_top__DOT__u_alu_simd__DOT__z_op);
    vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__arith_48_mode 
        = (IData)(((0U == (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__simd_mode_q)) 
                   & (0U == (0x0cU & (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff)))));
    dsp_core_top__DOT__u_alu_simd__DOT__z_alu = (0x0000ffffffffffffULL 
                                                 & ((1U 
                                                     == (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))
                                                     ? 
                                                    (~ dsp_core_top__DOT__u_alu_simd__DOT__z_op)
                                                     : dsp_core_top__DOT__u_alu_simd__DOT__z_op));
    vlSelfRef.dsp_core_top__DOT__ad_out = (0x07ffffffU 
                                           & ((8U & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q))
                                               ? (vlSelfRef.dsp_core_top__DOT__u_pre_adder__DOT__d_gated 
                                                  - dsp_core_top__DOT__u_pre_adder__DOT__a_gated)
                                               : (vlSelfRef.dsp_core_top__DOT__u_pre_adder__DOT__d_gated 
                                                  + dsp_core_top__DOT__u_pre_adder__DOT__a_gated)));
    if ((3U == (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))) {
        vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_alu 
            = (0x0000ffffffffffffULL & (~ vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_op));
        vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__y_alu 
            = (0x0000ffffffffffffULL & (~ dsp_core_top__DOT__u_alu_simd__DOT__y_op));
        __VdfgRegularize_he50b618e_0_0 = ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__alu_cin)
                                           ? 1U : 2U);
    } else {
        vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_alu 
            = (0x0000ffffffffffffULL & vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_op);
        vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__y_alu 
            = (0x0000ffffffffffffULL & dsp_core_top__DOT__u_alu_simd__DOT__y_op);
        __VdfgRegularize_he50b618e_0_0 = dsp_core_top__DOT__u_alu_simd__DOT__alu_cin;
    }
    dsp_core_top__DOT__u_alu_simd__DOT__sum_l0 = (0x00003fffU 
                                                  & ((0x00000fffU 
                                                      & (IData)(dsp_core_top__DOT__u_alu_simd__DOT__z_alu)) 
                                                     + 
                                                     ((0x00000fffU 
                                                       & (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_alu)) 
                                                      + 
                                                      ((0x00000fffU 
                                                        & (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__y_alu)) 
                                                       + (IData)(__VdfgRegularize_he50b618e_0_0)))));
    dsp_core_top__DOT__u_alu_simd__DOT__sum_l1 = (0x00003fffU 
                                                  & ((0x00000fffU 
                                                      & (IData)(
                                                                (dsp_core_top__DOT__u_alu_simd__DOT__z_alu 
                                                                 >> 0x0000000cU))) 
                                                     + 
                                                     ((0x00000fffU 
                                                       & (IData)(
                                                                 (vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_alu 
                                                                  >> 0x0000000cU))) 
                                                      + 
                                                      ((0x00000fffU 
                                                        & (IData)(
                                                                  (vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__y_alu 
                                                                   >> 0x0000000cU))) 
                                                       + 
                                                       ((2U 
                                                         == (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__simd_mode_q))
                                                         ? (IData)(__VdfgRegularize_he50b618e_0_0)
                                                         : 
                                                        VL_SHIFTR_III(14,14,32, (IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l0), 0x0000000cU))))));
    dsp_core_top__DOT__u_alu_simd__DOT__sum_l2 = (0x00003fffU 
                                                  & ((0x00000fffU 
                                                      & (IData)(
                                                                (dsp_core_top__DOT__u_alu_simd__DOT__z_alu 
                                                                 >> 0x00000018U))) 
                                                     + 
                                                     ((0x00000fffU 
                                                       & (IData)(
                                                                 (vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_alu 
                                                                  >> 0x00000018U))) 
                                                      + 
                                                      ((0x00000fffU 
                                                        & (IData)(
                                                                  (vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__y_alu 
                                                                   >> 0x00000018U))) 
                                                       + 
                                                       (((1U 
                                                          == (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__simd_mode_q)) 
                                                         | (2U 
                                                            == (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__simd_mode_q)))
                                                         ? (IData)(__VdfgRegularize_he50b618e_0_0)
                                                         : 
                                                        VL_SHIFTR_III(14,14,32, (IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l1), 0x0000000cU))))));
    dsp_core_top__DOT__u_alu_simd__DOT__sum_l3 = (0x00003fffU 
                                                  & ((0x00000fffU 
                                                      & (IData)(
                                                                (dsp_core_top__DOT__u_alu_simd__DOT__z_alu 
                                                                 >> 0x00000024U))) 
                                                     + 
                                                     ((0x00000fffU 
                                                       & (IData)(
                                                                 (vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_alu 
                                                                  >> 0x00000024U))) 
                                                      + 
                                                      ((0x00000fffU 
                                                        & (IData)(
                                                                  (vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__y_alu 
                                                                   >> 0x00000024U))) 
                                                       + 
                                                       ((2U 
                                                         == (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__simd_mode_q))
                                                         ? (IData)(__VdfgRegularize_he50b618e_0_0)
                                                         : 
                                                        VL_SHIFTR_III(14,14,32, (IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l2), 0x0000000cU))))));
    if ((3U == (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))) {
        dsp_core_top__DOT__u_alu_simd__DOT__co_l1 = 
            (1U & ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l1) 
                   >> 0x0000000dU));
        dsp_core_top__DOT__u_alu_simd__DOT__co_l3 = 
            (1U & ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l3) 
                   >> 0x0000000dU));
    } else {
        dsp_core_top__DOT__u_alu_simd__DOT__co_l1 = 
            (1U & (0U != (3U & ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l1) 
                                >> 0x0000000cU))));
        dsp_core_top__DOT__u_alu_simd__DOT__co_l3 = 
            (1U & (0U != (3U & ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l3) 
                                >> 0x0000000cU))));
    }
    dsp_core_top__DOT__u_alu_simd__DOT__arith_raw = 
        (((QData)((IData)(((0x00fff000U & ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l3) 
                                           << 0x0000000cU)) 
                           | (0x00000fffU & (IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l2))))) 
          << 0x00000018U) | (QData)((IData)(((0x00fff000U 
                                              & ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l1) 
                                                 << 0x0000000cU)) 
                                             | (0x00000fffU 
                                                & (IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l0))))));
    if ((4U & (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))) {
        vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__carry_out_comb = 0U;
        dsp_core_top__DOT__alu_res = (0x0000ffffffffffffULL 
                                      & ((8U & (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))
                                          ? ((2U & (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))
                                              ? ((1U 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))
                                                  ? 
                                                 (~ __VdfgRegularize_h6e95ff9d_0_0)
                                                  : __VdfgRegularize_h6e95ff9d_0_0)
                                              : ((1U 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))
                                                  ? 
                                                 (~ __VdfgRegularize_h6e95ff9d_0_1)
                                                  : __VdfgRegularize_h6e95ff9d_0_1))
                                          : ((2U & (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))
                                              ? 0ULL
                                              : ((1U 
                                                  & (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))
                                                  ? 
                                                 (~ __VdfgRegularize_h6e95ff9d_0_2)
                                                  : __VdfgRegularize_h6e95ff9d_0_2))));
    } else {
        vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__carry_out_comb 
            = ((1U == (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__simd_mode_q))
                ? (((IData)(dsp_core_top__DOT__u_alu_simd__DOT__co_l3) 
                    << 3U) | ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__co_l1) 
                              << 1U)) : ((2U == (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__simd_mode_q))
                                          ? ((((IData)(dsp_core_top__DOT__u_alu_simd__DOT__co_l3) 
                                               << 3U) 
                                              | (4U 
                                                 & (((3U 
                                                      == (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))
                                                      ? 
                                                     ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l2) 
                                                      >> 0x0000000dU)
                                                      : 
                                                     (0U 
                                                      != 
                                                      (3U 
                                                       & ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l2) 
                                                          >> 0x0000000cU)))) 
                                                    << 2U))) 
                                             | (((IData)(dsp_core_top__DOT__u_alu_simd__DOT__co_l1) 
                                                 << 1U) 
                                                | (1U 
                                                   & ((3U 
                                                       == (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))
                                                       ? 
                                                      ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l0) 
                                                       >> 0x0000000dU)
                                                       : 
                                                      (0U 
                                                       != 
                                                       (3U 
                                                        & ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__sum_l0) 
                                                           >> 0x0000000cU)))))))
                                          : ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__co_l3) 
                                             << 3U)));
        dsp_core_top__DOT__alu_res = (0x0000ffffffffffffULL 
                                      & ((2U == (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))
                                          ? (~ dsp_core_top__DOT__u_alu_simd__DOT__arith_raw)
                                          : dsp_core_top__DOT__u_alu_simd__DOT__arith_raw));
    }
    dsp_core_top__DOT__u_post_proc__DOT__gen_rounding__DOT__s_biased 
        = (0x0000ffffffffffffULL & ((3U == (3U & ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q) 
                                                  >> 2U)))
                                     ? dsp_core_top__DOT__alu_res
                                     : (0x0000000000000080ULL 
                                        + dsp_core_top__DOT__alu_res)));
    vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__ovf_comb = 0U;
    vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__udf_comb = 0U;
    if (vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__arith_48_mode) {
        if (vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__signed_mode_q) {
            if ((0U == (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))) {
                vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__ovf_comb 
                    = (IData)((((~ (dsp_core_top__DOT__u_alu_simd__DOT__z_op 
                                    >> 0x0000002fU)) 
                                & (~ (IData)(vlSelfRef.dsp_core_top__DOT__xy_sign))) 
                               & (dsp_core_top__DOT__alu_res 
                                  >> 0x0000002fU)));
                vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__udf_comb 
                    = (((IData)((dsp_core_top__DOT__u_alu_simd__DOT__z_op 
                                 >> 0x0000002fU)) & (IData)(vlSelfRef.dsp_core_top__DOT__xy_sign)) 
                       & (~ (IData)((dsp_core_top__DOT__alu_res 
                                     >> 0x0000002fU))));
            } else if ((3U == (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))) {
                vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__ovf_comb 
                    = (((~ (IData)((dsp_core_top__DOT__u_alu_simd__DOT__z_op 
                                    >> 0x0000002fU))) 
                        & (IData)(vlSelfRef.dsp_core_top__DOT__xy_sign)) 
                       & (IData)((dsp_core_top__DOT__alu_res 
                                  >> 0x0000002fU)));
                vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__udf_comb 
                    = (IData)((((dsp_core_top__DOT__u_alu_simd__DOT__z_op 
                                 >> 0x0000002fU) & 
                                (~ (IData)(vlSelfRef.dsp_core_top__DOT__xy_sign))) 
                               & (~ (dsp_core_top__DOT__alu_res 
                                     >> 0x0000002fU))));
            }
        } else if ((0U == (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))) {
            vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__ovf_comb 
                = (1U & ((IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__carry_out_comb) 
                         >> 3U));
            vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__udf_comb = 0U;
        } else if ((3U == (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))) {
            vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__ovf_comb = 0U;
            vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__udf_comb 
                = (1U & (~ ((IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__carry_out_comb) 
                            >> 3U)));
        }
    }
    vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__p_next 
        = ((0U == (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__simd_mode_q))
            ? ((1U == (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__round_mode_q))
                ? (0x0000ffffffffff00ULL & dsp_core_top__DOT__u_post_proc__DOT__gen_rounding__DOT__s_biased)
                : ((2U == (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__round_mode_q))
                    ? ((0x0000fffffffffe00ULL & dsp_core_top__DOT__u_post_proc__DOT__gen_rounding__DOT__s_biased) 
                       | (QData)((IData)((((0U != (0x000000ffU 
                                                   & (IData)(dsp_core_top__DOT__u_post_proc__DOT__gen_rounding__DOT__s_biased))) 
                                           & (IData)(
                                                     (dsp_core_top__DOT__u_post_proc__DOT__gen_rounding__DOT__s_biased 
                                                      >> 8U))) 
                                          << 8U))))
                    : dsp_core_top__DOT__alu_res)) : dsp_core_top__DOT__alu_res);
    if (vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__sat_en_q) {
        if (vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__ovf_comb) {
            vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__p_next 
                = ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__signed_mode_q)
                    ? 0x00007fffffffffffULL : 0x0000ffffffffffffULL);
        } else if (vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__udf_comb) {
            vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__p_next 
                = ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__signed_mode_q)
                    ? 0x0000800000000000ULL : 0ULL);
        }
    }
}

VL_ATTR_COLD void Vdsp_core_top___024root___eval_stl(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_stl\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vdsp_core_top___024root___stl_sequent__TOP__0(vlSelf);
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

bool Vdsp_core_top___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vdsp_core_top___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vdsp_core_top___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge rst_n)\n");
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
    vlSelf->a_in = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 13389479046651284173ull);
    vlSelf->b_in = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 13248153975629471093ull);
    vlSelf->c_in = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13947344525018811161ull);
    vlSelf->d_in = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 7483299446815213002ull);
    vlSelf->carry_in = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6229094527932329190ull);
    vlSelf->acin = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 14054134771675947324ull);
    vlSelf->bcin = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 8692099738666298437ull);
    vlSelf->pcin = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 8559758314631536490ull);
    vlSelf->carry_cas_in = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12409604353086933784ull);
    vlSelf->acout = VL_SCOPED_RAND_RESET_I(16, __VscopeHash, 9665503508920087433ull);
    vlSelf->bcout = VL_SCOPED_RAND_RESET_I(12, __VscopeHash, 17104116005393384447ull);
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
    vlSelf->dsp_core_top__DOT__a1_out = VL_SCOPED_RAND_RESET_I(27, __VscopeHash, 669738484954454400ull);
    vlSelf->dsp_core_top__DOT__b1_out = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 11435845920782173982ull);
    vlSelf->dsp_core_top__DOT__ad_out = VL_SCOPED_RAND_RESET_I(27, __VscopeHash, 15429392820745419381ull);
    vlSelf->dsp_core_top__DOT__b_mult_in = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 1201881089699387727ull);
    vlSelf->dsp_core_top__DOT__xy_sign = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11917119650629918503ull);
    vlSelf->dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q = VL_SCOPED_RAND_RESET_I(5, __VscopeHash, 6233684151671968231ull);
    vlSelf->dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q = VL_SCOPED_RAND_RESET_I(7, __VscopeHash, 6470186343259700906ull);
    vlSelf->dsp_core_top__DOT__gen_ctrl_reg__DOT__alumode_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 1436174839881065017ull);
    vlSelf->dsp_core_top__DOT__gen_ctrl_reg__DOT__carryinsel_q = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 9228167225598417968ull);
    vlSelf->dsp_core_top__DOT__gen_ctrl_reg__DOT__simd_mode_q = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 15344703160983779236ull);
    vlSelf->dsp_core_top__DOT__gen_ctrl_reg__DOT__signed_mode_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12925142160487559196ull);
    vlSelf->dsp_core_top__DOT__gen_ctrl_reg__DOT__round_mode_q = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 3658022349801952291ull);
    vlSelf->dsp_core_top__DOT__gen_ctrl_reg__DOT__sat_en_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13020044629793200122ull);
    vlSelf->dsp_core_top__DOT__u_input_stage__DOT__gen_a_reg1__DOT__a2_reg = VL_SCOPED_RAND_RESET_I(27, __VscopeHash, 15080277178697157697ull);
    vlSelf->dsp_core_top__DOT__u_input_stage__DOT__gen_b_reg1__DOT__b2_reg = VL_SCOPED_RAND_RESET_I(18, __VscopeHash, 7551320095193265164ull);
    vlSelf->dsp_core_top__DOT__u_input_stage__DOT__gen_c_reg__DOT__c_reg = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 1399392938109937336ull);
    vlSelf->dsp_core_top__DOT__u_input_stage__DOT__gen_d_reg__DOT__d_reg = VL_SCOPED_RAND_RESET_I(27, __VscopeHash, 15522198417683217134ull);
    vlSelf->dsp_core_top__DOT__u_pre_adder__DOT__d_gated = VL_SCOPED_RAND_RESET_I(27, __VscopeHash, 3702177010290980028ull);
    vlSelf->dsp_core_top__DOT__u_multiplier__DOT__gen_mult_active__DOT__gen_m_reg__DOT__m_reg = VL_SCOPED_RAND_RESET_Q(45, __VscopeHash, 7215890708359686977ull);
    vlSelf->dsp_core_top__DOT__u_multiplier__DOT__gen_mult_active__DOT__gen_m_reg__DOT__mult_sign_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6133196921211716294ull);
    vlSelf->dsp_core_top__DOT__u_alu_simd__DOT__x_op = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 7563299468275285168ull);
    vlSelf->dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 11373585206301102505ull);
    vlSelf->dsp_core_top__DOT__u_alu_simd__DOT__x_alu = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 10038182993508907300ull);
    vlSelf->dsp_core_top__DOT__u_alu_simd__DOT__y_alu = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 4445208584768235855ull);
    vlSelf->dsp_core_top__DOT__u_alu_simd__DOT__carry_out_comb = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4731619063283270505ull);
    vlSelf->dsp_core_top__DOT__u_post_proc__DOT__arith_48_mode = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6953727918613248068ull);
    vlSelf->dsp_core_top__DOT__u_post_proc__DOT__ovf_comb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12967138411844512426ull);
    vlSelf->dsp_core_top__DOT__u_post_proc__DOT__udf_comb = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 15474488685815282205ull);
    vlSelf->dsp_core_top__DOT__u_post_proc__DOT__p_next = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 10642185786171969656ull);
    vlSelf->dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg = VL_SCOPED_RAND_RESET_Q(48, __VscopeHash, 15816057228639420522ull);
    vlSelf->dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__carry_out_reg = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 17484090436572115254ull);
    vlSelf->dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__ovf_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9331516917120385375ull);
    vlSelf->dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__udf_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10074170641476935620ull);
    vlSelf->dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__pat_det_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10982834814020958362ull);
    vlSelf->dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__pat_b_det_reg = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 806733534033903008ull);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VicoTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__rst_n__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
}
