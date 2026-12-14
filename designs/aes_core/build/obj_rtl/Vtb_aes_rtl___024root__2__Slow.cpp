// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_aes_rtl.h for the primary calling header

#include "Vtb_aes_rtl__pch.h"

VL_ATTR_COLD void Vtb_aes_rtl___024root___stl_sequent__TOP__2(Vtb_aes_rtl___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root___stl_sequent__TOP__2\n"); );
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__Vfuncout;
    VL_ZERO_W(128, __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__Vfuncout);
    VlWide<4>/*127:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s;
    VL_ZERO_W(128, __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s);
    CData/*0:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__inv;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__inv = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b0;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b0 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b1;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b1 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b4;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b4 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b5;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b5 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b6;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b6 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b7;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b7 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b8;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b8 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b9;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b9 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b10;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b10 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b11;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b11 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b12;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b12 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b13;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b13 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b14;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b14 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b15;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b15 = 0;
    IData/*31:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__col;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__col = 0;
    CData/*0:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__inv;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__inv = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s0;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s0 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s1;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s1 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__u;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__u = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__v;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__v = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p0;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p0 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p1;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p1 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__t;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__t = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m0;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m0 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m1;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m1 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__33__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__33__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__33__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__33__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__34__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__34__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__34__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__34__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__35__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__35__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__35__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__35__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__36__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__36__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__36__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__36__b = 0;
    IData/*31:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__col;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__col = 0;
    CData/*0:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__inv;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__inv = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s0;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s0 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s1;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s1 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__u;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__u = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__v;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__v = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p0;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p0 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p1;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p1 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__t;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__t = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m0;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m0 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m1;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m1 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__42__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__42__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__42__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__42__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__43__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__43__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__43__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__43__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__44__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__44__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__44__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__44__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__45__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__45__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__45__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__45__b = 0;
    IData/*31:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__col;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__col = 0;
    CData/*0:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__inv;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__inv = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s0;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s0 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s1;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s1 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__u;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__u = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__v;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__v = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p0;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p0 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p1;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p1 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__t;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__t = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m0;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m0 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m1;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m1 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__51__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__51__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__51__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__51__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__52__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__52__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__52__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__52__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__53__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__53__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__53__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__53__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__54__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__54__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__54__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__54__b = 0;
    IData/*31:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__Vfuncout = 0;
    IData/*31:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__col;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__col = 0;
    CData/*0:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__inv;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__inv = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s0;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s0 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s1;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s1 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__u;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__u = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__v;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__v = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p0;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p0 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p1;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p1 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__t;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__t = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m0;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m0 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m1;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m1 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__60__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__60__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__60__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__60__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__61__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__61__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__61__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__61__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__62__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__62__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__62__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__62__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__63__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__63__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__63__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__63__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a6;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a6 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a12;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a12 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a14;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a14 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a15;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a15 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a30;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a30 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a60;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a60 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a120;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a120 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a240;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a240 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__343__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__343__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__346__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__346__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__346__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__346__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__348__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__348__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__348__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__348__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__352__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__352__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__352__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__352__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__354__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__354__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__354__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__354__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__356__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__356__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__356__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__356__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__358__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__358__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__358__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__358__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a6;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a6 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a12;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a12 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a14;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a14 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a15;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a15 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a30;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a30 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a60;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a60 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a120;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a120 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a240;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a240 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__364__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__364__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__364__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__364__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__367__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__367__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__367__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__367__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__369__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__369__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__369__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__369__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__373__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__373__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__373__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__373__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__375__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__375__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__375__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__375__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__377__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__377__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__377__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__377__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__379__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__379__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__379__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__379__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a2 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a3 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a6;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a6 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a12;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a12 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a14;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a14 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a15;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a15 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a30;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a30 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a60;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a60 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a120;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a120 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a240;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a240 = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__385__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__385__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__385__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__385__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__388__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__388__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__388__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__388__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__390__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__390__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__390__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__390__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__394__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__394__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__394__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__394__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__396__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__396__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__396__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__396__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__398__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__398__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__398__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__398__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__400__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__400__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__400__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__400__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__Vfuncout = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__a = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__b;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__b = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p = 0;
    CData/*7:0*/ __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_20;
    __VdfgRegularize_h6e95ff9d_0_20 = 0;
    IData/*31:0*/ __VdfgRegularize_h6e95ff9d_0_21;
    __VdfgRegularize_h6e95ff9d_0_21 = 0;
    // Body
    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa 
        = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                                      << 1U)));
    if ((2U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__b))) {
        vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p 
            = ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p) 
               ^ (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa));
    }
    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa 
        = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                                      << 1U)));
    if ((4U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__b))) {
        vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p 
            = ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p) 
               ^ (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa));
    }
    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa 
        = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                                      << 1U)));
    if ((8U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__b))) {
        vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p 
            = ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p) 
               ^ (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa));
    }
    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa 
        = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__b))) {
        vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p 
            = ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p) 
               ^ (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa));
    }
    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa 
        = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__b))) {
        vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p 
            = ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p) 
               ^ (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa));
    }
    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa 
        = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__b))) {
        vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p 
            = ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p) 
               ^ (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa));
    }
    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa 
        = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__b))) {
        vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p 
            = ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p) 
               ^ (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa));
    }
    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa 
        = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__Vfuncout 
        = vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__343__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a2 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__343__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__b 
        = vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a3 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__345__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__346__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__346__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__346__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__346__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__347__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a6 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__346__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__348__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a6;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__348__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__348__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__348__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__349__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a12 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__348__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a12;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a14 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__350__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a12;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a15 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__351__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__352__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a15;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__352__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__352__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__352__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__353__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a30 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__352__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__354__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a30;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__354__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__354__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__354__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__355__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a60 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__354__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__356__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a60;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__356__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__356__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__356__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__357__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a120 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__356__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__358__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a120;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__358__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__358__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__358__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__359__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a240 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_sq__358__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a14;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a240;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__360__Vfuncout;
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__inv_out 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__Vfuncout;
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__13__KET____DOT__u_sbox__data_out 
        = ((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__is_inv)
            ? (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__inv_out)
            : ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__b 
                    = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__inv_out;
                vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout = 0;
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout 
                    = ((0xfeU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout)) 
                       | (1U & (~ (1U & VL_REDXOR_8(
                                                    (0xf1U 
                                                     & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__b)))))));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout 
                    = ((0xfdU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout)) 
                       | (2U & ((~ (1U & VL_REDXOR_8(
                                                     (0xe3U 
                                                      & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__b))))) 
                                << 1U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout 
                    = ((0xfbU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout)) 
                       | (4U & (VL_REDXOR_8((0xc7U 
                                             & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__b))) 
                                << 2U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout 
                    = ((0xf7U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout)) 
                       | (8U & (VL_REDXOR_8((0x8fU 
                                             & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__b))) 
                                << 3U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout 
                    = ((0xefU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout)) 
                       | (0x00000010U & (VL_REDXOR_8(
                                                     (0x1fU 
                                                      & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__b))) 
                                         << 4U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout 
                    = ((0xdfU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout)) 
                       | (0x00000020U & ((~ (1U & VL_REDXOR_8(
                                                              (0x3eU 
                                                               & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__b))))) 
                                         << 5U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout 
                    = ((0xbfU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout)) 
                       | (0x00000040U & ((~ (1U & VL_REDXOR_8(
                                                              (0x7cU 
                                                               & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__b))))) 
                                         << 6U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout 
                    = ((0x7fU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout)) 
                       | (0x00000080U & (VL_REDXOR_8(
                                                     (0xf8U 
                                                      & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__b))) 
                                         << 7U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout)));
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_in 
        = (0x000000ffU & ((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__is_inv)
                           ? ([&]() {
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__b 
                        = (0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[0U] 
                                          >> 8U));
                    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout = 0;
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout 
                        = ((0xfeU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout)) 
                           | (1U & (~ (1U & VL_REDXOR_8(
                                                        (0xa4U 
                                                         & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__b)))))));
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout 
                        = ((0xfdU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout)) 
                           | (2U & (VL_REDXOR_8((0x49U 
                                                 & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__b))) 
                                    << 1U)));
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout 
                        = ((0xfbU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout)) 
                           | (4U & ((~ (1U & VL_REDXOR_8(
                                                         (0x92U 
                                                          & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__b))))) 
                                    << 2U)));
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout 
                        = ((0xf7U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout)) 
                           | (8U & (VL_REDXOR_8((0x25U 
                                                 & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__b))) 
                                    << 3U)));
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout 
                        = ((0xefU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout)) 
                           | (0x00000010U & (VL_REDXOR_8(
                                                         (0x4aU 
                                                          & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__b))) 
                                             << 4U)));
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout 
                        = ((0xdfU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout)) 
                           | (0x00000020U & (VL_REDXOR_8(
                                                         (0x94U 
                                                          & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__b))) 
                                             << 5U)));
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout 
                        = ((0xbfU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout)) 
                           | (0x00000040U & (VL_REDXOR_8(
                                                         (0x29U 
                                                          & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__b))) 
                                             << 6U)));
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout 
                        = ((0x7fU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout)) 
                           | (0x00000080U & (VL_REDXOR_8(
                                                         (0x52U 
                                                          & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__b))) 
                                             << 7U)));
                }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout))
                           : ((vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[0U] 
                               << 0x00000018U) | (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[0U] 
                                                  >> 8U))));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a 
        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_in;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__364__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__364__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__364__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__364__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__365__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a2 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__364__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a3 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__366__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__367__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__367__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__367__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__367__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__368__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a6 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__367__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__369__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a6;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__369__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__369__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__369__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__370__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a12 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__369__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a12;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a14 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__371__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a12;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a15 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__372__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__373__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a15;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__373__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__373__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__373__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__374__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a30 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__373__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__375__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a30;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__375__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__375__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__375__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__376__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a60 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__375__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__377__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a60;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__377__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__377__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__377__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__378__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a120 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__377__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__379__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a120;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__379__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__379__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__379__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__380__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a240 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_sq__379__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a14;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__a240;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_mul__381__Vfuncout;
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_out 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__gf_inv__363__Vfuncout;
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__14__KET____DOT__u_sbox__data_out 
        = ((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__is_inv)
            ? (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_out)
            : ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__b 
                    = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_out;
                vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout = 0;
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout 
                    = ((0xfeU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout)) 
                       | (1U & (~ (1U & VL_REDXOR_8(
                                                    (0xf1U 
                                                     & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__b)))))));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout 
                    = ((0xfdU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout)) 
                       | (2U & ((~ (1U & VL_REDXOR_8(
                                                     (0xe3U 
                                                      & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__b))))) 
                                << 1U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout 
                    = ((0xfbU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout)) 
                       | (4U & (VL_REDXOR_8((0xc7U 
                                             & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__b))) 
                                << 2U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout 
                    = ((0xf7U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout)) 
                       | (8U & (VL_REDXOR_8((0x8fU 
                                             & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__b))) 
                                << 3U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout 
                    = ((0xefU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout)) 
                       | (0x00000010U & (VL_REDXOR_8(
                                                     (0x1fU 
                                                      & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__b))) 
                                         << 4U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout 
                    = ((0xdfU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout)) 
                       | (0x00000020U & ((~ (1U & VL_REDXOR_8(
                                                              (0x3eU 
                                                               & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__b))))) 
                                         << 5U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout 
                    = ((0xbfU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout)) 
                       | (0x00000040U & ((~ (1U & VL_REDXOR_8(
                                                              (0x7cU 
                                                               & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__b))))) 
                                         << 6U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout 
                    = ((0x7fU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout)) 
                       | (0x00000080U & (VL_REDXOR_8(
                                                     (0xf8U 
                                                      & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__b))) 
                                         << 7U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout)));
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_in 
        = (0x000000ffU & ((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__is_inv)
                           ? ([&]() {
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__b 
                        = (0x000000ffU & vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[0U]);
                    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout = 0;
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout 
                        = ((0xfeU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout)) 
                           | (1U & (~ (1U & VL_REDXOR_8(
                                                        (0xa4U 
                                                         & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__b)))))));
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout 
                        = ((0xfdU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout)) 
                           | (2U & (VL_REDXOR_8((0x49U 
                                                 & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__b))) 
                                    << 1U)));
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout 
                        = ((0xfbU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout)) 
                           | (4U & ((~ (1U & VL_REDXOR_8(
                                                         (0x92U 
                                                          & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__b))))) 
                                    << 2U)));
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout 
                        = ((0xf7U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout)) 
                           | (8U & (VL_REDXOR_8((0x25U 
                                                 & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__b))) 
                                    << 3U)));
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout 
                        = ((0xefU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout)) 
                           | (0x00000010U & (VL_REDXOR_8(
                                                         (0x4aU 
                                                          & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__b))) 
                                             << 4U)));
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout 
                        = ((0xdfU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout)) 
                           | (0x00000020U & (VL_REDXOR_8(
                                                         (0x94U 
                                                          & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__b))) 
                                             << 5U)));
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout 
                        = ((0xbfU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout)) 
                           | (0x00000040U & (VL_REDXOR_8(
                                                         (0x29U 
                                                          & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__b))) 
                                             << 6U)));
                    vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout 
                        = ((0x7fU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout)) 
                           | (0x00000080U & (VL_REDXOR_8(
                                                         (0x52U 
                                                          & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__b))) 
                                             << 7U)));
                }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout))
                           : vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[0U]));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a 
        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_in;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__385__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__385__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__385__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__385__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__386__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a2 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__385__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a3 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__387__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__388__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__388__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__388__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__388__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__389__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a6 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__388__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__390__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a6;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__390__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__390__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__390__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__391__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a12 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__390__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a2;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a12;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a14 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__392__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a3;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a12;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a15 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__393__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__394__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a15;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__394__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__394__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__394__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__395__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a30 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__394__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__396__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a30;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__396__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__396__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__396__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__397__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a60 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__396__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__398__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a60;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__398__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__398__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__398__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__399__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a120 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__398__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__400__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a120;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__400__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__400__a;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__400__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__401__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a240 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_sq__400__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a14;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__a 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__a240;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p = 0U;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__a;
    if ((1U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                                      << 1U)));
    if ((2U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                                      << 1U)));
    if ((4U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                                      << 1U)));
    if ((8U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                                      << 1U)));
    if ((0x00000010U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                                      << 1U)));
    if ((0x00000020U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                                      << 1U)));
    if ((0x00000040U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                                      << 1U)));
    if ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__b))) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa));
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__aa) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__p;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__Vfuncout 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_mul__402__Vfuncout;
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_out 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__gf_inv__384__Vfuncout;
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__15__KET____DOT__u_sbox__data_out 
        = ((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__is_inv)
            ? (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_out)
            : ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__b 
                    = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_out;
                vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout = 0;
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout 
                    = ((0xfeU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout)) 
                       | (1U & (~ (1U & VL_REDXOR_8(
                                                    (0xf1U 
                                                     & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__b)))))));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout 
                    = ((0xfdU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout)) 
                       | (2U & ((~ (1U & VL_REDXOR_8(
                                                     (0xe3U 
                                                      & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__b))))) 
                                << 1U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout 
                    = ((0xfbU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout)) 
                       | (4U & (VL_REDXOR_8((0xc7U 
                                             & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__b))) 
                                << 2U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout 
                    = ((0xf7U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout)) 
                       | (8U & (VL_REDXOR_8((0x8fU 
                                             & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__b))) 
                                << 3U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout 
                    = ((0xefU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout)) 
                       | (0x00000010U & (VL_REDXOR_8(
                                                     (0x1fU 
                                                      & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__b))) 
                                         << 4U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout 
                    = ((0xdfU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout)) 
                       | (0x00000020U & ((~ (1U & VL_REDXOR_8(
                                                              (0x3eU 
                                                               & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__b))))) 
                                         << 5U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout 
                    = ((0xbfU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout)) 
                       | (0x00000040U & ((~ (1U & VL_REDXOR_8(
                                                              (0x7cU 
                                                               & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__b))))) 
                                         << 6U)));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout 
                    = ((0x7fU & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout)) 
                       | (0x00000080U & (VL_REDXOR_8(
                                                     (0xf8U 
                                                      & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__b))) 
                                         << 7U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout)));
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus[0U] 
        = (IData)((((QData)((IData)(((((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__8__KET____DOT__u_sbox__data_out) 
                                       << 0x00000018U) 
                                      | ((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__9__KET____DOT__u_sbox__data_out) 
                                         << 0x00000010U)) 
                                     | (((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__10__KET____DOT__u_sbox__data_out) 
                                         << 8U) | (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__11__KET____DOT__u_sbox__data_out))))) 
                    << 0x00000020U) | (QData)((IData)(
                                                      ((((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__12__KET____DOT__u_sbox__data_out) 
                                                         << 0x00000018U) 
                                                        | ((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__13__KET____DOT__u_sbox__data_out) 
                                                           << 0x00000010U)) 
                                                       | (((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__14__KET____DOT__u_sbox__data_out) 
                                                           << 8U) 
                                                          | (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__15__KET____DOT__u_sbox__data_out)))))));
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus[1U] 
        = (IData)(((((QData)((IData)(((((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__8__KET____DOT__u_sbox__data_out) 
                                        << 0x00000018U) 
                                       | ((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__9__KET____DOT__u_sbox__data_out) 
                                          << 0x00000010U)) 
                                      | (((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__10__KET____DOT__u_sbox__data_out) 
                                          << 8U) | (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__11__KET____DOT__u_sbox__data_out))))) 
                     << 0x00000020U) | (QData)((IData)(
                                                       ((((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__12__KET____DOT__u_sbox__data_out) 
                                                          << 0x00000018U) 
                                                         | ((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__13__KET____DOT__u_sbox__data_out) 
                                                            << 0x00000010U)) 
                                                        | (((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__14__KET____DOT__u_sbox__data_out) 
                                                            << 8U) 
                                                           | (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__15__KET____DOT__u_sbox__data_out)))))) 
                   >> 0x00000020U));
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus[2U] 
        = (IData)((((QData)((IData)(((((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__0__KET____DOT__u_sbox__data_out) 
                                       << 0x00000018U) 
                                      | ((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__1__KET____DOT__u_sbox__data_out) 
                                         << 0x00000010U)) 
                                     | (((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__2__KET____DOT__u_sbox__data_out) 
                                         << 8U) | (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__3__KET____DOT__u_sbox__data_out))))) 
                    << 0x00000020U) | (QData)((IData)(
                                                      ((((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__4__KET____DOT__u_sbox__data_out) 
                                                         << 0x00000018U) 
                                                        | ((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__5__KET____DOT__u_sbox__data_out) 
                                                           << 0x00000010U)) 
                                                       | (((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__6__KET____DOT__u_sbox__data_out) 
                                                           << 8U) 
                                                          | (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__7__KET____DOT__u_sbox__data_out)))))));
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus[3U] 
        = (IData)(((((QData)((IData)(((((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__0__KET____DOT__u_sbox__data_out) 
                                        << 0x00000018U) 
                                       | ((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__1__KET____DOT__u_sbox__data_out) 
                                          << 0x00000010U)) 
                                      | (((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__2__KET____DOT__u_sbox__data_out) 
                                          << 8U) | (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__3__KET____DOT__u_sbox__data_out))))) 
                     << 0x00000020U) | (QData)((IData)(
                                                       ((((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__4__KET____DOT__u_sbox__data_out) 
                                                          << 0x00000018U) 
                                                         | ((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__5__KET____DOT__u_sbox__data_out) 
                                                            << 0x00000010U)) 
                                                        | (((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__6__KET____DOT__u_sbox__data_out) 
                                                            << 8U) 
                                                           | (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__7__KET____DOT__u_sbox__data_out)))))) 
                   >> 0x00000020U));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5 = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus[3U] 
                                                ^ ((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__rcon) 
                                                   << 0x00000018U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__inv 
        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__enc_dec_q;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[0U] 
        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus[0U];
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[1U] 
        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus[1U];
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[2U] 
        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus[2U];
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[3U] 
        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus[3U];
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b0 
        = (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[3U] 
           >> 0x00000018U);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b1 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[3U] 
                          >> 0x00000010U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b2 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[3U] 
                          >> 8U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b3 
        = (0x000000ffU & __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[3U]);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b4 
        = (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[2U] 
           >> 0x00000018U);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b5 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[2U] 
                          >> 0x00000010U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b6 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[2U] 
                          >> 8U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b7 
        = (0x000000ffU & __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[2U]);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b8 
        = (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[1U] 
           >> 0x00000018U);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b9 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[1U] 
                          >> 0x00000010U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b10 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[1U] 
                          >> 8U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b11 
        = (0x000000ffU & __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[1U]);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b12 
        = (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[0U] 
           >> 0x00000018U);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b13 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[0U] 
                          >> 0x00000010U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b14 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[0U] 
                          >> 8U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b15 
        = (0x000000ffU & __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__s[0U]);
    if (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__inv) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__Vfuncout[0U] 
            = ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b12) 
                 << 0x00000018U) | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b9) 
                                    << 0x00000010U)) 
               | (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b6) 
                   << 8U) | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b3)));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__Vfuncout[1U] 
            = ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b8) 
                 << 0x00000018U) | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b5) 
                                    << 0x00000010U)) 
               | (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b2) 
                   << 8U) | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b15)));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__Vfuncout[2U] 
            = (IData)((((QData)((IData)(((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b0) 
                                           << 0x00000018U) 
                                          | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b13) 
                                             << 0x00000010U)) 
                                         | (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b10) 
                                             << 8U) 
                                            | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b7))))) 
                        << 0x00000020U) | (QData)((IData)(
                                                          ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b4) 
                                                             << 0x00000018U) 
                                                            | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b1) 
                                                               << 0x00000010U)) 
                                                           | (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b14) 
                                                               << 8U) 
                                                              | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b11)))))));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__Vfuncout[3U] 
            = (IData)(((((QData)((IData)(((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b0) 
                                            << 0x00000018U) 
                                           | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b13) 
                                              << 0x00000010U)) 
                                          | (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b10) 
                                              << 8U) 
                                             | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b7))))) 
                         << 0x00000020U) | (QData)((IData)(
                                                           ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b4) 
                                                              << 0x00000018U) 
                                                             | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b1) 
                                                                << 0x00000010U)) 
                                                            | (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b14) 
                                                                << 8U) 
                                                               | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b11)))))) 
                       >> 0x00000020U));
    } else {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__Vfuncout[0U] 
            = ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b12) 
                 << 0x00000018U) | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b1) 
                                    << 0x00000010U)) 
               | (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b6) 
                   << 8U) | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b11)));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__Vfuncout[1U] 
            = ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b8) 
                 << 0x00000018U) | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b13) 
                                    << 0x00000010U)) 
               | (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b2) 
                   << 8U) | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b7)));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__Vfuncout[2U] 
            = (IData)((((QData)((IData)(((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b0) 
                                           << 0x00000018U) 
                                          | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b5) 
                                             << 0x00000010U)) 
                                         | (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b10) 
                                             << 8U) 
                                            | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b15))))) 
                        << 0x00000020U) | (QData)((IData)(
                                                          ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b4) 
                                                             << 0x00000018U) 
                                                            | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b9) 
                                                               << 0x00000010U)) 
                                                           | (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b14) 
                                                               << 8U) 
                                                              | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b3)))))));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__Vfuncout[3U] 
            = (IData)(((((QData)((IData)(((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b0) 
                                            << 0x00000018U) 
                                           | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b5) 
                                              << 0x00000010U)) 
                                          | (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b10) 
                                              << 8U) 
                                             | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b15))))) 
                         << 0x00000020U) | (QData)((IData)(
                                                           ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b4) 
                                                              << 0x00000018U) 
                                                             | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b9) 
                                                                << 0x00000010U)) 
                                                            | (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b14) 
                                                                << 8U) 
                                                               | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__b3)))))) 
                       >> 0x00000020U));
    }
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state[0U] 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__Vfuncout[0U];
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state[1U] 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__Vfuncout[1U];
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state[2U] 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__Vfuncout[2U];
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state[3U] 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__shift_rows__31__Vfuncout[3U];
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk[0U] 
        = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state[0U] 
           ^ vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_rdata[0U]);
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk[1U] 
        = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state[1U] 
           ^ vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_rdata[1U]);
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk[2U] 
        = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state[2U] 
           ^ vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_rdata[2U]);
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk[3U] 
        = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state[3U] 
           ^ vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_rdata[3U]);
    if (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__enc_dec_q) {
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in[0U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk[0U];
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in[1U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk[1U];
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in[2U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk[2U];
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in[3U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk[3U];
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__inv = 1U;
    } else {
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in[0U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state[0U];
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in[1U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state[1U];
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in[2U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state[2U];
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in[3U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state[3U];
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__inv = 0U;
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__col 
        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in[3U];
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s0 
        = (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__col 
           >> 0x18U);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s1 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__col 
                          >> 0x10U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s2 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__col 
                          >> 8U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s3 
        = (0x000000ffU & __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__col);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__34__b 
        = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s0) 
           ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s2));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__34__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__34__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__34__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__34__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__33__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__34__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__33__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__33__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__33__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__33__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__u 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__33__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__36__b 
        = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s1) 
           ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s3));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__36__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__36__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__36__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__36__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__35__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__36__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__35__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__35__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__35__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__35__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__v 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__35__Vfuncout;
    if (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__inv) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p0 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s0) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__u));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p1 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s1) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__v));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p2 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s2) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__u));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p3 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s3) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__v));
    } else {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p0 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s0;
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p1 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s1;
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p2 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s2;
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p3 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__s3;
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__t 
        = ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p0) 
             ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p1)) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p2)) 
           ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p3));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m0 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p0) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__37__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p0) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p1));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__37__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__37__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__37__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__37__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__37__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m1 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p1) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__38__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p1) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p2));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__38__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__38__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__38__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__38__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__38__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m2 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p2) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__39__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p2) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p3));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__39__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__39__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__39__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__39__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__39__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m3 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p3) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__40__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p3) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__p0));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__40__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__40__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__40__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__40__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__40__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__Vfuncout 
        = ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m0) 
             << 0x00000018U) | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m1) 
                                << 0x00000010U)) | 
           (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m2) 
             << 8U) | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__m3)));
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out[3U] 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__32__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__inv 
        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__enc_dec_q;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__col 
        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in[2U];
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s0 
        = (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__col 
           >> 0x18U);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s1 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__col 
                          >> 0x10U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s2 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__col 
                          >> 8U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s3 
        = (0x000000ffU & __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__col);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__43__b 
        = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s0) 
           ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s2));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__43__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__43__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__43__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__43__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__42__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__43__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__42__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__42__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__42__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__42__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__u 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__42__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__45__b 
        = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s1) 
           ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s3));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__45__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__45__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__45__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__45__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__44__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__45__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__44__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__44__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__44__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__44__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__v 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__44__Vfuncout;
    if (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__inv) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p0 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s0) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__u));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p1 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s1) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__v));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p2 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s2) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__u));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p3 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s3) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__v));
    } else {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p0 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s0;
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p1 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s1;
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p2 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s2;
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p3 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__s3;
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__t 
        = ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p0) 
             ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p1)) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p2)) 
           ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p3));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m0 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p0) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__46__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p0) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p1));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__46__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__46__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__46__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__46__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__46__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m1 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p1) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__47__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p1) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p2));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__47__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__47__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__47__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__47__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__47__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m2 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p2) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__48__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p2) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p3));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__48__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__48__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__48__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__48__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__48__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m3 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p3) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__49__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p3) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__p0));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__49__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__49__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__49__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__49__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__49__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__Vfuncout 
        = ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m0) 
             << 0x00000018U) | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m1) 
                                << 0x00000010U)) | 
           (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m2) 
             << 8U) | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__m3)));
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out[2U] 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__41__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__inv 
        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__enc_dec_q;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__col 
        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in[1U];
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s0 
        = (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__col 
           >> 0x18U);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s1 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__col 
                          >> 0x10U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s2 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__col 
                          >> 8U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s3 
        = (0x000000ffU & __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__col);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__52__b 
        = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s0) 
           ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s2));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__52__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__52__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__52__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__52__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__51__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__52__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__51__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__51__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__51__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__51__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__u 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__51__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__54__b 
        = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s1) 
           ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s3));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__54__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__54__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__54__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__54__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__53__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__54__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__53__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__53__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__53__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__53__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__v 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__53__Vfuncout;
    if (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__inv) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p0 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s0) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__u));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p1 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s1) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__v));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p2 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s2) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__u));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p3 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s3) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__v));
    } else {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p0 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s0;
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p1 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s1;
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p2 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s2;
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p3 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__s3;
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__t 
        = ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p0) 
             ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p1)) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p2)) 
           ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p3));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m0 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p0) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__55__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p0) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p1));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__55__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__55__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__55__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__55__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__55__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m1 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p1) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__56__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p1) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p2));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__56__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__56__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__56__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__56__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__56__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m2 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p2) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__57__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p2) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p3));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__57__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__57__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__57__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__57__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__57__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m3 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p3) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__58__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p3) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__p0));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__58__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__58__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__58__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__58__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__58__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__Vfuncout 
        = ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m0) 
             << 0x00000018U) | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m1) 
                                << 0x00000010U)) | 
           (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m2) 
             << 8U) | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__m3)));
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out[1U] 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__50__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__inv 
        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__enc_dec_q;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__col 
        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in[0U];
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s0 
        = (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__col 
           >> 0x18U);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s1 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__col 
                          >> 0x10U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s2 
        = (0x000000ffU & (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__col 
                          >> 8U));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s3 
        = (0x000000ffU & __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__col);
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__61__b 
        = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s0) 
           ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s2));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__61__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__61__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__61__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__61__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__60__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__61__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__60__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__60__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__60__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__60__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__u 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__60__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__63__b 
        = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s1) 
           ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s3));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__63__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__63__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__63__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__63__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__62__b 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__63__Vfuncout;
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__62__Vfuncout 
        = ((0x00000080U & (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__62__b))
            ? (0x1bU ^ (0x000000feU & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__62__b) 
                                       << 1U))) : (0x000000feU 
                                                   & ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__62__b) 
                                                      << 1U)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__v 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__62__Vfuncout;
    if (__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__inv) {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p0 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s0) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__u));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p1 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s1) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__v));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p2 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s2) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__u));
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p3 
            = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s3) 
               ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__v));
    } else {
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p0 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s0;
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p1 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s1;
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p2 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s2;
        __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p3 
            = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__s3;
    }
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__t 
        = ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p0) 
             ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p1)) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p2)) 
           ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p3));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m0 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p0) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__64__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p0) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p1));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__64__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__64__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__64__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__64__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__64__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m1 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p1) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__65__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p1) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p2));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__65__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__65__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__65__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__65__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__65__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m2 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p2) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__66__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p2) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p3));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__66__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__66__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__66__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__66__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__66__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m3 
        = (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p3) 
            ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__t)) 
           ^ ([&]() {
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__67__b 
                    = ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p3) 
                       ^ (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__p0));
                vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__67__Vfuncout 
                    = ((0x00000080U & (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__67__b))
                        ? (0x1bU ^ (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__67__b) 
                                                   << 1U)))
                        : (0x000000feU & ((IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__67__b) 
                                          << 1U)));
            }(), (IData)(vlSelfRef.__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__67__Vfuncout)));
    __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__Vfuncout 
        = ((((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m0) 
             << 0x00000018U) | ((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m1) 
                                << 0x00000010U)) | 
           (((IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m2) 
             << 8U) | (IData)(__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__m3)));
    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out[0U] 
        = __Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_single_col__59__Vfuncout;
    if ((4U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__state_q))) {
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state[0U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk[0U];
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state[1U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk[1U];
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state[2U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk[2U];
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state[3U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk[3U];
    } else if (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__enc_dec_q) {
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state[0U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out[0U];
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state[1U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out[1U];
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state[2U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out[2U];
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state[3U] 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out[3U];
    } else {
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state[0U] 
            = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out[0U] 
               ^ vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_rdata[0U]);
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state[1U] 
            = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out[1U] 
               ^ vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_rdata[1U]);
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state[2U] 
            = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out[2U] 
               ^ vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_rdata[2U]);
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state[3U] 
            = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out[3U] 
               ^ vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_rdata[3U]);
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6 = ((1U 
                                                 & (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                                 ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus[3U]
                                                 : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17 = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4 
                                                 ^ vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5);
    __VdfgRegularize_h6e95ff9d_0_20 = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw2 
                                       ^ vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7 = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw0 
                                                ^ vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_18 = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5 
                                                 ^ vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17);
    __VdfgRegularize_h6e95ff9d_0_21 = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw3 
                                       ^ __VdfgRegularize_h6e95ff9d_0_20);
    if ((2U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))) {
        vlSelfRef.__VdfgRegularize_h6e95ff9d_0_27 = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_15;
        vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28 = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_16;
    } else if ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))) {
        vlSelfRef.__VdfgRegularize_h6e95ff9d_0_27 = __VdfgRegularize_h6e95ff9d_0_20;
        vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28 = __VdfgRegularize_h6e95ff9d_0_21;
    } else {
        vlSelfRef.__VdfgRegularize_h6e95ff9d_0_27 = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_15;
        vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28 = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_16;
    }
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8 = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw1 
                                                ^ vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_35 = (((QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17)) 
                                                  << 0x00000020U) 
                                                 | (QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_18)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_33 = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6 
                                                 ^ vlSelfRef.__VdfgRegularize_h6e95ff9d_0_18);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24 = (((QData)((IData)(__VdfgRegularize_h6e95ff9d_0_20)) 
                                                  << 0x00000020U) 
                                                 | (QData)((IData)(__VdfgRegularize_h6e95ff9d_0_21)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_22 = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4 
                                                 ^ __VdfgRegularize_h6e95ff9d_0_21);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9 = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw2 
                                                ^ vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_34 = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7 
                                                 ^ vlSelfRef.__VdfgRegularize_h6e95ff9d_0_33);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_30 = ((3U 
                                                  == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                  ? __VdfgRegularize_h6e95ff9d_0_20
                                                  : 
                                                 ((2U 
                                                   == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                   ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_25
                                                   : 
                                                  ((0U 
                                                    == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                    ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_22
                                                    : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_23 = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5 
                                                 ^ vlSelfRef.__VdfgRegularize_h6e95ff9d_0_22);
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_31 = ((3U 
                                                  == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                  ? __VdfgRegularize_h6e95ff9d_0_21
                                                  : 
                                                 ((2U 
                                                   == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                   ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_26
                                                   : 
                                                  ((0U 
                                                    == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                    ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_23
                                                    : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_18)));
    vlSelfRef.__VdfgRegularize_h6e95ff9d_0_10 = (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw3 
                                                 ^ vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9);
    if (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en) {
        if ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))) {
            if ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))) {
                vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4_next 
                    = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4;
                vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5_next 
                    = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5;
                vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6_next 
                    = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6;
                vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7_next 
                    = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7;
            } else {
                vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4_next 
                    = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17;
                vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5_next 
                    = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_18;
                vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6_next 
                    = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_33;
                vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7_next 
                    = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_34;
            }
        } else if ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))) {
            if ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))) {
                vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4_next 
                    = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4;
                vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5_next 
                    = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5;
                vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6_next 
                    = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6;
                vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7_next 
                    = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7;
            } else {
                if ((3U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))) {
                    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4_next 
                        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6;
                    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5_next 
                        = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7;
                } else {
                    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4_next 
                        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_27;
                    vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5_next 
                        = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28;
                }
                vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6_next 
                    = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_30;
                vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7_next 
                    = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_31;
            }
        } else if ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))) {
            vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4_next 
                = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4;
            vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5_next 
                = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5;
            vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6_next 
                = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6;
            vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7_next 
                = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7;
        } else if ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))) {
            vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4_next 
                = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4;
            vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5_next 
                = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5;
            vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6_next 
                = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6;
            vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7_next 
                = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7;
        } else {
            vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4_next 
                = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7;
            vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5_next 
                = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8;
            vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6_next 
                = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9;
            vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7_next 
                = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_10;
        }
    } else {
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4_next 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4;
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5_next 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5;
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6_next 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6;
        vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7_next 
            = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7;
    }
}

