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
    QData/*47:0*/ dsp_core_top__DOT__alu_res;
    dsp_core_top__DOT__alu_res = 0;
    IData/*26:0*/ dsp_core_top__DOT__u_pre_adder__DOT__a_gated;
    dsp_core_top__DOT__u_pre_adder__DOT__a_gated = 0;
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
    QData/*47:0*/ __VdfgRegularize_h6e95ff9d_0_0;
    __VdfgRegularize_h6e95ff9d_0_0 = 0;
    QData/*47:0*/ __VdfgRegularize_h6e95ff9d_0_1;
    __VdfgRegularize_h6e95ff9d_0_1 = 0;
    QData/*47:0*/ __VdfgRegularize_h6e95ff9d_0_2;
    __VdfgRegularize_h6e95ff9d_0_2 = 0;
    // Body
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
    vlSelfRef.dsp_core_top__DOT__b_mult_in = ((0x00000010U 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q))
                                               ? vlSelfRef.dsp_core_top__DOT__b1_out
                                               : vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_b_reg1__DOT__b2_reg);
    dsp_core_top__DOT__u_pre_adder__DOT__a_gated = 
        ((2U & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q))
          ? 0U : ((1U & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q))
                   ? vlSelfRef.dsp_core_top__DOT__a1_out
                   : vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_a_reg1__DOT__a2_reg));
    __VdfgRegularize_h6e95ff9d_0_0 = (vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_op 
                                      | dsp_core_top__DOT__u_alu_simd__DOT__z_op);
    __VdfgRegularize_h6e95ff9d_0_1 = (vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_op 
                                      & dsp_core_top__DOT__u_alu_simd__DOT__z_op);
    __VdfgRegularize_h6e95ff9d_0_2 = (vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_op 
                                      ^ dsp_core_top__DOT__u_alu_simd__DOT__z_op);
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
    __VdfgRegularize_he50b618e_0_0 = ((3U == (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))
                                       ? ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__alu_cin)
                                           ? 1U : 2U)
                                       : (IData)(dsp_core_top__DOT__u_alu_simd__DOT__alu_cin));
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
                                                    ((((~ (IData)(vlSelfRef.rst_n)) 
                                                       & (IData)(vlSelfRef.__Vtrigprevexpr___TOP__rst_n__0)) 
                                                      << 1U) 
                                                     | ((IData)(vlSelfRef.clk) 
                                                        & (~ (IData)(vlSelfRef.__Vtrigprevexpr___TOP__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__clk__0 = vlSelfRef.clk;
    vlSelfRef.__Vtrigprevexpr___TOP__rst_n__0 = vlSelfRef.rst_n;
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

extern const VlUnpacked<CData/*3:0*/, 16> Vdsp_core_top__ConstPool__TABLE_he0978ece_0;

void Vdsp_core_top___024root___nba_sequent__TOP__0(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___nba_sequent__TOP__0\n"); );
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
    if (vlSelfRef.rst_n) {
        if (vlSelfRef.ce_p) {
            vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__pat_det_reg 
                = (0x0000ffffffffffffULL == (0x0000ffffffffffffULL 
                                             & (0x000000000000000fULL 
                                                | (~ 
                                                   (0x0000000000001234ULL 
                                                    ^ vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__p_next)))));
            vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__pat_b_det_reg 
                = (0x0000ffffffffffffULL == (0x0000ffffffffffffULL 
                                             & (0x000000000000000fULL 
                                                | (~ 
                                                   (0x0000ffffffffedcbULL 
                                                    ^ vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__p_next)))));
            vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__ovf_reg 
                = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__ovf_comb;
            vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__udf_reg 
                = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__udf_comb;
            vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__carry_out_reg 
                = vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__carry_out_comb;
            vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg 
                = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__p_next;
        }
        if (vlSelfRef.ce_m) {
            vlSelfRef.dsp_core_top__DOT__u_multiplier__DOT__gen_mult_active__DOT__gen_m_reg__DOT__mult_sign_reg 
                = (IData)(((vlSelfRef.dsp_core_top__DOT__ad_out 
                            >> 0x0000001aU) ^ (vlSelfRef.dsp_core_top__DOT__b_mult_in 
                                               >> 0x00000011U)));
            vlSelfRef.dsp_core_top__DOT__u_multiplier__DOT__gen_mult_active__DOT__gen_m_reg__DOT__m_reg 
                = (0x00001fffffffffffULL & VL_MULS_QQQ(47, 
                                                       (0x00007fffffffffffULL 
                                                        & VL_EXTENDS_QI(47,28, 
                                                                        ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__signed_mode_q)
                                                                          ? 
                                                                         ((0x08000000U 
                                                                           & (vlSelfRef.dsp_core_top__DOT__ad_out 
                                                                              << 1U)) 
                                                                          | vlSelfRef.dsp_core_top__DOT__ad_out)
                                                                          : vlSelfRef.dsp_core_top__DOT__ad_out))), 
                                                       (0x00007fffffffffffULL 
                                                        & VL_EXTENDS_QI(47,19, 
                                                                        ((IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__signed_mode_q)
                                                                          ? 
                                                                         ((0x00040000U 
                                                                           & (vlSelfRef.dsp_core_top__DOT__b_mult_in 
                                                                              << 1U)) 
                                                                          | vlSelfRef.dsp_core_top__DOT__b_mult_in)
                                                                          : vlSelfRef.dsp_core_top__DOT__b_mult_in)))));
        }
        if (vlSelfRef.ce_ctrl) {
            vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__round_mode_q 
                = vlSelfRef.round_mode;
            vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__sat_en_q 
                = vlSelfRef.sat_en;
            vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q 
                = vlSelfRef.inmode;
            vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__simd_mode_q 
                = vlSelfRef.simd_mode;
            vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__carryinsel_q 
                = vlSelfRef.carryinsel;
            vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q 
                = vlSelfRef.opmode;
            vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__alumode_q 
                = vlSelfRef.alumode;
            vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__signed_mode_q 
                = vlSelfRef.signed_mode;
        }
        if (vlSelfRef.ce_d) {
            vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_d_reg__DOT__d_reg 
                = ((IData)(vlSelfRef.signed_mode) ? 
                   ((0x07ff0000U & ((- (IData)((1U 
                                                & ((IData)(vlSelfRef.d_in) 
                                                   >> 0x0000000fU)))) 
                                    << 0x00000010U)) 
                    | (IData)(vlSelfRef.d_in)) : (IData)(vlSelfRef.d_in));
        }
        if (vlSelfRef.ce_b2) {
            vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_b_reg1__DOT__b2_reg 
                = vlSelfRef.dsp_core_top__DOT__b1_out;
        }
        if (vlSelfRef.ce_a2) {
            vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_a_reg1__DOT__a2_reg 
                = vlSelfRef.dsp_core_top__DOT__a1_out;
        }
        if (vlSelfRef.ce_c) {
            vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_c_reg__DOT__c_reg 
                = ((IData)(vlSelfRef.signed_mode) ? 
                   (((QData)((IData)((0x0000ffffU & 
                                      (- (IData)((vlSelfRef.c_in 
                                                  >> 0x0000001fU)))))) 
                     << 0x00000020U) | (QData)((IData)(vlSelfRef.c_in)))
                    : (QData)((IData)(vlSelfRef.c_in)));
        }
    } else {
        vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__pat_det_reg = 0U;
        vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__pat_b_det_reg = 0U;
        vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__round_mode_q = 0U;
        vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__sat_en_q = 0U;
        vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__ovf_reg = 0U;
        vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__udf_reg = 0U;
        vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q = 0U;
        vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__simd_mode_q = 0U;
        vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__carryinsel_q = 0U;
        vlSelfRef.dsp_core_top__DOT__u_multiplier__DOT__gen_mult_active__DOT__gen_m_reg__DOT__mult_sign_reg = 0U;
        vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__carry_out_reg = 0U;
        vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_d_reg__DOT__d_reg = 0U;
        vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_b_reg1__DOT__b2_reg = 0U;
        vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_a_reg1__DOT__a2_reg = 0U;
        vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_c_reg__DOT__c_reg = 0ULL;
        vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg = 0ULL;
        vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__opmode_q = 0U;
        vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__alumode_q = 0U;
        vlSelfRef.dsp_core_top__DOT__u_multiplier__DOT__gen_mult_active__DOT__gen_m_reg__DOT__m_reg = 0ULL;
        vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__signed_mode_q = 0U;
    }
    vlSelfRef.pattern_detect = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__pat_det_reg;
    vlSelfRef.pattern_b_detect = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__pat_b_det_reg;
    vlSelfRef.overflow = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__ovf_reg;
    vlSelfRef.underflow = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__udf_reg;
    vlSelfRef.carry_out = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__carry_out_reg;
    vlSelfRef.carry_cas_out = (1U & ((IData)(vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__carry_out_reg) 
                                     >> 3U));
    vlSelfRef.dsp_core_top__DOT__u_pre_adder__DOT__d_gated 
        = ((4U & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q))
            ? vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_d_reg__DOT__d_reg
            : 0U);
    vlSelfRef.bcout = (0x00000fffU & vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_b_reg1__DOT__b2_reg);
    vlSelfRef.dsp_core_top__DOT__b_mult_in = ((0x00000010U 
                                               & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q))
                                               ? vlSelfRef.dsp_core_top__DOT__b1_out
                                               : vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_b_reg1__DOT__b2_reg);
    vlSelfRef.acout = (0x0000ffffU & vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_a_reg1__DOT__a2_reg);
    dsp_core_top__DOT__u_pre_adder__DOT__a_gated = 
        ((2U & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q))
          ? 0U : ((1U & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q))
                   ? vlSelfRef.dsp_core_top__DOT__a1_out
                   : vlSelfRef.dsp_core_top__DOT__u_input_stage__DOT__gen_a_reg1__DOT__a2_reg));
    vlSelfRef.pcout = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg;
    vlSelfRef.p_out = vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__gen_p_reg__DOT__p_reg;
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
    __Vtableidx1 = vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__alumode_q;
    vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff 
        = Vdsp_core_top__ConstPool__TABLE_he0978ece_0
        [__Vtableidx1];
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
    vlSelfRef.dsp_core_top__DOT__ad_out = (0x07ffffffU 
                                           & ((8U & (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__inmode_q))
                                               ? (vlSelfRef.dsp_core_top__DOT__u_pre_adder__DOT__d_gated 
                                                  - dsp_core_top__DOT__u_pre_adder__DOT__a_gated)
                                               : (vlSelfRef.dsp_core_top__DOT__u_pre_adder__DOT__d_gated 
                                                  + dsp_core_top__DOT__u_pre_adder__DOT__a_gated)));
    vlSelfRef.dsp_core_top__DOT__u_post_proc__DOT__arith_48_mode 
        = (IData)(((0U == (IData)(vlSelfRef.dsp_core_top__DOT__gen_ctrl_reg__DOT__simd_mode_q)) 
                   & (0U == (0x0cU & (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff)))));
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
    dsp_core_top__DOT__u_alu_simd__DOT__z_alu = (0x0000ffffffffffffULL 
                                                 & ((1U 
                                                     == (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))
                                                     ? 
                                                    (~ dsp_core_top__DOT__u_alu_simd__DOT__z_op)
                                                     : dsp_core_top__DOT__u_alu_simd__DOT__z_op));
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
    if ((3U == (IData)(vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__alumode_eff))) {
        vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__y_alu 
            = (0x0000ffffffffffffULL & (~ dsp_core_top__DOT__u_alu_simd__DOT__y_op));
        __VdfgRegularize_he50b618e_0_0 = ((IData)(dsp_core_top__DOT__u_alu_simd__DOT__alu_cin)
                                           ? 1U : 2U);
        vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_alu 
            = (0x0000ffffffffffffULL & (~ vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_op));
    } else {
        vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__y_alu 
            = (0x0000ffffffffffffULL & dsp_core_top__DOT__u_alu_simd__DOT__y_op);
        __VdfgRegularize_he50b618e_0_0 = dsp_core_top__DOT__u_alu_simd__DOT__alu_cin;
        vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_alu 
            = (0x0000ffffffffffffULL & vlSelfRef.dsp_core_top__DOT__u_alu_simd__DOT__x_op);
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

void Vdsp_core_top___024root___eval_nba(Vdsp_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vdsp_core_top___024root___eval_nba\n"); );
    Vdsp_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((3ULL & vlSelfRef.__VnbaTriggered[0U])) {
        Vdsp_core_top___024root___nba_sequent__TOP__0(vlSelf);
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
            VL_FATAL_MT("rtl/dsp_core_top.v", 13, "", "DIDNOTCONVERGE: Input combinational region did not converge after '--converge-limit' of 100 tries");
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
            VL_FATAL_MT("rtl/dsp_core_top.v", 13, "", "DIDNOTCONVERGE: NBA region did not converge after '--converge-limit' of 100 tries");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        vlSelfRef.__VactIterCount = 0U;
        do {
            if (VL_UNLIKELY(((0x00000064U < vlSelfRef.__VactIterCount)))) {
#ifdef VL_DEBUG
                Vdsp_core_top___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
#endif
                VL_FATAL_MT("rtl/dsp_core_top.v", 13, "", "DIDNOTCONVERGE: Active region did not converge after '--converge-limit' of 100 tries");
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
    if (VL_UNLIKELY(((vlSelfRef.b_in & 0xf000U)))) {
        Verilated::overWidthError("b_in");
    }
    if (VL_UNLIKELY(((vlSelfRef.carry_in & 0xfeU)))) {
        Verilated::overWidthError("carry_in");
    }
    if (VL_UNLIKELY(((vlSelfRef.bcin & 0xf000U)))) {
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
