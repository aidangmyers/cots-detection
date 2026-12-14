// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_alu_core_top.h for the primary calling header

#include "Vtb_alu_core_top__pch.h"

void Vtb_alu_core_top___024root___act_comb__TOP__0(Vtb_alu_core_top___024root* vlSelf);

void Vtb_alu_core_top___024root___eval_act(Vtb_alu_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___eval_act\n"); );
    Vtb_alu_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((7ULL & vlSelfRef.__VactTriggered[0U])) {
        Vtb_alu_core_top___024root___act_comb__TOP__0(vlSelf);
    }
}

void Vtb_alu_core_top___024root___nba_comb__TOP__0(Vtb_alu_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___nba_comb__TOP__0\n"); );
    Vtb_alu_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0009___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0009___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0324___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0324___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0327___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0327___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0329___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0329___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0383_;
    tb_alu_core_top__DOT__u_dut__DOT___0383_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0822___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0822___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0825___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0825___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0838___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0838___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0839___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0839___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0999_;
    tb_alu_core_top__DOT__u_dut__DOT___0999_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec2;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec2 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec3;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec3 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er2;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er2 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er3;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er3 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es2;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es2 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew2_s;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew2_s = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew4_0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew4_0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew4_1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew4_1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec2;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec2 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec3;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec3 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er2;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er2 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er3;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er3 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es2;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es2 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew2_s;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew2_s = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew4_0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew4_0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew4_1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew4_1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec2;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec2 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec3;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec3 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er2;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er2 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er3;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er3 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es2;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es2 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew2_s;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew2_s = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew4_0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew4_0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew4_1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew4_1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec2;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec2 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec3;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec3 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er2;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er2 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er3;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er3 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es2;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es2 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew2_s;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew2_s = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew4_0;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew4_0 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew4_1;
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew4_1 = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2201___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2201___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2202___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2202___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2203___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2203___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2204___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2204___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2205___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2205___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2206___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2206___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2215___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2215___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2221___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2221___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2230___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2230___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2231___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2231___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2232___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2232___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2235___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2235___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2238___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2238___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2247___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2247___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2248___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2248___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2249___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2249___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2252___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2252___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2955___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2955___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3960___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3960___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3980___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3980___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3989___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3989___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6169___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6169___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6170___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6170___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6172___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6172___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6173___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6173___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6174___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6174___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6175___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6175___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6176___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6176___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6177___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6177___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6178___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6178___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6179___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6179___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6180___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6180___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6181___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6181___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6182___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6182___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6183___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6183___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6184___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6184___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6185___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6185___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6186___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6186___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6187___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6187___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6188___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6188___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6189___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6189___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6190___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6190___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6191___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6191___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6192___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6192___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6193___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6193___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6194___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6194___Y = 0;
    // Body
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2874___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_a ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
           >> 0x0000001fU);
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2842___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_a | vlSelfRef.tb_alu_core_top__DOT__op_b) 
           >> 0x0000001fU);
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2810___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_a & vlSelfRef.tb_alu_core_top__DOT__op_b) 
           >> 0x0000001fU);
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3951___Y 
        = (IData)((0U != (0x0000000cU & vlSelfRef.tb_alu_core_top__DOT__op_b)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2859___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000010U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2860___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000011U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2861___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000012U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2862___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000013U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2863___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000014U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2864___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000015U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2865___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000016U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2867___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000018U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2868___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000019U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2869___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001aU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2870___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001bU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2871___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001cU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2872___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001dU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2873___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001eU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2827___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000010U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2828___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000011U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2829___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000012U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2830___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000013U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2831___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000014U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2832___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000015U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2833___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000016U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2835___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000018U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2836___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000019U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2837___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001aU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2838___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001bU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2839___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001cU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2840___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001dU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2841___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001eU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2795___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000010U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2796___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000011U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2797___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000012U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2798___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000013U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2799___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000014U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2800___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000015U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2801___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000016U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2803___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000018U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2804___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000019U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2805___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001aU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2806___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001bU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2807___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001cU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2808___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001dU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2809___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000001eU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2849___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 6U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2851___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 8U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2852___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 9U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2853___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000aU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2854___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000bU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2855___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000cU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2856___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000dU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2857___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000eU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2817___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 6U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2819___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 8U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2820___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 9U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2821___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000aU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2822___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000bU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2823___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000cU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2824___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000dU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2825___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000eU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2785___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 6U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2787___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 8U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2788___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 9U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2789___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000aU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2790___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000bU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2791___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000cU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2792___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000dU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2793___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000eU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2858___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000fU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2866___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000017U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2826___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000fU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2834___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000017U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2794___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x0000000fU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2802___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 0x00000017U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2850___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 7U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2818___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 7U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2786___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 7U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2847___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 4U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2815___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 4U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2783___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 4U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2848___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 5U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2816___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 5U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2784___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 5U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2846___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 3U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2814___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 3U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2782___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 3U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0370_ 
        = (IData)((0U != (3U & vlSelfRef.tb_alu_core_top__DOT__op_b)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2845___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 2U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2813___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 2U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2781___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 2U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2844___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  ^ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 1U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2812___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 1U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2780___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                  & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                 >> 1U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2843___Y 
        = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                 ^ vlSelfRef.tb_alu_core_top__DOT__op_b));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2811___Y 
        = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                 | vlSelfRef.tb_alu_core_top__DOT__op_b));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2779___Y 
        = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                 & vlSelfRef.tb_alu_core_top__DOT__op_b));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0832_ 
        = ((0xfffffffeU & vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0832_) 
           | (1U & ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                     ? ((4U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                         ? ((2U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                             ? ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                 ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001fU)
                                 : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001eU))
                             : ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                 ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001dU)
                                 : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001cU)))
                         : ((2U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                             ? ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                 ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001bU)
                                 : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001aU))
                             : ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                 ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000019U)
                                 : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000018U))))
                     : ((4U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                         ? ((2U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                             ? ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                 ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000017U)
                                 : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000016U))
                             : ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                 ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000015U)
                                 : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000014U)))
                         : ((2U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                             ? ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                 ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000013U)
                                 : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000012U))
                             : ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                 ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000011U)
                                 : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000010U)))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y 
        = (1U & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                     >> 1U)) ^ vlSelfRef.tb_alu_core_top__DOT__op_b));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6170___Y 
        = (IData)((3U == (3U & vlSelfRef.tb_alu_core_top__DOT__op_b)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6169___Y 
        = (IData)((2U == (3U & vlSelfRef.tb_alu_core_top__DOT__op_b)));
    tb_alu_core_top__DOT__u_dut__DOT___0838___BRA__0__KET__ 
        = (IData)((0U == (3U & vlSelfRef.tb_alu_core_top__DOT__op_b)));
    tb_alu_core_top__DOT__u_dut__DOT___0999_ = (IData)(
                                                       (1U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_b)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec0 
        = (1U & ((IData)((0x03000000U == (0x03000000U 
                                          & vlSelfRef.tb_alu_core_top__DOT__op_a))) 
                 | ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001aU) & (IData)((0U 
                                                != 
                                                (0x03000000U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_a))))));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec1 
        = (1U & ((IData)((0x18000000U == (0x18000000U 
                                          & vlSelfRef.tb_alu_core_top__DOT__op_a))) 
                 | ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001dU) & (IData)((0U 
                                                != 
                                                (0x18000000U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_a))))));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec0 
        = (1U & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                   & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                      >> 1U)) | (IData)((6U == (6U 
                                                & vlSelfRef.tb_alu_core_top__DOT__op_a)))) 
                 | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                    & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                       >> 2U))));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec1 
        = (1U & (((IData)((0x00000018U == (0x00000018U 
                                           & vlSelfRef.tb_alu_core_top__DOT__op_a))) 
                  | (IData)((0x00000030U == (0x00000030U 
                                             & vlSelfRef.tb_alu_core_top__DOT__op_a)))) 
                 | (IData)((0x00000028U == (0x00000028U 
                                            & vlSelfRef.tb_alu_core_top__DOT__op_a)))));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec0 
        = (1U & (((IData)((0x00000300U == (0x00000300U 
                                           & vlSelfRef.tb_alu_core_top__DOT__op_a))) 
                  | (IData)((0x00000600U == (0x00000600U 
                                             & vlSelfRef.tb_alu_core_top__DOT__op_a)))) 
                 | (IData)((0x00000500U == (0x00000500U 
                                            & vlSelfRef.tb_alu_core_top__DOT__op_a)))));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec1 
        = (1U & (((IData)((0x00001800U == (0x00001800U 
                                           & vlSelfRef.tb_alu_core_top__DOT__op_a))) 
                  | (IData)((0x00003000U == (0x00003000U 
                                             & vlSelfRef.tb_alu_core_top__DOT__op_a)))) 
                 | (IData)((0x00002800U == (0x00002800U 
                                            & vlSelfRef.tb_alu_core_top__DOT__op_a)))));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec0 
        = (1U & (((IData)((0x00030000U == (0x00030000U 
                                           & vlSelfRef.tb_alu_core_top__DOT__op_a))) 
                  | (IData)((0x00060000U == (0x00060000U 
                                             & vlSelfRef.tb_alu_core_top__DOT__op_a)))) 
                 | (IData)((0x00050000U == (0x00050000U 
                                            & vlSelfRef.tb_alu_core_top__DOT__op_a)))));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec1 
        = (1U & (((IData)((0x00180000U == (0x00180000U 
                                           & vlSelfRef.tb_alu_core_top__DOT__op_a))) 
                  | (IData)((0x00300000U == (0x00300000U 
                                             & vlSelfRef.tb_alu_core_top__DOT__op_a)))) 
                 | (IData)((0x00280000U == (0x00280000U 
                                            & vlSelfRef.tb_alu_core_top__DOT__op_a)))));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es0 
        = (1U & VL_REDXOR_32((0x07000000U & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es0 
        = (1U & VL_REDXOR_4((7U & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es1 
        = (1U & VL_REDXOR_8((0x00000038U & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es0 
        = (1U & VL_REDXOR_16((0x00000700U & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es1 
        = (1U & VL_REDXOR_16((0x00003800U & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es0 
        = (1U & VL_REDXOR_32((0x00070000U & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es1 
        = (1U & VL_REDXOR_32((0x00380000U & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es1 
        = (1U & VL_REDXOR_32((0x38000000U & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y 
        = (IData)((0x10U != (0x30U & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y 
        = (IData)((0x30U != (0x30U & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2955___Y 
        = (IData)((0x0cU != (0x0cU & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    tb_alu_core_top__DOT__u_dut__DOT___0329___BRA__0__KET__ 
        = (IData)((2U != (3U & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    tb_alu_core_top__DOT__u_dut__DOT___0324___BRA__0__KET__ 
        = (IData)((3U != (3U & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3989___Y 
        = (IData)((8U != (0x0cU & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3980___Y 
        = (IData)((4U != (0x0cU & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    tb_alu_core_top__DOT__u_dut__DOT___0009___BRA__0__KET__ 
        = (IData)((1U != (3U & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3960___Y 
        = (IData)((0U != (0x0cU & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    tb_alu_core_top__DOT__u_dut__DOT___0327___BRA__0__KET__ 
        = (IData)((0U != (3U & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0372_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0370_) 
           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3951___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6178___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 2U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6170___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6174___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 2U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6170___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6177___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 2U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6169___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6173___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 2U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6169___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6175___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 2U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0838___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT___0839___BRA__0__KET__ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 2U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0838___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2215___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                  >> 1U) | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0999_)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6176___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 2U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0999_));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6172___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 2U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0999_));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es2 
        = (1U & (((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es0) 
                  ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es1)) 
                 ^ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                    >> 6U)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec2 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es0) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es1)) 
            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es1) 
               & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                  >> 6U))) | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es0) 
                              & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 6U)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es2 
        = (1U & (((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es0) 
                  ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es1)) 
                 ^ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                    >> 0x0000000eU)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec2 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es0) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es1)) 
            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es1) 
               & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                  >> 0x0000000eU))) | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es0) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000eU)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es2 
        = (1U & (((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es0) 
                  ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es1)) 
                 ^ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                    >> 0x00000016U)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec2 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es0) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es1)) 
            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es1) 
               & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                  >> 0x00000016U))) | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es0) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000016U)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es2 
        = (1U & (((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es0) 
                  ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es1)) 
                 ^ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                    >> 0x0000001eU)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec2 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es0) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es1)) 
            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es1) 
               & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                  >> 0x0000001eU))) | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es0) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000001eU)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2497___Y 
        = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                  >> 3U) ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0343_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0329___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2955___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0344_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0324___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2955___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0349_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0324___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3989___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0340_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0329___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3989___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0335_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0329___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3980___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0336_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0324___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3980___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0010_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0009___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2955___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0339_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0009___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3989___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0334_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0009___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3980___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0330_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0329___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3960___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0326_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0009___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3960___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0331_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0324___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3960___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0338_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0327___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3989___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0350_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0327___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2955___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0328_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0327___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3960___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0333_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0327___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3980___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6194___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 3U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6178___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6186___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 3U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6178___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6190___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 3U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6174___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6182___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 3U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6174___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6185___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 3U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6177___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6193___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 3U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6177___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6189___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 3U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6173___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6181___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 3U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6173___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6191___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 3U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6175___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6183___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 3U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6175___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6187___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 3U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0839___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6179___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 3U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0839___BRA__0__KET__));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2208___Y 
        = (1U & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                     >> 2U)) ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2215___Y)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2219___Y 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                  >> 2U) | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                >> 2U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2215___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6192___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 3U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6176___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6184___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 3U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6176___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6188___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 3U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6172___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6180___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 3U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6172___Y));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er0 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es2) 
                 ^ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                    >> 7U)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec3 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02es2) 
           & (vlSelfRef.tb_alu_core_top__DOT__op_a 
              >> 7U));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew4_0 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec0) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec1)) 
            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec1) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec2))) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec0) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec2)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew2_s 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec0) 
            ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec1)) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec2));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er0 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es2) 
                 ^ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                    >> 0x0000000fU)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec3 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02es2) 
           & (vlSelfRef.tb_alu_core_top__DOT__op_a 
              >> 0x0000000fU));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew4_0 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec0) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec1)) 
            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec1) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec2))) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec0) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec2)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew2_s 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec0) 
            ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec1)) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec2));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er0 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es2) 
                 ^ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                    >> 0x00000017U)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec3 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02es2) 
           & (vlSelfRef.tb_alu_core_top__DOT__op_a 
              >> 0x00000017U));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew4_0 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec0) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec1)) 
            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec1) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec2))) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec0) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec2)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew2_s 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec0) 
            ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec1)) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec2));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er0 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es2) 
           ^ (vlSelfRef.tb_alu_core_top__DOT__op_a 
              >> 0x0000001fU));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec3 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02es2) 
           & (vlSelfRef.tb_alu_core_top__DOT__op_a 
              >> 0x0000001fU));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew4_0 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec1) 
            & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec0) 
               | (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec2))) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec0) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec2)));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew2_s 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec0) 
            ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec1)) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec2));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0885_ 
        = ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
             ^ ((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                >> 2U)) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2497___Y)) 
           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
              & ((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                 >> 1U)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0728___BRA__0__KET__ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0343_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4134___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0349_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0561___BRA__0__KET__ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0340_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4135___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0340_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0335_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0335_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0336_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0336_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4132___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0010_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4136___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0339_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0339_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0334_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4090___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0334_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4087___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0330_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0330_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0326_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    tb_alu_core_top__DOT__u_dut__DOT___0383_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0326_) 
                                                | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0331_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0331_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0338_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0338_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4133___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0350_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0328_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0333_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0333_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6226___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6194___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6210___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6194___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6218___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6186___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6202___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6186___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6222___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6190___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6206___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6190___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6214___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6182___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6198___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6182___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6217___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6185___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6201___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6185___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6225___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6193___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6209___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6193___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6221___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6189___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6205___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6189___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6213___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6181___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6197___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6181___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6223___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6191___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6207___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6191___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6215___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6183___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6199___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6183___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6219___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6187___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6203___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6187___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6211___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6179___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02ebit_mask__BRA__0__KET__ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6179___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2209___Y 
        = (1U & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                     >> 3U)) ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2219___Y)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6224___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6192___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6208___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6192___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6216___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6184___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6200___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6184___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6220___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6188___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6204___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6188___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6212___Y 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6180___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6196___Y 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6180___Y));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew4_1 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew2_s) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec3));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er1 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew2_s) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ec3));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egenblk2__02egenblk1__02egen_pop_32__02es1_0__BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er0) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er0));
    tb_alu_core_top__DOT__u_dut__DOT___0822___BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er0) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er0));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew4_1 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew2_s) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec3));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er1 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew2_s) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ec3));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew4_1 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew2_s) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec3));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er1 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew2_s) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ec3));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egenblk2__02egenblk1__02egen_pop_32__02es1_1__BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er0) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er0));
    tb_alu_core_top__DOT__u_dut__DOT___0825___BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er0) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er0));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew4_1 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew2_s) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec3));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er1 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew2_s) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ec3));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1956___Y 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4090___Y) 
           & (vlSelfRef.tb_alu_core_top__DOT__op_a 
              >> 7U));
    if (tb_alu_core_top__DOT__u_dut__DOT___0383_) {
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4585___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 1U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4587___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 3U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4589___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 5U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4593___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 9U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4601___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000011U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4591___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 7U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4595___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000bU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4603___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000013U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4597___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000dU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4605___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000015U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4609___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000019U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4599___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000fU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4607___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000017U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4611___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001bU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4613___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001dU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4615___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001fU));
    } else {
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4585___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001eU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4587___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001cU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4589___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001aU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4593___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000016U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4601___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000eU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4591___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000018U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4595___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000014U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4603___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000cU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4597___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000012U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4605___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000aU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4609___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 6U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4599___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000010U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4607___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 8U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4611___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 4U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4613___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 2U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4615___Y 
            = (1U & vlSelfRef.tb_alu_core_top__DOT__op_a);
    }
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3895___Y 
        = (1U & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0328_) 
                     | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y))) 
                 | (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_ 
        = (((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0728___BRA__0__KET__) 
              | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4132___Y)) 
             | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4133___Y) 
                | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4134___Y))) 
            | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4135___Y) 
                | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4136___Y)) 
               | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                  | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y)))) 
           | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y) 
                | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y)) 
               | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y) 
                  | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y))) 
              | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                 | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y)))));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er3 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew4_0) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew4_1));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er2 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew4_0) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02ew4_1));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er3 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew4_0) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew4_1));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er2 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew4_0) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02ew4_1));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2230___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er1) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er1));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er3 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew4_0) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew4_1));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er2 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew4_0) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02ew4_1));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0828___BRA__0__KET__ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egenblk2__02egenblk1__02egen_pop_32__02es1_0__BRA__0__KET__) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egenblk2__02egenblk1__02egen_pop_32__02es1_1__BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er3 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew4_0) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew4_1));
    tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er2 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew4_0) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02ew4_1));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2247___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er1) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er1));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y 
        = (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
            & (vlSelfRef.tb_alu_core_top__DOT__op_a 
               >> 0x0000000fU)) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1956___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0448_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4587___Y) 
                 | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                     ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                        >> 2U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 0x0000001dU))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0444_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4591___Y) 
                 | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                     ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                        >> 6U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 0x00000019U))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0440_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4595___Y) 
                 | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                     ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                        >> 0x0000000aU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000015U))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0472_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4603___Y) 
                 | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                     ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                        >> 0x00000012U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000dU))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0477_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4599___Y) 
                 | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                     ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                        >> 0x0000000eU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000011U))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0466_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4607___Y) 
                 | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                     ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                        >> 0x00000016U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 9U))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0460_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4611___Y) 
                 | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                     ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                        >> 0x0000001aU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 5U))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0454_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4615___Y) 
                 | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                     ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                        >> 0x0000001eU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 1U))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_ 
        = (((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0561___BRA__0__KET__) 
              | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y)) 
             | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y))) 
            | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4090___Y)) 
               | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                  | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y)))) 
           | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4087___Y) 
              | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3895___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2232___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er3) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er3));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2235___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er2) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er2));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2231___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er2) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er2));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2204___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2230___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0822___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2221___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er1) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er1)) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2230___Y) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0822___BRA__0__KET__)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2249___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er3) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er3));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2252___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er2) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er2));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2248___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er2) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er2));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2201___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2247___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0825___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2238___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er1) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er1)) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2247___Y) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0825___BRA__0__KET__)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0482_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0444_) 
                 | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4589___Y) 
                    | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                        ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                           >> 4U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 0x0000001bU)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0478_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0477_) 
                 | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4597___Y) 
                    | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                        ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                           >> 0x0000000cU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                              >> 0x00000013U)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0468_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0466_) 
                 | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4605___Y) 
                    | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                        ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                           >> 0x00000014U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                              >> 0x0000000bU)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0456_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0454_) 
                 | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4613___Y) 
                    | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                        ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                           >> 0x0000001cU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                              >> 3U)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2226___Y 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b0__05d__02er3) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b1__05d__02er3)) 
            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2232___Y) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2235___Y))) 
           | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2232___Y) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2231___Y)) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2221___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2206___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2232___Y) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2235___Y) 
              | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2231___Y) 
                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2221___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2205___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2231___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2221___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2266___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2204___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2201___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2243___Y 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b2__05d__02er3) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egen_pop8_csa__05b3__05d__02er3)) 
            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2249___Y) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2252___Y))) 
           | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2249___Y) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2248___Y)) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2238___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2203___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2249___Y) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2252___Y) 
              | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2248___Y) 
                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2238___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2202___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2248___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2238___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0490_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0478_) 
                 | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0440_) 
                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4593___Y) 
                       | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                           ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                              >> 8U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000017U))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0486_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0456_) 
                 | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0460_) 
                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4609___Y) 
                       | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                           ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                              >> 0x00000018U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                 >> 7U))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2255___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2204___Y) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2201___Y)) 
           | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2266___Y) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0828___BRA__0__KET__)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2269___Y 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2226___Y) 
           ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2243___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2268___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2206___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2203___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2272___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2205___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2202___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2267___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2205___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2202___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_hi 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0486_) 
                 | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0468_) 
                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0472_) 
                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4601___Y) 
                          | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                              ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x00000010U) : 
                             (vlSelfRef.tb_alu_core_top__DOT__op_a 
                              >> 0x0000000fU)))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2261___Y 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2206___Y) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2203___Y)) 
            | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2268___Y) 
               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2272___Y))) 
           | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2268___Y) 
               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2267___Y)) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2255___Y)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_cur__BRA__0__KET__ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_hi) 
                 | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0490_) 
                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0482_) 
                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0448_) 
                          | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4585___Y) 
                             | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0383_)
                                 ? vlSelfRef.tb_alu_core_top__DOT__op_a
                                 : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001fU))))))));
}

