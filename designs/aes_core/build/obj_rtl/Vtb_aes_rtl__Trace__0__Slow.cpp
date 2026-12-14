// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_aes_rtl__Syms.h"


VL_ATTR_COLD void Vtb_aes_rtl___024root__trace_init_sub__TOP__0(Vtb_aes_rtl___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root__trace_init_sub__TOP__0\n"); );
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    const int c = vlSymsp->__Vm_baseCode;
    tracep->pushPrefix("tb_aes_rtl", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+254,0,"clk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+0,0,"rst_n",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"zeroize",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"enc_dec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"key_len",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declArray(c+4,0,"key_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBit(c+12,0,"key_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"key_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+163,0,"key_exp_done",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+13,0,"data_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+17,0,"data_in_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"data_in_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+21,0,"data_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+41,0,"data_out_valid",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+18,0,"data_out_ready",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"busy",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"scan_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+20,0,"err_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->declBus(c+255,0,"gate_err_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::INT, false,-1, 31,0);
    tracep->pushPrefix("dut", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+254,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+0,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"zeroize",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"enc_dec",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"key_len",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declArray(c+4,0,"key_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBit(c+12,0,"key_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"key_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+163,0,"key_exp_done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+13,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+17,0,"data_in_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"data_in_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+21,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+41,0,"data_out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+18,0,"data_out_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"busy",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"scan_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+164,0,"fsm_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+43,0,"scrub_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+44,0,"key_load",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+45,0,"key_exp_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"key_exp_last",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+165,0,"key_len_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+166,0,"enc_dec_r",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+167,0,"round_cnt",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+47,0,"rf_we",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+48,0,"rf_waddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declArray(c+25,0,"rf_wdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+49,0,"rf_re",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+50,0,"rf_raddr",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declArray(c+51,0,"rf_rdata",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+55,0,"kexp_sbox_en",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+29,0,"kexp_sbox_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+56,0,"kexp_sbox_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBit(c+57,0,"data_load",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+58,0,"out_clear",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->pushPrefix("u_ctrl", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+256,0,"ST_IDLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+257,0,"ST_KEY_EXP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+258,0,"ST_ROUND_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+259,0,"ST_ROUND_N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+260,0,"ST_ROUND_LAST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+261,0,"ST_DONE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+262,0,"ST_ZEROIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+263,0,"KEY_128",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+264,0,"KEY_192",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+265,0,"KEY_256",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+254,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+0,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+1,0,"zeroize",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+19,0,"scan_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+2,0,"enc_dec",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"key_len",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+12,0,"key_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+39,0,"key_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+163,0,"key_exp_done",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+17,0,"data_in_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+40,0,"data_in_ready",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"data_out_valid",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+18,0,"data_out_ready",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+42,0,"busy",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+164,0,"fsm_state",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+43,0,"scrub_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+44,0,"key_load",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+45,0,"key_exp_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"key_exp_last",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+165,0,"key_len_r",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+166,0,"enc_dec_r",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+167,0,"round_cnt",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+47,0,"rf_we",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+48,0,"rf_waddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+49,0,"rf_re",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+50,0,"rf_raddr",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+57,0,"data_load",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+58,0,"out_clear",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+164,0,"state_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+59,0,"state_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+168,0,"scan_en_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+60,0,"scan_scrub",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+163,0,"key_exp_done_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+61,0,"key_exp_done_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+165,0,"key_len_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+62,0,"key_len_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+166,0,"enc_dec_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+63,0,"enc_dec_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+167,0,"round_cnt_q",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+64,0,"round_cnt_d",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBus(c+169,0,"nr_val",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_key_exp", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+254,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+0,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+43,0,"scrub_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+44,0,"key_load",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+45,0,"key_exp_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+46,0,"key_exp_last",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+3,0,"key_len_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+165,0,"key_len_r",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declArray(c+4,0,"key_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 255,0);
    tracep->declBus(c+167,0,"round_cnt",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declBit(c+55,0,"sbox_en",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+29,0,"sbox_in_word",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+56,0,"sbox_out_word",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+25,0,"rk_wdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBus(c+170,0,"kw0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+171,0,"kw1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+172,0,"kw2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+173,0,"kw3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+174,0,"kw4",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+175,0,"kw5",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+176,0,"kw6",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+177,0,"kw7",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+65,0,"kw0_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+66,0,"kw1_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+67,0,"kw2_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+68,0,"kw3_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+30,0,"kw4_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+31,0,"kw5_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+32,0,"kw6_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+33,0,"kw7_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+178,0,"rcon",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+69,0,"rcon_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+179,0,"phase_192",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+70,0,"phase_192_next",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+34,0,"nw0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+35,0,"nw1",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+36,0,"nw2",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+37,0,"nw3",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+38,0,"g_word",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+256,0,"ST_IDLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+257,0,"ST_KEY_EXP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+258,0,"ST_ROUND_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+259,0,"ST_ROUND_N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+260,0,"ST_ROUND_LAST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+261,0,"ST_DONE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+262,0,"ST_ZEROIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+263,0,"KEY_128",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+264,0,"KEY_192",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+265,0,"KEY_256",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->popPrefix();
    tracep->pushPrefix("u_key_rf", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBit(c+254,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+0,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+43,0,"scrub_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+47,0,"we",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+48,0,"waddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declArray(c+25,0,"wdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+49,0,"re",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+50,0,"raddr",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 3,0);
    tracep->declArray(c+51,0,"rdata",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->pushPrefix("rk_mem", VerilatedTracePrefixType::ARRAY_UNPACKED);
    for (int i = 0; i < 15; ++i) {
        tracep->declArray(c+180+i*4,0,"",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, true,(i+0), 127,0);
    }
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("u_round_dp", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+256,0,"ST_IDLE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+257,0,"ST_KEY_EXP",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+258,0,"ST_ROUND_0",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+259,0,"ST_ROUND_N",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+260,0,"ST_ROUND_LAST",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+261,0,"ST_DONE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+262,0,"ST_ZEROIZE",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBus(c+263,0,"KEY_128",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+264,0,"KEY_192",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBus(c+265,0,"KEY_256",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::PARAMETER, VerilatedTraceSigType::LOGIC, false,-1, 1,0);
    tracep->declBit(c+254,0,"clk",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+0,0,"rst_n",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+43,0,"scrub_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+164,0,"fsm_state",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 2,0);
    tracep->declBit(c+166,0,"enc_dec_r",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+57,0,"data_load",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+58,0,"out_clear",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+41,0,"data_out_valid",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+13,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+51,0,"rk_rdata",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+55,0,"kexp_sbox_en",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+29,0,"kexp_sbox_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declBus(c+56,0,"kexp_sbox_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 31,0);
    tracep->declArray(c+21,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+240,0,"data_in_buf",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+244,0,"state_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+248,0,"data_out_reg",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declBit(c+252,0,"in_round_exec",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBit(c+253,0,"sbox_is_inv",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declArray(c+71,0,"sbox_in_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+75,0,"sbox_out_bus",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+79,0,"sr_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+83,0,"sr_xor_rk",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+87,0,"mix_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+91,0,"mix_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->declArray(c+95,0,"round_next_state",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 127,0);
    tracep->pushPrefix("gen_sbox[0]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+99,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+100,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+101,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+102,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[10]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+103,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+104,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+105,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+106,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[11]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+107,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+108,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+109,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+110,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[12]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+111,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+112,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+113,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+114,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[13]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+115,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+116,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+117,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+118,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[14]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+119,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+120,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+121,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+122,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[15]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+123,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+124,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+125,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+126,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[1]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+127,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+128,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+129,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+130,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[2]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+131,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+132,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+133,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+134,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[3]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+135,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+136,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+137,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+138,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[4]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+139,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+140,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+141,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+142,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[5]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+143,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+144,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+145,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+146,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[6]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+147,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+148,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+149,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+150,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[7]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+151,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+152,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+153,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+154,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[8]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+155,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+156,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+157,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+158,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->pushPrefix("gen_sbox[9]", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->pushPrefix("u_sbox", VerilatedTracePrefixType::SCOPE_MODULE);
    tracep->declBus(c+159,0,"data_in",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBit(c+253,0,"is_inv",-1, VerilatedTraceSigDirection::INPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1);
    tracep->declBus(c+160,0,"data_out",-1, VerilatedTraceSigDirection::OUTPUT, VerilatedTraceSigKind::WIRE, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+161,0,"inv_in",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->declBus(c+162,0,"inv_out",-1, VerilatedTraceSigDirection::NONE, VerilatedTraceSigKind::VAR, VerilatedTraceSigType::LOGIC, false,-1, 7,0);
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_aes_rtl___024root__trace_init_top(Vtb_aes_rtl___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root__trace_init_top\n"); );
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_aes_rtl___024root__trace_init_sub__TOP__0(vlSelf, tracep);
}

VL_ATTR_COLD void Vtb_aes_rtl___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
VL_ATTR_COLD void Vtb_aes_rtl___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_aes_rtl___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp);
void Vtb_aes_rtl___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/);

VL_ATTR_COLD void Vtb_aes_rtl___024root__trace_register(Vtb_aes_rtl___024root* vlSelf, VerilatedVcd* tracep) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root__trace_register\n"); );
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    tracep->addConstCb(&Vtb_aes_rtl___024root__trace_const_0, 0, vlSelf);
    tracep->addFullCb(&Vtb_aes_rtl___024root__trace_full_0, 0, vlSelf);
    tracep->addChgCb(&Vtb_aes_rtl___024root__trace_chg_0, 0, vlSelf);
    tracep->addCleanupCb(&Vtb_aes_rtl___024root__trace_cleanup, vlSelf);
}

VL_ATTR_COLD void Vtb_aes_rtl___024root__trace_const_0_sub_0(Vtb_aes_rtl___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_aes_rtl___024root__trace_const_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root__trace_const_0\n"); );
    // Body
    Vtb_aes_rtl___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_aes_rtl___024root*>(voidSelf);
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_aes_rtl___024root__trace_const_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_aes_rtl___024root__trace_const_0_sub_0(Vtb_aes_rtl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root__trace_const_0_sub_0\n"); );
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullCData(oldp+256,(0U),3);
    bufp->fullCData(oldp+257,(1U),3);
    bufp->fullCData(oldp+258,(2U),3);
    bufp->fullCData(oldp+259,(3U),3);
    bufp->fullCData(oldp+260,(4U),3);
    bufp->fullCData(oldp+261,(5U),3);
    bufp->fullCData(oldp+262,(6U),3);
    bufp->fullCData(oldp+263,(0U),2);
    bufp->fullCData(oldp+264,(1U),2);
    bufp->fullCData(oldp+265,(2U),2);
}

VL_ATTR_COLD void Vtb_aes_rtl___024root__trace_full_0_sub_0(Vtb_aes_rtl___024root* vlSelf, VerilatedVcd::Buffer* bufp);

VL_ATTR_COLD void Vtb_aes_rtl___024root__trace_full_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root__trace_full_0\n"); );
    // Body
    Vtb_aes_rtl___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_aes_rtl___024root*>(voidSelf);
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    Vtb_aes_rtl___024root__trace_full_0_sub_0((&vlSymsp->TOP), bufp);
}

VL_ATTR_COLD void Vtb_aes_rtl___024root__trace_full_0_sub_0(Vtb_aes_rtl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root__trace_full_0_sub_0\n"); );
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<4>/*127:0*/ __Vtemp_30;
    VlWide<4>/*127:0*/ __Vtemp_32;
    VlWide<4>/*127:0*/ __Vtemp_34;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode);
    bufp->fullBit(oldp+0,(vlSelfRef.tb_aes_rtl__DOT__rst_n));
    bufp->fullBit(oldp+1,(vlSelfRef.tb_aes_rtl__DOT__zeroize));
    bufp->fullBit(oldp+2,(vlSelfRef.tb_aes_rtl__DOT__enc_dec));
    bufp->fullCData(oldp+3,(vlSelfRef.tb_aes_rtl__DOT__key_len),2);
    bufp->fullWData(oldp+4,(vlSelfRef.tb_aes_rtl__DOT__key_in),256);
    bufp->fullBit(oldp+12,(vlSelfRef.tb_aes_rtl__DOT__key_valid));
    bufp->fullWData(oldp+13,(vlSelfRef.tb_aes_rtl__DOT__data_in),128);
    bufp->fullBit(oldp+17,(vlSelfRef.tb_aes_rtl__DOT__data_in_valid));
    bufp->fullBit(oldp+18,(vlSelfRef.tb_aes_rtl__DOT__data_out_ready));
    bufp->fullBit(oldp+19,(vlSelfRef.tb_aes_rtl__DOT__scan_en));
    bufp->fullIData(oldp+20,(vlSelfRef.tb_aes_rtl__DOT__err_cnt),32);
    if (vlSelfRef.tb_aes_rtl__DOT__data_out_valid) {
        __Vtemp_2[0U] = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__data_out_reg[0U];
        __Vtemp_2[1U] = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__data_out_reg[1U];
        __Vtemp_2[2U] = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__data_out_reg[2U];
        __Vtemp_2[3U] = vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__data_out_reg[3U];
    } else {
        __Vtemp_2[0U] = 0U;
        __Vtemp_2[1U] = 0U;
        __Vtemp_2[2U] = 0U;
        __Vtemp_2[3U] = 0U;
    }
    bufp->fullWData(oldp+21,(__Vtemp_2),128);
    __Vtemp_30[3U] = ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                       ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                           ? (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_32 
                                      >> 0x00000020U))
                           : ((3U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                               ? (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_29 
                                          >> 0x00000020U))
                               : ((2U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                   ? (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_19 
                                              >> 0x00000020U))
                                   : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                       ? (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24 
                                                  >> 0x00000020U))
                                       : (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_19 
                                                  >> 0x00000020U))))))
                       : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                           ? (IData)(((((QData)((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw0)) 
                                        << 0x00000020U) 
                                       | (QData)((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw1))) 
                                      >> 0x00000020U))
                           : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                               ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_36[3U]
                               : (IData)(((((QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7)) 
                                            << 0x00000020U) 
                                           | (QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))) 
                                          >> 0x00000020U)))));
    __Vtemp_32[2U] = ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                       ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                           ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_36[2U]
                           : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_35))
                       : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                           ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                               ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_32)
                               : ((3U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                   ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_29)
                                   : ((2U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                       ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_19)
                                       : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                           ? (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24)
                                           : (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_19)))))
                           : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                               ? (IData)((((QData)((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw0)) 
                                           << 0x00000020U) 
                                          | (QData)((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw1))))
                               : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                   ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_36[2U]
                                   : (IData)((((QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7)) 
                                               << 0x00000020U) 
                                              | (QData)((IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))))))));
    if (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en) {
        if ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))) {
            if ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))) {
                __Vtemp_34[0U] = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_36[0U];
                __Vtemp_34[1U] = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_36[1U];
                __Vtemp_34[2U] = __Vtemp_32[2U];
                __Vtemp_34[3U] = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_36[3U];
            } else {
                __Vtemp_34[0U] = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_34;
                __Vtemp_34[1U] = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_33;
                __Vtemp_34[2U] = __Vtemp_32[2U];
                __Vtemp_34[3U] = (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_35 
                                          >> 0x00000020U));
            }
        } else {
            if ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))) {
                if ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))) {
                    __Vtemp_34[0U] = (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_11);
                    __Vtemp_34[1U] = (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_11 
                                              >> 0x00000020U));
                } else if ((3U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))) {
                    __Vtemp_34[0U] = (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24);
                    __Vtemp_34[1U] = (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24 
                                              >> 0x00000020U));
                } else if ((2U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))) {
                    __Vtemp_34[0U] = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_26;
                    __Vtemp_34[1U] = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_25;
                } else if ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))) {
                    __Vtemp_34[0U] = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_23;
                    __Vtemp_34[1U] = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_22;
                } else {
                    __Vtemp_34[0U] = (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_35);
                    __Vtemp_34[1U] = (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_35 
                                              >> 0x00000020U));
                }
            } else if ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))) {
                __Vtemp_34[0U] = (IData)(vlSelfRef.__VdfgRegularize_h6e95ff9d_0_32);
                __Vtemp_34[1U] = (IData)((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_32 
                                          >> 0x00000020U));
            } else if ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))) {
                __Vtemp_34[0U] = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_36[0U];
                __Vtemp_34[1U] = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_36[1U];
            } else {
                __Vtemp_34[0U] = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_10;
                __Vtemp_34[1U] = vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9;
            }
            __Vtemp_34[2U] = __Vtemp_32[2U];
            __Vtemp_34[3U] = __Vtemp_30[3U];
        }
    } else {
        __Vtemp_34[0U] = 0U;
        __Vtemp_34[1U] = 0U;
        __Vtemp_34[2U] = 0U;
        __Vtemp_34[3U] = 0U;
    }
    bufp->fullWData(oldp+25,(__Vtemp_34),128);
    bufp->fullIData(oldp+29,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                               ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                   ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                       ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)
                                   : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                       ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? 0U : (
                                                   (3U 
                                                    == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                    ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4
                                                    : 
                                                   ((2U 
                                                     == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                     ? 0U
                                                     : 
                                                    ((0U 
                                                      == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                      ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4
                                                      : 
                                                     ((vlSelfRef.__VdfgRegularize_h6e95ff9d_0_16 
                                                       << 8U) 
                                                      | (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_16 
                                                         >> 0x00000018U))))))
                                       : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? 0U : (
                                                   (1U 
                                                    == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                                    ? 0U
                                                    : 
                                                   ((1U 
                                                     & (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                                     ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7
                                                     : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)))))
                               : 0U)),32);
    bufp->fullIData(oldp+30,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                               ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                   ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                       ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4
                                       : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17)
                                   : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                       ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4
                                           : ((3U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                               ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6
                                               : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_27))
                                       : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4
                                           : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                               ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4
                                               : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))))
                               : vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4)),32);
    bufp->fullIData(oldp+31,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                               ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                   ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                       ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5
                                       : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_18)
                                   : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                       ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5
                                           : ((3U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                               ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7
                                               : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28))
                                       : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5
                                           : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                               ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5
                                               : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))))
                               : vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5)),32);
    bufp->fullIData(oldp+32,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                               ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                   ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                       ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6
                                       : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_33)
                                   : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                       ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6
                                           : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_30)
                                       : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6
                                           : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                               ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6
                                               : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9))))
                               : vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6)),32);
    bufp->fullIData(oldp+33,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                               ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                   ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                       ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7
                                       : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_34)
                                   : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                       ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7
                                           : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_31)
                                       : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7
                                           : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                               ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7
                                               : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_10))))
                               : vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7)),32);
    bufp->fullIData(oldp+34,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                               ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                   ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                       ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17)
                                   : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                       ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? 0U : (
                                                   (3U 
                                                    == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                    ? 0U
                                                    : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_27))
                                       : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? 0U : (
                                                   (1U 
                                                    == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                                    ? 0U
                                                    : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))))
                               : 0U)),32);
    bufp->fullIData(oldp+35,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                               ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                   ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                       ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_18)
                                   : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                       ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? 0U : (
                                                   (3U 
                                                    == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                    ? 0U
                                                    : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28))
                                       : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? 0U : (
                                                   (1U 
                                                    == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                                    ? 0U
                                                    : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))))
                               : 0U)),32);
    bufp->fullIData(oldp+36,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                               ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                   ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                       ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_33)
                                   : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                       ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_30)
                                       : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? 0U : (
                                                   (1U 
                                                    == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                                    ? 0U
                                                    : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9))))
                               : 0U)),32);
    bufp->fullIData(oldp+37,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                               ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                   ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                       ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_34)
                                   : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                       ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_31)
                                       : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? 0U : (
                                                   (1U 
                                                    == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                                    ? 0U
                                                    : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_10))))
                               : 0U)),32);
    bufp->fullIData(oldp+38,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                               ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                   ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                       ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)
                                   : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                       ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? 0U : (
                                                   (3U 
                                                    == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                    ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5
                                                    : 
                                                   ((2U 
                                                     == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                     ? 0U
                                                     : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))
                                       : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                           ? 0U : (
                                                   (1U 
                                                    == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                                    ? 0U
                                                    : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))
                               : 0U)),32);
    bufp->fullBit(oldp+39,(vlSelfRef.tb_aes_rtl__DOT__key_ready));
    bufp->fullBit(oldp+40,(vlSelfRef.tb_aes_rtl__DOT__data_in_ready));
    bufp->fullBit(oldp+41,(vlSelfRef.tb_aes_rtl__DOT__data_out_valid));
    bufp->fullBit(oldp+42,(vlSelfRef.tb_aes_rtl__DOT__busy));
    bufp->fullBit(oldp+43,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__scrub_en));
    bufp->fullBit(oldp+44,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_load));
    bufp->fullBit(oldp+45,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en));
    bufp->fullBit(oldp+46,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_last));
    bufp->fullBit(oldp+47,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_we));
    bufp->fullCData(oldp+48,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_waddr),4);
    bufp->fullBit(oldp+49,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_re));
    bufp->fullCData(oldp+50,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_raddr),4);
    bufp->fullWData(oldp+51,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_rdata),128);
    bufp->fullBit(oldp+55,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__kexp_sbox_en));
    bufp->fullIData(oldp+56,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus[3U]),32);
    bufp->fullBit(oldp+57,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__data_load));
    bufp->fullBit(oldp+58,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__out_clear));
    bufp->fullCData(oldp+59,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__state_d),3);
    bufp->fullBit(oldp+60,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__scan_scrub));
    bufp->fullBit(oldp+61,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_exp_done_d));
    bufp->fullCData(oldp+62,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_d),2);
    bufp->fullBit(oldp+63,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__enc_dec_d));
    bufp->fullCData(oldp+64,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_d),4);
    bufp->fullIData(oldp+65,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw0_next),32);
    bufp->fullIData(oldp+66,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw1_next),32);
    bufp->fullIData(oldp+67,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw2_next),32);
    bufp->fullIData(oldp+68,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw3_next),32);
    bufp->fullCData(oldp+69,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__rcon_next),8);
    bufp->fullCData(oldp+70,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192_next),2);
    bufp->fullWData(oldp+71,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus),128);
    bufp->fullWData(oldp+75,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus),128);
    bufp->fullWData(oldp+79,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state),128);
    bufp->fullWData(oldp+83,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk),128);
    bufp->fullWData(oldp+87,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in),128);
    bufp->fullWData(oldp+91,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out),128);
    bufp->fullWData(oldp+95,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state),128);
    bufp->fullCData(oldp+99,((vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[3U] 
                              >> 0x00000018U)),8);
    bufp->fullCData(oldp+100,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__0__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+101,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+102,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+103,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[1U] 
                                              >> 8U))),8);
    bufp->fullCData(oldp+104,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__10__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+105,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__10__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+106,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__10__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+107,((0x000000ffU & vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[1U])),8);
    bufp->fullCData(oldp+108,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__11__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+109,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__11__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+110,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__11__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+111,((vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[0U] 
                               >> 0x00000018U)),8);
    bufp->fullCData(oldp+112,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__12__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+113,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__12__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+114,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__12__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+115,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[0U] 
                                              >> 0x00000010U))),8);
    bufp->fullCData(oldp+116,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__13__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+117,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+118,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+119,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[0U] 
                                              >> 8U))),8);
    bufp->fullCData(oldp+120,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__14__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+121,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+122,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+123,((0x000000ffU & vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[0U])),8);
    bufp->fullCData(oldp+124,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__15__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+125,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+126,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+127,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[3U] 
                                              >> 0x00000010U))),8);
    bufp->fullCData(oldp+128,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__1__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+129,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__1__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+130,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__1__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+131,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[3U] 
                                              >> 8U))),8);
    bufp->fullCData(oldp+132,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__2__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+133,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__2__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+134,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__2__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+135,((0x000000ffU & vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[3U])),8);
    bufp->fullCData(oldp+136,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__3__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+137,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__3__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+138,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__3__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+139,((vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[2U] 
                               >> 0x00000018U)),8);
    bufp->fullCData(oldp+140,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__4__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+141,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__4__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+142,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__4__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+143,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[2U] 
                                              >> 0x00000010U))),8);
    bufp->fullCData(oldp+144,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__5__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+145,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__5__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+146,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__5__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+147,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[2U] 
                                              >> 8U))),8);
    bufp->fullCData(oldp+148,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__6__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+149,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+150,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+151,((0x000000ffU & vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[2U])),8);
    bufp->fullCData(oldp+152,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__7__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+153,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__7__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+154,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__7__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+155,((vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[1U] 
                               >> 0x00000018U)),8);
    bufp->fullCData(oldp+156,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__8__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+157,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__8__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+158,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__8__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullCData(oldp+159,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[1U] 
                                              >> 0x00000010U))),8);
    bufp->fullCData(oldp+160,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__9__KET____DOT__u_sbox__data_out),8);
    bufp->fullCData(oldp+161,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__9__KET____DOT__u_sbox__DOT__inv_in),8);
    bufp->fullCData(oldp+162,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__9__KET____DOT__u_sbox__DOT__inv_out),8);
    bufp->fullBit(oldp+163,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_exp_done_q));
    bufp->fullCData(oldp+164,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__state_q),3);
    bufp->fullCData(oldp+165,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q),2);
    bufp->fullBit(oldp+166,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__enc_dec_q));
    bufp->fullCData(oldp+167,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q),4);
    bufp->fullBit(oldp+168,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__scan_en_d));
    bufp->fullCData(oldp+169,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__nr_val),4);
    bufp->fullIData(oldp+170,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw0),32);
    bufp->fullIData(oldp+171,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw1),32);
    bufp->fullIData(oldp+172,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw2),32);
    bufp->fullIData(oldp+173,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw3),32);
    bufp->fullIData(oldp+174,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4),32);
    bufp->fullIData(oldp+175,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5),32);
    bufp->fullIData(oldp+176,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6),32);
    bufp->fullIData(oldp+177,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7),32);
    bufp->fullCData(oldp+178,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__rcon),8);
    bufp->fullCData(oldp+179,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192),2);
    bufp->fullWData(oldp+180,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[0]),128);
    bufp->fullWData(oldp+184,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[1]),128);
    bufp->fullWData(oldp+188,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[2]),128);
    bufp->fullWData(oldp+192,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[3]),128);
    bufp->fullWData(oldp+196,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[4]),128);
    bufp->fullWData(oldp+200,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[5]),128);
    bufp->fullWData(oldp+204,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[6]),128);
    bufp->fullWData(oldp+208,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[7]),128);
    bufp->fullWData(oldp+212,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[8]),128);
    bufp->fullWData(oldp+216,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[9]),128);
    bufp->fullWData(oldp+220,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[10]),128);
    bufp->fullWData(oldp+224,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[11]),128);
    bufp->fullWData(oldp+228,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[12]),128);
    bufp->fullWData(oldp+232,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[13]),128);
    bufp->fullWData(oldp+236,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[14]),128);
    bufp->fullWData(oldp+240,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__data_in_buf),128);
    bufp->fullWData(oldp+244,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__state_reg),128);
    bufp->fullWData(oldp+248,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__data_out_reg),128);
    bufp->fullBit(oldp+252,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__in_round_exec));
    bufp->fullBit(oldp+253,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__is_inv));
    bufp->fullBit(oldp+254,(vlSelfRef.tb_aes_rtl__DOT__clk));
    bufp->fullIData(oldp+255,(vlSelfRef.tb_aes_rtl__DOT__gate_err_cnt),32);
}