VL_ATTR_COLD void Vtb_aes_rtl___024root___stl_sequent__TOP__0(Vtb_aes_rtl___024root* vlSelf);
VL_ATTR_COLD void Vtb_aes_rtl___024root____Vm_traceActivitySetAll(Vtb_aes_rtl___024root* vlSelf);
VL_ATTR_COLD void Vtb_aes_rtl___024root___stl_sequent__TOP__1(Vtb_aes_rtl___024root* vlSelf);

VL_ATTR_COLD void Vtb_aes_rtl___024root___eval_stl(Vtb_aes_rtl___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root___eval_stl\n"); );
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((1ULL & vlSelfRef.__VstlTriggered[0U])) {
        Vtb_aes_rtl___024root___stl_sequent__TOP__0(vlSelf);
        Vtb_aes_rtl___024root____Vm_traceActivitySetAll(vlSelf);
        Vtb_aes_rtl___024root___stl_sequent__TOP__1(vlSelf);
        Vtb_aes_rtl___024root___stl_sequent__TOP__2(vlSelf);
    }
}

VL_ATTR_COLD void Vtb_aes_rtl___024root___eval_triggers_vec__stl(Vtb_aes_rtl___024root* vlSelf);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_aes_rtl___024root___dump_triggers__stl(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag);
#endif  // VL_DEBUG
VL_ATTR_COLD bool Vtb_aes_rtl___024root___trigger_anySet__stl(const VlUnpacked<QData/*63:0*/, 1> &in);