void Vtb_alu_core_top___024root___nba_sequent__TOP__0(Vtb_alu_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___nba_sequent__TOP__0\n"); );
    Vtb_alu_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if (vlSelfRef.tb_alu_core_top__DOT__rst_n) {
        if (vlSelfRef.tb_alu_core_top__DOT__ce) {
            vlSelfRef.tb_alu_core_top__DOT__valid_out 
                = vlSelfRef.tb_alu_core_top__DOT__valid_in;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b0__05d__Q 
                = (1U & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0366___BRA__0__KET__)));
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b1__05d__Q 
                = (1U & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4031___Y)));
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b2__05d__Q 
                = (1U & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4038___Y)));
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b3__05d__Q 
                = (1U & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4045___Y)));
            vlSelfRef.tb_alu_core_top__DOT__flag_sat 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__flag_sat_comb;
            vlSelfRef.tb_alu_core_top__DOT__flag_z 
                = (1U & (~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0366___BRA__0__KET__) 
                             | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4031___Y)) 
                            | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4038___Y) 
                               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4045___Y)))));
            vlSelfRef.tb_alu_core_top__DOT__flag_n 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__flag_n_comb;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b16__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4568___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b17__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4569___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b18__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4570___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b19__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4571___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b20__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4572___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b21__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4573___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b22__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4574___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b24__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4576___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b25__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4577___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b26__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4578___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b27__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4579___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b28__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4580___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b29__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4581___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b30__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4582___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b8__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4560___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b9__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4561___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b10__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4562___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b11__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4563___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b12__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4564___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b13__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4565___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b14__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4566___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b15__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4567___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b23__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4575___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b6__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4558___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b7__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4559___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b4__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4556___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b5__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4557___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b3__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4555___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b2__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4554___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b1__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4553___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b0__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__result_comb__BRA__0__KET__;
            vlSelfRef.tb_alu_core_top__DOT__flag_p 
                = (1U & (~ ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__result_comb__BRA__0__KET__) 
                              ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4553___Y)) 
                             ^ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4554___Y) 
                                ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4555___Y))) 
                            ^ (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4556___Y) 
                                ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4557___Y)) 
                               ^ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4558___Y) 
                                  ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4559___Y))))));
            vlSelfRef.tb_alu_core_top__DOT__invalid_op 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b3__05d__Q 
                = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0723_) 
                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout));
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b2__05d__Q 
                = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0723_) 
                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2174___Y));
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b1__05d__Q 
                = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0723_) 
                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2159___Y));
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b0__05d__Q 
                = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0723_) 
                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_simd_c__BRA__0__KET__));
            vlSelfRef.tb_alu_core_top__DOT__flag_c 
                = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y)
                       ? ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                              ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                   >> 1U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02eqtr_c_top)) 
                                 | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5455___Y)))
                              : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02efull_c)))
                       : (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0348_) 
                           | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                              | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0654_))) 
                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout))));
            vlSelfRef.tb_alu_core_top__DOT__flag_v 
                = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y)
                       ? ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                              ? (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0354___BRA__0__KET__) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 2U))) & 
                                  (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left_v_op) 
                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5574___Y) 
                                       ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02eqtr_c_top))) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                      >> 1U))) | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                                  & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0355_)) 
                                                     & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left_v_op) 
                                                        & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5453___Y) 
                                                           ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5455___Y))))))
                              : (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0355_) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 4U))) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left_v_op)) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5059___Y) 
                                    ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02efull_c)))))
                       : (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0348_) 
                           | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0654_) 
                              | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y)))) 
                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v))));
        }
    } else {
        vlSelfRef.tb_alu_core_top__DOT__valid_out = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b0__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b1__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b2__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b3__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__flag_sat = 0U;
        vlSelfRef.tb_alu_core_top__DOT__flag_z = 0U;
        vlSelfRef.tb_alu_core_top__DOT__flag_n = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b16__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b17__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b18__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b19__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b20__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b21__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b22__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b24__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b25__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b26__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b27__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b28__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b29__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b30__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b8__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b9__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b10__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b11__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b12__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b13__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b14__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b15__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b23__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b6__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b7__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b4__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b5__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b3__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b2__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b1__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b0__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__flag_p = 0U;
        vlSelfRef.tb_alu_core_top__DOT__invalid_op = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b3__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b2__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b1__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b0__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__flag_c = 0U;
        vlSelfRef.tb_alu_core_top__DOT__flag_v = 0U;
    }
}