VL_ATTR_COLD bool Vtb_aes_rtl___024root___eval_phase__stl(Vtb_aes_rtl___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root___eval_phase__stl\n"); );
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    CData/*0:0*/ __VstlExecute;
    // Body
    Vtb_aes_rtl___024root___eval_triggers_vec__stl(vlSelf);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_aes_rtl___024root___dump_triggers__stl(vlSelfRef.__VstlTriggered, "stl"s);
    }
#endif
    __VstlExecute = Vtb_aes_rtl___024root___trigger_anySet__stl(vlSelfRef.__VstlTriggered);
    if (__VstlExecute) {
        Vtb_aes_rtl___024root___eval_stl(vlSelf);
    }
    return (__VstlExecute);
}

bool Vtb_aes_rtl___024root___trigger_anySet__act(const VlUnpacked<QData/*63:0*/, 1> &in);

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_aes_rtl___024root___dump_triggers__act(const VlUnpacked<QData/*63:0*/, 1> &triggers, const std::string &tag) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root___dump_triggers__act\n"); );
    // Body
    if ((1U & (~ (IData)(Vtb_aes_rtl___024root___trigger_anySet__act(triggers))))) {
        VL_DBG_MSGS("         No '" + tag + "' region triggers active\n");
    }
    if ((1U & (IData)(triggers[0U]))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 0 is active: @(posedge tb_aes_rtl.clk)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 1U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 1 is active: @(negedge tb_aes_rtl.rst_n)\n");
    }
    if ((1U & (IData)((triggers[0U] >> 2U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 2 is active: @([true] __VdlySched.awaitingCurrentTime())\n");
    }
    if ((1U & (IData)((triggers[0U] >> 3U)))) {
        VL_DBG_MSGS("         '" + tag + "' region trigger index 3 is active: @(negedge tb_aes_rtl.clk)\n");
    }
}
#endif  // VL_DEBUG

VL_ATTR_COLD void Vtb_aes_rtl___024root____Vm_traceActivitySetAll(Vtb_aes_rtl___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root____Vm_traceActivitySetAll\n"); );
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vm_traceActivity[0U] = 1U;
    vlSelfRef.__Vm_traceActivity[1U] = 1U;
    vlSelfRef.__Vm_traceActivity[2U] = 1U;
    vlSelfRef.__Vm_traceActivity[3U] = 1U;
    vlSelfRef.__Vm_traceActivity[4U] = 1U;
    vlSelfRef.__Vm_traceActivity[5U] = 1U;
}

VL_ATTR_COLD void Vtb_aes_rtl___024root___ctor_var_reset(Vtb_aes_rtl___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root___ctor_var_reset\n"); );
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const uint64_t __VscopeHash = VL_MURMUR64_HASH(vlSelf->vlNamep);
    vlSelf->tb_aes_rtl__DOT__clk = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 2062907804526523033ull);
    vlSelf->tb_aes_rtl__DOT__rst_n = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 12197700026519342004ull);
    vlSelf->tb_aes_rtl__DOT__zeroize = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10709902181444178970ull);
    vlSelf->tb_aes_rtl__DOT__enc_dec = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16691323113904322826ull);
    vlSelf->tb_aes_rtl__DOT__key_len = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12390600532068945486ull);
    VL_SCOPED_RAND_RESET_W(256, vlSelf->tb_aes_rtl__DOT__key_in, __VscopeHash, 4960761043533958880ull);
    vlSelf->tb_aes_rtl__DOT__key_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 13536386773648416451ull);
    vlSelf->tb_aes_rtl__DOT__key_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 11688998068888978381ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_aes_rtl__DOT__data_in, __VscopeHash, 7777518874790910331ull);
    vlSelf->tb_aes_rtl__DOT__data_in_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7457141950971810743ull);
    vlSelf->tb_aes_rtl__DOT__data_in_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6942885097000100244ull);
    vlSelf->tb_aes_rtl__DOT__data_out_valid = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5302300397749826728ull);
    vlSelf->tb_aes_rtl__DOT__data_out_ready = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 6235346282967817913ull);
    vlSelf->tb_aes_rtl__DOT__busy = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 7563036883677138218ull);
    vlSelf->tb_aes_rtl__DOT__scan_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5381673301767867345ull);
    vlSelf->tb_aes_rtl__DOT__err_cnt = 0;
    vlSelf->tb_aes_rtl__DOT__gate_err_cnt = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__scrub_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3324654294294048976ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__key_load = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8227317698265149258ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__key_exp_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 4324570965756204346ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__key_exp_last = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 9640310940260978049ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__rf_we = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1483396229138073943ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__rf_waddr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12963710850084144305ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__rf_re = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10318823153717966170ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__rf_raddr = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 4417904131565515906ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_aes_rtl__DOT__dut__DOT__rf_rdata, __VscopeHash, 13969740582827842811ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__kexp_sbox_en = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 8042302356726631481ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__data_load = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 16357306546407522428ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__out_clear = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 5417199215577711429ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__state_q = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 2635371981200935148ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__state_d = VL_SCOPED_RAND_RESET_I(3, __VscopeHash, 4141752608420797264ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__scan_en_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 17361569085794100642ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__scan_scrub = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 10270907347463354934ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_exp_done_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3014894587590448616ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_exp_done_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 438406939387868394ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12000110107401163430ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_d = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 17131301255135974400ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__enc_dec_q = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3623894654402031904ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__enc_dec_d = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 1839279597007340899ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 12146221590234153998ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_d = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 13288454167780602324ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__nr_val = VL_SCOPED_RAND_RESET_I(4, __VscopeHash, 7898859493973049424ull);
    VL_ZERO_RESET_W(128, vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT____Vlvbound_h840d6391__0);
    for (int __Vi0 = 0; __Vi0 < 15; ++__Vi0) {
        VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[__Vi0], __VscopeHash, 18267188197945204448ull);
    }
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw0 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 5762558919844411906ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw1 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15727548323692310317ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw2 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1886234820954441332ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw3 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 17782046969835173867ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9410127601904326736ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15009730019701776599ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12339774406213221658ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7 = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 7000411614135006289ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw0_next = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 1147468554968544490ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw1_next = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 10691487621819905121ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw2_next = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 11419177754809693800ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw3_next = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 15385551479759189413ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4_next = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 9600084594457633128ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5_next = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 13720258938932927137ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6_next = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 2898380584557265140ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7_next = VL_SCOPED_RAND_RESET_I(32, __VscopeHash, 12433111280807261126ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__rcon = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6410908764557172265ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__rcon_next = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15917941243511970737ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192 = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 12339190980900007058ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192_next = VL_SCOPED_RAND_RESET_I(2, __VscopeHash, 1853004858201851372ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__data_in_buf, __VscopeHash, 16122713395694739563ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__state_reg, __VscopeHash, 11475147921828659978ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__data_out_reg, __VscopeHash, 15902691896719480335ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__in_round_exec = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 14466635932686222535ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus, __VscopeHash, 9271301972225347991ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus, __VscopeHash, 3765779138878448536ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state, __VscopeHash, 934126035397048541ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk, __VscopeHash, 5511380402265106558ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in, __VscopeHash, 6889810309219900703ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out, __VscopeHash, 7687364095359941881ull);
    VL_SCOPED_RAND_RESET_W(128, vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state, __VscopeHash, 11920791520747404040ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__0__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__1__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__2__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__3__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__4__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__5__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__6__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__7__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__8__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__9__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__10__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__11__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__12__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__13__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__14__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__15__KET____DOT__u_sbox__data_out = 0;
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__is_inv = VL_SCOPED_RAND_RESET_I(1, __VscopeHash, 3203111171408681247ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9024381643858103273ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9506473646149554523ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__1__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12018963846262694316ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__1__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6062528873767943563ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__2__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1444284376591351359ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__2__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7490231649071501196ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__3__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9245942335070968299ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__3__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 2797702868851996973ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__4__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11667154381477018136ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__4__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7900965969638064904ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__5__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1348878007993281897ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__5__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5600583433047272752ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 16093780525884917086ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 9084363932181853199ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__7__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10403814554565675996ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__7__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15770738682935204431ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__8__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6482337337538786768ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__8__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7610802409459551210ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__9__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 15629882390269561602ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__9__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12727700515217664397ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__10__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17673962254363060240ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__10__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 7728959712714283087ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__11__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10820690516398104787ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__11__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 1255027390240421389ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__12__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 10627873763574368725ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__12__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 17158530999882672487ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 6757142076316582023ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 4770422994337179863ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 5178029012863333018ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 8416970913539837600ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_in = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 11628717736716341070ull);
    vlSelf->tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_out = VL_SCOPED_RAND_RESET_I(8, __VscopeHash, 12021992347970681861ull);
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__xtime__22__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__xtime__22__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__xtime__24__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__xtime__24__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__xtime__26__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__xtime__26__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__xtime__28__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__xtime__28__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__xtime__30__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__xtime__30__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__37__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__37__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__38__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__38__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__39__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__39__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__40__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__40__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__46__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__46__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__47__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__47__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__48__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__48__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__49__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__49__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__55__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__55__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__56__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__56__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__57__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__57__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__58__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__58__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__64__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__64__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__65__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__65__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__66__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__66__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__67__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__xtime__67__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__inv_affine__68__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__inv_affine__68__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__fwd_affine__88__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__fwd_affine__88__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__1__KET____DOT__u_sbox__DOT__inv_affine__89__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__1__KET____DOT__u_sbox__DOT__inv_affine__89__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__1__KET____DOT__u_sbox__DOT__fwd_affine__109__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__1__KET____DOT__u_sbox__DOT__fwd_affine__109__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__2__KET____DOT__u_sbox__DOT__inv_affine__110__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__2__KET____DOT__u_sbox__DOT__inv_affine__110__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__2__KET____DOT__u_sbox__DOT__fwd_affine__130__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__2__KET____DOT__u_sbox__DOT__fwd_affine__130__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__3__KET____DOT__u_sbox__DOT__inv_affine__131__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__3__KET____DOT__u_sbox__DOT__inv_affine__131__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__3__KET____DOT__u_sbox__DOT__fwd_affine__151__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__3__KET____DOT__u_sbox__DOT__fwd_affine__151__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__4__KET____DOT__u_sbox__DOT__inv_affine__152__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__4__KET____DOT__u_sbox__DOT__inv_affine__152__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__4__KET____DOT__u_sbox__DOT__fwd_affine__172__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__4__KET____DOT__u_sbox__DOT__fwd_affine__172__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__5__KET____DOT__u_sbox__DOT__inv_affine__173__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__5__KET____DOT__u_sbox__DOT__inv_affine__173__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__5__KET____DOT__u_sbox__DOT__fwd_affine__193__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__5__KET____DOT__u_sbox__DOT__fwd_affine__193__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__inv_affine__194__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__inv_affine__194__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__gf_inv__195__a2 = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__gf_inv__195__a3 = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__gf_mul__202__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__gf_mul__202__p = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__gf_mul__202__aa = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__fwd_affine__214__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__fwd_affine__214__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__7__KET____DOT__u_sbox__DOT__inv_affine__215__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__7__KET____DOT__u_sbox__DOT__inv_affine__215__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__7__KET____DOT__u_sbox__DOT__fwd_affine__235__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__7__KET____DOT__u_sbox__DOT__fwd_affine__235__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__8__KET____DOT__u_sbox__DOT__inv_affine__236__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__8__KET____DOT__u_sbox__DOT__inv_affine__236__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__8__KET____DOT__u_sbox__DOT__fwd_affine__256__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__8__KET____DOT__u_sbox__DOT__fwd_affine__256__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__9__KET____DOT__u_sbox__DOT__inv_affine__257__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__9__KET____DOT__u_sbox__DOT__inv_affine__257__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__9__KET____DOT__u_sbox__DOT__fwd_affine__277__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__9__KET____DOT__u_sbox__DOT__fwd_affine__277__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__10__KET____DOT__u_sbox__DOT__inv_affine__278__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__10__KET____DOT__u_sbox__DOT__inv_affine__278__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__10__KET____DOT__u_sbox__DOT__fwd_affine__298__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__10__KET____DOT__u_sbox__DOT__fwd_affine__298__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__11__KET____DOT__u_sbox__DOT__inv_affine__299__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__11__KET____DOT__u_sbox__DOT__inv_affine__299__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__11__KET____DOT__u_sbox__DOT__fwd_affine__319__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__11__KET____DOT__u_sbox__DOT__fwd_affine__319__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__12__KET____DOT__u_sbox__DOT__inv_affine__320__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__12__KET____DOT__u_sbox__DOT__inv_affine__320__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__12__KET____DOT__u_sbox__DOT__fwd_affine__340__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__12__KET____DOT__u_sbox__DOT__fwd_affine__340__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__inv_affine__341__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__inv_affine__341__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_inv__342__a = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__p = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__gf_mul__344__aa = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__fwd_affine__361__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_affine__362__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__fwd_affine__382__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_affine__383__b = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__Vfuncout = 0;
    vlSelf->__Vfunc_tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__fwd_affine__403__b = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_4 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_5 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_6 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_7 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_8 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_9 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_10 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_11 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_15 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_16 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_17 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_18 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_19 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_22 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_23 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_24 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_25 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_26 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_27 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_28 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_29 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_30 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_31 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_32 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_33 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_34 = 0;
    vlSelf->__VdfgRegularize_h6e95ff9d_0_35 = 0;
    VL_ZERO_RESET_W(128, vlSelf->__VdfgRegularize_h6e95ff9d_0_36);
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VstlTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggered[__Vi0] = 0;
    }
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VactTriggeredAcc[__Vi0] = 0;
    }
    vlSelf->__Vtrigprevexpr___TOP__tb_aes_rtl__DOT__clk__0 = 0;
    vlSelf->__Vtrigprevexpr___TOP__tb_aes_rtl__DOT__rst_n__0 = 0;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        vlSelf->__VnbaTriggered[__Vi0] = 0;
    }
    vlSelf->__Vi = 0;
    for (int __Vi0 = 0; __Vi0 < 6; ++__Vi0) {
        vlSelf->__Vm_traceActivity[__Vi0] = 0;
    }
}