void Vtb_alu_core_top___024root___nba_comb__TOP__1(Vtb_alu_core_top___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_alu_core_top___024root___nba_comb__TOP__1\n"); );
    Vtb_alu_core_top__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0432_;
    tb_alu_core_top__DOT__u_dut__DOT___0432_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0433_;
    tb_alu_core_top__DOT__u_dut__DOT___0433_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0581___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0581___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0582___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0582___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0583___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0583___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0584___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0584___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0623___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0623___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0629___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0629___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0635___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0635___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0649_;
    tb_alu_core_top__DOT__u_dut__DOT___0649_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0650_;
    tb_alu_core_top__DOT__u_dut__DOT___0650_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0651_;
    tb_alu_core_top__DOT__u_dut__DOT___0651_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0652_;
    tb_alu_core_top__DOT__u_dut__DOT___0652_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0653___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0653___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0660___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0660___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0732___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0732___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0733___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0733___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0763___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0763___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0764___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0764___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0765___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0765___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0791_;
    tb_alu_core_top__DOT__u_dut__DOT___0791_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0792_;
    tb_alu_core_top__DOT__u_dut__DOT___0792_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0820___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0820___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0840___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0840___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0841___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0841___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0844___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0844___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0845___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0845___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0846___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0846___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0849___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0849___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0850___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0850___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0851___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0851___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0854___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0854___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0855___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0855___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0856___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0856___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0859___BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT___0859___BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0860_;
    tb_alu_core_top__DOT__u_dut__DOT___0860_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0862_;
    tb_alu_core_top__DOT__u_dut__DOT___0862_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0863_;
    tb_alu_core_top__DOT__u_dut__DOT___0863_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0864_;
    tb_alu_core_top__DOT__u_dut__DOT___0864_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0887_;
    tb_alu_core_top__DOT__u_dut__DOT___0887_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__cmp_lt_signed;
    tb_alu_core_top__DOT__u_dut__DOT__cmp_lt_signed = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eadder_a__BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eadder_a__BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eadder_b__BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eadder_b__BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eeff_simd_mode__BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eeff_simd_mode__BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_sum_msb_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_sum_msb_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_v_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_v_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_sum_msb_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_sum_msb_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_v_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_v_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_sum_msb_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_sum_msb_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_v_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_v_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_simd_adder__02ebyte_cin__BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_simd_adder__02ebyte_cin__BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_arith__02elane_a_neg__BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02elane_a_neg__BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_cur_e__BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_cur_e__BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_out_rev__BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_out_rev__BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elcur_e__BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elcur_e__BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elfill;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elfill = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elcur_e__BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elcur_e__BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elcur_e__BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elcur_e__BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elfill;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elfill = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b3__05d__02elcur_e__BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b3__05d__02elcur_e__BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_half_lane__05b0__05d__02elcur_e__BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_half_lane__05b0__05d__02elcur_e__BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_half_lane__05b1__05d__02elcur_e__BRA__0__KET__;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_half_lane__05b1__05d__02elcur_e__BRA__0__KET__ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rotc;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rotc = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_sra;
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_sra = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1785___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1785___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2137___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2137___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2138___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2138___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2139___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2139___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2140___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2140___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2141___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2141___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2142___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2142___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2143___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2143___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2145___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2145___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2146___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2146___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2147___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2147___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2148___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2148___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2149___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2149___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2150___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2150___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2151___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2151___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2152___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2152___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2153___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2153___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2154___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2154___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2155___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2155___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2156___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2156___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2157___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2157___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2158___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2158___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2160___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2160___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2161___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2161___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2162___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2162___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2163___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2163___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2164___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2164___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2165___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2165___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2166___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2166___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2167___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2167___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2168___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2168___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2169___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2169___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2170___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2170___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2171___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2171___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2172___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2172___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2173___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2173___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2175___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2175___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2176___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2176___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2177___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2177___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2178___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2178___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2179___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2179___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2180___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2180___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2181___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2181___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2182___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2182___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2183___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2183___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2184___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2184___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2185___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2185___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2186___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2186___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2187___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2187___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2190___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2190___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2191___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2191___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2192___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2192___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2193___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2193___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2194___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2194___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2195___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2195___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2196___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2196___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2276___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2276___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2288___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2288___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2296___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2296___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2302___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2302___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2303___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2303___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2304___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2304___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2305___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2305___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2306___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2306___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2307___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2307___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2312___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2312___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2314___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2314___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2316___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2316___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2320___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2320___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2323___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2323___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2324___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2324___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2325___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2325___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2327___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2327___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2330___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2330___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2342___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2342___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2350___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2350___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2356___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2356___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2357___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2357___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2358___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2358___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2359___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2359___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2360___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2360___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2361___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2361___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2366___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2366___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2368___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2368___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2370___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2370___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2374___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2374___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2377___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2377___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2378___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2378___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2379___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2379___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2381___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2381___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2384___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2384___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2396___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2396___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2404___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2404___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2410___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2410___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2411___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2411___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2412___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2412___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2413___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2413___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2414___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2414___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2415___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2415___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2420___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2420___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2422___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2422___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2424___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2424___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2428___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2428___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2431___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2431___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2432___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2432___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2433___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2433___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2435___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2435___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2438___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2438___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2450___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2450___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2458___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2458___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2464___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2464___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2465___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2465___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2466___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2466___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2467___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2467___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2468___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2468___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2469___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2469___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2470___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2470___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2475___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2475___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2477___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2477___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2479___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2479___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2483___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2483___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2486___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2486___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2487___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2487___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2488___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2488___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2490___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2490___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2942___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2942___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2944___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2944___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2946___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2946___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3199___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3199___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3571___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3571___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3579___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3579___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3876___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3876___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4003___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4003___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4012___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4012___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4014___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4014___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4081___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4081___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4153___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4153___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4165___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4165___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4175___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4175___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4176___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4176___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4177___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4177___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4178___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4178___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4179___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4179___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4180___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4180___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4181___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4181___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4200___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4200___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4201___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4201___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4202___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4202___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4203___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4203___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4204___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4204___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4205___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4205___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4206___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4206___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4672___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4672___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4673___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4673___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4674___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4674___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4675___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4675___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4676___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4676___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4677___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4677___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4678___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4678___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4679___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4679___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4680___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4680___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4681___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4681___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4682___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4682___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4683___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4683___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4684___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4684___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4685___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4685___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4686___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4686___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4687___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4687___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4688___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4688___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4689___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4689___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4690___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4690___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4691___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4691___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4692___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4692___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4693___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4693___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4694___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4694___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4695___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4695___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4696___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4696___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4697___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4697___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4698___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4698___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4699___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4699___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4700___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4700___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4701___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4701___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4702___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4702___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4703___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4703___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4704___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4704___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4705___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4705___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4706___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4706___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4707___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4707___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4708___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4708___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4709___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4709___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4710___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4710___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4711___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4711___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4712___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4712___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4713___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4713___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4714___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4714___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4715___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4715___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4716___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4716___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4717___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4717___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4718___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4718___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4719___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4719___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4720___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4720___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4721___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4721___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4722___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4722___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4723___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4723___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4724___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4724___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4725___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4725___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4726___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4726___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4727___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4727___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4728___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4728___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4729___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4729___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4730___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4730___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4731___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4731___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4732___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4732___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4733___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4733___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4734___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4734___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4735___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4735___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4736___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4736___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4737___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4737___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4738___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4738___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4739___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4739___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4740___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4740___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4741___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4741___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4742___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4742___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4743___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4743___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4744___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4744___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4745___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4745___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4746___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4746___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4747___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4747___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4748___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4748___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4749___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4749___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4751___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4751___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4752___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4752___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4753___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4753___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4757___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4757___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4758___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4758___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4759___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4759___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4760___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4760___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4761___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4761___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4762___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4762___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4763___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4763___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4764___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4764___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4765___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4765___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4766___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4766___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4767___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4767___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4768___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4768___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4769___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4769___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4770___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4770___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4771___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4771___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4772___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4772___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4773___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4773___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4774___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4774___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4775___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4775___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4776___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4776___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4777___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4777___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4778___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4778___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4779___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4779___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4780___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4780___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4781___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4781___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4782___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4782___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4783___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4783___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4784___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4784___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4785___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4785___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4786___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4786___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4787___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4787___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4788___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4788___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4789___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4789___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4790___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4790___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4791___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4791___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4792___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4792___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4796___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4796___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4797___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4797___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4798___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4798___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4799___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4799___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4800___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4800___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4801___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4801___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4802___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4802___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4804___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4804___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4805___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4805___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4806___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4806___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4807___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4807___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4808___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4808___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4809___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4809___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4810___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4810___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4811___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4811___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4812___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4812___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4813___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4813___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4814___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4814___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4815___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4815___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4816___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4816___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4817___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4817___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4818___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4818___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4819___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4819___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4820___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4820___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4821___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4821___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4822___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4822___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4823___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4823___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4824___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4824___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4825___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4825___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4826___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4826___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4827___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4827___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4828___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4828___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4829___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4829___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4830___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4830___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4831___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4831___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4832___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4832___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4833___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4833___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4834___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4834___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4835___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4835___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4840___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4840___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4841___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4841___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4842___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4842___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4843___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4843___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4844___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4844___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4845___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4845___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4846___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4846___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4847___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4847___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4848___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4848___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4849___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4849___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4850___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4850___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4851___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4851___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4852___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4852___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4853___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4853___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4854___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4854___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4855___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4855___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4856___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4856___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4857___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4857___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4858___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4858___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4859___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4859___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4860___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4860___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4861___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4861___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4862___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4862___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4863___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4863___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4864___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4864___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4865___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4865___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4866___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4866___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4867___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4867___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4868___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4868___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4869___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4869___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4870___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4870___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4871___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4871___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4872___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4872___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4873___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4873___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4874___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4874___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4875___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4875___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4876___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4876___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4877___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4877___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4878___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4878___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4879___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4879___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4880___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4880___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4881___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4881___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4882___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4882___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4883___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4883___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4884___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4884___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4885___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4885___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4886___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4886___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4887___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4887___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4964___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4964___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4965___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4965___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4966___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4966___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4967___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4967___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4968___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4968___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4969___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4969___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4970___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4970___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4971___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4971___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4988___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4988___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4989___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4989___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4990___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4990___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4991___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4991___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4992___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4992___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4993___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4993___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4994___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4994___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4995___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4995___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4997___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4997___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4998___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4998___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4999___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4999___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5000___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5000___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5001___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5001___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5002___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5002___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5003___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5003___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5004___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5004___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5005___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5005___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5006___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5006___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5007___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5007___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5008___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5008___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5009___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5009___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5010___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5010___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5011___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5011___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5012___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5012___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5013___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5013___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5014___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5014___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5015___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5015___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5016___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5016___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5017___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5017___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5018___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5018___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5019___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5019___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5020___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5020___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5021___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5021___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5022___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5022___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5023___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5023___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5024___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5024___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5025___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5025___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5026___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5026___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5062___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5062___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5063___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5063___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5064___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5064___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5065___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5065___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5066___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5066___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5067___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5067___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5068___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5068___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5069___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5069___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5070___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5070___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5071___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5071___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5072___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5072___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5073___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5073___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5074___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5074___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5075___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5075___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5076___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5076___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5077___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5077___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5078___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5078___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5079___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5079___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5080___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5080___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5081___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5081___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5082___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5082___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5083___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5083___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5084___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5084___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5085___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5085___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5086___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5086___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5087___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5087___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5088___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5088___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5089___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5089___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5090___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5090___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5091___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5091___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5092___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5092___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5093___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5093___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5094___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5094___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5095___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5095___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5097___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5097___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5098___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5098___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5099___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5099___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5100___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5100___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5101___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5101___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5102___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5102___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5103___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5103___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5104___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5104___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5105___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5105___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5106___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5106___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5107___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5107___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5108___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5108___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5109___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5109___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5110___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5110___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5111___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5111___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5112___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5112___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5113___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5113___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5114___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5114___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5115___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5115___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5116___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5116___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5120___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5120___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5121___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5121___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5122___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5122___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5123___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5123___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5124___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5124___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5125___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5125___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5126___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5126___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5127___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5127___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5128___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5128___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5129___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5129___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5130___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5130___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5131___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5131___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5132___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5132___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5133___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5133___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5135___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5135___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5136___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5136___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5137___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5137___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5138___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5138___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5139___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5139___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5140___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5140___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5141___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5141___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5143___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5143___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5144___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5144___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5145___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5145___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5146___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5146___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5147___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5147___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5148___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5148___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5149___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5149___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5162___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5162___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5163___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5163___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5204___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5204___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5205___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5205___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5206___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5206___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5207___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5207___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5208___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5208___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5209___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5209___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5210___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5210___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5211___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5211___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5212___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5212___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5213___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5213___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5214___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5214___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5215___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5215___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5216___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5216___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5217___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5217___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5218___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5218___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5258___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5258___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5259___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5259___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5261___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5261___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5262___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5262___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5263___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5263___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5264___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5264___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5265___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5265___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5266___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5266___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5267___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5267___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5268___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5268___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5269___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5269___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5270___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5270___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5271___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5271___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5272___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5272___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5273___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5273___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5274___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5274___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5275___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5275___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5276___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5276___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5277___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5277___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5278___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5278___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5279___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5279___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5280___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5280___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5281___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5281___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5282___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5282___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5283___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5283___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5284___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5284___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5285___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5285___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5286___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5286___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5287___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5287___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5288___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5288___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5289___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5289___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5290___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5290___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5291___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5291___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5292___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5292___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5293___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5293___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5294___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5294___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5296___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5296___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5297___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5297___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5298___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5298___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5299___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5299___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5300___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5300___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5301___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5301___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5302___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5302___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5303___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5303___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5304___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5304___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5305___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5305___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5306___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5306___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5307___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5307___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5308___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5308___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5309___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5309___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5310___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5310___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5311___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5311___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5312___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5312___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5313___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5313___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5314___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5314___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5315___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5315___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5319___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5319___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5320___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5320___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5321___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5321___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5322___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5322___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5323___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5323___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5324___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5324___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5325___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5325___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5326___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5326___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5327___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5327___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5328___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5328___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5329___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5329___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5330___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5330___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5331___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5331___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5332___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5332___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5333___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5333___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5334___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5334___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5335___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5335___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5336___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5336___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5338___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5338___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5339___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5339___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5340___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5340___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5341___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5341___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5342___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5342___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5343___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5343___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5344___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5344___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5346___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5346___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5347___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5347___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5348___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5348___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5349___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5349___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5350___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5350___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5351___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5351___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5352___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5352___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5353___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5353___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5399___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5399___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5400___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5400___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5401___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5401___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5402___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5402___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5403___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5403___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5404___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5404___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5405___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5405___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5423___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5423___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5424___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5424___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5425___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5425___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5426___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5426___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5427___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5427___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5428___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5428___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5429___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5429___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5430___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5430___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5431___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5431___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5432___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5432___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5433___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5433___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5434___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5434___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5435___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5435___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5436___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5436___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5437___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5437___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5456___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5456___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5457___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5457___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5458___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5458___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5459___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5459___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5460___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5460___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5461___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5461___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5462___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5462___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5463___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5463___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5464___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5464___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5465___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5465___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5466___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5466___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5467___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5467___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5468___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5468___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5469___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5469___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5470___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5470___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5471___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5471___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5472___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5472___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5473___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5473___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5474___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5474___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5475___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5475___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5476___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5476___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5477___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5477___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5478___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5478___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5479___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5479___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5480___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5480___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5481___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5481___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5486___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5486___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5487___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5487___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5488___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5488___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5489___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5489___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5490___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5490___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5491___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5491___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5492___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5492___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5493___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5493___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5494___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5494___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5495___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5495___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5496___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5496___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5499___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5499___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5500___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5500___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5501___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5501___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5502___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5502___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5503___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5503___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5504___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5504___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5505___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5505___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5516___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5516___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5517___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5517___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5518___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5518___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5519___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5519___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5520___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5520___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5521___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5521___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5522___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5522___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5523___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5523___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5543___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5543___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5544___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5544___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5545___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5545___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5546___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5546___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5547___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5547___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5548___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5548___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5549___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5549___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5550___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5550___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5552___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5552___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5553___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5553___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5554___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5554___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5555___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5555___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5556___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5556___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5557___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5557___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5558___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5558___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5585___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5585___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5586___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5586___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5587___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5587___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5588___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5588___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5589___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5589___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5590___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5590___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5591___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5591___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5592___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5592___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5593___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5593___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5594___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5594___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5595___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5595___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5596___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5596___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5597___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5597___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5598___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5598___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5599___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5599___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5600___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5600___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5601___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5601___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5602___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5602___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5615___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5615___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5616___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5616___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5617___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5617___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5618___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5618___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5619___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5619___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5620___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5620___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5621___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5621___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5622___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5622___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5623___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5623___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5624___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5624___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5625___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5625___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5626___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5626___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5627___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5627___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5628___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5628___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5629___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5629___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5630___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5630___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5631___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5631___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5632___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5632___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5642___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5642___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5681___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5681___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5682___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5682___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5683___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5683___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5704___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5704___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5705___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5705___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5706___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5706___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5707___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5707___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5708___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5708___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5709___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5709___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5710___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5710___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5801___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5801___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5802___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5802___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5803___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5803___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5804___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5804___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5805___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5805___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5806___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5806___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5807___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5807___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5808___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5808___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5835___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5835___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5836___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5836___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5837___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5837___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5838___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5838___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5839___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5839___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5840___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5840___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5841___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5841___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5842___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5842___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5843___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5843___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5844___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5844___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5845___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5845___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5846___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5846___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5847___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5847___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5848___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5848___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5849___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5849___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5850___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5850___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5851___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5851___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5852___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5852___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5853___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5853___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5854___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5854___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5855___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5855___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5856___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5856___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5857___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5857___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5858___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5858___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5923___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5923___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5924___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5924___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5925___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5925___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5926___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5926___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5927___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5927___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5928___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5928___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5929___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5929___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5931___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5931___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5932___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5932___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5933___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5933___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5934___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5934___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5935___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5935___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5936___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5936___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5937___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5937___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5942___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5942___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5943___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5943___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5944___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5944___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5945___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5945___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5946___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5946___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5947___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5947___Y = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5948___Y;
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5948___Y = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_0;
    __VdfgRegularize_h6e95ff9d_0_0 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_1;
    __VdfgRegularize_h6e95ff9d_0_1 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_2;
    __VdfgRegularize_h6e95ff9d_0_2 = 0;
    CData/*0:0*/ __VdfgRegularize_h6e95ff9d_0_3;
    __VdfgRegularize_h6e95ff9d_0_3 = 0;
    // Body
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0354___BRA__0__KET__ 
        = (IData)((1U != (3U & vlSelfRef.tb_alu_core_top__DOT__op_b)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y 
        = (1U & (~ (IData)((1U != (IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y 
        = (IData)((0x20U != (0x30U & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y 
        = (IData)((0U != (0x30U & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0355_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0354___BRA__0__KET__) 
           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3951___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
           | ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
              >> 1U));
    tb_alu_core_top__DOT__u_dut__DOT___0820___BRA__0__KET__ 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                 | (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y))));
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_sra 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0330_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y))));
    tb_alu_core_top__DOT__u_dut__DOT___0792_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0334_) 
                                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y))));
    tb_alu_core_top__DOT__u_dut__DOT___0791_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0331_) 
                                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y))));
    tb_alu_core_top__DOT__u_dut__DOT___0432_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0343_) 
                                                | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y));
    tb_alu_core_top__DOT__u_dut__DOT___0433_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0344_) 
                                                | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y));
    tb_alu_core_top__DOT__u_dut__DOT___0649_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0335_) 
                                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0336_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))));
    tb_alu_core_top__DOT__u_dut__DOT___0660___BRA__0__KET__ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0328_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0349_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0338_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0654_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0326_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))));
    tb_alu_core_top__DOT__u_dut__DOT___0652_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0331_) 
                                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))));
    tb_alu_core_top__DOT__u_dut__DOT___0653___BRA__0__KET__ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0330_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0010_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0340_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0339_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0350_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))));
    tb_alu_core_top__DOT__u_dut__DOT___0650_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0334_) 
                                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))));
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eeff_simd_mode__BRA__0__KET__ 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y)) 
                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5615___Y 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y)) 
           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
              >> 1U));
    tb_alu_core_top__DOT__u_dut__DOT___0651_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0333_) 
                                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))));
    tb_alu_core_top__DOT__u_dut__DOT___0887_ = (1U 
                                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0820___BRA__0__KET__)));
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elfill 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_sra) 
           & (vlSelfRef.tb_alu_core_top__DOT__op_a 
              >> 0x00000017U));
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elfill 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_sra) 
           & (vlSelfRef.tb_alu_core_top__DOT__op_a 
              >> 7U));
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_sra) 
           & (vlSelfRef.tb_alu_core_top__DOT__op_a 
              >> 0x0000000fU));
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_sra) 
           & (vlSelfRef.tb_alu_core_top__DOT__op_a 
              >> 0x0000001fU));
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rotc 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0792_) 
                 | (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0335_) 
                       | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)))));
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0791_) 
                 | (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0333_) 
                       | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left_v_op 
        = (1U & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0328_) 
                     | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y))) 
                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0791_)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4014___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0652_) 
           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0654_));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4003___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0653___BRA__0__KET__) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0652_));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1785___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__round_avg));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3199___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3571___Y 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4153___Y 
        = (1U & (~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eeff_simd_mode__BRA__0__KET__)) 
                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5615___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y 
        = (1U & ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eeff_simd_mode__BRA__0__KET__)) 
                     | (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5615___Y)))) 
                 | (~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5615___Y)) 
                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eeff_simd_mode__BRA__0__KET__)))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0651_) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0650_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_) 
           & ((((~ ((~ (((((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                           >> 3U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                         | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2497___Y) 
                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                               & ((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                                  >> 2U)))) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0885_))) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0885_))) 
                | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0885_)) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0820___BRA__0__KET__)) 
              | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0344_)) 
                 & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)))));
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0792_) 
           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left_v_op));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0348_ 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4003___Y) 
            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
               | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0651_))) 
           | (((IData)(tb_alu_core_top__DOT__u_dut__DOT___0650_) 
               | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0649_)) 
              | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0660___BRA__0__KET__) 
                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4003___Y) 
              | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y))));
    tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0654_) 
           | (((IData)(tb_alu_core_top__DOT__u_dut__DOT___0651_) 
               | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0660___BRA__0__KET__)) 
              | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3199___Y)));
    tb_alu_core_top__DOT__u_dut__DOT___0860_ = (1U 
                                                & ((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                                                     | (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_))) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3571___Y)) 
                                                   | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3199___Y) 
                                                      | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y)))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3876___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4153___Y) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4012___Y 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT___0653___BRA__0__KET__) 
             | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y)) 
            | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y)) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
              | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0649_) 
                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y))));
    tb_alu_core_top__DOT__u_dut__DOT___0864_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0723_ 
        = ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
             & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y))) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_));
    tb_alu_core_top__DOT__u_dut__DOT___0863_ = (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__)) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3579___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4012___Y) 
           | ((IData)(vlSelfRef.tb_alu_core_top__DOT__carry_in) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4014___Y)));
    tb_alu_core_top__DOT__u_dut__DOT___0862_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                                 | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y)) 
                                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4012___Y) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4014___Y)));
    if (vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5850___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001fU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5849___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001eU));
    } else if (tb_alu_core_top__DOT__u_dut__DOT___0864_) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5850___Y 
            = (1U & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x0000001fU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5849___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                          >> 0x0000001fU) ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 0x0000001eU))
                          : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                             >> 0x0000001eU))) | ((~ 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001eU)) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5850___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001fU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5849___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001eU));
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5624___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000017U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001fU)));
    if (vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5858___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000017U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5848___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001dU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5857___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000016U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5847___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001cU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5843___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000018U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5856___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000015U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5846___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001bU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5845___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001aU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5855___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000014U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5851___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000010U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5844___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000019U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5854___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000013U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5853___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000012U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5852___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000011U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5808___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x0000001fU)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5807___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x0000001eU)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5842___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x00000017U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5806___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x0000001dU)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5623___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x0000000fU)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5841___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x00000016U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5710___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 7U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5805___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x0000001cU)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5801___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x00000018U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5840___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x00000015U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5622___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x0000000eU)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5804___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x0000001bU)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5803___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x0000001aU)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5709___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 6U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5839___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x00000014U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5835___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x00000010U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5621___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x0000000dU)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5802___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x00000019U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5838___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x00000013U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5708___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 5U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5620___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x0000000cU)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5837___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x00000012U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5616___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 8U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5836___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x00000011U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5619___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x0000000bU)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5707___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 4U)));
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eadder_b__BRA__0__KET__ 
            = (1U & (~ vlSelfRef.tb_alu_core_top__DOT__op_b));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5618___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 0x0000000aU)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5706___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 3U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5617___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 9U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5705___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 2U)));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5704___Y 
            = (1U & (~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 1U)));
    } else {
        if (tb_alu_core_top__DOT__u_dut__DOT___0864_) {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5858___Y 
                = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                          & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5624___Y)
                              ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000017U))
                              : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x00000017U))) 
                         | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000017U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5848___Y 
                = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                          & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                              >> 0x0000001fU) ? (~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 0x0000001dU))
                              : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x0000001dU))) 
                         | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000001dU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5857___Y 
                = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                          & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5624___Y)
                              ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000016U))
                              : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x00000016U))) 
                         | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000016U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5847___Y 
                = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                          & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                              >> 0x0000001fU) ? (~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 0x0000001cU))
                              : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x0000001cU))) 
                         | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000001cU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5843___Y 
                = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                          & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                              >> 0x0000001fU) ? (~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 0x00000018U))
                              : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x00000018U))) 
                         | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000018U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5856___Y 
                = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                          & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5624___Y)
                              ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000015U))
                              : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x00000015U))) 
                         | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000015U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5846___Y 
                = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                          & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                              >> 0x0000001fU) ? (~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 0x0000001bU))
                              : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x0000001bU))) 
                         | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000001bU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5845___Y 
                = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                          & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                              >> 0x0000001fU) ? (~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 0x0000001aU))
                              : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x0000001aU))) 
                         | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000001aU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5855___Y 
                = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                          & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5624___Y)
                              ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000014U))
                              : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x00000014U))) 
                         | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000014U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5851___Y 
                = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                          & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5624___Y)
                              ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000010U))
                              : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x00000010U))) 
                         | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000010U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5844___Y 
                = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                          & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                              >> 0x0000001fU) ? (~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 0x00000019U))
                              : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x00000019U))) 
                         | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000019U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5854___Y 
                = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                          & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5624___Y)
                              ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000013U))
                              : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x00000013U))) 
                         | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000013U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5853___Y 
                = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                          & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5624___Y)
                              ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000012U))
                              : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x00000012U))) 
                         | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000012U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5852___Y 
                = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                          & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5624___Y)
                              ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000011U))
                              : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x00000011U))) 
                         | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000011U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        } else {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5858___Y 
                = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x00000017U));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5848___Y 
                = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x0000001dU));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5857___Y 
                = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x00000016U));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5847___Y 
                = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x0000001cU));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5843___Y 
                = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x00000018U));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5856___Y 
                = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x00000015U));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5846___Y 
                = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x0000001bU));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5845___Y 
                = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x0000001aU));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5855___Y 
                = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x00000014U));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5851___Y 
                = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x00000010U));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5844___Y 
                = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x00000019U));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5854___Y 
                = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x00000013U));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5853___Y 
                = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x00000012U));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5852___Y 
                = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x00000011U));
        }
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5808___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x0000001fU) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000001fU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5807___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x0000001eU) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000001eU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5842___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x00000017U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x00000017U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5806___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x0000001dU) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000001dU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5623___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x0000000fU) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000000fU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5841___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x00000016U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x00000016U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5710___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 7U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 7U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5805___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x0000001cU) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000001cU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5801___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x00000018U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x00000018U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5840___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x00000015U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x00000015U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5622___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x0000000eU) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000000eU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5804___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x0000001bU) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000001bU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5803___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x0000001aU) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000001aU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5709___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 6U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 6U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5839___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x00000014U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x00000014U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5835___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x00000010U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x00000010U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5621___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x0000000dU) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000000dU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5802___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x00000019U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x00000019U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5838___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x00000013U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x00000013U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5708___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 5U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 5U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5620___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x0000000cU) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000000cU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5837___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x00000012U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x00000012U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5616___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 8U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 8U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5836___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x00000011U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x00000011U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5619___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x0000000bU) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000000bU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5707___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 4U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eadder_b__BRA__0__KET__ 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | (vlSelfRef.tb_alu_core_top__DOT__op_b 
                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5618___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 0x0000000aU) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000000aU)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5706___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 3U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 3U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5617___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 9U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 9U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5705___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 2U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 2U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5704___Y 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0863_) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4106___Y) 
                         | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 1U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0657___BRA__0__KET__))) 
                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 1U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4006___Y)))));
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5642___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3876___Y)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000fU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001fU)));
    if (vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5632___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000fU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5631___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000eU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5630___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000dU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5629___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000cU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5625___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 8U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5628___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000bU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5627___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000aU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5626___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 9U));
    } else if (tb_alu_core_top__DOT__u_dut__DOT___0864_) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5632___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5642___Y)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000000fU)) : 
                         (vlSelfRef.tb_alu_core_top__DOT__op_a 
                          >> 0x0000000fU))) | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                   >> 0x0000000fU)) 
                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5631___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5642___Y)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000000eU)) : 
                         (vlSelfRef.tb_alu_core_top__DOT__op_a 
                          >> 0x0000000eU))) | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                   >> 0x0000000eU)) 
                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5630___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5642___Y)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000000dU)) : 
                         (vlSelfRef.tb_alu_core_top__DOT__op_a 
                          >> 0x0000000dU))) | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                   >> 0x0000000dU)) 
                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5629___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5642___Y)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000000cU)) : 
                         (vlSelfRef.tb_alu_core_top__DOT__op_a 
                          >> 0x0000000cU))) | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                   >> 0x0000000cU)) 
                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5625___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5642___Y)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 8U)) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 8U))) 
                     | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                            >> 8U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5628___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5642___Y)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000000bU)) : 
                         (vlSelfRef.tb_alu_core_top__DOT__op_a 
                          >> 0x0000000bU))) | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                   >> 0x0000000bU)) 
                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5627___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5642___Y)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000000aU)) : 
                         (vlSelfRef.tb_alu_core_top__DOT__op_a 
                          >> 0x0000000aU))) | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                   >> 0x0000000aU)) 
                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5626___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5642___Y)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 9U)) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 9U))) 
                     | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                            >> 9U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5632___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000fU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5631___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000eU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5630___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000dU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5629___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000cU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5625___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 8U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5628___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000bU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5627___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000aU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5626___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 9U));
    }
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02elane_a_neg__BRA__0__KET__ 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3876___Y)
                  ? (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                       >> 7U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)) 
                     | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4153___Y) 
                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                           >> 0x0000000fU))) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 0x0000001fU)));
    if (vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5937___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 7U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5936___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 6U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5935___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 5U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5934___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 4U));
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eadder_a__BRA__0__KET__ 
            = (1U & vlSelfRef.tb_alu_core_top__DOT__op_a);
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5933___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 3U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5932___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 2U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5931___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 1U));
    } else if (tb_alu_core_top__DOT__u_dut__DOT___0864_) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5937___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02elane_a_neg__BRA__0__KET__)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 7U)) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 7U))) 
                     | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                            >> 7U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5936___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02elane_a_neg__BRA__0__KET__)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 6U)) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 6U))) 
                     | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                            >> 6U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5935___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02elane_a_neg__BRA__0__KET__)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 5U)) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 5U))) 
                     | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                            >> 5U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5934___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02elane_a_neg__BRA__0__KET__)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 4U)) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 4U))) 
                     | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                            >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eadder_a__BRA__0__KET__ 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02elane_a_neg__BRA__0__KET__)
                          ? (~ vlSelfRef.tb_alu_core_top__DOT__op_a)
                          : vlSelfRef.tb_alu_core_top__DOT__op_a)) 
                     | ((~ vlSelfRef.tb_alu_core_top__DOT__op_a) 
                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5933___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02elane_a_neg__BRA__0__KET__)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 3U)) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 3U))) 
                     | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                            >> 3U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5932___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02elane_a_neg__BRA__0__KET__)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 2U)) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 2U))) 
                     | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                            >> 2U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5931___Y 
            = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02elane_a_neg__BRA__0__KET__)
                          ? (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 1U)) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 1U))) 
                     | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                            >> 1U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4008___Y))));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5937___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 7U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5936___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 6U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5935___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 5U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5934___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 4U));
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eadder_a__BRA__0__KET__ 
            = (1U & vlSelfRef.tb_alu_core_top__DOT__op_a);
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5933___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 3U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5932___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 2U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5931___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 1U));
    }
    if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4746___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000013U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5589___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000bU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5460___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001bU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4745___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000014U));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4746___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000014U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5589___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000cU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5460___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001cU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4745___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000013U));
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5322___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4746___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4745___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4747___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000012U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000015U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5323___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4747___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4746___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5588___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000cU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000bU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5597___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5589___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5588___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5590___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000aU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000dU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5598___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5590___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5589___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5459___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001cU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001bU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5519___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5460___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5459___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5461___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001aU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001dU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5520___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5461___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5460___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4744___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000015U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000012U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5321___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4745___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4744___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4748___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000011U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000016U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5324___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4748___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4747___Y));
    if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5547___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 3U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5587___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000dU));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5547___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 4U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5587___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000aU));
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5596___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5588___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5587___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5591___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 9U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x0000000eU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5599___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5591___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5590___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5458___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001dU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001aU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5518___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5459___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5458___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5462___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000019U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001eU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5521___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5462___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5461___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4743___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000016U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000011U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5320___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4744___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4743___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5546___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 4U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 3U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5468___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5547___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5546___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5586___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000eU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 9U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5595___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5587___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5586___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5548___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 2U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 5U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5469___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5548___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5547___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5457___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001eU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000019U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5517___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5458___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5457___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4742___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000017U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000010U)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5259___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4742___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5319___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4743___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5259___Y 
            = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5319___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4742___Y;
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4749___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000010U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000017U)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5258___Y 
            = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5326___Y 
            = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot)
                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4742___Y)
                : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elfill));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5325___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4749___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5258___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4749___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5326___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4749___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5325___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4748___Y;
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5549___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 1U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 6U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5470___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5549___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5548___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5463___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000018U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001fU)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5162___Y 
            = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5522___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5463___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5162___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5463___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5522___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5462___Y;
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5585___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000fU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 8U)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5602___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5585___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5594___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5586___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5602___Y 
            = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5594___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5585___Y;
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5592___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 8U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x0000000fU)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5601___Y 
            = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5593___Y 
            = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot)
                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5585___Y)
                : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5600___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5592___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5601___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5592___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5593___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5592___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5600___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5591___Y;
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5456___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001fU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000018U)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5163___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5456___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5523___Y 
            = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot)
                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5456___Y)
                : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5516___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5457___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5163___Y 
            = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5523___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5463___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5516___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5456___Y;
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5545___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 5U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 2U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5467___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5546___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5545___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5544___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 6U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 1U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5466___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5545___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5544___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5543___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 7U) : vlSelfRef.tb_alu_core_top__DOT__op_a));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5473___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5543___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5465___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5544___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5473___Y 
            = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5465___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5543___Y;
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5550___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? vlSelfRef.tb_alu_core_top__DOT__op_a
                  : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 7U)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5472___Y 
            = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5464___Y 
            = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot)
                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5543___Y)
                : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elfill));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5471___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5550___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5472___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5550___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5464___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5550___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5471___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5549___Y;
    }
    if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5269___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000017U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5268___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000018U));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5269___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000018U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5268___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000017U));
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5285___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5269___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5268___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5270___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000016U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000019U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5286___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5270___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5269___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5271___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000015U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001aU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5287___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5271___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5270___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5267___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000019U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000016U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5284___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5268___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5267___Y));
    if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5070___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 7U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5272___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000014U));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5070___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 8U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5272___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001bU));
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5288___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5272___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5271___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5266___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001aU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000015U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5283___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5267___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5266___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5069___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 8U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 7U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5086___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5070___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5069___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5071___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 6U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 9U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5087___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5071___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5070___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5273___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000013U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001cU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5289___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5273___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5272___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5265___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001bU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000014U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5282___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5266___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5265___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5068___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 9U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 6U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5085___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5069___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5068___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5072___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 5U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x0000000aU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5088___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5072___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5071___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5274___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000012U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001dU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5290___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5274___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5273___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5264___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001cU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000013U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5281___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5265___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5264___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5067___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000aU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 5U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5084___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5068___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5067___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5073___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 4U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x0000000bU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5089___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5073___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5072___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5275___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000011U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001eU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5291___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5275___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5274___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5263___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001dU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000012U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5280___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5264___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5263___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5066___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000bU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 4U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5083___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5067___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5066___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5074___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 3U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x0000000cU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5090___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5074___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5073___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5262___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001eU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000011U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5279___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5263___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5262___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5065___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000cU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 3U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5082___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5066___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5065___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5075___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 2U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x0000000dU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5091___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5075___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5074___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5276___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000010U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001fU)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5293___Y 
            = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5292___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5276___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5293___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5276___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5292___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5275___Y;
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5261___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001fU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000010U)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5294___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5261___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5277___Y 
            = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot)
                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5261___Y)
                : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5278___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5262___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5294___Y 
            = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5277___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5276___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5278___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5261___Y;
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5076___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 1U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x0000000eU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5092___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5076___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5075___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5064___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000dU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 2U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5081___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5065___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5064___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5063___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000eU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 1U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5080___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5064___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5063___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5062___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000fU) : vlSelfRef.tb_alu_core_top__DOT__op_a));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5095___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5062___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5079___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5063___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5095___Y 
            = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5079___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5062___Y;
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5077___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? vlSelfRef.tb_alu_core_top__DOT__op_a
                  : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000fU)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5094___Y 
            = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5078___Y 
            = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot)
                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5062___Y)
                : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5093___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5077___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5094___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5077___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5078___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5077___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5093___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5076___Y;
    }
    if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4692___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000fU));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4691___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000010U));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4692___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000010U));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4691___Y 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000fU));
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4724___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4692___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4691___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4693___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000eU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000011U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4725___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4693___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4692___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4690___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000011U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000eU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4723___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4691___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4690___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4694___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000dU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000012U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4726___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4694___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4693___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4689___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000012U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000dU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4722___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4690___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4689___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4695___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000cU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000013U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4727___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4695___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4694___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4688___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000013U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000cU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4721___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4689___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4688___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4696___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000bU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000014U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4728___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4696___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4695___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4687___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000014U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000bU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4720___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4688___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4687___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4697___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000aU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000015U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4729___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4697___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4696___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4686___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000015U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000aU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4719___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4687___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4686___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4698___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 9U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x00000016U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4730___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4698___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4697___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4685___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000016U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 9U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4718___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4686___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4685___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4699___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 8U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x00000017U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4731___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4699___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4698___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4684___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000017U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 8U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4717___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4685___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4684___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4700___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 7U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x00000018U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4732___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4700___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4699___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4683___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000018U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 7U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4716___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4684___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4683___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4701___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 6U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x00000019U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4733___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4701___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4700___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4682___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000019U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 6U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4715___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4683___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4682___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4702___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 5U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x0000001aU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4734___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4702___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4701___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4681___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001aU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 5U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4714___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4682___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4681___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4703___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 4U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x0000001bU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4735___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4703___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4702___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4680___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001bU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 4U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4713___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4681___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4680___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4704___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 3U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x0000001cU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4736___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4704___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4703___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4679___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001cU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 3U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4712___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4680___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4679___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4705___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 2U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x0000001dU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4737___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4705___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4704___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4678___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001dU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 2U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4711___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4679___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4678___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4706___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 1U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x0000001eU)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4738___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4706___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4705___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4677___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001eU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 1U)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4710___Y 
        = ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4678___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4677___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4676___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001fU) : vlSelfRef.tb_alu_core_top__DOT__op_a));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4741___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4676___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4709___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4677___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4741___Y 
            = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4709___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4676___Y;
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4707___Y 
        = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                  ? vlSelfRef.tb_alu_core_top__DOT__op_a
                  : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001fU)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4740___Y 
            = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4708___Y 
            = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot)
                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4676___Y)
                : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4739___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4707___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4740___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4707___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4708___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4707___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4739___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4706___Y;
    }
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_ 
        = ((0xfffffffeU & vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_) 
           | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2209___Y)
               ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2208___Y)
                   ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y)
                       ? ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4706___Y)
                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4707___Y))
                       : ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4704___Y)
                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4705___Y)))
                   : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y)
                       ? ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4702___Y)
                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4703___Y))
                       : ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4700___Y)
                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4701___Y))))
               : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2208___Y)
                   ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y)
                       ? ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4698___Y)
                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4699___Y))
                       : ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4696___Y)
                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4697___Y)))
                   : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y)
                       ? ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4694___Y)
                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4695___Y))
                       : ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4692___Y)
                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4693___Y))))));
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_simd_adder__02ebyte_cin__BRA__0__KET__ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0862_) 
              & (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1785___Y) 
                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02elane_a_neg__BRA__0__KET__))) 
                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3579___Y))));
    if ((2U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5476___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5323___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5477___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5324___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4966___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5598___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4967___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5599___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4990___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5520___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4991___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5521___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5475___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5322___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4965___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5597___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4989___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5519___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5474___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5321___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5479___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5258___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5481___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5319___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5327___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5326___Y;
        if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot) {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5329___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5320___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5328___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5319___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4971___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5595___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4970___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5594___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4995___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5517___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4994___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5516___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5488___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5466___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5487___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5465___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5298___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5279___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5297___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5278___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5099___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5080___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5098___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5079___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4759___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4710___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4758___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4709___Y;
        } else {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5329___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elfill;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5328___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elfill;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4971___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4970___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4995___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4994___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5488___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elfill;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5487___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elfill;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5298___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5297___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5099___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5098___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4759___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4758___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
        }
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5478___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5325___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5480___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5259___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5492___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5470___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4672___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5162___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4992___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5522___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4964___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5596___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4751___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5601___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4753___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5594___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4969___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5593___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4968___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5600___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4752___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5602___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4675___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5517___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4673___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5163___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4993___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5523___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4674___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5516___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4988___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5518___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5491___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5469___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5490___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5468___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5489___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5467___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5494___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5472___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5496___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5465___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5486___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5464___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5495___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5473___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5493___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5471___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5306___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5287___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5305___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5286___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5307___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5288___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5304___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5285___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5308___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5289___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5303___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5284___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5106___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5087___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5107___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5088___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5309___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5290___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5302___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5283___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5105___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5086___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5108___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5089___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5310___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5291___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5301___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5282___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5104___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5085___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5109___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5090___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5300___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5281___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5103___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5084___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5110___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5091___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5312___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5293___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5311___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5292___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5315___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5279___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5313___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5294___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5296___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5277___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5314___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5278___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5299___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5280___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5111___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5092___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5102___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5083___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5101___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5082___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5116___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5080___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5100___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5081___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5113___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5094___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5115___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5079___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5097___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5078___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5114___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5095___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5112___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5093___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4774___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4725___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4775___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4726___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4773___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4724___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4776___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4727___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4772___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4723___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4777___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4728___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4771___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4722___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4778___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4729___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4770___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4721___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4779___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4730___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4769___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4720___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4780___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4731___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4768___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4719___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4781___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4732___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4767___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4718___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4782___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4733___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4766___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4717___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4783___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4734___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4765___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4716___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4784___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4735___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4764___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4715___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4785___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4736___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4763___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4714___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4786___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4737___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4762___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4713___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4787___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4738___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4761___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4712___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4792___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4710___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4760___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4711___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4789___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4740___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4791___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4709___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4757___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4708___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4790___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4741___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4788___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4739___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5476___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5321___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5477___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5322___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4966___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5596___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4967___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5597___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4990___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5518___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4991___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5519___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5475___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5320___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4965___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5595___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4989___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5517___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5474___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5319___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5479___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5324___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5481___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5258___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5327___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5324___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5329___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5326___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5478___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5323___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5480___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5325___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5328___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5325___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5492___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5468___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4672___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5521___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4992___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5520___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4964___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5594___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4751___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5599___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4753___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5601___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4969___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5599___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4971___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5593___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4968___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5598___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4752___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5600___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4970___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5600___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4675___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5163___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4673___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5522___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4993___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5521___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4995___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5523___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4674___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5162___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4994___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5522___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4988___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5516___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5491___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5467___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5490___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5466___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5489___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5465___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5494___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5470___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5496___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5472___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5486___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5470___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5488___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5464___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5495___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5471___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5487___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5471___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5493___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5469___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5306___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5285___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5305___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5284___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5307___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5286___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5304___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5283___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5308___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5287___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5303___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5282___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5106___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5085___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5107___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5086___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5309___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5288___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5302___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5281___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5105___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5084___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5108___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5087___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5310___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5289___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5301___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5280___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5104___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5083___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5109___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5088___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5300___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5279___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5103___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5082___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5110___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5089___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5312___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5291___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5311___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5290___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5315___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5294___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5313___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5292___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5296___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5291___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5298___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5277___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5314___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5293___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5297___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5292___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5299___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5278___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5111___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5090___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5102___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5081___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5101___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5080___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5116___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5095___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5100___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5079___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5113___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5092___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5115___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5094___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5097___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5092___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5099___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5078___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5114___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5093___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5098___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5093___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5112___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5091___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4774___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4723___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4775___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4724___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4773___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4722___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4776___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4725___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4772___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4721___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4777___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4726___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4771___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4720___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4778___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4727___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4770___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4719___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4779___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4728___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4769___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4718___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4780___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4729___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4768___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4717___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4781___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4730___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4767___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4716___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4782___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4731___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4766___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4715___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4783___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4732___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4765___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4714___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4784___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4733___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4764___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4713___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4785___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4734___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4763___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4712___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4786___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4735___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4762___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4711___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4787___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4736___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4761___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4710___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4792___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4741___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4760___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4709___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4789___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4738___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4791___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4740___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4757___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4738___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4759___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4708___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4790___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4739___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4758___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4739___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4788___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4737___Y;
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2946___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5850___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5808___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2314___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5849___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5807___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2307___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5849___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5807___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2944___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5858___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5842___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2306___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5848___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5806___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2368___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5857___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5841___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2361___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5857___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5841___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2312___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5847___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5805___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2305___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5847___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5805___Y));
    tb_alu_core_top__DOT__u_dut__DOT___0856___BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5843___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5801___Y));
    tb_alu_core_top__DOT__u_dut__DOT___0855___BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5843___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5801___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2360___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5856___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5840___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2304___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5846___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5804___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2303___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5845___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5803___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2366___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5855___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5839___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2359___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5855___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5839___Y));
    tb_alu_core_top__DOT__u_dut__DOT___0851___BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5851___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5835___Y));
    tb_alu_core_top__DOT__u_dut__DOT___0850___BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5851___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5835___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2302___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5844___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5802___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2358___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5854___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5838___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2357___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5853___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5837___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2356___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5852___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5836___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2942___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5632___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5623___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2422___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5631___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5622___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2415___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5631___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5622___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2414___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5630___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5621___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2420___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5629___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5620___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2413___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5629___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5620___Y));
    tb_alu_core_top__DOT__u_dut__DOT___0846___BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5625___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5616___Y));
    tb_alu_core_top__DOT__u_dut__DOT___0845___BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5625___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5616___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2412___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5628___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5619___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2411___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5627___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5618___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2410___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5626___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5617___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2470___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5937___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5710___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2477___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5936___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5709___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2469___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5936___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5709___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2468___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5935___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5708___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2475___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5934___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5707___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2467___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5934___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5707___Y));
    tb_alu_core_top__DOT__u_dut__DOT___0841___BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eadder_a__BRA__0__KET__) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eadder_b__BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT___0840___BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eadder_a__BRA__0__KET__) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02eadder_b__BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2466___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5933___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5706___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2465___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5932___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5705___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2464___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5931___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5704___Y));
    if ((4U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elcur_e__BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5478___Y;
        tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elcur_e__BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4968___Y;
        tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b3__05d__02elcur_e__BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4992___Y;
        tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elcur_e__BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5493___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5342___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5308___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5341___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5307___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5343___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5309___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5340___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5306___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5344___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5310___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5339___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5305___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5138___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5108___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5139___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5109___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5338___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5304___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5137___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5107___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5140___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5110___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5346___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5312___Y;
        tb_alu_core_top__DOT__u_dut__DOT___0733___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5311___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5353___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5302___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5349___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5315___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5347___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5313___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5351___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5300___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5330___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5296___Y;
        if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot) {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5334___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5300___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5336___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5302___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5335___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5301___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5333___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5299___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5131___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5101___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5133___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5103___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5132___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5102___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5130___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5100___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4800___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4761___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4802___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4763___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4801___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4762___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4799___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4760___Y;
        } else {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5334___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5336___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5335___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5333___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5131___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5133___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5132___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5130___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4800___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4802___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4801___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4799___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
        }
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5332___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5298___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5348___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5314___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5352___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5301___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5331___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5297___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5350___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5299___Y;
        tb_alu_core_top__DOT__u_dut__DOT___0765___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5303___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5141___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5111___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5136___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5106___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5135___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5105___Y;
        tb_alu_core_top__DOT__u_dut__DOT___0764___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5104___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5147___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5100___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5143___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5113___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5145___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5115___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5149___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5102___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5127___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5097___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5129___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5099___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5144___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5114___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5148___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5101___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5128___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5098___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5146___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5116___Y;
        tb_alu_core_top__DOT__u_dut__DOT___0732___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5112___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4815___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4776___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4816___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4777___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4814___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4775___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4817___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4778___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4813___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4774___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4818___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4779___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4812___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4773___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4819___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4780___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4811___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4772___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4820___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4781___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4810___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4771___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4821___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4782___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4809___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4770___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4822___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4783___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4808___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4769___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4823___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4784___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4807___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4768___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4824___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4785___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4806___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4767___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4825___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4786___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4805___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4766___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4826___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4787___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4804___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4765___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4835___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4763___Y;
        tb_alu_core_top__DOT__u_dut__DOT___0763___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4764___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4832___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4760___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4828___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4789___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4830___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4791___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4834___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4762___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4796___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4757___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4798___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4759___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4829___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4790___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4833___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4761___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4797___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4758___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4831___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4792___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4827___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4788___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elcur_e__BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5474___Y;
        tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elcur_e__BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4964___Y;
        tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b3__05d__02elcur_e__BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4988___Y;
        tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elcur_e__BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5489___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5342___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5304___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5341___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5303___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5343___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5305___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5340___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5302___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5344___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5306___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5339___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5301___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5138___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5104___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5139___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5105___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5338___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5300___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5137___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5103___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5140___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5106___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5346___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5308___Y;
        tb_alu_core_top__DOT__u_dut__DOT___0733___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5307___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5353___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5315___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5349___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5311___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5347___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5309___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5351___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5313___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5330___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5308___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5334___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5296___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5332___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5310___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5336___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5298___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5348___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5310___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5352___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5314___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5331___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5309___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5335___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5297___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5350___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5312___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5333___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5311___Y;
        tb_alu_core_top__DOT__u_dut__DOT___0765___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5299___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5141___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5107___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5136___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5102___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5135___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5101___Y;
        tb_alu_core_top__DOT__u_dut__DOT___0764___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5100___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5147___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5113___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5143___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5109___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5145___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5111___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5149___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5115___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5127___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5109___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5131___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5097___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5129___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5111___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5133___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5099___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5144___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5110___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5148___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5114___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5128___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5110___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5132___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5098___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5146___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5112___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5130___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5112___Y;
        tb_alu_core_top__DOT__u_dut__DOT___0732___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5108___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4815___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4772___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4816___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4773___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4814___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4771___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4817___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4774___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4813___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4770___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4818___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4775___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4812___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4769___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4819___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4776___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4811___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4768___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4820___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4777___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4810___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4767___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4821___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4778___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4809___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4766___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4822___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4779___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4808___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4765___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4823___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4780___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4807___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4764___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4824___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4781___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4806___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4763___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4825___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4782___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4805___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4762___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4826___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4783___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4804___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4761___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4835___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4792___Y;
        tb_alu_core_top__DOT__u_dut__DOT___0763___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4760___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4832___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4789___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4828___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4785___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4830___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4787___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4834___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4791___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4796___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4785___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4800___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4757___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4798___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4787___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4802___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4759___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4829___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4786___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4833___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4790___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4797___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4786___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4801___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4758___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4831___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4788___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4799___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4788___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4827___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4784___Y;
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2190___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2302___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0855___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2276___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5844___Y) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5802___Y)) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2302___Y) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0855___BRA__0__KET__)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2175___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2356___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0850___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2330___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5852___Y) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5836___Y)) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2356___Y) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0850___BRA__0__KET__)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2160___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2410___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0845___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2384___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5626___Y) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5617___Y)) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2410___Y) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0845___BRA__0__KET__)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2490___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0841___BRA__0__KET__) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_simd_adder__02ebyte_cin__BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT___0844___BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0841___BRA__0__KET__) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_simd_adder__02ebyte_cin__BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2145___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2464___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0840___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2438___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5931___Y) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5704___Y)) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2464___Y) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0840___BRA__0__KET__)));
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_half_lane__05b1__05d__02elcur_e__BRA__0__KET__ 
        = ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0733___BRA__0__KET__)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0765___BRA__0__KET__));
    if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rotc) {
        if ((4U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5499___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5479___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5503___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5474___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5501___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5481___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5505___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5476___Y;
            if ((2U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5502___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5320___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5402___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5595___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5555___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5466___Y;
            } else {
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5502___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5259___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5402___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5602___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5555___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5473___Y;
            }
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5500___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5480___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5504___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5475___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5399___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4751___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5403___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4964___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5401___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4753___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5405___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4966___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5400___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4752___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5404___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4965___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02eqtr_c_top 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4991___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5120___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4672___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5122___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4674___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5126___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4990___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5121___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4673___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5125___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4989___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5123___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4675___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5124___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4988___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5552___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5494___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5556___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5489___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5554___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5496___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5558___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5491___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5553___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5495___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5557___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5490___Y;
        } else {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5499___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5475___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5503___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5479___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5501___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5477___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5505___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5481___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5502___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5478___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5500___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5476___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5504___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5480___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5399___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4965___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5403___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4751___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5401___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4967___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5405___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4753___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5402___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4968___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5400___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4966___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5404___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4752___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02eqtr_c_top 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4675___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5120___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4989___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5122___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4991___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5126___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4674___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5121___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4990___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5125___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4673___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5123___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4992___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5124___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4672___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5552___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5490___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5556___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5494___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5554___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5492___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5558___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5496___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5553___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5491___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5557___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5495___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5555___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5493___Y;
        }
        if ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5455___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5344___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5423___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5346___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5425___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5348___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5433___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5339___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5429___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5352___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5437___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5343___Y;
        } else {
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5455___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5353___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5423___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5338___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5425___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5340___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5433___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5348___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5429___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5344___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5437___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5352___Y;
        }
    } else {
        if ((4U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5499___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5327___Y;
            if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot) {
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5503___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5475___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5505___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5477___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5502___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5474___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5504___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5476___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5403___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4965___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5405___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4967___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5402___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4964___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5404___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4966___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5126___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4991___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5125___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4990___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5123___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4988___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5124___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4989___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5556___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5490___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5558___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5492___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5557___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5491___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5555___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5489___Y;
            } else {
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5503___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5505___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5502___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5504___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5403___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5405___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5402___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5404___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5126___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5125___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5123___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5124___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5556___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5558___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5557___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5555___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elfill;
            }
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5501___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5329___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5500___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5328___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5399___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4969___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5401___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4971___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5400___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4970___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5120___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4993___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5122___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4995___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5121___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4994___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5552___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5486___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5554___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5488___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5553___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5487___Y;
        } else {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5499___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5475___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5503___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5327___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5501___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5477___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5505___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5329___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5502___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5478___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5500___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5476___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5504___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5328___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5399___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4965___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5403___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4969___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5401___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4967___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5405___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4971___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5402___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4968___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5400___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4966___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5404___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4970___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5120___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4989___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5122___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4991___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5126___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4995___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5121___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4990___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5125___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4994___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5123___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4992___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5124___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4993___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5552___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5490___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5556___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5486___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5554___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5492___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5558___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5488___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5553___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5491___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5557___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5487___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5555___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5493___Y;
        }
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02eqtr_c_top 
            = ((1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0370_) 
                      | (vlSelfRef.tb_alu_core_top__DOT__op_b 
                         >> 2U))) ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2208___Y)
                                      ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y)
                                          ? ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                              ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5462___Y)
                                              : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5463___Y))
                                          : ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                              ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5460___Y)
                                              : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5461___Y)))
                                      : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y)
                                          ? ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                              ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5458___Y)
                                              : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5459___Y))
                                          : ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                              ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5456___Y)
                                              : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5457___Y))))
                : (IData)(vlSelfRef.tb_alu_core_top__DOT__carry_in));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5455___Y 
            = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0372_)
                ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2209___Y)
                    ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2208___Y)
                        ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y)
                            ? ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5275___Y)
                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5276___Y))
                            : ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5273___Y)
                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5274___Y)))
                        : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y)
                            ? ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5271___Y)
                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5272___Y))
                            : ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5269___Y)
                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5270___Y))))
                    : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2208___Y)
                        ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y)
                            ? ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5267___Y)
                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5268___Y))
                            : ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5265___Y)
                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5266___Y)))
                        : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y)
                            ? ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5263___Y)
                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5264___Y))
                            : ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5261___Y)
                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5262___Y)))))
                : (IData)(vlSelfRef.tb_alu_core_top__DOT__carry_in));
        if ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5423___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5330___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5425___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5332___Y;
            if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot) {
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5433___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5340___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5437___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5344___Y;
            } else {
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5433___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5437___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            }
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5429___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5336___Y;
        } else {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5423___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5338___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5425___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5340___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5433___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5332___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5429___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5344___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5437___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5336___Y;
        }
    }
    if ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_half_lane__05b0__05d__02elcur_e__BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT___0732___BRA__0__KET__;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4863___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4819___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4864___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4820___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4862___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4818___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4865___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4821___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4861___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4817___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4866___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4822___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4860___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4816___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4867___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4823___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4859___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4815___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4868___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4824___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4858___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4814___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4869___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4825___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4857___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4813___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4870___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4826___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4856___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4812___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4887___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4810___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4855___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4811___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4876___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4832___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4884___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4807___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4880___Y 
            = tb_alu_core_top__DOT__u_dut__DOT___0763___BRA__0__KET__;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4872___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4828___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4882___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4805___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4874___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4830___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4878___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4834___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4886___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4809___Y;
        if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot) {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4848___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4804___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4852___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4808___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4850___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4806___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4854___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4810___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4849___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4805___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4853___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4809___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4851___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4807___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4847___Y 
                = tb_alu_core_top__DOT__u_dut__DOT___0763___BRA__0__KET__;
        } else {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4848___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4852___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4850___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4854___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4849___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4853___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4851___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4847___Y 
                = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
        }
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4840___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4796___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4844___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4800___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4842___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4798___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4846___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4802___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4881___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4804___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4873___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4829___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4877___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4833___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4885___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4808___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4841___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4797___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4845___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4801___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4875___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4831___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4883___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4806___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4843___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4799___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4879___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4835___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4871___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4827___Y;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_half_lane__05b0__05d__02elcur_e__BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT___0764___BRA__0__KET__;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4863___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4811___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4864___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4812___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4862___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4810___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4865___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4813___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4861___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4809___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4866___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4814___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4860___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4808___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4867___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4815___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4859___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4807___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4868___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4816___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4858___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4806___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4869___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4817___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4857___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4805___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4870___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4818___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4856___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4804___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4887___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4835___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4855___Y 
            = tb_alu_core_top__DOT__u_dut__DOT___0763___BRA__0__KET__;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4876___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4824___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4884___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4832___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4880___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4828___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4872___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4820___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4882___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4830___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4874___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4822___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4878___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4826___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4886___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4834___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4848___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4796___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4840___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4820___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4844___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4824___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4852___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4800___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4850___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4798___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4842___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4822___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4846___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4826___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4854___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4802___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4881___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4829___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4873___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4821___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4877___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4825___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4885___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4833___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4849___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4797___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4841___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4821___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4845___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4825___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4853___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4801___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4875___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4823___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4883___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4831___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4843___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4823___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4851___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4799___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4879___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4827___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4847___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4827___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4871___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4819___Y;
    }
    if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rotc) {
        if ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5424___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5347___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5432___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5338___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5428___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5351___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5436___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5342___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5427___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5350___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5435___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5341___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5426___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5349___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5434___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5340___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5431___Y 
                = tb_alu_core_top__DOT__u_dut__DOT___0765___BRA__0__KET__;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5430___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5353___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5212___Y 
                = tb_alu_core_top__DOT__u_dut__DOT___0764___BRA__0__KET__;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5204___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5143___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5208___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5147___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5216___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5138___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5214___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5136___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5206___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5145___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5210___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5149___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5218___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5140___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5213___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5135___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5205___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5144___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5209___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5148___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5217___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5139___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5207___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5146___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5215___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5137___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5211___Y 
                = ((4U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5103___Y)
                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5116___Y));
        } else {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5424___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5339___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5432___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5347___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5428___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5343___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5436___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5351___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5427___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5342___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5435___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5350___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5426___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5341___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5434___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5349___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5431___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5346___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5430___Y 
                = tb_alu_core_top__DOT__u_dut__DOT___0733___BRA__0__KET__;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5212___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5143___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5204___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5135___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5208___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5139___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5216___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5147___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5214___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5145___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5206___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5137___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5210___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5141___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5218___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5149___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5213___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5144___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5205___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5136___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5209___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5140___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5217___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5148___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5207___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5138___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5215___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5146___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5211___Y 
                = tb_alu_core_top__DOT__u_dut__DOT___0732___BRA__0__KET__;
        }
        if ((0x00000010U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02efull_c 
                = (1U & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4870___Y));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5005___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4880___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5021___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4863___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5013___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4855___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4997___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4872___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5017___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4859___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5001___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4876___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5009___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4884___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5025___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4867___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5007___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4882___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5023___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4865___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5015___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4857___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4999___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4874___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5003___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4878___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5019___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4861___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5011___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4886___Y;
            tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_out_rev__BRA__0__KET__ 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4869___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5006___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4881___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5022___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4864___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5014___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4856___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4998___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4873___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5002___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4877___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5018___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4860___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5010___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4885___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5026___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4868___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5016___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4858___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5000___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4875___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5008___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4883___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5024___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4866___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5004___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4879___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5020___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4862___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5012___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4887___Y;
        } else {
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02efull_c 
                = (1U & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4887___Y));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5005___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4864___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5021___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4880___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5013___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4872___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4997___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4856___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5017___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4876___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5001___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4860___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5009___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4868___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5025___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4884___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5007___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4866___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5023___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4882___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5015___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4874___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4999___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4858___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5003___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4862___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5019___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4878___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5011___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4870___Y;
            tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_out_rev__BRA__0__KET__ 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4886___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5006___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4865___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5022___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4881___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5014___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4873___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4998___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4857___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5002___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4861___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5018___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4877___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5010___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4869___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5026___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4885___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5016___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4875___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5000___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4859___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5008___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4867___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5024___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4883___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5004___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4863___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5020___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4879___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5012___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4871___Y;
        }
    } else {
        if ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5424___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5331___Y;
            if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot) {
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5432___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5339___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5436___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5343___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5435___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5342___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5434___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5341___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5431___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5338___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5430___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT___0765___BRA__0__KET__;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5212___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5135___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5216___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5139___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5214___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5137___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5218___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5141___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5213___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5136___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5217___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5140___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5215___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5138___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5211___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT___0764___BRA__0__KET__;
            } else {
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5432___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5436___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5435___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5434___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5431___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5430___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5212___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5216___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5214___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5218___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5213___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5217___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5215___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5211___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elfill;
            }
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5428___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5335___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5427___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5334___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5426___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5333___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5204___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5127___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5208___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5131___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5206___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5129___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5210___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5133___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5205___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5128___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5209___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5132___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5207___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5130___Y;
        } else {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5424___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5339___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5432___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5331___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5428___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5343___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5436___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5335___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5427___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5342___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5435___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5334___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5426___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5341___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5434___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5333___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5431___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5330___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5430___Y 
                = tb_alu_core_top__DOT__u_dut__DOT___0733___BRA__0__KET__;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5212___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5127___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5204___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5135___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5208___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5139___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5216___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5131___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5214___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5129___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5206___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5137___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5210___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5141___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5218___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5133___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5213___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5128___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5205___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5136___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5209___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5140___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5217___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5132___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5207___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5138___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5215___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5130___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5211___Y 
                = tb_alu_core_top__DOT__u_dut__DOT___0732___BRA__0__KET__;
        }
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02efull_c 
            = (1U & ((1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0372_) 
                            | (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 4U))) ? ((1U & ((~ 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                    >> 4U)) 
                                                  ^ 
                                                  ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                    >> 3U) 
                                                   | ((~ 
                                                       (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 3U)) 
                                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2219___Y)))))
                                            ? vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_
                                            : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2209___Y)
                                                ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2208___Y)
                                                    ? 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                      ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4690___Y)
                                                      : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4691___Y))
                                                     : 
                                                    ((1U 
                                                      & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                      ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4688___Y)
                                                      : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4689___Y)))
                                                    : 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                      ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4686___Y)
                                                      : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4687___Y))
                                                     : 
                                                    ((1U 
                                                      & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                      ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4684___Y)
                                                      : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4685___Y))))
                                                : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2208___Y)
                                                    ? 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                      ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4682___Y)
                                                      : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4683___Y))
                                                     : 
                                                    ((1U 
                                                      & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                      ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4680___Y)
                                                      : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4681___Y)))
                                                    : 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2207___Y)
                                                     ? 
                                                    ((1U 
                                                      & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                      ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4678___Y)
                                                      : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4679___Y))
                                                     : 
                                                    ((1U 
                                                      & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                      ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4676___Y)
                                                      : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4677___Y))))))
                      : (IData)(vlSelfRef.tb_alu_core_top__DOT__carry_in)));
        if ((0x00000010U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5005___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4848___Y;
            if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_rot) {
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5021___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4864___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5013___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4856___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5017___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4860___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5025___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4868___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5023___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4866___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5015___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4858___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5019___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4862___Y;
                tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_out_rev__BRA__0__KET__ 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4870___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5022___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4865___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5014___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4857___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5018___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4861___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5026___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4869___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5016___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4859___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5024___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4867___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5020___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4863___Y;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5012___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4855___Y;
            } else {
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5021___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5013___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5017___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5025___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5023___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5015___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5019___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_out_rev__BRA__0__KET__ 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5022___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5014___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5018___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5026___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5016___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5024___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5020___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
                tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5012___Y 
                    = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_fill_b;
            }
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4997___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4840___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5001___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4844___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5009___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4852___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5007___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4850___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4999___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4842___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5003___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4846___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5011___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4854___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5006___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4849___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4998___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4841___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5002___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4845___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5010___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4853___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5000___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4843___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5008___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4851___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5004___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4847___Y;
        } else {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5005___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4864___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5021___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4848___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5013___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4840___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4997___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4856___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5017___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4844___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5001___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4860___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5009___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4868___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5025___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4852___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5007___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4866___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5023___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4850___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5015___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4842___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4999___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4858___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5003___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4862___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5019___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4846___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5011___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4870___Y;
            tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_out_rev__BRA__0__KET__ 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4854___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5006___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4865___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5022___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4849___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5014___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4841___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4998___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4857___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5002___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4861___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5018___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4845___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5010___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4869___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5026___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4853___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5016___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4843___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5000___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4859___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5008___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4867___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5024___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4851___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5004___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4863___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5020___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4847___Y;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5012___Y 
                = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4871___Y;
        }
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2191___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2303___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2276___Y));
    __VdfgRegularize_h6e95ff9d_0_3 = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5845___Y) 
                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5803___Y)) 
                                      | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2303___Y) 
                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2276___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2176___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2357___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2330___Y));
    __VdfgRegularize_h6e95ff9d_0_2 = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5853___Y) 
                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5837___Y)) 
                                      | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2357___Y) 
                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2330___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2161___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2411___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2384___Y));
    __VdfgRegularize_h6e95ff9d_0_1 = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5627___Y) 
                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5618___Y)) 
                                      | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2411___Y) 
                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2384___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2137___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2145___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0844___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2479___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2145___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0844___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2146___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2465___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2438___Y));
    __VdfgRegularize_h6e95ff9d_0_0 = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5932___Y) 
                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5705___Y)) 
                                      | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2465___Y) 
                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2438___Y)));
    tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_cur_e__BRA__0__KET__ 
        = ((0x00000010U & vlSelfRef.tb_alu_core_top__DOT__op_b)
            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4871___Y)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4855___Y));
    if (tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left) {
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5574___Y 
            = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b3__05d__02elcur_e__BRA__0__KET__;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5453___Y 
            = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_half_lane__05b1__05d__02elcur_e__BRA__0__KET__;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5059___Y 
            = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_cur_e__BRA__0__KET__;
    } else {
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5574___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5126___Y;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5453___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5437___Y;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5059___Y 
            = tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_out_rev__BRA__0__KET__;
    }
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2192___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2304___Y) 
           ^ (IData)(__VdfgRegularize_h6e95ff9d_0_3));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2288___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5846___Y) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5804___Y)) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2304___Y) 
              & (IData)(__VdfgRegularize_h6e95ff9d_0_3)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2177___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2358___Y) 
           ^ (IData)(__VdfgRegularize_h6e95ff9d_0_2));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2342___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5854___Y) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5838___Y)) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2358___Y) 
              & (IData)(__VdfgRegularize_h6e95ff9d_0_2)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2162___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2412___Y) 
           ^ (IData)(__VdfgRegularize_h6e95ff9d_0_1));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2396___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5628___Y) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5619___Y)) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2412___Y) 
              & (IData)(__VdfgRegularize_h6e95ff9d_0_1)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2138___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2146___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2479___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2488___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2146___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2479___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2147___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2466___Y) 
           ^ (IData)(__VdfgRegularize_h6e95ff9d_0_0));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2450___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5933___Y) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5706___Y)) 
           | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2466___Y) 
              & (IData)(__VdfgRegularize_h6e95ff9d_0_0)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2194___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2306___Y) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2312___Y) 
              | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2305___Y) 
                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2288___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2193___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2305___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2288___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2296___Y 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5848___Y) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5806___Y)) 
            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2306___Y) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2312___Y))) 
           | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2306___Y) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2305___Y)) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2288___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2179___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2360___Y) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2366___Y) 
              | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2359___Y) 
                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2342___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2178___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2359___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2342___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2350___Y 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5856___Y) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5840___Y)) 
            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2360___Y) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2366___Y))) 
           | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2360___Y) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2359___Y)) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2342___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2164___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2414___Y) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2420___Y) 
              | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2413___Y) 
                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2396___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2163___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2413___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2396___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2404___Y 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5630___Y) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5621___Y)) 
            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2414___Y) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2420___Y))) 
           | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2414___Y) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2413___Y)) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2396___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2139___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2147___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2488___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2483___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2147___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2488___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2149___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2468___Y) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2475___Y) 
              | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2467___Y) 
                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2450___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2148___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2467___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2450___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2458___Y 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5935___Y) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5708___Y)) 
            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2468___Y) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2475___Y))) 
           | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2468___Y) 
               & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2467___Y)) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2450___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2196___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2946___Y) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2314___Y) 
              | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2307___Y) 
                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2296___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2195___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2307___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2296___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2181___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2944___Y) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2368___Y) 
              | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2361___Y) 
                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2350___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2180___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2361___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2350___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2166___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2942___Y) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2422___Y) 
              | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2415___Y) 
                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2404___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2165___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2415___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2404___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2141___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2149___Y) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2148___Y) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2483___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2140___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2148___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2483___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2487___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2149___Y) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2148___Y)) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2483___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2151___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2470___Y) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2477___Y) 
              | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2469___Y) 
                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2458___Y))));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2150___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2469___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2458___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2142___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2150___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2487___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2486___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2150___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2487___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2143___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2151___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2486___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_simd_c__BRA__0__KET__ 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5937___Y) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5710___Y)) 
            | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2470___Y) 
                & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2477___Y)) 
               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2470___Y) 
                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2469___Y)) 
                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2458___Y)))) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2151___Y) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2486___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5681___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)
            ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y) 
               | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0862_) 
                  & (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1785___Y) 
                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5642___Y))) 
                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3579___Y))))
            : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_simd_c__BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2435___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0846___BRA__0__KET__) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5681___Y));
    tb_alu_core_top__DOT__u_dut__DOT___0849___BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0846___BRA__0__KET__) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5681___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2152___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2160___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0849___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2424___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2160___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0849___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2153___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2161___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2424___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2433___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2161___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2424___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2154___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2162___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2433___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2428___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2162___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2433___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2155___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2163___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2428___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2156___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2164___Y) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2163___Y) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2428___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2432___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2164___Y) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2163___Y)) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2428___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2157___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2165___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2432___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2431___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2165___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2432___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2158___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2166___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2431___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2159___Y 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5632___Y) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5623___Y)) 
            | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2942___Y) 
                & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2422___Y)) 
               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2942___Y) 
                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2415___Y)) 
                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2404___Y)))) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2166___Y) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2431___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4165___Y 
        = ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2942___Y)) 
           & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2158___Y) 
              ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5632___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5682___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3876___Y)
            ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y) 
               | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0862_) 
                  & (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1785___Y) 
                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5624___Y))) 
                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3579___Y))))
            : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2159___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2381___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0851___BRA__0__KET__) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5682___Y));
    tb_alu_core_top__DOT__u_dut__DOT___0854___BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0851___BRA__0__KET__) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5682___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2167___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2175___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0854___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2370___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2175___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0854___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2168___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2176___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2370___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2379___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2176___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2370___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2169___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2177___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2379___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2374___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2177___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2379___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2170___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2178___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2374___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2171___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2179___Y) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2178___Y) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2374___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2378___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2179___Y) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2178___Y)) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2374___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2172___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2180___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2378___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2377___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2180___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2378___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2173___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2181___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2377___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2174___Y 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5858___Y) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5842___Y)) 
            | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2944___Y) 
                & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2368___Y)) 
               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2944___Y) 
                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2361___Y)) 
                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2350___Y)))) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2181___Y) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2377___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5683___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)
            ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y) 
               | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0862_) 
                  & (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1785___Y) 
                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                            >> 0x0000001fU))) | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3579___Y))))
            : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2174___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2327___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0856___BRA__0__KET__) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5683___Y));
    tb_alu_core_top__DOT__u_dut__DOT___0859___BRA__0__KET__ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0856___BRA__0__KET__) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5683___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2182___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2190___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0859___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2316___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2190___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0859___BRA__0__KET__));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2183___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2191___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2316___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2325___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2191___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2316___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2184___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2192___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2325___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2320___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2192___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2325___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2185___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2193___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2320___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2186___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2194___Y) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2193___Y) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2320___Y)));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2324___Y 
        = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2194___Y) 
            & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2193___Y)) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2320___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2187___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2195___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2324___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2323___Y 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2195___Y) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2324___Y));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout 
        = ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5850___Y) 
             & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5808___Y)) 
            | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2946___Y) 
                & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2314___Y)) 
               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2946___Y) 
                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2307___Y)) 
                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2296___Y)))) 
           ^ ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2196___Y) 
              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2323___Y)));
    tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2196___Y) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2323___Y));
    tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4081___Y 
        = ((((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2490___Y) 
               | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2137___Y)) 
              | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2138___Y) 
                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2139___Y))) 
             | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2140___Y) 
                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2141___Y)) 
                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2142___Y) 
                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2143___Y)))) 
            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2435___Y) 
                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2152___Y)) 
                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2153___Y) 
                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2154___Y))) 
               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2155___Y) 
                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2156___Y)) 
                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2157___Y) 
                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2158___Y))))) 
           | (((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2381___Y) 
                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2167___Y)) 
                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2168___Y) 
                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2169___Y))) 
               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2170___Y) 
                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2171___Y)) 
                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2172___Y) 
                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2173___Y)))) 
              | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2327___Y) 
                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2182___Y)) 
                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2183___Y) 
                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2184___Y))) 
                 | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2185___Y) 
                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2186___Y)) 
                    | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2187___Y) 
                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v 
        = ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2946___Y)) 
           & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b) 
              ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5850___Y)));
    if (tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3876___Y) {
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b 
            = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2159___Y;
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b 
            = (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_simd_c__BRA__0__KET__) 
                & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)) 
               | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4153___Y) 
                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2159___Y)));
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_sum_msb_b 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2158___Y;
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_sum_msb_b 
            = (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2143___Y) 
                & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)) 
               | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4153___Y) 
                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2158___Y)));
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_v_b 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4165___Y;
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_v_b 
            = ((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2470___Y)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2143___Y) 
                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5937___Y))) 
                & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)) 
               | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4153___Y) 
                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4165___Y)));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b 
            = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout;
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b 
            = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout;
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_sum_msb_b 
            = tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b;
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_sum_msb_b 
            = tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b;
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_v_b 
            = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v;
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_v_b 
            = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v;
    }
    if (tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y) {
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b 
            = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2174___Y;
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_sum_msb_b 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2173___Y;
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_v_b 
            = ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2944___Y)) 
               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2173___Y) 
                  ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5858___Y)));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b 
            = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout;
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_sum_msb_b 
            = tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b;
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_v_b 
            = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v;
    }
    if (vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v) {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5948___Y 
            = (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b)));
        tb_alu_core_top__DOT__u_dut__DOT___0583___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5942___Y 
            = tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5943___Y 
            = tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5944___Y 
            = tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5945___Y 
            = tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5946___Y 
            = tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5947___Y 
            = tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5948___Y 
            = (1U & (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b));
        tb_alu_core_top__DOT__u_dut__DOT___0583___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2327___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5942___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2182___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5943___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2183___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5944___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2184___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5945___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2185___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5946___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2186___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5947___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2187___Y;
    }
    tb_alu_core_top__DOT__u_dut__DOT__cmp_lt_signed 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b) 
           ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v));
    if (vlSelfRef.tb_alu_core_top__DOT__signed_mode) {
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b 
            = (1U & (IData)(tb_alu_core_top__DOT__u_dut__DOT__cmp_lt_signed));
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_sum_msb_b) 
                     ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_v_b)));
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_sum_msb_b) 
                     ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_v_b)));
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b 
            = (1U & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_sum_msb_b) 
                     ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_v_b)));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b 
            = (1U & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout)));
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b 
            = (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b)));
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b 
            = (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b)));
        tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b 
            = (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b)));
    }
    if (tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_v_b) {
        tb_alu_core_top__DOT__u_dut__DOT___0623___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y;
        if (tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_sum_msb_b) {
            tb_alu_core_top__DOT__u_dut__DOT___0582___BRA__0__KET__ = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5923___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5924___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5925___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5926___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5927___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5928___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5929___Y 
                = (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)));
        } else {
            tb_alu_core_top__DOT__u_dut__DOT___0582___BRA__0__KET__ = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5923___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5924___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5925___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5926___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5927___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5928___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5929___Y 
                = (1U & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y));
        }
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___0623___BRA__0__KET__ = 0U;
        tb_alu_core_top__DOT__u_dut__DOT___0582___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2381___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5923___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2167___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5924___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2168___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5925___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2169___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5926___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2170___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5927___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2171___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5928___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2172___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5929___Y 
            = (1U & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2173___Y));
    }
    if (tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_v_b) {
        tb_alu_core_top__DOT__u_dut__DOT___0629___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3876___Y;
        if (tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_sum_msb_b) {
            tb_alu_core_top__DOT__u_dut__DOT___0581___BRA__0__KET__ = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4175___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4176___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4177___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4178___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4179___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4180___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4181___Y 
                = (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3876___Y)));
        } else {
            tb_alu_core_top__DOT__u_dut__DOT___0581___BRA__0__KET__ = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4175___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4176___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4177___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4178___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4179___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4180___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4181___Y 
                = (1U & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3876___Y));
        }
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___0629___BRA__0__KET__ = 0U;
        tb_alu_core_top__DOT__u_dut__DOT___0581___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2435___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4175___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2152___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4176___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2153___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4177___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2154___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4178___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2155___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4179___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2156___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4180___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2157___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4181___Y 
            = (1U & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2158___Y));
    }
    if (tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_v_b) {
        tb_alu_core_top__DOT__u_dut__DOT___0635___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y;
        if (tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_sum_msb_b) {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4205___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4206___Y 
                = (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4203___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4204___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4202___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4201___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4200___Y = 1U;
            tb_alu_core_top__DOT__u_dut__DOT___0584___BRA__0__KET__ = 1U;
        } else {
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4205___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4206___Y 
                = (1U & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y));
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4203___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4204___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4202___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4201___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4200___Y = 0U;
            tb_alu_core_top__DOT__u_dut__DOT___0584___BRA__0__KET__ = 0U;
        }
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___0635___BRA__0__KET__ = 0U;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4205___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2142___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4206___Y 
            = (1U & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2143___Y));
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4203___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2140___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4204___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2141___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4202___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2139___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4201___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2138___Y;
        tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4200___Y 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2137___Y;
        tb_alu_core_top__DOT__u_dut__DOT___0584___BRA__0__KET__ 
            = tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2490___Y;
    }
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__flag_n_comb 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000001fU) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6226___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6226___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001fU))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001fU) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6226___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 7U)) | 
                                      ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                       & vlSelfRef.tb_alu_core_top__DOT__op_a)))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5574___Y)) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5453___Y)))
                                : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5059___Y)))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000001fU)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001fU))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000001fU)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001fU)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2874___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2842___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2810___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000001fU)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2874___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2842___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2810___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x0000001fU)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001fU))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v)) 
                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5948___Y)
                                       : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5948___Y)
                                     : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2874___Y)
                                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b)
                                           : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                              >> 0x0000001fU))
                                       : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout)))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000001fU)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000001fU))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000001fU)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000001fU))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4576___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000018U) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6219___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6219___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000018U))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000018U) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6219___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 7U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5126___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b3__05d__02elcur_e__BRA__0__KET__))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5429___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5430___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5003___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5020___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000018U)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000018U))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000018U)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000018U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2867___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2835___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2803___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x00000018U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2867___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2835___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2803___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x00000018U)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000018U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2327___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0583___BRA__0__KET__)
                                       : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2327___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0583___BRA__0__KET__)
                                     : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2327___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2182___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000018U)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000018U))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000018U)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000018U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2327___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4577___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000019U) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6220___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6220___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000019U))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000019U) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6220___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 1U)) | 
                                      ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 6U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5125___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5120___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5428___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5431___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5002___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5021___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000019U)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000019U))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000019U)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000019U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2868___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2836___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2804___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x00000019U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2868___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2836___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2804___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x00000019U)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000019U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2182___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5942___Y)
                                       : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2182___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5942___Y)
                                     : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2182___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2183___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000019U)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000019U))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000019U)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000019U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2182___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4578___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000001aU) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6221___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6221___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001aU))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001aU) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6221___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 2U)) | 
                                      ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 5U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5124___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5121___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5427___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5432___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5001___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5022___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000001aU)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001aU))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000001aU)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001aU)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2869___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2837___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2805___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000001aU)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2869___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2837___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2805___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x0000001aU)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001aU))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2183___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5943___Y)
                                       : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2183___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5943___Y)
                                     : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2183___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2184___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000001aU)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000001aU))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000001aU)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000001aU))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2183___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4579___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000001bU) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6222___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6222___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001bU))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001bU) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6222___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 3U)) | 
                                      ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 4U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5123___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5122___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5426___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5433___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5000___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5023___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000001bU)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001bU))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000001bU)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001bU)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2870___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2838___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2806___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000001bU)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2870___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2838___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2806___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x0000001bU)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001bU))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2184___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5944___Y)
                                       : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2184___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5944___Y)
                                     : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2184___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2185___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000001bU)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000001bU))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000001bU)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000001bU))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2184___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4580___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000001cU) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6223___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6223___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001cU))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001cU) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6223___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 4U)) | 
                                      ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 3U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5122___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5123___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5425___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5434___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4999___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5024___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000001cU)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001cU))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000001cU)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001cU)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2871___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2839___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2807___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000001cU)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2871___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2839___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2807___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x0000001cU)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001cU))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2185___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5945___Y)
                                       : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2185___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5945___Y)
                                     : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2185___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2186___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000001cU)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000001cU))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000001cU)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000001cU))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2185___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4581___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000001dU) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6224___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6224___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001dU))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001dU) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6224___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 5U)) | 
                                      ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 2U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5121___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5124___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5424___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5435___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4998___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5025___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000001dU)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001dU))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000001dU)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001dU)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2872___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2840___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2808___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000001dU)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2872___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2840___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2808___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x0000001dU)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001dU))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2186___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5946___Y)
                                       : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2186___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5946___Y)
                                     : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2186___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2187___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000001dU)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000001dU))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000001dU)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000001dU))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2186___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4582___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000001eU) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6225___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6225___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001eU))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001eU) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6225___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 6U)) | 
                                      ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 1U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5120___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5125___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5423___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5436___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4997___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5026___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000001eU)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001eU))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000001eU)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001eU)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2873___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2841___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2809___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000001eU)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2873___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2841___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2809___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x0000001eU)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001eU))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2187___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5947___Y)
                                       : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2187___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5947___Y)
                                     : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2187___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_sum_msb_b))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000001eU)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000001eU))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b3__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000001eU)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000001eU))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2187___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4568___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000010U) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6211___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6211___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000010U))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000010U) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6211___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 8U)) | 
                                      ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000fU))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5505___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elcur_e__BRA__0__KET__))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5437___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_half_lane__05b1__05d__02elcur_e__BRA__0__KET__))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5011___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5012___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000010U)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000010U))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000010U)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000010U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2859___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2827___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2795___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x00000010U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2859___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2827___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2795___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x00000010U)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000010U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2381___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0582___BRA__0__KET__)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2381___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0582___BRA__0__KET__)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2381___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2167___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000010U)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000010U))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000010U)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000010U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2381___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4569___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000011U) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6212___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6212___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000011U))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000011U) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6212___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 9U)) | 
                                      ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000eU))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5504___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5499___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5436___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5423___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5010___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5013___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000011U)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000011U))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000011U)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000011U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2860___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2828___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2796___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x00000011U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2860___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2828___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2796___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x00000011U)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000011U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2167___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5923___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2167___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5923___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2167___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2168___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000011U)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000011U))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000011U)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000011U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2167___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4570___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000012U) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6213___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6213___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000012U))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000012U) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6213___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000aU)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000000dU))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5503___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5500___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5435___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5424___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5009___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5014___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000012U)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000012U))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000012U)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000012U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2861___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2829___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2797___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x00000012U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2861___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2829___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2797___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x00000012U)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000012U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2168___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5924___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2168___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5924___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2168___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2169___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000012U)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000012U))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000012U)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000012U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2168___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4571___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000013U) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6214___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6214___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000013U))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000013U) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6214___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000bU)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000000cU))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5502___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5501___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5434___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5425___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5008___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5015___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000013U)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000013U))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000013U)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000013U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2862___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2830___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2798___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x00000013U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2862___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2830___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2798___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x00000013U)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000013U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2169___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5925___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2169___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5925___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2169___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2170___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000013U)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000013U))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000013U)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000013U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2169___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4572___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000014U) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6215___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6215___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000014U))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000014U) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6215___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000cU)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000000bU))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5501___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5502___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5433___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5426___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5007___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5016___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000014U)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000014U))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000014U)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000014U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2863___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2831___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2799___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x00000014U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2863___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2831___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2799___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x00000014U)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000014U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2170___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5926___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2170___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5926___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2170___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2171___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000014U)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000014U))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000014U)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000014U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2170___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4573___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000015U) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6216___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6216___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000015U))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000015U) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6216___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000dU)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000000aU))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5500___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5503___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5432___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5427___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5006___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5017___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000015U)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000015U))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000015U)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000015U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2864___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2832___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2800___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x00000015U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2864___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2832___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2800___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x00000015U)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000015U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2171___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5927___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2171___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5927___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2171___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2172___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000015U)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000015U))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000015U)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000015U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2171___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4574___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000016U) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6217___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6217___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000016U))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000016U) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6217___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000eU)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 9U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5499___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5504___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5431___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5428___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5005___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5018___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000016U)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000016U))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000016U)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000016U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2865___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2833___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2801___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x00000016U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2865___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2833___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2801___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x00000016U)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000016U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2172___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5928___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2172___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5928___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2172___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2173___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000016U)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000016U))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000016U)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000016U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2172___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4575___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000017U) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6218___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6218___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000017U))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000017U) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6218___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000fU)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 8U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b2__05d__02elcur_e__BRA__0__KET__)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5505___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5430___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5429___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5004___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5019___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000017U)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000017U))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000017U)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000017U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2866___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2834___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2802___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x00000017U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2866___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2834___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2802___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x00000017U)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000017U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_v_b)
                                     ? (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y))
                                     : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2173___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5929___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2173___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5929___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2173___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)
                                       ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                           ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2866___Y)
                                               ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2173___Y)
                                               : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 0x00000017U))
                                           : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2174___Y))
                                       : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2327___Y)))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000017U)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000017U))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000017U)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000017U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2173___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4560___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 8U) ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6203___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6203___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 8U))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 8U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6203___Y))))) 
                                | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                     & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 8U)) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1956___Y)) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000010U)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000017U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5405___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elcur_e__BRA__0__KET__))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5210___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5211___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5019___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5004___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 8U)) | 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 8U))) | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                                   & ((~ 
                                                       (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 8U)) 
                                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 8U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2851___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2819___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2787___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 8U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2851___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2819___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2787___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 8U)) | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                             & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 8U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2435___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0581___BRA__0__KET__)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2435___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0581___BRA__0__KET__)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2435___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2152___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 8U) : 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 8U))) | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 8U)
                                                       : 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 8U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2435___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4561___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 9U) ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6204___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6204___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 9U))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 9U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6204___Y))))) 
                                | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                     & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 9U)) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1956___Y)) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000011U)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000016U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5404___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5399___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5209___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5212___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5018___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5005___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 9U)) | 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 9U))) | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                                   & ((~ 
                                                       (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 9U)) 
                                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 9U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2852___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2820___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2788___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 9U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2852___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2820___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2788___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 9U)) | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                             & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 9U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2152___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4175___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2152___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4175___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2152___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2153___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 9U) : 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 9U))) | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 9U)
                                                       : 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 9U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2152___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4562___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000000aU) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6205___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6205___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000aU))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000aU) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6205___Y))))) 
                                | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                     & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000aU)) 
                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1956___Y)) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000012U)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000015U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5403___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5400___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5208___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5213___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5017___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5006___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000000aU)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000000aU))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000000aU)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000aU)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2853___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2821___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2789___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000000aU)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2853___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2821___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2789___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x0000000aU)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000000aU))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2153___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4176___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2153___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4176___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2153___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2154___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000000aU)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000aU))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000000aU)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000000aU))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2153___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4563___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000000bU) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6206___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6206___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000bU))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000bU) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6206___Y))))) 
                                | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                     & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000bU)) 
                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1956___Y)) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000013U)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000014U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5402___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5401___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5207___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5214___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5016___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5007___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000000bU)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000000bU))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000000bU)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000bU)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2854___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2822___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2790___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000000bU)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2854___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2822___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2790___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x0000000bU)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000000bU))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2154___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4177___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2154___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4177___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2154___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2155___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000000bU)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000bU))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000000bU)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000000bU))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2154___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4564___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000000cU) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6207___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6207___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000cU))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000cU) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6207___Y))))) 
                                | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                     & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000cU)) 
                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1956___Y)) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000014U)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000013U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5401___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5402___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5206___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5215___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5015___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5008___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000000cU)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000000cU))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000000cU)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000cU)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2855___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2823___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2791___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000000cU)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2855___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2823___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2791___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x0000000cU)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000000cU))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2155___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4178___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2155___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4178___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2155___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2156___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000000cU)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000cU))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000000cU)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000000cU))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2155___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4565___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000000dU) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6208___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6208___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000dU))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000dU) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6208___Y))))) 
                                | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                     & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000dU)) 
                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1956___Y)) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000015U)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000012U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5400___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5403___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5205___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5216___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5014___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5009___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000000dU)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000000dU))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000000dU)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000dU)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2856___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2824___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2792___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000000dU)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2856___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2824___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2792___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x0000000dU)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000000dU))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2156___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4179___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2156___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4179___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2156___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2157___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000000dU)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000dU))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000000dU)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000000dU))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2156___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4566___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000000eU) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6209___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6209___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000eU))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000eU) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6209___Y))))) 
                                | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                     & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000eU)) 
                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1956___Y)) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000016U)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000011U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5399___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5404___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5204___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5217___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5013___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5010___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000000eU)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000000eU))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000000eU)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000eU)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2857___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2825___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2793___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000000eU)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2857___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2825___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2793___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x0000000eU)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000000eU))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2157___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4180___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2157___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4180___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2157___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2158___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000000eU)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000eU))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000000eU)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000000eU))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2157___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4567___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000000fU) 
                                     ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6210___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6210___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000fU))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000fU) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6210___Y))))) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3731___Y) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000017U)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000010U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b1__05d__02elcur_e__BRA__0__KET__)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5405___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_half_lane__05b0__05d__02elcur_e__BRA__0__KET__)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5218___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5012___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5011___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000000fU)) 
                                      | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000000fU))) 
                                  | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000000fU)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000fU)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2858___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2826___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2794___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000000fU)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2858___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2826___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2794___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x0000000fU)) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000000fU))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_v_b)
                                     ? (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3876___Y))
                                     : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2158___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4181___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2158___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4181___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2158___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3876___Y)
                                       ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                           ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2858___Y)
                                               ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2158___Y)
                                               : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 0x0000000fU))
                                           : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2159___Y))
                                       : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2381___Y)))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000000fU)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000000fU))) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_lt_b)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000000fU)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000000fU))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2158___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__flag_sat_comb 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
           & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2956___Y)) 
              & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y))) 
                 & (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3571___Y)) 
                    & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0635___BRA__0__KET__)) 
                       | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                               ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0635___BRA__0__KET__)
                               : ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b)) 
                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)))) 
                          | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                              & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                  ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0635___BRA__0__KET__)
                                  : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0629___BRA__0__KET__)) 
                                | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0629___BRA__0__KET__)
                                        : ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b)) 
                                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3876___Y)))) 
                                   | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0629___BRA__0__KET__)
                                           : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b1__05d__02elane_cout_b) 
                                              & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3876___Y)))) 
                                      | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0623___BRA__0__KET__)) 
                                         | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                             & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0623___BRA__0__KET__)
                                                 : 
                                                ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b)) 
                                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)))) 
                                            | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                                & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0623___BRA__0__KET__)
                                                    : 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b2__05d__02elane_cout_b) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)))) 
                                               | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v)) 
                                                  | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                                      & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                                          ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v)
                                                          : 
                                                         (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout)))) 
                                                     | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                                        & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                                            ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_v)
                                                            : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout))))))))))))))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4558___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 6U) ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6201___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6201___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 6U))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 6U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6201___Y))))) 
                                | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                     & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 6U)) | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4090___Y) 
                                                   & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                      >> 6U))) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000001eU)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000019U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5552___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5557___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5212___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5209___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5021___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5002___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 6U)) | 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 6U))) | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                                   & ((~ 
                                                       (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 6U)) 
                                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 6U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2849___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2817___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2785___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 6U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2849___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2817___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2785___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 6U)) | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                             & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 6U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2142___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4205___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2142___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4205___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2142___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2143___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 6U) : 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 6U))) | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 6U)
                                                       : 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 6U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2142___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4559___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 7U) ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6202___Y))) 
                                 | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6202___Y)) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 7U))) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 7U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6202___Y))))) 
                                | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                     & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 7U)) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___1956___Y)) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000001fU)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000018U))))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elcur_e__BRA__0__KET__)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5558___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5211___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5210___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5020___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5003___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 7U)) | 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 7U))) | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                                   & ((~ 
                                                       (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 7U)) 
                                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 7U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2850___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2818___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2786___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 7U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2850___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2818___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2786___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 7U)) | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                             & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 7U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_v_b)
                                     ? (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y))
                                     : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2143___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4206___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2143___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4206___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2143___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2959___Y)
                                       ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                           ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2850___Y)
                                               ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2143___Y)
                                               : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 7U))
                                           : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_simd_c__BRA__0__KET__))
                                       : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2435___Y)))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 7U) : 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 7U))) | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 7U)
                                                       : 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 7U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2143___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4556___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & (((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                   & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 4U) ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6199___Y))) 
                                  | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                      & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6199___Y)) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 4U))) 
                                     | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                        & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 4U) 
                                           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6199___Y))))) 
                                 | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 4U)) | 
                                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4090___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 4U))) | 
                                    (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001cU)) 
                                     | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001bU))))) 
                                | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4087___Y) 
                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2269___Y) 
                                       ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2261___Y))) 
                                   | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_hi)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_cur__BRA__0__KET__)) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3895___Y)))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5554___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5555___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5214___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5207___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5023___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5000___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 4U)) | 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 4U))) | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                                   & ((~ 
                                                       (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 4U)) 
                                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 4U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2847___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2815___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2783___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 4U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2847___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2815___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2783___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 4U)) | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                             & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 4U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2140___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4203___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2140___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4203___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2140___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2141___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 4U) : 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 4U))) | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 4U)
                                                       : 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 4U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2140___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4557___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & (((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                   & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 5U) ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6200___Y))) 
                                  | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                      & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6200___Y)) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 5U))) 
                                     | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                        & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 5U) 
                                           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6200___Y))))) 
                                 | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 5U)) | 
                                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4090___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 5U))) | 
                                    (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001dU)) 
                                     | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001aU))))) 
                                | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4087___Y) 
                                    & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2226___Y) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2243___Y)) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2269___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2261___Y)))) 
                                   | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_cur__BRA__0__KET__)) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3895___Y)))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5553___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5556___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5213___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5208___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5022___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5001___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 5U)) | 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 5U))) | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                                   & ((~ 
                                                       (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 5U)) 
                                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 5U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2848___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2816___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2784___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 5U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2848___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2816___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2784___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 5U)) | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                             & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 5U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2141___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4204___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2141___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4204___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2141___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2142___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 5U) : 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 5U))) | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 5U)
                                                       : 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 5U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2141___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4555___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & (((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                   & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 3U) ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6198___Y))) 
                                  | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                      & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6198___Y)) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 3U))) 
                                     | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                        & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 3U) 
                                           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6198___Y))))) 
                                 | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 3U)) | 
                                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4090___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 3U))) | 
                                    (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001bU)) 
                                     | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001cU))))) 
                                | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4087___Y) 
                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2268___Y) 
                                       ^ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2272___Y) 
                                          | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2267___Y) 
                                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2255___Y))))) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_cur__BRA__0__KET__) 
                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_hi)
                                           ? (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0486_))
                                           : (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0490_)))) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3895___Y)))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5555___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5554___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5215___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5206___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5024___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4999___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 3U)) | 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 3U))) | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                                   & ((~ 
                                                       (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 3U)) 
                                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 3U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2846___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2814___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2782___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 3U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2846___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2814___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2782___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 3U)) | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                             & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 3U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2139___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4202___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2139___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4202___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2139___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2140___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 3U) : 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 3U))) | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 3U)
                                                       : 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 3U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2139___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4554___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & (((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                   & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 2U) ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6197___Y))) 
                                  | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                      & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6197___Y)) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 2U))) 
                                     | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                        & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 2U) 
                                           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6197___Y))))) 
                                 | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 2U)) | 
                                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4090___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 2U))) | 
                                    (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001aU)) 
                                     | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001dU))))) 
                                | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4087___Y) 
                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2267___Y) 
                                       ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2255___Y))) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_cur__BRA__0__KET__) 
                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_hi)
                                           ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0486_)
                                               ? (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0456_))
                                               : (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0468_)))
                                           : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0490_)
                                               ? (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0478_))
                                               : (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0482_))))) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3895___Y)))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5556___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5553___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5216___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5205___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5025___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4998___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 2U)) | 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 2U))) | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                                   & ((~ 
                                                       (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 2U)) 
                                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 2U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2845___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2813___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2781___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 2U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2845___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2813___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2781___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 2U)) | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                             & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 2U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2138___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4201___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2138___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4201___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2138___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2139___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 2U) : 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 2U))) | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 2U)
                                                       : 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 2U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2138___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4553___Y 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & (((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                   & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 1U) ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6196___Y))) 
                                  | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                      & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6196___Y)) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 1U))) 
                                     | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                        & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 1U) 
                                           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6196___Y))))) 
                                 | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 1U)) | 
                                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4090___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 1U))) | 
                                    (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000019U)) 
                                     | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001eU))))) 
                                | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4087___Y) 
                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2266___Y) 
                                       ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0828___BRA__0__KET__))) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_cur__BRA__0__KET__) 
                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_hi)
                                           ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0486_)
                                               ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0456_)
                                                   ? 
                                                  (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0454_))
                                                   : 
                                                  (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0460_)))
                                               : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0468_)
                                                   ? 
                                                  (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0466_))
                                                   : 
                                                  (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0472_))))
                                           : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0490_)
                                               ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0478_)
                                                   ? 
                                                  (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0477_))
                                                   : 
                                                  (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0440_)))
                                               : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0482_)
                                                   ? 
                                                  (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0444_))
                                                   : 
                                                  (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0448_)))))) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3895___Y)))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5557___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5552___Y))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5217___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5204___Y))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5026___Y)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4997___Y))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                   & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 1U)) | 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 1U))) | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                                   & ((~ 
                                                       (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 1U)) 
                                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 1U)))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2844___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2812___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2780___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 1U)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2844___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2812___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2780___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 1U)) | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                             & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 1U))) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2137___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4200___Y)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2137___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4200___Y)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2137___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2138___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 1U) : 
                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 1U))) | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 1U)
                                                       : 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 1U))))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2137___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__result_comb__BRA__0__KET__ 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__invalid_op_comb)) 
                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0887_)
                     ? ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3906___Y)) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0831_) 
                             & ((((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0561___BRA__0__KET__) 
                                    & ((0x00000010U 
                                        & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                        ? vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0832_
                                        : ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                            ? ((4U 
                                                & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                ? (
                                                   (2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? 
                                                   ((1U 
                                                     & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                     ? 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000fU)
                                                     : 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000eU))
                                                    : 
                                                   ((1U 
                                                     & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                     ? 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000dU)
                                                     : 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000cU)))
                                                : (
                                                   (2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? 
                                                   ((1U 
                                                     & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                     ? 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000bU)
                                                     : 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000aU))
                                                    : 
                                                   ((1U 
                                                     & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                     ? 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 9U)
                                                     : 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 8U))))
                                            : ((4U 
                                                & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                ? (
                                                   (2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? 
                                                   ((1U 
                                                     & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                     ? 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 7U)
                                                     : 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 6U))
                                                    : 
                                                   ((1U 
                                                     & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                     ? 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 5U)
                                                     : 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 4U)))
                                                : (
                                                   (2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? 
                                                   ((1U 
                                                     & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                     ? 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 3U)
                                                     : 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 2U))
                                                    : 
                                                   ((1U 
                                                     & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                     ? 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 1U)
                                                     : vlSelfRef.tb_alu_core_top__DOT__op_a)))))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4094___Y) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02ebit_mask__BRA__0__KET__)))) 
                                  | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4093___Y) 
                                      & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02ebit_mask__BRA__0__KET__)) 
                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)) 
                                     | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4092___Y) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02ebit_mask__BRA__0__KET__))))) 
                                 | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4091___Y) 
                                      | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4090___Y)) 
                                     & vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                    | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4089___Y) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000018U)) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4088___Y) 
                                          & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                             >> 0x0000001fU))))) 
                                | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4087___Y) 
                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egenblk2__02egenblk1__02egen_pop_32__02es1_0__BRA__0__KET__) 
                                       ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02egenblk2__02egenblk1__02egen_pop_32__02es1_1__BRA__0__KET__))) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_cur__BRA__0__KET__) 
                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__gen_bitmanip__02eu_bitmanip__02elzc_v_hi)
                                           ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0486_)
                                               ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0456_)
                                                   ? 
                                                  ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0454_)
                                                    ? 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4615___Y))
                                                    : 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4613___Y)))
                                                   : 
                                                  ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0460_)
                                                    ? 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4611___Y))
                                                    : 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4609___Y))))
                                               : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0468_)
                                                   ? 
                                                  ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0466_)
                                                    ? 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4607___Y))
                                                    : 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4605___Y)))
                                                   : 
                                                  ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0472_)
                                                    ? 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4603___Y))
                                                    : 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4601___Y)))))
                                           : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0490_)
                                               ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0478_)
                                                   ? 
                                                  ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0477_)
                                                    ? 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4599___Y))
                                                    : 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4597___Y)))
                                                   : 
                                                  ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0440_)
                                                    ? 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4595___Y))
                                                    : 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4593___Y))))
                                               : ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0482_)
                                                   ? 
                                                  ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0444_)
                                                    ? 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4591___Y))
                                                    : 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4589___Y)))
                                                   : 
                                                  ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0448_)
                                                    ? 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4587___Y))
                                                    : 
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4585___Y))))))) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3895___Y)))))) 
                         | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3944___Y)) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0866_)
                                ? ((((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5558___Y)
                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_byte_lane__05b0__05d__02elcur_e__BRA__0__KET__))) 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4124___Y) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5218___Y)
                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02egen_simd_shift__02egen_half_lane__05b0__05d__02elcur_e__BRA__0__KET__))))
                                : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02eis_left)
                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_out_rev__BRA__0__KET__)
                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT__u_shifter__02ef_cur_e__BRA__0__KET__))))) 
                        | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___3981___Y)) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0865_) 
                              & ((((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0728___BRA__0__KET__) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout)) 
                                    | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT__cmp_lt_signed)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4132___Y))) 
                                   | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4133___Y) 
                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4081___Y)) 
                                      | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4081___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4134___Y)))) 
                                  | ((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__arith_cout)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4135___Y)) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4136___Y) 
                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT__cmp_lt_signed))) 
                                     | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4137___Y) 
                                         & ((~ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                                            | vlSelfRef.tb_alu_core_top__DOT__op_a)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4138___Y) 
                                           & ((~ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                                              & vlSelfRef.tb_alu_core_top__DOT__op_a))))) 
                                 | (((((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2843___Y)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4139___Y)) 
                                      | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2811___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4140___Y))) 
                                     | (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2779___Y)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4141___Y)) 
                                        | ((~ vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4127___Y)))) 
                                    | ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4128___Y) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2843___Y)) 
                                        | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4129___Y) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2811___Y))) 
                                       | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4130___Y) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2779___Y))))))))
                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_)
                         ? (((((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0433_)) 
                               & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                              | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0432_)) 
                                 & vlSelfRef.tb_alu_core_top__DOT__op_a)) 
                             | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4111___Y) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_v_b) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2490___Y))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4114___Y) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0584___BRA__0__KET__)
                                       : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2490___Y)))))) 
                            | ((((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4112___Y) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)
                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0584___BRA__0__KET__)
                                     : ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_cout_b) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2490___Y)))) 
                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4082___Y) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2137___Y))) 
                               | (((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4144___Y) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                       ? vlSelfRef.tb_alu_core_top__DOT__op_b
                                       : vlSelfRef.tb_alu_core_top__DOT__op_a)) 
                                  | ((IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4143___Y) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT__u_arith__02egen_post_byte__05b0__05d__02elane_lt_b)
                                         ? vlSelfRef.tb_alu_core_top__DOT__op_a
                                         : vlSelfRef.tb_alu_core_top__DOT__op_b)))))
                         : (IData)(tb_alu_core_top__DOT__u_dut__DOT____Vcellout___2490___Y)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4045___Y 
        = ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4576___Y) 
             | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4577___Y)) 
            | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4578___Y) 
               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4579___Y))) 
           | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4580___Y) 
               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4581___Y)) 
              | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4582___Y) 
                 | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__flag_n_comb))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4038___Y 
        = ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4568___Y) 
             | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4569___Y)) 
            | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4570___Y) 
               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4571___Y))) 
           | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4572___Y) 
               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4573___Y)) 
              | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4574___Y) 
                 | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4575___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4031___Y 
        = ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4560___Y) 
             | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4561___Y)) 
            | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4562___Y) 
               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4563___Y))) 
           | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4564___Y) 
               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4565___Y)) 
              | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4566___Y) 
                 | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4567___Y))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0366___BRA__0__KET__ 
        = ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__result_comb__BRA__0__KET__) 
             | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4553___Y)) 
            | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4554___Y) 
               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4555___Y))) 
           | (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4556___Y) 
               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4557___Y)) 
              | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4558___Y) 
                 | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___4559___Y))));
}
