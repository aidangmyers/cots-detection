// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_aes_netlist__Syms.h"


void Vtb_aes_netlist___024root__trace_chg_0_sub_0(Vtb_aes_netlist___024root* vlSelf, VerilatedVcd::Buffer* bufp);
void Vtb_aes_netlist___024root__trace_chg_0_sub_1(Vtb_aes_netlist___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_aes_netlist___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_netlist___024root__trace_chg_0\n"); );
    // Body
    Vtb_aes_netlist___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_aes_netlist___024root*>(voidSelf);
    Vtb_aes_netlist__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtb_aes_netlist___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
    Vtb_aes_netlist___024root__trace_chg_0_sub_1((&vlSymsp->TOP), bufp);
}

void Vtb_aes_netlist___024root__trace_chg_0_sub_0(Vtb_aes_netlist___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_netlist___024root__trace_chg_0_sub_0\n"); );
    Vtb_aes_netlist__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_aes_netlist__DOT__rst_n));
        bufp->chgBit(oldp+1,(vlSelfRef.tb_aes_netlist__DOT__zeroize));
        bufp->chgBit(oldp+2,(vlSelfRef.tb_aes_netlist__DOT__enc_dec));
        bufp->chgCData(oldp+3,(vlSelfRef.tb_aes_netlist__DOT__key_len),2);
        bufp->chgWData(oldp+4,(vlSelfRef.tb_aes_netlist__DOT__key_in),256);
        bufp->chgBit(oldp+12,(vlSelfRef.tb_aes_netlist__DOT__key_valid));
        bufp->chgWData(oldp+13,(vlSelfRef.tb_aes_netlist__DOT__data_in),128);
        bufp->chgBit(oldp+17,(vlSelfRef.tb_aes_netlist__DOT__data_in_valid));
        bufp->chgBit(oldp+18,(vlSelfRef.tb_aes_netlist__DOT__data_out_ready));
        bufp->chgBit(oldp+19,(vlSelfRef.tb_aes_netlist__DOT__scan_en));
        bufp->chgIData(oldp+20,(vlSelfRef.tb_aes_netlist__DOT__err_cnt),32);
    }
    if (VL_UNLIKELY(((((((vlSelfRef.__Vm_traceActivity[1U] 
                          | vlSelfRef.__Vm_traceActivity[2U]) 
                         | vlSelfRef.__Vm_traceActivity[3U]) 
                        | vlSelfRef.__Vm_traceActivity[4U]) 
                       | vlSelfRef.__Vm_traceActivity[5U]) 
                      | vlSelfRef.__Vm_traceActivity[6U])))) {
        bufp->chgBit(oldp+21,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw0_next__BRA__0__KET__))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & ((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | vlSelfRef.tb_aes_netlist__DOT__key_in[3U]) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                             | vlSelfRef.tb_aes_netlist__DOT__key_in[5U]))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06753_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04881_))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04896_) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))))))))))))))));
        bufp->chgBit(oldp+22,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b10__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x0000000aU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x0000000aU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x0000000aU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06529_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03130_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03146_)))))))))))))));
        bufp->chgBit(oldp+23,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b11__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x0000000bU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x0000000bU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x0000000bU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06506_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03090_))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03105_) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))))))))))))))));
        bufp->chgBit(oldp+24,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b12__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x0000000cU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x0000000cU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x0000000cU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06484_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03052_))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03067_))))))))))))))));
        bufp->chgBit(oldp+25,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b13__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x0000000dU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                              >> 0x0000000dU)) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                                >> 0x0000000dU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06461_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03006_))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03013_) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))))))))))))))));
        bufp->chgBit(oldp+26,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b14__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x0000000eU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                              >> 0x0000000eU)) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                                >> 0x0000000eU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06438_))) 
                                                      & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02939_) 
                                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02954_)))))))))))))));
        bufp->chgBit(oldp+27,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b15__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x0000000fU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x0000000fU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x0000000fU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06415_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02858_))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02873_))))))))))))))));
        bufp->chgBit(oldp+28,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b16__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x00000010U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                              >> 0x00000010U)) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                                >> 0x00000010U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06393_))) 
                                                      & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37956_) 
                                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37971_)))))))))))))));
        bufp->chgBit(oldp+29,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b17__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                        | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                           >> 0x00000011U)) 
                                                       & (((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                              >> 0x00000011U)) 
                                                          & ((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                              >> 0x00000011U) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06371_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37934_) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                            & (~ 
                                                               ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37919_))))))))))))))));
        bufp->chgBit(oldp+30,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b18__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x00000012U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x00000012U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x00000012U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06349_))) 
                                                      & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37881_) 
                                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37896_)))))))))))))));
        bufp->chgBit(oldp+31,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b19__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x00000013U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x00000013U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x00000013U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06326_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37842_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37857_)))))))))))))));
        bufp->chgBit(oldp+32,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b1__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 1U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                              >> 1U)) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                                >> 1U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06731_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04858_))) 
                                                            & (~ 
                                                               ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04843_))))))))))))))));
        bufp->chgBit(oldp+33,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b20__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x00000014U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x00000014U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x00000014U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06304_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37805_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37820_)))))))))))))));
        bufp->chgBit(oldp+34,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b21__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x00000015U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x00000015U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x00000015U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06281_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37751_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37766_)))))))))))))));
        bufp->chgBit(oldp+35,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b22__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x00000016U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x00000016U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x00000016U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06258_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37692_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37708_)))))))))))))));
        bufp->chgBit(oldp+36,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b23__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x00000017U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x00000017U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x00000017U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06235_))) 
                                                      & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37611_) 
                                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37626_)))))))))))))));
        bufp->chgBit(oldp+37,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b24__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x00000018U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x00000018U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x00000018U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06212_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36304_))) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36313_) 
                                                              & (~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+38,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b25__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x00000019U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x00000019U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x00000019U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06188_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05284_) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05294_) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)))))))))))))));
        bufp->chgBit(oldp+39,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b26__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x0000001aU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                              >> 0x0000001aU)) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                                >> 0x0000001aU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06165_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05235_)) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05245_))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+40,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b27__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x0000001bU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x0000001bU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x0000001bU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06139_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05189_)) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05199_))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+41,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b28__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x0000001cU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x0000001cU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x0000001cU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06114_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05142_) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05152_) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)))))))))))))));
        bufp->chgBit(oldp+42,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b29__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x0000001dU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x0000001dU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x0000001dU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06089_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05093_)) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05103_) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)))))))))))))));
        bufp->chgBit(oldp+43,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b2__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 2U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 2U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 2U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06709_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04820_) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04804_))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+44,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b30__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x0000001eU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x0000001eU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x0000001eU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06064_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05027_))) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05037_) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)))))))))))))));
        bufp->chgBit(oldp+45,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b31__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 0x0000001fU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 0x0000001fU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x0000001fU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34297_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04957_) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04967_))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+46,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b3__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 3U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 3U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 3U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06687_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04766_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04781_)))))))))))))));
        bufp->chgBit(oldp+47,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b4__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 4U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 4U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 4U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06665_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04743_) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04728_))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+48,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b5__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 5U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                              >> 5U)) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                                >> 5U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06643_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04689_) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                            & (~ 
                                                               ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04674_))))))))))))))));
        bufp->chgBit(oldp+49,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b6__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 6U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 6U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 6U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06620_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04636_)) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04620_) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)))))))))))))));
        bufp->chgBit(oldp+50,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b7__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 7U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 7U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 7U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06597_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04535_) 
                                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04550_)))))))))))))));
        bufp->chgBit(oldp+51,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b8__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                         >> 8U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                              >> 8U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 8U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06574_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03207_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03222_)))))))))))))));
        bufp->chgBit(oldp+52,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b9__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                        | (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                           >> 9U)) 
                                                       & (((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                            >> 9U) 
                                                           | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 9U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06552_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03169_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03184_)))))))))))))));
        bufp->chgBit(oldp+53,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw1_next__BRA__0__KET__))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                        | vlSelfRef.tb_aes_netlist__DOT__key_in[4U]) 
                                                       & ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                           | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | vlSelfRef.tb_aes_netlist__DOT__key_in[2U]))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07446_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                           & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37997_)) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35014_))))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04897_))) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04905_))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+54,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b10__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x0000000aU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x0000000aU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x0000000aU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07234_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03147_)) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03155_)))))))))))))));
        bufp->chgBit(oldp+55,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b11__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x0000000bU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x0000000bU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x0000000bU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07210_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36444_) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35014_))))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03114_))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03106_))))))))))))))));
        bufp->chgBit(oldp+56,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b12__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x0000000cU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x0000000cU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x0000000cU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07189_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36348_) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35014_))))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03076_))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03068_))))))))))))))));
        bufp->chgBit(oldp+57,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b13__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x0000000dU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x0000000dU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x0000000dU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07168_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                           & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36419_)) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35014_))))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03022_))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03014_))))))))))))))));
        bufp->chgBit(oldp+58,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b14__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x0000000eU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                              >> 0x0000000eU)) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                                >> 0x0000000eU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07149_))) 
                                                      & ((~ 
                                                          ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02963_))) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02955_) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+59,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b15__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x0000000fU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                              >> 0x0000000fU)) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                                >> 0x0000000fU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07125_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                           & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36393_)) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35014_))))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02882_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02874_)))))))))))))));
        bufp->chgBit(oldp+60,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b16__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x00000010U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x00000010U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x00000010U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07105_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37980_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37972_)))))))))))))));
        bufp->chgBit(oldp+61,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b17__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                        | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                           >> 0x00000011U)) 
                                                       & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                            >> 0x00000011U) 
                                                           | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x00000011U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07085_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37935_))) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37943_))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+62,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b18__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x00000012U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x00000012U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x00000012U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07061_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35087_) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35014_))))) 
                                                      & ((~ 
                                                          ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37905_))) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37897_) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+63,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b19__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x00000013U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x00000013U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x00000013U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07042_))) 
                                                      & ((~ 
                                                          ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37866_))) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37858_) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+64,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b1__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 1U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 1U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 1U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07427_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04859_))) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04867_))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+65,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b20__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x00000014U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x00000014U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x00000014U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07018_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35102_) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35014_))))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37829_))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37821_) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))))))))))))))));
        bufp->chgBit(oldp+66,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b21__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x00000015U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x00000015U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x00000015U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06997_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35019_) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35014_))))) 
                                                      & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37767_)) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37775_)))))))))))))));
        bufp->chgBit(oldp+67,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b22__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x00000016U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x00000016U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x00000016U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06979_))) 
                                                      & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37709_)) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37717_)))))))))))))));
        bufp->chgBit(oldp+68,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b23__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                        | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                           >> 0x00000017U)) 
                                                       & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                            >> 0x00000017U) 
                                                           | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x00000017U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06953_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35116_) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35014_))))) 
                                                      & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37627_)) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37635_)))))))))))))));
        bufp->chgBit(oldp+69,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b24__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x00000018U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x00000018U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x00000018U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06933_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36305_))) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36331_) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)))))))))))))));
        bufp->chgBit(oldp+70,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b25__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x00000019U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x00000019U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x00000019U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06912_))) 
                                                      & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05285_)) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05295_))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+71,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b26__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x0000001aU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x0000001aU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x0000001aU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06889_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05236_)) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05246_) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)))))))))))))));
        bufp->chgBit(oldp+72,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b27__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x0000001bU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x0000001bU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x0000001bU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06868_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05190_) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05200_))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+73,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b28__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x0000001cU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                              >> 0x0000001cU)) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                                >> 0x0000001cU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06849_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05143_))) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05153_))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+74,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b29__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x0000001dU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x0000001dU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x0000001dU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06820_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05094_) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                            & (~ 
                                                               ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05104_))))))))))))))));
        bufp->chgBit(oldp+75,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b2__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 2U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 2U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 2U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07403_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___38006_) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35014_))))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04829_))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04821_))))))))))))))));
        bufp->chgBit(oldp+76,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b30__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                        | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                           >> 0x0000001eU)) 
                                                       & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                            >> 0x0000001eU) 
                                                           | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x0000001eU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06797_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05028_))) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05038_))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+77,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b31__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 0x0000001fU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 0x0000001fU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 0x0000001fU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06775_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04958_))) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04968_) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)))))))))))))));
        bufp->chgBit(oldp+78,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b3__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 3U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 3U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 3U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07384_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04790_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04782_)))))))))))))));
        bufp->chgBit(oldp+79,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b4__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 4U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 4U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 4U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07360_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___38074_) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35014_))))) 
                                                      & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04744_)) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04752_) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)))))))))))))));
        bufp->chgBit(oldp+80,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b5__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 5U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                              >> 5U)) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                                >> 5U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07339_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                           & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___38017_)) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35014_))))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04690_))) 
                                                            & (~ 
                                                               ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04698_))))))))))))))));
        bufp->chgBit(oldp+81,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b6__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 6U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 6U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 6U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07318_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___38048_) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35014_))))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04645_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04637_)))))))))))))));
        bufp->chgBit(oldp+82,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b7__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 7U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 7U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 7U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07297_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                           & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___38088_)) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35014_))))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04551_) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04559_))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+83,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b8__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 8U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 8U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 8U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07278_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03231_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03223_)))))))))))))));
        bufp->chgBit(oldp+84,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b9__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                         >> 9U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                              >> 9U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                >> 9U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07256_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03185_) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                            & (~ 
                                                               ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03193_))))))))))))))));
        bufp->chgBit(oldp+85,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw6__BRA__0__KET__))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | vlSelfRef.tb_aes_netlist__DOT__key_in[3U]) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | vlSelfRef.tb_aes_netlist__DOT__key_in[1U]))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04893_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04906_))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04898_))))))))))))))));
        bufp->chgBit(oldp+86,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b10__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & ((~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                          & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03156_))) 
                                                        & (~ 
                                                           ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03148_) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)))))) 
                                                   | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03143_))) 
                                                 | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                         >> 0x0000000aU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                              >> 0x0000000aU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                >> 0x0000000aU)))))))))))));
        bufp->chgBit(oldp+87,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b11__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                  & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                       >> 0x0000000bU) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                     & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                         | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                            >> 0x0000000bU)) 
                                                        & ((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                              >> 0x0000000bU))))) 
                                                 | ((~ 
                                                     ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03102_) 
                                                      & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                    & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03115_) 
                                                           | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                          & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03107_)))))))))))));
        bufp->chgBit(oldp+88,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b12__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                  & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                       >> 0x0000000cU) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                     & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                         | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                            >> 0x0000000cU)) 
                                                        & ((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                              >> 0x0000000cU))))) 
                                                 | ((~ 
                                                     ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03064_) 
                                                      & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                    & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03077_) 
                                                           | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                          & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03069_)))))))))))));
        bufp->chgBit(oldp+89,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b13__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                         >> 0x0000000dU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                              >> 0x0000000dU)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                >> 0x0000000dU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03010_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03023_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03015_)))))))))))))));
        bufp->chgBit(oldp+90,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b14__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                        | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                           >> 0x0000000eU)) 
                                                       & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                            >> 0x0000000eU) 
                                                           | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                >> 0x0000000eU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02951_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02964_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02956_)))))))))))))));
        bufp->chgBit(oldp+91,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b15__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                         >> 0x0000000fU) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                              >> 0x0000000fU)) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x0000000fU)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02870_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02883_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02875_)))))))))))))));
        bufp->chgBit(oldp+92,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b16__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                         >> 0x00000010U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                              >> 0x00000010U)) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                >> 0x00000010U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37968_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37973_) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37981_))) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+93,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b17__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                         >> 0x00000011U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                              >> 0x00000011U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                >> 0x00000011U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37931_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37944_) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                            & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37936_)))))))))))))));
        bufp->chgBit(oldp+94,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b18__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                  & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                       >> 0x00000012U) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                     & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                         | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                            >> 0x00000012U)) 
                                                        & ((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                              >> 0x00000012U))))) 
                                                 | ((~ 
                                                     ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37893_) 
                                                      & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                    & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37906_) 
                                                           | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                          & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37898_)))))))))))));
        bufp->chgBit(oldp+95,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b19__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                        | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                           >> 0x00000013U)) 
                                                       & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                            >> 0x00000013U) 
                                                           | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                >> 0x00000013U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37854_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37867_))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37859_))))))))))))))));
        bufp->chgBit(oldp+96,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b1__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                  & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                       >> 1U) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                     & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                         | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                            >> 1U)) 
                                                        & ((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                              >> 1U))))) 
                                                 | ((~ 
                                                     ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04855_) 
                                                      & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                    & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04868_) 
                                                           | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                          & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04860_)))))))))))));
        bufp->chgBit(oldp+97,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b20__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                  & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                       >> 0x00000014U) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                     & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                         | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                            >> 0x00000014U)) 
                                                        & ((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                             >> 1U)) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                              >> 0x00000014U))))) 
                                                 | ((~ 
                                                     ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37817_) 
                                                      & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                    & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37830_) 
                                                           | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                          & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                             | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37822_)))))))))))));
        bufp->chgBit(oldp+98,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b21__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & (~ 
                                                 ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                         >> 0x00000015U) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                       & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                           | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                              >> 0x00000015U)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                >> 0x00000015U)))))) 
                                                  & (~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37763_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ 
                                                             ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37776_))) 
                                                            & (~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37768_) 
                                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))))))))))))))));
        bufp->chgBit(oldp+99,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b22__05d__Q))) 
                                        & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                              & ((~ 
                                                  ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                     & ((~ 
                                                         ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                          & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37718_))) 
                                                        & (~ 
                                                           ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37710_) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)))))) 
                                                   | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37705_))) 
                                                 | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                    & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                        | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                           >> 0x00000016U)) 
                                                       & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                            >> 0x00000016U) 
                                                           | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                               >> 1U)) 
                                                             | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                >> 0x00000016U)))))))))))));
        bufp->chgBit(oldp+100,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b23__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                          >> 0x00000017U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                               >> 0x00000017U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                 >> 0x00000017U)))))) 
                                                   & (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37623_) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                       & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                          & ((~ 
                                                              ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37636_))) 
                                                             & (~ 
                                                                ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37628_) 
                                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))))))))))))))));
        bufp->chgBit(oldp+101,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b24__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                          >> 0x00000018U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                               >> 0x00000018U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                 >> 0x00000018U)))))) 
                                                   & (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36329_) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                       & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                           | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36306_)) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36332_) 
                                                               & (~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)))) 
                                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+102,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b25__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07603_) 
                                                    | ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07605_) 
                                                       | (~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05315_) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_))))))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                          >> 0x00000019U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                               >> 0x00000019U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                 >> 0x00000019U)))))))))))));
        bufp->chgBit(oldp+103,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b26__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07583_) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05266_))))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07581_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                          >> 0x0000001aU) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                              >> 1U)) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                               >> 0x0000001aU)) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                 >> 0x0000001aU)))))))))))));
        bufp->chgBit(oldp+104,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b27__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                         | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                            >> 0x0000001bU)) 
                                                        & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                             >> 0x0000001bU) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                 >> 0x0000001bU)))))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07561_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07564_)))) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07559_)))))))))));
        bufp->chgBit(oldp+105,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b28__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07537_) 
                                                    | ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07539_) 
                                                       | (~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07542_) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                          >> 0x0000001cU) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                               >> 0x0000001cU)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                 >> 0x0000001cU)))))))))))));
        bufp->chgBit(oldp+106,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b29__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                          >> 0x0000001dU) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                               >> 0x0000001dU)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                 >> 0x0000001dU)))))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07518_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05127_) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_))))) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07516_)))))))))));
        bufp->chgBit(oldp+107,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b2__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                      & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04830_) 
                                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                         & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04822_))))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04817_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                          >> 2U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                              >> 1U)) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                               >> 2U)) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                                 >> 2U)))))))))))));
        bufp->chgBit(oldp+108,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b30__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07494_) 
                                                    | ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07496_) 
                                                       | (~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07499_) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                          >> 0x0000001eU) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                               >> 0x0000001eU)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                 >> 0x0000001eU)))))))))))));
        bufp->chgBit(oldp+109,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b31__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07470_) 
                                                    | ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07472_) 
                                                       | (~ 
                                                          ((~ 
                                                            ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04986_))) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                          >> 0x0000001fU) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                               >> 0x0000001fU)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                 >> 0x0000001fU)))))))))))));
        bufp->chgBit(oldp+110,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b3__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                          >> 3U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                               >> 3U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                 >> 3U)))))) 
                                                   & (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04778_))) 
                                                       & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                          & ((~ 
                                                              ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04791_))) 
                                                             & (~ 
                                                                ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04783_) 
                                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))))))))))))))));
        bufp->chgBit(oldp+111,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b4__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                          >> 4U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                               >> 4U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                 >> 4U)))))) 
                                                   & (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04740_))) 
                                                       & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                          & ((~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04745_) 
                                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                             & (~ 
                                                                ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04753_))))))))))))))));
        bufp->chgBit(oldp+112,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b5__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                   & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 5U) 
                                                       | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                      & (((~ 
                                                           ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                            >> 1U)) 
                                                          | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                             >> 5U)) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                               >> 5U))))) 
                                                  | ((~ 
                                                      ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04686_) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                     & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04699_) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                           & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04691_)))))))))))));
        bufp->chgBit(oldp+113,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b6__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                      & ((~ 
                                                          ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04646_))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04638_) 
                                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)))))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04633_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                         | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                            >> 6U)) 
                                                        & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                             >> 6U) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                 >> 6U)))))))))))));
        bufp->chgBit(oldp+114,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b7__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                   & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 7U) 
                                                       | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                      & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                          | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                             >> 7U)) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                              >> 1U)) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                               >> 7U))))) 
                                                  | ((~ 
                                                      ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04547_) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                     & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                        & ((~ 
                                                            ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04561_))) 
                                                           & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04552_)))))))))))));
        bufp->chgBit(oldp+115,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b8__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                          >> 8U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                               >> 8U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                                 >> 8U)))))) 
                                                   & (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03219_) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                       & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                          & ((~ 
                                                              ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03232_))) 
                                                             & (~ 
                                                                ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03224_) 
                                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))))))))))))))));
        bufp->chgBit(oldp+116,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b9__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                   & (((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 9U) 
                                                       | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                      & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                          | (vlSelfRef.tb_aes_netlist__DOT__key_in[3U] 
                                                             >> 9U)) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                              >> 1U)) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[1U] 
                                                               >> 9U))))) 
                                                  | ((~ 
                                                      ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03181_) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                     & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03194_) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                           & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03186_)))))))))))));
        bufp->chgBit(oldp+117,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw7__BRA__0__KET__))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw7__BRA__0__KET__)) 
                                                            ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04906_))))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06038_))) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06035_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | vlSelfRef.tb_aes_netlist__DOT__key_in[2U]) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | vlSelfRef.tb_aes_netlist__DOT__key_in[0U]))))))))))));
        bufp->chgBit(oldp+118,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b10__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                         | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                            >> 0x0000000aU)) 
                                                        & (((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                              >> 1U)) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                               >> 0x0000000aU)) 
                                                           & ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                               >> 0x0000000aU) 
                                                              | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)))))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05767_) 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05755_)))))) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05753_)))))))))));
        bufp->chgBit(oldp+119,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b11__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                        & (~ 
                                                           ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03115_) 
                                                            ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b11__05d__Q))))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05726_))))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05723_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x0000000bU) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x0000000bU)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x0000000bU)))))))))))));
        bufp->chgBit(oldp+120,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b12__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x0000000cU) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x0000000cU)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x0000000cU)))))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                        & ((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05693_) 
                                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                           & (~ 
                                                              ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                               & (~ 
                                                                  ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03077_) 
                                                                   ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b12__05d__Q)))))))) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05692_)))))))))));
        bufp->chgBit(oldp+121,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b13__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05666_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                      & ((~ 
                                                          ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03023_) 
                                                               ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b13__05d__Q))))) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05663_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x0000000dU) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x0000000dU)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x0000000dU)))))))))))));
        bufp->chgBit(oldp+122,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b14__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x0000000eU) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x0000000eU)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x0000000eU)))))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                        & ((~ 
                                                            ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                             & (~ 
                                                                ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02964_) 
                                                                 ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b14__05d__Q))))) 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05638_) 
                                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)))))) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05636_)))))))))));
        bufp->chgBit(oldp+123,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b15__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                      & ((~ 
                                                          ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b15__05d__Q) 
                                                               ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02883_))))) 
                                                         & (~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05613_) 
                                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)))))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05610_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x0000000fU) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x0000000fU)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x0000000fU)))))))))))));
        bufp->chgBit(oldp+124,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b16__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b16__05d__Q)) 
                                                            ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37981_))))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05585_))) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05582_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x00000010U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x00000010U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x00000010U)))))))))))));
        bufp->chgBit(oldp+125,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b17__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05555_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                      & ((~ 
                                                          ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37944_) 
                                                               ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b17__05d__Q))))) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05552_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x00000011U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                              >> 1U)) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                               >> 0x00000011U)) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                 >> 0x00000011U)))))))))))));
        bufp->chgBit(oldp+126,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b18__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                        & (~ 
                                                           ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37906_) 
                                                            ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b18__05d__Q))))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05524_) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05522_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x00000012U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                              >> 1U)) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                               >> 0x00000012U)) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                 >> 0x00000012U)))))))))))));
        bufp->chgBit(oldp+127,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b19__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b19__05d__Q) 
                                                           ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37867_)))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05490_))) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05489_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                         | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                            >> 0x00000013U)) 
                                                        & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                             >> 0x00000013U) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x00000013U)))))))))))));
        bufp->chgBit(oldp+128,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b1__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                        & (~ 
                                                           ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04868_) 
                                                            ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b1__05d__Q))))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06012_) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06009_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 1U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 1U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 1U)))))))))))));
        bufp->chgBit(oldp+129,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b20__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                      & ((~ 
                                                          ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37830_) 
                                                               ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b20__05d__Q))))) 
                                                         & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05461_))))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05459_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x00000014U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x00000014U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x00000014U)))))))))))));
        bufp->chgBit(oldp+130,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b21__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                      & ((~ 
                                                          ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37776_) 
                                                              ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b21__05d__Q)))) 
                                                         & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05429_))))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05426_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x00000015U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x00000015U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x00000015U)))))))))))));
        bufp->chgBit(oldp+131,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b22__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x00000016U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x00000016U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x00000016U)))))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                        & ((~ 
                                                            ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05395_))) 
                                                           & (~ 
                                                              ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05402_)))))) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05392_)))))))))));
        bufp->chgBit(oldp+132,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b23__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x00000017U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x00000017U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x00000017U)))))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                        & ((~ 
                                                            ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                             & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37636_) 
                                                                ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b23__05d__Q)))) 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05356_)))))) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05374_)))))))))));
        bufp->chgBit(oldp+133,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b24__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x00000018U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x00000018U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x00000018U)))))) 
                                                   & ((~ 
                                                       (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05336_)) 
                                                        & ((~ 
                                                            ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                             & (~ 
                                                                ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b24__05d__Q)) 
                                                                 ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36332_))))) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05334_)))))))))));
        bufp->chgBit(oldp+134,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b25__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05287_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                      & ((~ 
                                                          ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05315_) 
                                                               ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b25__05d__Q))))) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05313_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x00000019U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x00000019U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x00000019U)))))))))))));
        bufp->chgBit(oldp+135,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b26__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                       | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05238_)) 
                                                      & ((~ 
                                                          ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05267_))) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05264_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x0000001aU) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                              >> 1U)) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                               >> 0x0000001aU)) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                 >> 0x0000001aU)))))))))))));
        bufp->chgBit(oldp+136,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b27__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x0000001bU) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x0000001bU)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x0000001bU)))))) 
                                                   & (~ 
                                                      ((~ 
                                                        ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05217_) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_))) 
                                                       & ((~ 
                                                           ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05192_))) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                             & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_) 
                                                                | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05220_)))))))))))))));
        bufp->chgBit(oldp+137,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b28__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                       | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05145_)) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05172_) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_))))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05169_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x0000001cU) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x0000001cU)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x0000001cU)))))))))))));
        bufp->chgBit(oldp+138,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b29__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 0x0000001dU) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 0x0000001dU)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x0000001dU)))))) 
                                                   & ((~ 
                                                       ((~ 
                                                         ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                          & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05096_))) 
                                                        & ((~ 
                                                            ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                             & (~ 
                                                                ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05127_) 
                                                                 ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b29__05d__Q))))) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05122_)))))))))));
        bufp->chgBit(oldp+139,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b2__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 2U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                              >> 1U)) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                               >> 2U)) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                 >> 2U)))))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                        & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05989_) 
                                                           & (~ 
                                                              ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05983_) 
                                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)))))) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05980_)))))))))));
        bufp->chgBit(oldp+140,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b30__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                       | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05030_)) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05059_) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_))))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05056_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                         | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                            >> 0x0000001eU)) 
                                                        & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                             >> 0x0000001eU) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x0000001eU)))))))))))));
        bufp->chgBit(oldp+141,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b31__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                         | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                            >> 0x0000001fU)) 
                                                        & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                             >> 0x0000001fU) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 0x0000001fU)))))) 
                                                   & ((~ 
                                                       (((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04960_)) 
                                                        & ((~ 
                                                            ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                             & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04986_) 
                                                                ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b31__05d__Q)))) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04984_)))))))))));
        bufp->chgBit(oldp+142,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b3__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05957_))) 
                                                      & ((~ 
                                                          ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                           & (~ 
                                                              ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b3__05d__Q)) 
                                                               ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04791_))))) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05954_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                         | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                            >> 3U)) 
                                                        & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                             >> 3U) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 3U)))))))))))));
        bufp->chgBit(oldp+143,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b4__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b4__05d__Q)) 
                                                            ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04753_))))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05931_))))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05928_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 4U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 4U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 4U)))))))))))));
        bufp->chgBit(oldp+144,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b5__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                        & (~ 
                                                           ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04699_) 
                                                            ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b5__05d__Q))))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05904_) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05901_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 5U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 5U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 5U)))))))))))));
        bufp->chgBit(oldp+145,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b6__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05875_))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05873_) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05870_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 6U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                              >> 1U)) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                               >> 6U)) 
                                                           & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                                 >> 6U)))))))))))));
        bufp->chgBit(oldp+146,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b7__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & (~ 
                                                  ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 7U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 7U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 7U)))))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05838_) 
                                                       & ((~ 
                                                           ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05846_) 
                                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q))) 
                                                          & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05842_) 
                                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_))))))))))))));
        bufp->chgBit(oldp+147,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b8__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                        & (~ 
                                                           ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b8__05d__Q)) 
                                                            ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03232_))))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05814_))) 
                                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_)))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05811_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 8U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 8U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 8U)))))))))))));
        bufp->chgBit(oldp+148,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08456_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b9__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08458_) 
                                               & ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_)) 
                                                        & (~ 
                                                           ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03194_) 
                                                            ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b9__05d__Q))))) 
                                                      & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                         & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q)) 
                                                            | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05788_))))) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05785_))) 
                                                  | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34963_)) 
                                                     & (((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                          >> 9U) 
                                                         | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08460_)) 
                                                        & (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06051_) 
                                                            | (vlSelfRef.tb_aes_netlist__DOT__key_in[2U] 
                                                               >> 9U)) 
                                                           & ((~ 
                                                               ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_len) 
                                                                >> 1U)) 
                                                              | (vlSelfRef.tb_aes_netlist__DOT__key_in[0U] 
                                                                 >> 9U)))))))))))));
    }
    if (VL_UNLIKELY((((((vlSelfRef.__Vm_traceActivity[1U] 
                         | vlSelfRef.__Vm_traceActivity[2U]) 
                        | vlSelfRef.__Vm_traceActivity[3U]) 
                       | vlSelfRef.__Vm_traceActivity[5U]) 
                      | vlSelfRef.__Vm_traceActivity[6U])))) {
        bufp->chgBit(oldp+149,((((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34830_) 
                                 | (IData)(vlSelfRef.tb_aes_netlist__DOT__enc_dec)) 
                                & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b3__05d__DOT__D)) 
                                   & (~ ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__enc_dec_r)) 
                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34830_)))))));
        bufp->chgBit(oldp+150,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw0_next__BRA__0__KET__) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw0__BRA__0__KET__)))));
        bufp->chgBit(oldp+151,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b10__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x0000000aU) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b10__05d__Q)))));
        bufp->chgBit(oldp+152,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b11__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x0000000bU) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b11__05d__Q)))));
        bufp->chgBit(oldp+153,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b12__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x0000000cU) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b12__05d__Q)))));
        bufp->chgBit(oldp+154,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b13__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x0000000dU) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b13__05d__Q)))));
        bufp->chgBit(oldp+155,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b14__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x0000000eU) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b14__05d__Q)))));
        bufp->chgBit(oldp+156,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b15__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x0000000fU) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b15__05d__Q)))));
        bufp->chgBit(oldp+157,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b16__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x00000010U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b16__05d__Q)))));
        bufp->chgBit(oldp+158,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b17__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x00000011U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b17__05d__Q)))));
        bufp->chgBit(oldp+159,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b18__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x00000012U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b18__05d__Q)))));
        bufp->chgBit(oldp+160,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b19__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x00000013U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b19__05d__Q)))));
        bufp->chgBit(oldp+161,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b1__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 1U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b1__05d__Q)))));
        bufp->chgBit(oldp+162,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b20__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x00000014U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b20__05d__Q)))));
        bufp->chgBit(oldp+163,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b21__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x00000015U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b21__05d__Q)))));
        bufp->chgBit(oldp+164,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b22__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x00000016U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b22__05d__Q)))));
        bufp->chgBit(oldp+165,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b23__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x00000017U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b23__05d__Q)))));
        bufp->chgBit(oldp+166,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b24__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x00000018U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b24__05d__Q)))));
        bufp->chgBit(oldp+167,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                  >> 0x00000019U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b25__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b25__05d__Q)))));
        bufp->chgBit(oldp+168,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b26__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 0x0000001aU) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b26__05d__Q)))));
        bufp->chgBit(oldp+169,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                  >> 0x0000001bU) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b27__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b27__05d__Q)))));
        bufp->chgBit(oldp+170,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                  >> 0x0000001cU) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b28__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b28__05d__Q)))));
        bufp->chgBit(oldp+171,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                  >> 0x0000001dU) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b29__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b29__05d__Q)))));
        bufp->chgBit(oldp+172,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b2__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 2U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b2__05d__Q)))));
        bufp->chgBit(oldp+173,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                  >> 0x0000001eU) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b30__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b30__05d__Q)))));
        bufp->chgBit(oldp+174,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                  >> 0x0000001fU) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b31__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b31__05d__Q)))));
        bufp->chgBit(oldp+175,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b3__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 3U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b3__05d__Q)))));
        bufp->chgBit(oldp+176,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b4__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 4U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b4__05d__Q)))));
        bufp->chgBit(oldp+177,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b5__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 5U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b5__05d__Q)))));
        bufp->chgBit(oldp+178,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b6__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 6U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b6__05d__Q)))));
        bufp->chgBit(oldp+179,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b7__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 7U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b7__05d__Q)))));
        bufp->chgBit(oldp+180,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b8__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 8U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b8__05d__Q)))));
        bufp->chgBit(oldp+181,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b9__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                    >> 9U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_reg__05b9__05d__Q)))));
        bufp->chgBit(oldp+182,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw1_next__BRA__0__KET__) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw1__BRA__0__KET__)))));
        bufp->chgBit(oldp+183,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x0000000aU) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b10__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b10__05d__Q)))));
        bufp->chgBit(oldp+184,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x0000000bU) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b11__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b11__05d__Q)))));
        bufp->chgBit(oldp+185,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x0000000cU) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b12__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b12__05d__Q)))));
        bufp->chgBit(oldp+186,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x0000000dU) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b13__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b13__05d__Q)))));
        bufp->chgBit(oldp+187,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x0000000eU) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b14__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b14__05d__Q)))));
        bufp->chgBit(oldp+188,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x0000000fU) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b15__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b15__05d__Q)))));
        bufp->chgBit(oldp+189,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x00000010U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b16__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b16__05d__Q)))));
        bufp->chgBit(oldp+190,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x00000011U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b17__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b17__05d__Q)))));
        bufp->chgBit(oldp+191,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x00000012U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b18__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b18__05d__Q)))));
        bufp->chgBit(oldp+192,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x00000013U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b19__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b19__05d__Q)))));
        bufp->chgBit(oldp+193,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 1U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b1__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b1__05d__Q)))));
        bufp->chgBit(oldp+194,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x00000014U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b20__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b20__05d__Q)))));
        bufp->chgBit(oldp+195,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x00000015U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b21__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b21__05d__Q)))));
        bufp->chgBit(oldp+196,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x00000016U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b22__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b22__05d__Q)))));
        bufp->chgBit(oldp+197,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x00000017U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b23__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b23__05d__Q)))));
        bufp->chgBit(oldp+198,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x00000018U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b24__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b24__05d__Q)))));
        bufp->chgBit(oldp+199,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x00000019U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b25__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b25__05d__Q)))));
        bufp->chgBit(oldp+200,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x0000001aU) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b26__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b26__05d__Q)))));
        bufp->chgBit(oldp+201,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b27__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                    >> 0x0000001bU) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b27__05d__Q)))));
        bufp->chgBit(oldp+202,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b28__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                    >> 0x0000001cU) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b28__05d__Q)))));
        bufp->chgBit(oldp+203,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x0000001dU) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b29__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b29__05d__Q)))));
        bufp->chgBit(oldp+204,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 2U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b2__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b2__05d__Q)))));
        bufp->chgBit(oldp+205,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b30__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                    >> 0x0000001eU) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b30__05d__Q)))));
        bufp->chgBit(oldp+206,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 0x0000001fU) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b31__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b31__05d__Q)))));
        bufp->chgBit(oldp+207,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 3U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b3__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b3__05d__Q)))));
        bufp->chgBit(oldp+208,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 4U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b4__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b4__05d__Q)))));
        bufp->chgBit(oldp+209,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 5U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b5__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b5__05d__Q)))));
        bufp->chgBit(oldp+210,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b6__05d__Q) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                    >> 6U) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b6__05d__Q)))));
        bufp->chgBit(oldp+211,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 7U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b7__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b7__05d__Q)))));
        bufp->chgBit(oldp+212,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 8U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b8__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b8__05d__Q)))));
        bufp->chgBit(oldp+213,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___10299_)
                                       ? (~ ((~ ((vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                  >> 9U) 
                                                 & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                             & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b9__05d__Q) 
                                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_reg__05b9__05d__Q)))));
        bufp->chgBit(oldp+214,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw0_next__BRA__0__KET__)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw6__BRA__0__KET__)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & vlSelfRef.tb_aes_netlist__DOT__key_in[7U])) 
                                                   & (~ 
                                                      (vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw2__BRA__0__KET__)))));
        bufp->chgBit(oldp+215,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b10__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b10__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x0000000aU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x0000000aU) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b10__05d__Q)))));
        bufp->chgBit(oldp+216,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b11__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b11__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x0000000bU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x0000000bU) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b11__05d__Q)))));
        bufp->chgBit(oldp+217,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b12__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b12__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x0000000cU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x0000000cU) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b12__05d__Q)))));
        bufp->chgBit(oldp+218,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b13__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b13__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x0000000dU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x0000000dU) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b13__05d__Q)))));
        bufp->chgBit(oldp+219,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b14__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b14__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x0000000eU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x0000000eU) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b14__05d__Q)))));
        bufp->chgBit(oldp+220,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b15__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b15__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x0000000fU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x0000000fU) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b15__05d__Q)))));
        bufp->chgBit(oldp+221,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b16__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b16__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x00000010U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x00000010U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b16__05d__Q)))));
        bufp->chgBit(oldp+222,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                  & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                     >> 0x00000011U))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                     & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                         ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b17__05d__Q)
                                                         : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b17__05d__Q)))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x00000011U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b17__05d__Q)))));
        bufp->chgBit(oldp+223,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b18__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b18__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x00000012U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x00000012U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b18__05d__Q)))));
        bufp->chgBit(oldp+224,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b19__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b19__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x00000013U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x00000013U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b19__05d__Q)))));
        bufp->chgBit(oldp+225,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b1__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b1__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 1U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 1U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b1__05d__Q)))));
        bufp->chgBit(oldp+226,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b20__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b20__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x00000014U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x00000014U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b20__05d__Q)))));
        bufp->chgBit(oldp+227,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b21__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b21__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x00000015U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x00000015U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b21__05d__Q)))));
        bufp->chgBit(oldp+228,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b22__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b22__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x00000016U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x00000016U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b22__05d__Q)))));
        bufp->chgBit(oldp+229,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b23__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b23__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x00000017U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x00000017U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b23__05d__Q)))));
        bufp->chgBit(oldp+230,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b24__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b24__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x00000018U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x00000018U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b24__05d__Q)))));
        bufp->chgBit(oldp+231,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b25__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b25__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x00000019U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x00000019U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b25__05d__Q)))));
        bufp->chgBit(oldp+232,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b26__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b26__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x0000001aU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x0000001aU) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b26__05d__Q)))));
        bufp->chgBit(oldp+233,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b27__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b27__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x0000001bU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x0000001bU) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b27__05d__Q)))));
        bufp->chgBit(oldp+234,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b28__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b28__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x0000001cU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x0000001cU) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b28__05d__Q)))));
        bufp->chgBit(oldp+235,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b29__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b29__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x0000001dU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x0000001dU) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b29__05d__Q)))));
        bufp->chgBit(oldp+236,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b2__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b2__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 2U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 2U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b2__05d__Q)))));
        bufp->chgBit(oldp+237,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b30__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b30__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                   >> 0x0000001eU) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                       >> 0x0000001eU))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b30__05d__Q)))));
        bufp->chgBit(oldp+238,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b31__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b31__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 0x0000001fU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 0x0000001fU) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b31__05d__Q)))));
        bufp->chgBit(oldp+239,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b3__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b3__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 3U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 3U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b3__05d__Q)))));
        bufp->chgBit(oldp+240,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b4__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b4__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 4U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 4U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b4__05d__Q)))));
        bufp->chgBit(oldp+241,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b5__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b5__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 5U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 5U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b5__05d__Q)))));
        bufp->chgBit(oldp+242,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b6__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b6__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 6U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 6U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b6__05d__Q)))));
        bufp->chgBit(oldp+243,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b7__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b7__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 7U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 7U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b7__05d__Q)))));
        bufp->chgBit(oldp+244,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b8__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b8__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 8U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 8U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b8__05d__Q)))));
        bufp->chgBit(oldp+245,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw0_next_reg__05b9__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw6_reg__05b9__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[7U] 
                                                        >> 9U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[5U] 
                                                        >> 9U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw2_reg__05b9__05d__Q)))));
        bufp->chgBit(oldp+246,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw1_next__BRA__0__KET__)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw7__BRA__0__KET__)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & vlSelfRef.tb_aes_netlist__DOT__key_in[6U])) 
                                                   & (~ 
                                                      (vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ekw3__BRA__0__KET__)))));
        bufp->chgBit(oldp+247,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b10__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b10__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x0000000aU) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x0000000aU))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b10__05d__Q)))));
        bufp->chgBit(oldp+248,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b11__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b11__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x0000000bU) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x0000000bU))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b11__05d__Q)))));
        bufp->chgBit(oldp+249,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b12__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b12__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x0000000cU) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x0000000cU))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b12__05d__Q)))));
        bufp->chgBit(oldp+250,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b13__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b13__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x0000000dU) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x0000000dU))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b13__05d__Q)))));
        bufp->chgBit(oldp+251,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b14__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b14__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x0000000eU) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x0000000eU))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b14__05d__Q)))));
        bufp->chgBit(oldp+252,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b15__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b15__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x0000000fU) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x0000000fU))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b15__05d__Q)))));
        bufp->chgBit(oldp+253,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b16__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b16__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x00000010U) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x00000010U))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b16__05d__Q)))));
        bufp->chgBit(oldp+254,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b17__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b17__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                        >> 0x00000011U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                        >> 0x00000011U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b17__05d__Q)))));
        bufp->chgBit(oldp+255,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b18__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b18__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x00000012U) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x00000012U))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b18__05d__Q)))));
        bufp->chgBit(oldp+256,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b19__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b19__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x00000013U) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x00000013U))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b19__05d__Q)))));
        bufp->chgBit(oldp+257,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b1__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b1__05d__Q)))) 
                                             & ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                  & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                     >> 1U))) 
                                                & (~ 
                                                   ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                     >> 1U) 
                                                    & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b1__05d__Q)))));
        bufp->chgBit(oldp+258,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b20__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b20__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x00000014U) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x00000014U))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b20__05d__Q)))));
        bufp->chgBit(oldp+259,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b21__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b21__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x00000015U) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x00000015U))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b21__05d__Q)))));
        bufp->chgBit(oldp+260,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b22__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b22__05d__Q)))) 
                                                & ((~ 
                                                    ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                      >> 0x00000016U) 
                                                     & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                       & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                          >> 0x00000016U)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b22__05d__Q)))));
        bufp->chgBit(oldp+261,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b23__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b23__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x00000017U) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x00000017U))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b23__05d__Q)))));
        bufp->chgBit(oldp+262,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b24__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b24__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x00000018U) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x00000018U))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b24__05d__Q)))));
        bufp->chgBit(oldp+263,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b25__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b25__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                        >> 0x00000019U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                        >> 0x00000019U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b25__05d__Q)))));
        bufp->chgBit(oldp+264,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b26__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b26__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                        >> 0x0000001aU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                        >> 0x0000001aU) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b26__05d__Q)))));
        bufp->chgBit(oldp+265,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b27__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b27__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x0000001bU) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x0000001bU))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b27__05d__Q)))));
        bufp->chgBit(oldp+266,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b28__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b28__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x0000001cU) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x0000001cU))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b28__05d__Q)))));
        bufp->chgBit(oldp+267,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b29__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b29__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x0000001dU) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x0000001dU))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b29__05d__Q)))));
        bufp->chgBit(oldp+268,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b2__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b2__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 2U) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 2U))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b2__05d__Q)))));
        bufp->chgBit(oldp+269,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b30__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b30__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 0x0000001eU) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 0x0000001eU))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b30__05d__Q)))));
        bufp->chgBit(oldp+270,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b31__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b31__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                        >> 0x0000001fU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                        >> 0x0000001fU) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b31__05d__Q)))));
        bufp->chgBit(oldp+271,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b3__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b3__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 3U) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 3U))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b3__05d__Q)))));
        bufp->chgBit(oldp+272,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b4__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b4__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 4U) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 4U))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b4__05d__Q)))));
        bufp->chgBit(oldp+273,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b5__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b5__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 5U) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 5U))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b5__05d__Q)))));
        bufp->chgBit(oldp+274,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b6__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b6__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 6U) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 6U))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b6__05d__Q)))));
        bufp->chgBit(oldp+275,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b7__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b7__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 7U) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 7U))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b7__05d__Q)))));
        bufp->chgBit(oldp+276,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                                 & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                     ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b8__05d__Q)
                                                     : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b8__05d__Q)))) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                   >> 8U) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_))) 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                    & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                       >> 8U))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b8__05d__Q)))));
        bufp->chgBit(oldp+277,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09404_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34957_)) 
                                          & (~ ((~ 
                                                 ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34995_) 
                                                  & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09409_)
                                                      ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw1_next_reg__05b9__05d__Q)
                                                      : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw7_reg__05b9__05d__Q)))) 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                                     & (vlSelfRef.tb_aes_netlist__DOT__key_in[6U] 
                                                        >> 9U))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_aes_netlist__DOT__key_in[4U] 
                                                        >> 9U) 
                                                       & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_)))))))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ekw3_reg__05b9__05d__Q)))));
        bufp->chgBit(oldp+278,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_round_dp__02edata_in_buf__BRA__0__KET__) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & vlSelfRef.tb_aes_netlist__DOT__data_in[0U])))))));
        bufp->chgBit(oldp+279,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b100__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 4U))))))));
        bufp->chgBit(oldp+280,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b101__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 5U))))))));
        bufp->chgBit(oldp+281,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b102__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 6U))))))));
        bufp->chgBit(oldp+282,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b103__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 7U))))))));
        bufp->chgBit(oldp+283,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b104__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 8U))))))));
        bufp->chgBit(oldp+284,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b105__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 9U))))))));
        bufp->chgBit(oldp+285,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b106__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x0000000aU))))))));
        bufp->chgBit(oldp+286,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b107__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x0000000bU))))))));
        bufp->chgBit(oldp+287,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b108__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x0000000cU))))))));
        bufp->chgBit(oldp+288,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b109__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x0000000dU))))))));
        bufp->chgBit(oldp+289,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b10__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x0000000aU))))))));
        bufp->chgBit(oldp+290,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b110__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x0000000eU))))))));
        bufp->chgBit(oldp+291,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b111__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x0000000fU))))))));
        bufp->chgBit(oldp+292,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b112__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x00000010U))))))));
        bufp->chgBit(oldp+293,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b113__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x00000011U))))))));
        bufp->chgBit(oldp+294,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b114__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x00000012U))))))));
        bufp->chgBit(oldp+295,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b115__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x00000013U))))))));
        bufp->chgBit(oldp+296,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b116__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x00000014U))))))));
        bufp->chgBit(oldp+297,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b117__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x00000015U))))))));
        bufp->chgBit(oldp+298,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b118__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x00000016U))))))));
        bufp->chgBit(oldp+299,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b119__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x00000017U))))))));
        bufp->chgBit(oldp+300,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b11__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x0000000bU))))))));
        bufp->chgBit(oldp+301,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b120__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x00000018U))))))));
        bufp->chgBit(oldp+302,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b121__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x00000019U))))))));
        bufp->chgBit(oldp+303,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b122__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x0000001aU))))))));
        bufp->chgBit(oldp+304,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b123__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x0000001bU))))))));
        bufp->chgBit(oldp+305,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b124__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x0000001cU))))))));
        bufp->chgBit(oldp+306,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b125__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x0000001dU))))))));
        bufp->chgBit(oldp+307,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b126__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x0000001eU))))))));
        bufp->chgBit(oldp+308,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b127__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 0x0000001fU))))))));
        bufp->chgBit(oldp+309,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b12__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x0000000cU))))))));
        bufp->chgBit(oldp+310,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b13__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x0000000dU))))))));
        bufp->chgBit(oldp+311,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b14__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x0000000eU))))))));
        bufp->chgBit(oldp+312,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b15__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x0000000fU))))))));
        bufp->chgBit(oldp+313,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b16__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x00000010U))))))));
        bufp->chgBit(oldp+314,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b17__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x00000011U))))))));
        bufp->chgBit(oldp+315,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b18__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x00000012U))))))));
        bufp->chgBit(oldp+316,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b19__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x00000013U))))))));
        bufp->chgBit(oldp+317,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b1__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 1U))))))));
        bufp->chgBit(oldp+318,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b20__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x00000014U))))))));
        bufp->chgBit(oldp+319,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b21__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x00000015U))))))));
        bufp->chgBit(oldp+320,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b22__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x00000016U))))))));
        bufp->chgBit(oldp+321,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b23__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x00000017U))))))));
        bufp->chgBit(oldp+322,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b24__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x00000018U))))))));
        bufp->chgBit(oldp+323,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b25__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x00000019U))))))));
        bufp->chgBit(oldp+324,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b26__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x0000001aU))))))));
        bufp->chgBit(oldp+325,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b27__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x0000001bU))))))));
        bufp->chgBit(oldp+326,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b28__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x0000001cU))))))));
        bufp->chgBit(oldp+327,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b29__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x0000001dU))))))));
        bufp->chgBit(oldp+328,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b2__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 2U))))))));
        bufp->chgBit(oldp+329,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b30__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x0000001eU))))))));
        bufp->chgBit(oldp+330,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b31__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 0x0000001fU))))))));
        bufp->chgBit(oldp+331,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b32__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & vlSelfRef.tb_aes_netlist__DOT__data_in[1U])))))));
        bufp->chgBit(oldp+332,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b33__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 1U))))))));
        bufp->chgBit(oldp+333,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b34__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 2U))))))));
        bufp->chgBit(oldp+334,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b35__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 3U))))))));
        bufp->chgBit(oldp+335,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b36__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 4U))))))));
        bufp->chgBit(oldp+336,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b37__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 5U))))))));
        bufp->chgBit(oldp+337,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b38__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 6U))))))));
        bufp->chgBit(oldp+338,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b39__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 7U))))))));
        bufp->chgBit(oldp+339,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b3__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 3U))))))));
        bufp->chgBit(oldp+340,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b40__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 8U))))))));
        bufp->chgBit(oldp+341,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b41__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 9U))))))));
        bufp->chgBit(oldp+342,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b42__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x0000000aU))))))));
        bufp->chgBit(oldp+343,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b43__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x0000000bU))))))));
        bufp->chgBit(oldp+344,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b44__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x0000000cU))))))));
        bufp->chgBit(oldp+345,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b45__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x0000000dU))))))));
        bufp->chgBit(oldp+346,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b46__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x0000000eU))))))));
        bufp->chgBit(oldp+347,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b47__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x0000000fU))))))));
        bufp->chgBit(oldp+348,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b48__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x00000010U))))))));
        bufp->chgBit(oldp+349,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b49__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x00000011U))))))));
        bufp->chgBit(oldp+350,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b4__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 4U))))))));
        bufp->chgBit(oldp+351,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b50__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x00000012U))))))));
        bufp->chgBit(oldp+352,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b51__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x00000013U))))))));
        bufp->chgBit(oldp+353,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b52__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x00000014U))))))));
        bufp->chgBit(oldp+354,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b53__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x00000015U))))))));
        bufp->chgBit(oldp+355,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b54__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x00000016U))))))));
        bufp->chgBit(oldp+356,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b55__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x00000017U))))))));
        bufp->chgBit(oldp+357,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b56__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x00000018U))))))));
        bufp->chgBit(oldp+358,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b57__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x00000019U))))))));
        bufp->chgBit(oldp+359,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b58__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x0000001aU))))))));
        bufp->chgBit(oldp+360,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b59__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x0000001bU))))))));
        bufp->chgBit(oldp+361,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b5__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 5U))))))));
        bufp->chgBit(oldp+362,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b60__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x0000001cU))))))));
        bufp->chgBit(oldp+363,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b61__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x0000001dU))))))));
        bufp->chgBit(oldp+364,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b62__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x0000001eU))))))));
        bufp->chgBit(oldp+365,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b63__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[1U] 
                                                  >> 0x0000001fU))))))));
        bufp->chgBit(oldp+366,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b64__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & vlSelfRef.tb_aes_netlist__DOT__data_in[2U])))))));
        bufp->chgBit(oldp+367,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b65__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 1U))))))));
        bufp->chgBit(oldp+368,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b66__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 2U))))))));
        bufp->chgBit(oldp+369,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b67__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 3U))))))));
        bufp->chgBit(oldp+370,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b68__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 4U))))))));
        bufp->chgBit(oldp+371,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b69__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 5U))))))));
        bufp->chgBit(oldp+372,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b6__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 6U))))))));
        bufp->chgBit(oldp+373,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b70__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 6U))))))));
        bufp->chgBit(oldp+374,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b71__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 7U))))))));
        bufp->chgBit(oldp+375,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b72__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 8U))))))));
        bufp->chgBit(oldp+376,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b73__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 9U))))))));
        bufp->chgBit(oldp+377,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b74__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x0000000aU))))))));
        bufp->chgBit(oldp+378,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b75__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x0000000bU))))))));
        bufp->chgBit(oldp+379,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b76__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x0000000cU))))))));
        bufp->chgBit(oldp+380,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b77__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x0000000dU))))))));
        bufp->chgBit(oldp+381,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b78__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x0000000eU))))))));
        bufp->chgBit(oldp+382,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b79__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x0000000fU))))))));
        bufp->chgBit(oldp+383,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b7__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 7U))))))));
        bufp->chgBit(oldp+384,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b80__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x00000010U))))))));
        bufp->chgBit(oldp+385,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b81__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x00000011U))))))));
        bufp->chgBit(oldp+386,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b82__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x00000012U))))))));
        bufp->chgBit(oldp+387,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b83__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x00000013U))))))));
        bufp->chgBit(oldp+388,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b84__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x00000014U))))))));
        bufp->chgBit(oldp+389,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b85__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x00000015U))))))));
        bufp->chgBit(oldp+390,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b86__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x00000016U))))))));
        bufp->chgBit(oldp+391,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b87__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x00000017U))))))));
        bufp->chgBit(oldp+392,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b88__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x00000018U))))))));
        bufp->chgBit(oldp+393,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b89__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x00000019U))))))));
        bufp->chgBit(oldp+394,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b8__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 8U))))))));
        bufp->chgBit(oldp+395,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b90__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x0000001aU))))))));
        bufp->chgBit(oldp+396,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b91__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x0000001bU))))))));
        bufp->chgBit(oldp+397,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b92__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x0000001cU))))))));
        bufp->chgBit(oldp+398,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b93__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x0000001dU))))))));
        bufp->chgBit(oldp+399,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b94__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x0000001eU))))))));
        bufp->chgBit(oldp+400,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b95__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[2U] 
                                                  >> 0x0000001fU))))))));
        bufp->chgBit(oldp+401,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b96__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & vlSelfRef.tb_aes_netlist__DOT__data_in[3U])))))));
        bufp->chgBit(oldp+402,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b97__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 1U))))))));
        bufp->chgBit(oldp+403,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b98__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 2U))))))));
        bufp->chgBit(oldp+404,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b99__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[3U] 
                                                  >> 3U))))))));
        bufp->chgBit(oldp+405,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_round_dp__02edata_in_buf_reg__05b9__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___32086_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b2__05d__DOT__D) 
                                               & (vlSelfRef.tb_aes_netlist__DOT__data_in[0U] 
                                                  >> 9U))))))));
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity[3U] 
                       | vlSelfRef.__Vm_traceActivity[5U]) 
                      | vlSelfRef.__Vm_traceActivity[6U])))) {
        bufp->chgBit(oldp+406,(((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b3__05d__DOT__D)) 
                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q__BRA__0__KET__))));
        bufp->chgBit(oldp+407,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34998_) 
                                & ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_exp_done) 
                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34999_)))));
        bufp->chgBit(oldp+408,((1U & (~ ((~ ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34935_)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34813_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__key_exp_done) 
                                               & ((~ 
                                                   ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34813_) 
                                                    | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b3__05d__DOT__D))) 
                                                  | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34939_)))))))));
        bufp->chgBit(oldp+409,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06052_) 
                                | ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__key_len_r__BRA__0__KET__) 
                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34941_)))));
        bufp->chgBit(oldp+410,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___09405_) 
                                | ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                   & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34941_)))));
        bufp->chgBit(oldp+411,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34998_) 
                                             & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_ctrl__02estate_q_reg__05b2__05d__Q) 
                                                | ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__round_cnt__BRA__0__KET__)) 
                                                   & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_ctrl__02estate_q_reg__05b6__05d__Q) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34938_)))))) 
                                         & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34976_) 
                                                   & (~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07650_)))) 
                                               & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b3__05d__DOT__D)) 
                                                  & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__round_cnt__BRA__0__KET__)))))))));
        bufp->chgBit(oldp+412,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34978_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__round_cnt_reg__05b1__05d__Q))) 
                                         & (~ ((~ (
                                                   (~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07800_) 
                                                     & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07647_))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__round_cnt_reg__05b1__05d__Q) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07650_))) 
                                                      & ((~ 
                                                          ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_)) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07654_))) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34926_) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07656_))) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07652_) 
                                                               | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07800_))))))) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34998_))))))));
        bufp->chgBit(oldp+413,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34978_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__round_cnt_reg__05b2__05d__Q))) 
                                         & (~ ((~ (
                                                   (~ 
                                                    (((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__round_cnt_reg__05b2__05d__Q) 
                                                      | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07641_)) 
                                                     & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07648_))) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__round_cnt_reg__05b2__05d__Q) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07650_))) 
                                                      & ((~ 
                                                          ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__key_len_r_reg__05b1__05d__Q) 
                                                           & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07656_))) 
                                                         & ((~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36336_) 
                                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07654_))) 
                                                            & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07652_) 
                                                               | (~ 
                                                                  ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34943_) 
                                                                   ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__round_cnt_reg__05b2__05d__Q))))))))) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34998_))))))));
        bufp->chgBit(oldp+414,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34978_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__round_cnt_reg__05b3__05d__Q))) 
                                         & (~ ((~ (
                                                   (~ 
                                                    ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07656_) 
                                                     | ((~ 
                                                         ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07652_) 
                                                          | (~ 
                                                             ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__round_cnt_reg__05b3__05d__Q) 
                                                              ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34944_))))) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07654_)))) 
                                                   & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__round_cnt_reg__05b3__05d__Q)
                                                       ? 
                                                      (~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07648_) 
                                                        | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07650_)))
                                                       : 
                                                      (~ 
                                                       ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07644_) 
                                                        & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07647_)))))) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34998_))))))));
        bufp->chgBit(oldp+415,((1U & (~ ((~ ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34916_)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34921_))) 
                                         & ((~ ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b3__05d__DOT__D)) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_ctrl__02estate_q_reg__05b3__05d__Q))) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34935_)))))));
        bufp->chgBit(oldp+416,(((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34991_)) 
                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34993_))));
        bufp->chgBit(oldp+417,((1U & ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_ctrl__02estate_q_reg__05b3__05d__DOT__D)) 
                                      & (~ ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_ctrl__02estate_q_reg__05b1__05d__Q)) 
                                            & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34976_)))))));
        bufp->chgBit(oldp+418,((1U & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___35002_) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34991_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34993_))))))));
        bufp->chgBit(oldp+419,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34971_) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ephase_192__BRA__0__KET__))) 
                                         & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))))));
        bufp->chgBit(oldp+420,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ephase_192_reg__05b2__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34964_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34971_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ephase_192_reg__05b1__05d__Q))))))));
        bufp->chgBit(oldp+421,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34964_) 
                                             & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ephase_192_reg__05b3__05d__Q) 
                                                | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ephase_192__BRA__0__KET__)))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34971_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ephase_192_reg__05b2__05d__Q))))))));
        bufp->chgBit(oldp+422,((1U & (~ ((~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ephase_192_reg__05b1__05d__Q) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34964_))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34971_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ephase_192_reg__05b3__05d__Q))))))));
        bufp->chgBit(oldp+423,((1U & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08400_)
                                       ? ((~ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_)) 
                                          | (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b7__05d__Q))
                                       : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ercon__BRA__0__KET__)))));
        bufp->chgBit(oldp+424,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08400_)
                                 ? ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                    & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b7__05d__Q) 
                                       ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_exp__02ercon__BRA__0__KET__)))
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b1__05d__Q))));
        bufp->chgBit(oldp+425,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08400_)
                                 ? ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b1__05d__Q) 
                                    & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b2__05d__Q))));
        bufp->chgBit(oldp+426,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08400_)
                                 ? ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                    & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b2__05d__Q) 
                                       ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b7__05d__Q)))
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b3__05d__Q))));
        bufp->chgBit(oldp+427,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08400_)
                                 ? ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_) 
                                    & ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b3__05d__Q) 
                                       ^ (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b7__05d__Q)))
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b4__05d__Q))));
        bufp->chgBit(oldp+428,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08400_)
                                 ? ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b4__05d__Q) 
                                    & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b5__05d__Q))));
        bufp->chgBit(oldp+429,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08400_)
                                 ? ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b5__05d__Q) 
                                    & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b6__05d__Q))));
        bufp->chgBit(oldp+430,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08400_)
                                 ? ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b6__05d__Q) 
                                    & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34996_))
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_exp__02ercon_reg__05b7__05d__Q))));
        bufp->chgBit(oldp+431,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06049_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_rf__02erk_mem__05b0__05d__BRA__0__KET__))));
        bufp->chgBit(oldp+432,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06679_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b100__05d__Q))));
        bufp->chgBit(oldp+433,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06657_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b101__05d__Q))));
        bufp->chgBit(oldp+434,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06635_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b102__05d__Q))));
        bufp->chgBit(oldp+435,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06612_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b103__05d__Q))));
        bufp->chgBit(oldp+436,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06589_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b104__05d__Q))));
        bufp->chgBit(oldp+437,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06566_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b105__05d__Q))));
        bufp->chgBit(oldp+438,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06544_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b106__05d__Q))));
        bufp->chgBit(oldp+439,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06521_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b107__05d__Q))));
        bufp->chgBit(oldp+440,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06498_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b108__05d__Q))));
        bufp->chgBit(oldp+441,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06476_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b109__05d__Q))));
        bufp->chgBit(oldp+442,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05772_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b10__05d__Q))));
        bufp->chgBit(oldp+443,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06453_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b110__05d__Q))));
        bufp->chgBit(oldp+444,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06430_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b111__05d__Q))));
        bufp->chgBit(oldp+445,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06407_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b112__05d__Q))));
        bufp->chgBit(oldp+446,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06385_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b113__05d__Q))));
        bufp->chgBit(oldp+447,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06363_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b114__05d__Q))));
        bufp->chgBit(oldp+448,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06341_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b115__05d__Q))));
        bufp->chgBit(oldp+449,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06318_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b116__05d__Q))));
        bufp->chgBit(oldp+450,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06296_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b117__05d__Q))));
        bufp->chgBit(oldp+451,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06273_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b118__05d__Q))));
        bufp->chgBit(oldp+452,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06250_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b119__05d__Q))));
        bufp->chgBit(oldp+453,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05739_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b11__05d__Q))));
        bufp->chgBit(oldp+454,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06227_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b120__05d__Q))));
        bufp->chgBit(oldp+455,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06204_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b121__05d__Q))));
        bufp->chgBit(oldp+456,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06179_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b122__05d__Q))));
        bufp->chgBit(oldp+457,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06155_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b123__05d__Q))));
        bufp->chgBit(oldp+458,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06130_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b124__05d__Q))));
        bufp->chgBit(oldp+459,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06105_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b125__05d__Q))));
        bufp->chgBit(oldp+460,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06080_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b126__05d__Q))));
        bufp->chgBit(oldp+461,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34472_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b127__05d__Q))));
        bufp->chgBit(oldp+462,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05710_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b12__05d__Q))));
        bufp->chgBit(oldp+463,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05679_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b13__05d__Q))));
        bufp->chgBit(oldp+464,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05652_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b14__05d__Q))));
        bufp->chgBit(oldp+465,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05624_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b15__05d__Q))));
        bufp->chgBit(oldp+466,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05597_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b16__05d__Q))));
        bufp->chgBit(oldp+467,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05568_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b17__05d__Q))));
        bufp->chgBit(oldp+468,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05538_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b18__05d__Q))));
        bufp->chgBit(oldp+469,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05509_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b19__05d__Q))));
        bufp->chgBit(oldp+470,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06023_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b1__05d__Q))));
        bufp->chgBit(oldp+471,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05476_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b20__05d__Q))));
        bufp->chgBit(oldp+472,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05445_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b21__05d__Q))));
        bufp->chgBit(oldp+473,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05412_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b22__05d__Q))));
        bufp->chgBit(oldp+474,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05379_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b23__05d__Q))));
        bufp->chgBit(oldp+475,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05351_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b24__05d__Q))));
        bufp->chgBit(oldp+476,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05324_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b25__05d__Q))));
        bufp->chgBit(oldp+477,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05277_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b26__05d__Q))));
        bufp->chgBit(oldp+478,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05228_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b27__05d__Q))));
        bufp->chgBit(oldp+479,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05180_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b28__05d__Q))));
        bufp->chgBit(oldp+480,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05133_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b29__05d__Q))));
        bufp->chgBit(oldp+481,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05997_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b2__05d__Q))));
        bufp->chgBit(oldp+482,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05067_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b30__05d__Q))));
        bufp->chgBit(oldp+483,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04996_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b31__05d__Q))));
        bufp->chgBit(oldp+484,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04915_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b32__05d__Q))));
        bufp->chgBit(oldp+485,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04877_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b33__05d__Q))));
        bufp->chgBit(oldp+486,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04838_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b34__05d__Q))));
        bufp->chgBit(oldp+487,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04800_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b35__05d__Q))));
        bufp->chgBit(oldp+488,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04762_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b36__05d__Q))));
        bufp->chgBit(oldp+489,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04708_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b37__05d__Q))));
        bufp->chgBit(oldp+490,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04654_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b38__05d__Q))));
        bufp->chgBit(oldp+491,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04569_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b39__05d__Q))));
        bufp->chgBit(oldp+492,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05968_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b3__05d__Q))));
        bufp->chgBit(oldp+493,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03241_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b40__05d__Q))));
        bufp->chgBit(oldp+494,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03203_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b41__05d__Q))));
        bufp->chgBit(oldp+495,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03164_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b42__05d__Q))));
        bufp->chgBit(oldp+496,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03124_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b43__05d__Q))));
        bufp->chgBit(oldp+497,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03086_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b44__05d__Q))));
        bufp->chgBit(oldp+498,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03032_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b45__05d__Q))));
        bufp->chgBit(oldp+499,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02973_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b46__05d__Q))));
        bufp->chgBit(oldp+500,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02892_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b47__05d__Q))));
        bufp->chgBit(oldp+501,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37990_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b48__05d__Q))));
        bufp->chgBit(oldp+502,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37953_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b49__05d__Q))));
        bufp->chgBit(oldp+503,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05942_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b4__05d__Q))));
        bufp->chgBit(oldp+504,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37915_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b50__05d__Q))));
        bufp->chgBit(oldp+505,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37876_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b51__05d__Q))));
        bufp->chgBit(oldp+506,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37839_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b52__05d__Q))));
        bufp->chgBit(oldp+507,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37785_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b53__05d__Q))));
        bufp->chgBit(oldp+508,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37727_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b54__05d__Q))));
        bufp->chgBit(oldp+509,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37645_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b55__05d__Q))));
        bufp->chgBit(oldp+510,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36344_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b56__05d__Q))));
        bufp->chgBit(oldp+511,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07617_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b57__05d__Q))));
        bufp->chgBit(oldp+512,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07596_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b58__05d__Q))));
        bufp->chgBit(oldp+513,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07574_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b59__05d__Q))));
        bufp->chgBit(oldp+514,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05915_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b5__05d__Q))));
        bufp->chgBit(oldp+515,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07552_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b60__05d__Q))));
        bufp->chgBit(oldp+516,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07530_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b61__05d__Q))));
        bufp->chgBit(oldp+517,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07509_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b62__05d__Q))));
        bufp->chgBit(oldp+518,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07487_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b63__05d__Q))));
        bufp->chgBit(oldp+519,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07462_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b64__05d__Q))));
        bufp->chgBit(oldp+520,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07441_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b65__05d__Q))));
        bufp->chgBit(oldp+521,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07419_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b66__05d__Q))));
        bufp->chgBit(oldp+522,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07398_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b67__05d__Q))));
        bufp->chgBit(oldp+523,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07376_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b68__05d__Q))));
        bufp->chgBit(oldp+524,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07355_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b69__05d__Q))));
        bufp->chgBit(oldp+525,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05888_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b6__05d__Q))));
        bufp->chgBit(oldp+526,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07334_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b70__05d__Q))));
        bufp->chgBit(oldp+527,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07313_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b71__05d__Q))));
        bufp->chgBit(oldp+528,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07292_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b72__05d__Q))));
        bufp->chgBit(oldp+529,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07270_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b73__05d__Q))));
        bufp->chgBit(oldp+530,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07248_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b74__05d__Q))));
        bufp->chgBit(oldp+531,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07226_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b75__05d__Q))));
        bufp->chgBit(oldp+532,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07205_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b76__05d__Q))));
        bufp->chgBit(oldp+533,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07184_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b77__05d__Q))));
        bufp->chgBit(oldp+534,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07163_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b78__05d__Q))));
        bufp->chgBit(oldp+535,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07141_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b79__05d__Q))));
        bufp->chgBit(oldp+536,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05857_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b7__05d__Q))));
        bufp->chgBit(oldp+537,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07120_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b80__05d__Q))));
        bufp->chgBit(oldp+538,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07099_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b81__05d__Q))));
        bufp->chgBit(oldp+539,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07077_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b82__05d__Q))));
        bufp->chgBit(oldp+540,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07056_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b83__05d__Q))));
        bufp->chgBit(oldp+541,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07034_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b84__05d__Q))));
        bufp->chgBit(oldp+542,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07013_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b85__05d__Q))));
        bufp->chgBit(oldp+543,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06992_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b86__05d__Q))));
        bufp->chgBit(oldp+544,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06970_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b87__05d__Q))));
        bufp->chgBit(oldp+545,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06948_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b88__05d__Q))));
        bufp->chgBit(oldp+546,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06926_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b89__05d__Q))));
        bufp->chgBit(oldp+547,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05825_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b8__05d__Q))));
        bufp->chgBit(oldp+548,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06904_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b90__05d__Q))));
        bufp->chgBit(oldp+549,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06882_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b91__05d__Q))));
        bufp->chgBit(oldp+550,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06859_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b92__05d__Q))));
        bufp->chgBit(oldp+551,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06835_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b93__05d__Q))));
        bufp->chgBit(oldp+552,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06813_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b94__05d__Q))));
        bufp->chgBit(oldp+553,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06790_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b95__05d__Q))));
        bufp->chgBit(oldp+554,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06768_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b96__05d__Q))));
        bufp->chgBit(oldp+555,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06745_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b97__05d__Q))));
        bufp->chgBit(oldp+556,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06723_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b98__05d__Q))));
        bufp->chgBit(oldp+557,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06701_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b99__05d__Q))));
        bufp->chgBit(oldp+558,(((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08395_)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05799_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b0__05d__05b9__05d__Q))));
        bufp->chgBit(oldp+559,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06049_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_rf__02erk_mem__05b10__05d__BRA__0__KET__))));
        bufp->chgBit(oldp+560,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b100__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06679_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+561,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b101__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06657_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+562,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b102__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06635_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+563,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b103__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06612_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+564,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b104__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06589_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+565,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b105__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06566_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+566,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b106__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06544_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+567,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b107__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06521_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+568,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b108__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06498_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+569,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b109__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06476_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+570,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b10__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05772_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+571,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b110__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06453_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+572,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b111__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06430_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+573,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b112__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06407_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+574,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b113__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06385_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+575,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b114__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06363_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+576,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b115__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06341_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+577,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b116__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06318_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+578,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b117__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06296_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+579,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b118__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06273_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+580,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b119__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06250_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+581,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b11__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05739_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+582,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b120__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06227_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+583,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b121__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06204_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+584,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b122__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06179_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+585,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b123__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06155_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+586,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b124__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06130_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+587,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b125__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06105_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+588,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b126__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06080_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+589,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b127__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34472_))))))));
        bufp->chgBit(oldp+590,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05710_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b12__05d__Q))));
        bufp->chgBit(oldp+591,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b13__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05679_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+592,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05652_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b14__05d__Q))));
        bufp->chgBit(oldp+593,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05624_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b15__05d__Q))));
        bufp->chgBit(oldp+594,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b16__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05597_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+595,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b17__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05568_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+596,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b18__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05538_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+597,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05509_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b19__05d__Q))));
        bufp->chgBit(oldp+598,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06023_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b1__05d__Q))));
        bufp->chgBit(oldp+599,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b20__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05476_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+600,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b21__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05445_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+601,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b22__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05412_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+602,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05379_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b23__05d__Q))));
        bufp->chgBit(oldp+603,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05351_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b24__05d__Q))));
        bufp->chgBit(oldp+604,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05324_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b25__05d__Q))));
        bufp->chgBit(oldp+605,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05277_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b26__05d__Q))));
        bufp->chgBit(oldp+606,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05228_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b27__05d__Q))));
        bufp->chgBit(oldp+607,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05180_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b28__05d__Q))));
        bufp->chgBit(oldp+608,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05133_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b29__05d__Q))));
        bufp->chgBit(oldp+609,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05997_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b2__05d__Q))));
        bufp->chgBit(oldp+610,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05067_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b30__05d__Q))));
        bufp->chgBit(oldp+611,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04996_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b31__05d__Q))));
        bufp->chgBit(oldp+612,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04915_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b32__05d__Q))));
        bufp->chgBit(oldp+613,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04877_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b33__05d__Q))));
        bufp->chgBit(oldp+614,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04838_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b34__05d__Q))));
        bufp->chgBit(oldp+615,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04800_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b35__05d__Q))));
        bufp->chgBit(oldp+616,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04762_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b36__05d__Q))));
        bufp->chgBit(oldp+617,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04708_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b37__05d__Q))));
        bufp->chgBit(oldp+618,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04654_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b38__05d__Q))));
        bufp->chgBit(oldp+619,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04569_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b39__05d__Q))));
        bufp->chgBit(oldp+620,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05968_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b3__05d__Q))));
        bufp->chgBit(oldp+621,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03241_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b40__05d__Q))));
        bufp->chgBit(oldp+622,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03203_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b41__05d__Q))));
        bufp->chgBit(oldp+623,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03164_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b42__05d__Q))));
        bufp->chgBit(oldp+624,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03124_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b43__05d__Q))));
        bufp->chgBit(oldp+625,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03086_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b44__05d__Q))));
        bufp->chgBit(oldp+626,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03032_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b45__05d__Q))));
        bufp->chgBit(oldp+627,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02973_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b46__05d__Q))));
        bufp->chgBit(oldp+628,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02892_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b47__05d__Q))));
        bufp->chgBit(oldp+629,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37990_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b48__05d__Q))));
        bufp->chgBit(oldp+630,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37953_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b49__05d__Q))));
        bufp->chgBit(oldp+631,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05942_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b4__05d__Q))));
        bufp->chgBit(oldp+632,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37915_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b50__05d__Q))));
        bufp->chgBit(oldp+633,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37876_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b51__05d__Q))));
        bufp->chgBit(oldp+634,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37839_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b52__05d__Q))));
        bufp->chgBit(oldp+635,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37785_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b53__05d__Q))));
        bufp->chgBit(oldp+636,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37727_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b54__05d__Q))));
        bufp->chgBit(oldp+637,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37645_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b55__05d__Q))));
        bufp->chgBit(oldp+638,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36344_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b56__05d__Q))));
        bufp->chgBit(oldp+639,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07617_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b57__05d__Q))));
        bufp->chgBit(oldp+640,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07596_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b58__05d__Q))));
        bufp->chgBit(oldp+641,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07574_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b59__05d__Q))));
        bufp->chgBit(oldp+642,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b5__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05915_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+643,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07552_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b60__05d__Q))));
        bufp->chgBit(oldp+644,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07530_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b61__05d__Q))));
        bufp->chgBit(oldp+645,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07509_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b62__05d__Q))));
        bufp->chgBit(oldp+646,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07487_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b63__05d__Q))));
        bufp->chgBit(oldp+647,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b64__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07462_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+648,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b65__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07441_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+649,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b66__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07419_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+650,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b67__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07398_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+651,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b68__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07376_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+652,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b69__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07355_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+653,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05888_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b6__05d__Q))));
        bufp->chgBit(oldp+654,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b70__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07334_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+655,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b71__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07313_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+656,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b72__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07292_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+657,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b73__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07270_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+658,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b74__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07248_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+659,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b75__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07226_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+660,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b76__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07205_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+661,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b77__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07184_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+662,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b78__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07163_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+663,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b79__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07141_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+664,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b7__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05857_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+665,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b80__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07120_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+666,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b81__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07099_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+667,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b82__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07077_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+668,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b83__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07056_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+669,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b84__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07034_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+670,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b85__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07013_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+671,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b86__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06992_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+672,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b87__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06970_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+673,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b88__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06948_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+674,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b89__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06926_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+675,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05825_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b8__05d__Q))));
        bufp->chgBit(oldp+676,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b90__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06904_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+677,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b91__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06882_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+678,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b92__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06859_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+679,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b93__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06835_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+680,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b94__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06813_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+681,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b95__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06790_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+682,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b96__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06768_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+683,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b97__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06745_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+684,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b98__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06723_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+685,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b99__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06701_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07953_))))))));
        bufp->chgBit(oldp+686,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_39)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05799_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b10__05d__05b9__05d__Q))));
        bufp->chgBit(oldp+687,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06049_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_rf__02erk_mem__05b11__05d__BRA__0__KET__))));
        bufp->chgBit(oldp+688,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b100__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06679_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+689,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b101__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06657_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+690,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b102__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06635_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+691,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b103__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06612_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+692,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b104__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06589_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+693,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b105__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06566_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+694,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b106__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06544_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+695,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b107__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06521_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+696,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b108__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06498_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+697,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b109__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06476_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+698,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b10__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05772_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+699,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b110__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06453_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+700,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b111__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06430_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+701,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b112__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06407_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+702,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b113__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06385_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+703,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b114__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06363_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+704,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b115__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06341_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+705,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b116__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06318_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+706,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b117__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06296_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+707,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b118__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06273_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+708,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b119__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06250_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+709,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b11__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05739_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+710,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b120__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06227_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+711,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b121__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06204_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+712,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b122__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06179_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+713,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b123__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06155_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+714,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b124__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06130_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+715,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b125__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06105_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+716,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b126__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06080_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+717,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b127__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34472_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+718,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05710_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b12__05d__Q))));
        bufp->chgBit(oldp+719,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b13__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05679_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+720,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05652_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b14__05d__Q))));
        bufp->chgBit(oldp+721,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05624_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b15__05d__Q))));
        bufp->chgBit(oldp+722,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b16__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05597_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+723,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b17__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05568_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+724,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b18__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05538_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+725,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05509_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b19__05d__Q))));
        bufp->chgBit(oldp+726,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06023_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b1__05d__Q))));
        bufp->chgBit(oldp+727,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b20__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05476_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+728,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b21__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05445_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+729,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b22__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05412_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+730,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05379_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b23__05d__Q))));
        bufp->chgBit(oldp+731,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05351_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b24__05d__Q))));
        bufp->chgBit(oldp+732,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05324_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b25__05d__Q))));
        bufp->chgBit(oldp+733,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05277_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b26__05d__Q))));
        bufp->chgBit(oldp+734,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05228_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b27__05d__Q))));
        bufp->chgBit(oldp+735,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05180_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b28__05d__Q))));
        bufp->chgBit(oldp+736,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05133_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b29__05d__Q))));
        bufp->chgBit(oldp+737,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05997_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b2__05d__Q))));
        bufp->chgBit(oldp+738,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05067_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b30__05d__Q))));
        bufp->chgBit(oldp+739,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04996_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b31__05d__Q))));
        bufp->chgBit(oldp+740,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04915_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b32__05d__Q))));
        bufp->chgBit(oldp+741,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04877_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b33__05d__Q))));
        bufp->chgBit(oldp+742,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04838_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b34__05d__Q))));
        bufp->chgBit(oldp+743,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04800_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b35__05d__Q))));
        bufp->chgBit(oldp+744,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04762_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b36__05d__Q))));
        bufp->chgBit(oldp+745,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04708_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b37__05d__Q))));
        bufp->chgBit(oldp+746,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04654_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b38__05d__Q))));
        bufp->chgBit(oldp+747,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04569_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b39__05d__Q))));
        bufp->chgBit(oldp+748,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05968_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b3__05d__Q))));
        bufp->chgBit(oldp+749,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03241_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b40__05d__Q))));
        bufp->chgBit(oldp+750,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03203_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b41__05d__Q))));
        bufp->chgBit(oldp+751,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03164_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b42__05d__Q))));
        bufp->chgBit(oldp+752,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03124_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b43__05d__Q))));
        bufp->chgBit(oldp+753,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03086_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b44__05d__Q))));
        bufp->chgBit(oldp+754,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03032_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b45__05d__Q))));
        bufp->chgBit(oldp+755,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02973_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b46__05d__Q))));
        bufp->chgBit(oldp+756,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02892_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b47__05d__Q))));
        bufp->chgBit(oldp+757,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37990_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b48__05d__Q))));
        bufp->chgBit(oldp+758,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37953_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b49__05d__Q))));
        bufp->chgBit(oldp+759,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05942_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b4__05d__Q))));
        bufp->chgBit(oldp+760,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37915_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b50__05d__Q))));
        bufp->chgBit(oldp+761,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37876_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b51__05d__Q))));
        bufp->chgBit(oldp+762,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37839_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b52__05d__Q))));
        bufp->chgBit(oldp+763,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37785_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b53__05d__Q))));
        bufp->chgBit(oldp+764,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37727_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b54__05d__Q))));
        bufp->chgBit(oldp+765,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37645_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b55__05d__Q))));
        bufp->chgBit(oldp+766,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36344_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b56__05d__Q))));
        bufp->chgBit(oldp+767,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07617_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b57__05d__Q))));
        bufp->chgBit(oldp+768,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07596_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b58__05d__Q))));
        bufp->chgBit(oldp+769,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07574_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b59__05d__Q))));
        bufp->chgBit(oldp+770,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b5__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05915_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+771,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07552_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b60__05d__Q))));
        bufp->chgBit(oldp+772,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07530_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b61__05d__Q))));
        bufp->chgBit(oldp+773,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07509_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b62__05d__Q))));
        bufp->chgBit(oldp+774,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07487_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b63__05d__Q))));
        bufp->chgBit(oldp+775,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b64__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07462_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+776,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b65__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07441_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+777,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b66__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07419_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+778,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b67__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07398_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+779,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b68__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07376_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+780,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b69__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07355_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+781,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05888_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b6__05d__Q))));
        bufp->chgBit(oldp+782,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b70__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07334_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+783,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b71__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07313_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+784,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b72__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07292_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+785,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b73__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07270_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+786,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b74__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07248_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+787,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b75__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07226_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+788,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b76__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07205_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+789,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b77__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07184_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+790,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b78__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07163_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+791,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b79__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07141_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+792,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b7__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05857_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+793,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b80__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07120_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+794,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b81__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07099_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+795,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b82__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07077_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+796,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b83__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07056_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+797,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b84__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07034_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+798,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b85__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07013_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+799,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b86__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06992_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+800,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b87__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06970_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+801,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b88__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06948_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+802,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b89__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06926_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+803,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05825_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b8__05d__Q))));
        bufp->chgBit(oldp+804,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b90__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06904_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+805,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b91__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06882_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+806,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b92__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06859_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+807,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b93__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06835_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+808,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b94__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06813_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+809,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b95__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06790_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+810,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b96__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06768_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+811,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b97__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06745_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+812,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b98__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06723_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+813,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b99__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06701_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34499_))))))));
        bufp->chgBit(oldp+814,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_211)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05799_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b11__05d__05b9__05d__Q))));
        bufp->chgBit(oldp+815,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06049_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_rf__02erk_mem__05b12__05d__BRA__0__KET__))));
        bufp->chgBit(oldp+816,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b100__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06679_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+817,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b101__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06657_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+818,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b102__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06635_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+819,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b103__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06612_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+820,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b104__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06589_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+821,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b105__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06566_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+822,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b106__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06544_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+823,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b107__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06521_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+824,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b108__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06498_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+825,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b109__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06476_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+826,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b10__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05772_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+827,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b110__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06453_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+828,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b111__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06430_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+829,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b112__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06407_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+830,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b113__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06385_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+831,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b114__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06363_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+832,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b115__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06341_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+833,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b116__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06318_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+834,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b117__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06296_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+835,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b118__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06273_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+836,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b119__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06250_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+837,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b11__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05739_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+838,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b120__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06227_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+839,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b121__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06204_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+840,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b122__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06179_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+841,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b123__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06155_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+842,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b124__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06130_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+843,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b125__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06105_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+844,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b126__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06080_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+845,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b127__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34472_))))))));
        bufp->chgBit(oldp+846,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05710_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b12__05d__Q))));
        bufp->chgBit(oldp+847,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b13__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05679_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+848,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05652_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b14__05d__Q))));
        bufp->chgBit(oldp+849,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05624_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b15__05d__Q))));
        bufp->chgBit(oldp+850,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b16__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05597_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+851,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b17__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05568_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+852,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b18__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05538_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+853,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05509_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b19__05d__Q))));
        bufp->chgBit(oldp+854,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06023_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b1__05d__Q))));
        bufp->chgBit(oldp+855,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b20__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05476_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+856,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b21__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05445_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+857,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b22__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05412_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+858,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05379_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b23__05d__Q))));
        bufp->chgBit(oldp+859,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05351_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b24__05d__Q))));
        bufp->chgBit(oldp+860,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05324_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b25__05d__Q))));
        bufp->chgBit(oldp+861,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05277_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b26__05d__Q))));
        bufp->chgBit(oldp+862,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05228_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b27__05d__Q))));
        bufp->chgBit(oldp+863,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05180_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b28__05d__Q))));
        bufp->chgBit(oldp+864,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05133_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b29__05d__Q))));
        bufp->chgBit(oldp+865,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05997_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b2__05d__Q))));
        bufp->chgBit(oldp+866,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05067_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b30__05d__Q))));
        bufp->chgBit(oldp+867,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04996_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b31__05d__Q))));
        bufp->chgBit(oldp+868,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04915_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b32__05d__Q))));
        bufp->chgBit(oldp+869,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04877_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b33__05d__Q))));
        bufp->chgBit(oldp+870,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04838_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b34__05d__Q))));
        bufp->chgBit(oldp+871,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04800_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b35__05d__Q))));
        bufp->chgBit(oldp+872,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04762_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b36__05d__Q))));
        bufp->chgBit(oldp+873,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04708_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b37__05d__Q))));
        bufp->chgBit(oldp+874,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04654_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b38__05d__Q))));
        bufp->chgBit(oldp+875,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04569_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b39__05d__Q))));
        bufp->chgBit(oldp+876,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05968_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b3__05d__Q))));
        bufp->chgBit(oldp+877,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03241_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b40__05d__Q))));
        bufp->chgBit(oldp+878,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03203_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b41__05d__Q))));
        bufp->chgBit(oldp+879,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03164_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b42__05d__Q))));
        bufp->chgBit(oldp+880,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03124_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b43__05d__Q))));
        bufp->chgBit(oldp+881,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03086_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b44__05d__Q))));
        bufp->chgBit(oldp+882,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03032_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b45__05d__Q))));
        bufp->chgBit(oldp+883,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02973_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b46__05d__Q))));
        bufp->chgBit(oldp+884,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02892_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b47__05d__Q))));
        bufp->chgBit(oldp+885,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37990_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b48__05d__Q))));
        bufp->chgBit(oldp+886,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37953_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b49__05d__Q))));
        bufp->chgBit(oldp+887,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05942_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b4__05d__Q))));
        bufp->chgBit(oldp+888,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37915_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b50__05d__Q))));
        bufp->chgBit(oldp+889,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37876_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b51__05d__Q))));
        bufp->chgBit(oldp+890,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37839_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b52__05d__Q))));
        bufp->chgBit(oldp+891,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37785_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b53__05d__Q))));
        bufp->chgBit(oldp+892,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37727_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b54__05d__Q))));
        bufp->chgBit(oldp+893,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37645_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b55__05d__Q))));
        bufp->chgBit(oldp+894,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36344_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b56__05d__Q))));
        bufp->chgBit(oldp+895,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07617_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b57__05d__Q))));
        bufp->chgBit(oldp+896,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07596_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b58__05d__Q))));
        bufp->chgBit(oldp+897,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07574_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b59__05d__Q))));
        bufp->chgBit(oldp+898,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b5__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05915_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+899,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07552_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b60__05d__Q))));
        bufp->chgBit(oldp+900,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07530_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b61__05d__Q))));
        bufp->chgBit(oldp+901,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07509_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b62__05d__Q))));
        bufp->chgBit(oldp+902,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07487_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b63__05d__Q))));
        bufp->chgBit(oldp+903,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b64__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07462_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+904,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b65__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07441_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+905,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b66__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07419_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+906,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b67__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07398_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+907,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b68__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07376_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+908,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b69__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07355_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+909,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05888_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b6__05d__Q))));
        bufp->chgBit(oldp+910,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b70__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07334_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+911,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b71__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07313_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+912,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b72__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07292_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+913,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b73__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07270_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+914,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b74__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07248_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+915,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b75__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07226_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+916,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b76__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07205_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+917,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b77__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07184_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+918,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b78__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07163_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+919,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b79__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07141_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+920,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b7__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05857_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+921,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b80__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07120_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+922,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b81__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07099_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+923,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b82__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07077_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+924,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b83__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07056_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+925,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b84__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07034_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+926,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b85__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07013_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+927,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b86__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06992_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+928,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b87__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06970_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+929,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b88__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06948_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+930,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b89__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06926_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+931,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05825_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b8__05d__Q))));
        bufp->chgBit(oldp+932,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b90__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06904_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+933,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b91__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06882_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+934,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b92__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06859_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+935,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b93__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06835_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+936,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b94__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06813_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+937,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b95__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06790_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+938,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b96__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06768_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+939,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b97__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06745_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+940,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b98__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06723_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+941,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b99__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06701_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___33795_))))))));
        bufp->chgBit(oldp+942,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_207)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05799_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b12__05d__05b9__05d__Q))));
        bufp->chgBit(oldp+943,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06049_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_rf__02erk_mem__05b13__05d__BRA__0__KET__))));
        bufp->chgBit(oldp+944,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b100__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06679_))))))));
        bufp->chgBit(oldp+945,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b101__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06657_))))))));
        bufp->chgBit(oldp+946,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b102__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06635_))))))));
        bufp->chgBit(oldp+947,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b103__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06612_))))))));
        bufp->chgBit(oldp+948,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b104__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06589_))))))));
        bufp->chgBit(oldp+949,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b105__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06566_))))))));
        bufp->chgBit(oldp+950,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b106__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06544_))))))));
        bufp->chgBit(oldp+951,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b107__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06521_))))))));
        bufp->chgBit(oldp+952,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b108__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06498_))))))));
        bufp->chgBit(oldp+953,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b109__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06476_))))))));
        bufp->chgBit(oldp+954,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b10__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05772_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_))))))));
        bufp->chgBit(oldp+955,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b110__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06453_))))))));
        bufp->chgBit(oldp+956,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b111__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06430_))))))));
        bufp->chgBit(oldp+957,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b112__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06407_))))))));
        bufp->chgBit(oldp+958,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b113__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06385_))))))));
        bufp->chgBit(oldp+959,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b114__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06363_))))))));
        bufp->chgBit(oldp+960,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b115__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06341_))))))));
        bufp->chgBit(oldp+961,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b116__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06318_))))))));
        bufp->chgBit(oldp+962,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b117__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06296_))))))));
        bufp->chgBit(oldp+963,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b118__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06273_))))))));
        bufp->chgBit(oldp+964,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b119__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06250_))))))));
        bufp->chgBit(oldp+965,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b11__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05739_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_))))))));
        bufp->chgBit(oldp+966,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b120__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06227_))))))));
        bufp->chgBit(oldp+967,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b121__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06204_))))))));
        bufp->chgBit(oldp+968,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b122__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06179_))))))));
        bufp->chgBit(oldp+969,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b123__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06155_))))))));
        bufp->chgBit(oldp+970,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b124__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06130_))))))));
        bufp->chgBit(oldp+971,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b125__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06105_))))))));
        bufp->chgBit(oldp+972,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b126__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06080_))))))));
        bufp->chgBit(oldp+973,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b127__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34472_))))))));
        bufp->chgBit(oldp+974,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05710_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b12__05d__Q))));
        bufp->chgBit(oldp+975,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b13__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05679_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_))))))));
        bufp->chgBit(oldp+976,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05652_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b14__05d__Q))));
        bufp->chgBit(oldp+977,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05624_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b15__05d__Q))));
        bufp->chgBit(oldp+978,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b16__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05597_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_))))))));
        bufp->chgBit(oldp+979,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b17__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05568_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_))))))));
        bufp->chgBit(oldp+980,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b18__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05538_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_))))))));
        bufp->chgBit(oldp+981,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05509_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b19__05d__Q))));
        bufp->chgBit(oldp+982,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06023_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b1__05d__Q))));
        bufp->chgBit(oldp+983,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b20__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05476_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_))))))));
        bufp->chgBit(oldp+984,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b21__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05445_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_))))))));
        bufp->chgBit(oldp+985,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                             & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b22__05d__Q))) 
                                         & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05412_) 
                                               & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_))))))));
        bufp->chgBit(oldp+986,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05379_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b23__05d__Q))));
        bufp->chgBit(oldp+987,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05351_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b24__05d__Q))));
        bufp->chgBit(oldp+988,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05324_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b25__05d__Q))));
        bufp->chgBit(oldp+989,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05277_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b26__05d__Q))));
        bufp->chgBit(oldp+990,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05228_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b27__05d__Q))));
        bufp->chgBit(oldp+991,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05180_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b28__05d__Q))));
        bufp->chgBit(oldp+992,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05133_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b29__05d__Q))));
        bufp->chgBit(oldp+993,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05997_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b2__05d__Q))));
        bufp->chgBit(oldp+994,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05067_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b30__05d__Q))));
        bufp->chgBit(oldp+995,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04996_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b31__05d__Q))));
        bufp->chgBit(oldp+996,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04915_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b32__05d__Q))));
        bufp->chgBit(oldp+997,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04877_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b33__05d__Q))));
        bufp->chgBit(oldp+998,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04838_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b34__05d__Q))));
        bufp->chgBit(oldp+999,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                 ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04800_)
                                 : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b35__05d__Q))));
        bufp->chgBit(oldp+1000,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04762_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b36__05d__Q))));
        bufp->chgBit(oldp+1001,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04708_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b37__05d__Q))));
        bufp->chgBit(oldp+1002,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04654_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b38__05d__Q))));
        bufp->chgBit(oldp+1003,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04569_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b39__05d__Q))));
        bufp->chgBit(oldp+1004,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05968_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b3__05d__Q))));
        bufp->chgBit(oldp+1005,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03241_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b40__05d__Q))));
        bufp->chgBit(oldp+1006,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03203_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b41__05d__Q))));
        bufp->chgBit(oldp+1007,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03164_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b42__05d__Q))));
        bufp->chgBit(oldp+1008,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03124_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b43__05d__Q))));
        bufp->chgBit(oldp+1009,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03086_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b44__05d__Q))));
        bufp->chgBit(oldp+1010,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03032_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b45__05d__Q))));
        bufp->chgBit(oldp+1011,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02973_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b46__05d__Q))));
        bufp->chgBit(oldp+1012,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02892_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b47__05d__Q))));
        bufp->chgBit(oldp+1013,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37990_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b48__05d__Q))));
        bufp->chgBit(oldp+1014,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37953_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b49__05d__Q))));
        bufp->chgBit(oldp+1015,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05942_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b4__05d__Q))));
        bufp->chgBit(oldp+1016,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37915_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b50__05d__Q))));
        bufp->chgBit(oldp+1017,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37876_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b51__05d__Q))));
        bufp->chgBit(oldp+1018,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37839_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b52__05d__Q))));
        bufp->chgBit(oldp+1019,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37785_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b53__05d__Q))));
        bufp->chgBit(oldp+1020,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37727_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b54__05d__Q))));
        bufp->chgBit(oldp+1021,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37645_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b55__05d__Q))));
        bufp->chgBit(oldp+1022,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36344_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b56__05d__Q))));
        bufp->chgBit(oldp+1023,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07617_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b57__05d__Q))));
        bufp->chgBit(oldp+1024,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07596_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b58__05d__Q))));
        bufp->chgBit(oldp+1025,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07574_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b59__05d__Q))));
        bufp->chgBit(oldp+1026,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b5__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05915_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_))))))));
        bufp->chgBit(oldp+1027,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07552_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b60__05d__Q))));
        bufp->chgBit(oldp+1028,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07530_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b61__05d__Q))));
        bufp->chgBit(oldp+1029,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07509_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b62__05d__Q))));
        bufp->chgBit(oldp+1030,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07487_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b63__05d__Q))));
        bufp->chgBit(oldp+1031,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b64__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07462_))))))));
        bufp->chgBit(oldp+1032,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b65__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07441_))))))));
        bufp->chgBit(oldp+1033,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b66__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07419_))))))));
        bufp->chgBit(oldp+1034,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b67__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07398_))))))));
        bufp->chgBit(oldp+1035,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b68__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07376_))))))));
        bufp->chgBit(oldp+1036,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b69__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07355_))))))));
        bufp->chgBit(oldp+1037,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05888_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b6__05d__Q))));
        bufp->chgBit(oldp+1038,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b70__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07334_))))))));
        bufp->chgBit(oldp+1039,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b71__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07313_))))))));
        bufp->chgBit(oldp+1040,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b72__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07292_))))))));
        bufp->chgBit(oldp+1041,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b73__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07270_))))))));
        bufp->chgBit(oldp+1042,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b74__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07248_))))))));
        bufp->chgBit(oldp+1043,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b75__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07226_))))))));
        bufp->chgBit(oldp+1044,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b76__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07205_))))))));
        bufp->chgBit(oldp+1045,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b77__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07184_))))))));
        bufp->chgBit(oldp+1046,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b78__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07163_))))))));
        bufp->chgBit(oldp+1047,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b79__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07141_))))))));
        bufp->chgBit(oldp+1048,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b7__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05857_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_))))))));
        bufp->chgBit(oldp+1049,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b80__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07120_))))))));
        bufp->chgBit(oldp+1050,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b81__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07099_))))))));
        bufp->chgBit(oldp+1051,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b82__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07077_))))))));
        bufp->chgBit(oldp+1052,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b83__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07056_))))))));
        bufp->chgBit(oldp+1053,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b84__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07034_))))))));
        bufp->chgBit(oldp+1054,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b85__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07013_))))))));
        bufp->chgBit(oldp+1055,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b86__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06992_))))))));
        bufp->chgBit(oldp+1056,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b87__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06970_))))))));
        bufp->chgBit(oldp+1057,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b88__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06948_))))))));
        bufp->chgBit(oldp+1058,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b89__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06926_))))))));
        bufp->chgBit(oldp+1059,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05825_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b8__05d__Q))));
        bufp->chgBit(oldp+1060,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b90__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06904_))))))));
        bufp->chgBit(oldp+1061,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b91__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06882_))))))));
        bufp->chgBit(oldp+1062,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b92__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06859_))))))));
        bufp->chgBit(oldp+1063,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b93__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06835_))))))));
        bufp->chgBit(oldp+1064,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b94__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06813_))))))));
        bufp->chgBit(oldp+1065,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b95__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06790_))))))));
        bufp->chgBit(oldp+1066,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b96__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06768_))))))));
        bufp->chgBit(oldp+1067,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b97__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06745_))))))));
        bufp->chgBit(oldp+1068,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b98__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06723_))))))));
        bufp->chgBit(oldp+1069,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b99__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06055_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06701_))))))));
        bufp->chgBit(oldp+1070,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_36)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05799_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b13__05d__05b9__05d__Q))));
        bufp->chgBit(oldp+1071,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06049_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_rf__02erk_mem__05b14__05d__BRA__0__KET__))));
        bufp->chgBit(oldp+1072,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b100__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06679_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1073,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b101__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06657_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1074,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b102__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06635_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1075,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b103__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06612_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1076,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b104__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06589_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1077,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b105__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06566_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1078,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b106__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06544_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1079,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b107__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06521_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1080,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b108__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06498_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1081,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b109__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06476_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1082,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b10__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05772_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1083,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b110__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06453_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1084,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b111__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06430_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1085,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b112__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06407_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1086,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b113__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06385_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1087,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b114__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06363_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1088,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b115__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06341_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1089,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b116__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06318_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1090,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b117__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06296_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1091,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b118__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06273_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1092,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b119__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06250_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1093,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b11__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05739_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1094,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b120__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06227_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1095,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b121__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06204_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1096,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b122__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06179_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1097,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b123__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06155_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1098,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b124__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06130_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1099,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b125__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06105_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1100,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b126__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06080_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1101,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b127__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34472_))))))));
        bufp->chgBit(oldp+1102,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05710_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b12__05d__Q))));
        bufp->chgBit(oldp+1103,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b13__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05679_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1104,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05652_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b14__05d__Q))));
        bufp->chgBit(oldp+1105,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05624_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b15__05d__Q))));
        bufp->chgBit(oldp+1106,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b16__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05597_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1107,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b17__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05568_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1108,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b18__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05538_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1109,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05509_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b19__05d__Q))));
        bufp->chgBit(oldp+1110,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06023_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b1__05d__Q))));
        bufp->chgBit(oldp+1111,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b20__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05476_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1112,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b21__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05445_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1113,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b22__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05412_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1114,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05379_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b23__05d__Q))));
        bufp->chgBit(oldp+1115,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05351_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b24__05d__Q))));
        bufp->chgBit(oldp+1116,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05324_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b25__05d__Q))));
        bufp->chgBit(oldp+1117,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05277_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b26__05d__Q))));
        bufp->chgBit(oldp+1118,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05228_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b27__05d__Q))));
        bufp->chgBit(oldp+1119,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05180_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b28__05d__Q))));
        bufp->chgBit(oldp+1120,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05133_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b29__05d__Q))));
        bufp->chgBit(oldp+1121,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05997_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b2__05d__Q))));
        bufp->chgBit(oldp+1122,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05067_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b30__05d__Q))));
        bufp->chgBit(oldp+1123,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04996_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b31__05d__Q))));
        bufp->chgBit(oldp+1124,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04915_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b32__05d__Q))));
        bufp->chgBit(oldp+1125,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04877_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b33__05d__Q))));
        bufp->chgBit(oldp+1126,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04838_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b34__05d__Q))));
        bufp->chgBit(oldp+1127,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04800_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b35__05d__Q))));
        bufp->chgBit(oldp+1128,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04762_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b36__05d__Q))));
        bufp->chgBit(oldp+1129,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04708_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b37__05d__Q))));
        bufp->chgBit(oldp+1130,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04654_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b38__05d__Q))));
        bufp->chgBit(oldp+1131,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04569_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b39__05d__Q))));
        bufp->chgBit(oldp+1132,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05968_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b3__05d__Q))));
        bufp->chgBit(oldp+1133,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03241_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b40__05d__Q))));
        bufp->chgBit(oldp+1134,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03203_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b41__05d__Q))));
        bufp->chgBit(oldp+1135,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03164_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b42__05d__Q))));
        bufp->chgBit(oldp+1136,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03124_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b43__05d__Q))));
        bufp->chgBit(oldp+1137,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03086_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b44__05d__Q))));
        bufp->chgBit(oldp+1138,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03032_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b45__05d__Q))));
        bufp->chgBit(oldp+1139,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02973_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b46__05d__Q))));
        bufp->chgBit(oldp+1140,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02892_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b47__05d__Q))));
        bufp->chgBit(oldp+1141,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37990_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b48__05d__Q))));
        bufp->chgBit(oldp+1142,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37953_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b49__05d__Q))));
        bufp->chgBit(oldp+1143,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05942_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b4__05d__Q))));
        bufp->chgBit(oldp+1144,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37915_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b50__05d__Q))));
        bufp->chgBit(oldp+1145,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37876_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b51__05d__Q))));
        bufp->chgBit(oldp+1146,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37839_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b52__05d__Q))));
        bufp->chgBit(oldp+1147,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37785_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b53__05d__Q))));
        bufp->chgBit(oldp+1148,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37727_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b54__05d__Q))));
        bufp->chgBit(oldp+1149,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37645_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b55__05d__Q))));
        bufp->chgBit(oldp+1150,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36344_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b56__05d__Q))));
        bufp->chgBit(oldp+1151,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07617_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b57__05d__Q))));
        bufp->chgBit(oldp+1152,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07596_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b58__05d__Q))));
        bufp->chgBit(oldp+1153,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07574_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b59__05d__Q))));
        bufp->chgBit(oldp+1154,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b5__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05915_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1155,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07552_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b60__05d__Q))));
        bufp->chgBit(oldp+1156,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07530_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b61__05d__Q))));
        bufp->chgBit(oldp+1157,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07509_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b62__05d__Q))));
        bufp->chgBit(oldp+1158,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07487_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b63__05d__Q))));
        bufp->chgBit(oldp+1159,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b64__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07462_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1160,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b65__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07441_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1161,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b66__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07419_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1162,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b67__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07398_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1163,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b68__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07376_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1164,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b69__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07355_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1165,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05888_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b6__05d__Q))));
        bufp->chgBit(oldp+1166,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b70__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07334_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1167,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b71__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07313_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1168,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b72__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07292_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1169,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b73__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07270_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1170,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b74__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07248_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1171,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b75__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07226_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1172,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b76__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07205_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1173,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b77__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07184_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1174,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b78__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07163_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1175,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b79__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07141_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1176,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b7__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05857_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1177,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b80__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07120_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1178,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b81__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07099_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1179,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b82__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07077_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1180,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b83__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07056_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1181,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b84__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07034_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1182,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b85__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07013_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1183,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b86__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06992_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1184,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b87__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06970_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1185,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b88__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06948_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1186,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b89__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06926_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1187,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05825_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b8__05d__Q))));
        bufp->chgBit(oldp+1188,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b90__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06904_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1189,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b91__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06882_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1190,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b92__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06859_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1191,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b93__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06835_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1192,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b94__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06813_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1193,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b95__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06790_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1194,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b96__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06768_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1195,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b97__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06745_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1196,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b98__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06723_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1197,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b99__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06701_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08241_))))))));
        bufp->chgBit(oldp+1198,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_41)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05799_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b14__05d__05b9__05d__Q))));
        bufp->chgBit(oldp+1199,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06049_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_rf__02erk_mem__05b1__05d__BRA__0__KET__))));
        bufp->chgBit(oldp+1200,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b100__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06679_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1201,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b101__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06657_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1202,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b102__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06635_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1203,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06612_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b103__05d__Q))));
        bufp->chgBit(oldp+1204,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b104__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06589_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1205,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b105__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06566_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1206,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b106__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06544_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1207,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b107__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06521_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1208,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b108__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06498_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1209,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b109__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06476_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1210,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b10__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05772_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1211,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06453_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b110__05d__Q))));
        bufp->chgBit(oldp+1212,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06430_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b111__05d__Q))));
        bufp->chgBit(oldp+1213,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b112__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06407_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1214,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b113__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06385_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1215,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b114__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06363_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1216,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b115__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06341_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1217,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b116__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06318_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1218,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06296_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b117__05d__Q))));
        bufp->chgBit(oldp+1219,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b118__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06273_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1220,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b119__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06250_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1221,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b11__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05739_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1222,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b120__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06227_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1223,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b121__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06204_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1224,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06179_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b122__05d__Q))));
        bufp->chgBit(oldp+1225,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b123__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06155_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1226,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b124__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06130_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1227,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b125__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06105_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1228,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06080_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b126__05d__Q))));
        bufp->chgBit(oldp+1229,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b127__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34472_))))))));
        bufp->chgBit(oldp+1230,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05710_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b12__05d__Q))));
        bufp->chgBit(oldp+1231,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b13__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05679_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1232,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05652_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b14__05d__Q))));
        bufp->chgBit(oldp+1233,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05624_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b15__05d__Q))));
        bufp->chgBit(oldp+1234,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b16__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05597_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1235,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b17__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05568_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1236,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b18__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05538_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1237,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05509_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b19__05d__Q))));
        bufp->chgBit(oldp+1238,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06023_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b1__05d__Q))));
        bufp->chgBit(oldp+1239,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b20__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05476_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1240,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b21__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05445_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1241,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b22__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05412_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1242,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05379_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b23__05d__Q))));
        bufp->chgBit(oldp+1243,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05351_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b24__05d__Q))));
        bufp->chgBit(oldp+1244,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05324_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b25__05d__Q))));
        bufp->chgBit(oldp+1245,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05277_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b26__05d__Q))));
        bufp->chgBit(oldp+1246,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05228_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b27__05d__Q))));
        bufp->chgBit(oldp+1247,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05180_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b28__05d__Q))));
        bufp->chgBit(oldp+1248,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05133_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b29__05d__Q))));
        bufp->chgBit(oldp+1249,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05997_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b2__05d__Q))));
        bufp->chgBit(oldp+1250,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05067_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b30__05d__Q))));
        bufp->chgBit(oldp+1251,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04996_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b31__05d__Q))));
        bufp->chgBit(oldp+1252,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04915_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b32__05d__Q))));
        bufp->chgBit(oldp+1253,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04877_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b33__05d__Q))));
        bufp->chgBit(oldp+1254,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04838_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b34__05d__Q))));
        bufp->chgBit(oldp+1255,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04800_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b35__05d__Q))));
        bufp->chgBit(oldp+1256,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04762_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b36__05d__Q))));
        bufp->chgBit(oldp+1257,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04708_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b37__05d__Q))));
        bufp->chgBit(oldp+1258,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04654_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b38__05d__Q))));
        bufp->chgBit(oldp+1259,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04569_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b39__05d__Q))));
        bufp->chgBit(oldp+1260,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05968_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b3__05d__Q))));
        bufp->chgBit(oldp+1261,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03241_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b40__05d__Q))));
        bufp->chgBit(oldp+1262,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03203_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b41__05d__Q))));
        bufp->chgBit(oldp+1263,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03164_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b42__05d__Q))));
        bufp->chgBit(oldp+1264,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03124_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b43__05d__Q))));
        bufp->chgBit(oldp+1265,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03086_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b44__05d__Q))));
        bufp->chgBit(oldp+1266,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03032_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b45__05d__Q))));
        bufp->chgBit(oldp+1267,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02973_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b46__05d__Q))));
        bufp->chgBit(oldp+1268,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02892_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b47__05d__Q))));
        bufp->chgBit(oldp+1269,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37990_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b48__05d__Q))));
        bufp->chgBit(oldp+1270,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37953_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b49__05d__Q))));
        bufp->chgBit(oldp+1271,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05942_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b4__05d__Q))));
        bufp->chgBit(oldp+1272,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37915_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b50__05d__Q))));
        bufp->chgBit(oldp+1273,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37876_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b51__05d__Q))));
        bufp->chgBit(oldp+1274,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37839_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b52__05d__Q))));
        bufp->chgBit(oldp+1275,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37785_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b53__05d__Q))));
        bufp->chgBit(oldp+1276,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37727_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b54__05d__Q))));
        bufp->chgBit(oldp+1277,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37645_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b55__05d__Q))));
        bufp->chgBit(oldp+1278,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36344_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b56__05d__Q))));
        bufp->chgBit(oldp+1279,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07617_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b57__05d__Q))));
        bufp->chgBit(oldp+1280,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07596_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b58__05d__Q))));
        bufp->chgBit(oldp+1281,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07574_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b59__05d__Q))));
        bufp->chgBit(oldp+1282,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b5__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05915_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1283,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07552_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b60__05d__Q))));
        bufp->chgBit(oldp+1284,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07530_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b61__05d__Q))));
        bufp->chgBit(oldp+1285,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07509_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b62__05d__Q))));
        bufp->chgBit(oldp+1286,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07487_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b63__05d__Q))));
        bufp->chgBit(oldp+1287,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b64__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07462_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1288,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b65__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07441_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1289,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b66__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07419_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1290,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b67__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07398_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1291,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b68__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07376_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1292,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b69__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07355_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1293,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05888_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b6__05d__Q))));
        bufp->chgBit(oldp+1294,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b70__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07334_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1295,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b71__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07313_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1296,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b72__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07292_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1297,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b73__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07270_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1298,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b74__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07248_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1299,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b75__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07226_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1300,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b76__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07205_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1301,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b77__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07184_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1302,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b78__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07163_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1303,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b79__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07141_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1304,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b7__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05857_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1305,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b80__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07120_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1306,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b81__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07099_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1307,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b82__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07077_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1308,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b83__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07056_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1309,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b84__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07034_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1310,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b85__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07013_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1311,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b86__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06992_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1312,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b87__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06970_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1313,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b88__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06948_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1314,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b89__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06926_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1315,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05825_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b8__05d__Q))));
        bufp->chgBit(oldp+1316,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b90__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06904_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1317,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b91__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06882_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1318,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b92__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06859_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1319,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b93__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06835_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1320,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b94__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06813_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1321,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b95__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06790_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1322,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b96__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06768_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1323,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b97__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06745_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1324,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b98__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06723_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1325,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b99__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06701_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___08103_))))))));
        bufp->chgBit(oldp+1326,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_40)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05799_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b1__05d__05b9__05d__Q))));
        bufp->chgBit(oldp+1327,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06049_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT__u_key_rf__02erk_mem__05b2__05d__BRA__0__KET__))));
        bufp->chgBit(oldp+1328,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b100__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06679_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1329,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b101__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06657_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1330,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b102__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06635_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1331,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06612_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b103__05d__Q))));
        bufp->chgBit(oldp+1332,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b104__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06589_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1333,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b105__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06566_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1334,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b106__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06544_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1335,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06521_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b107__05d__Q))));
        bufp->chgBit(oldp+1336,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b108__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06498_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1337,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b109__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06476_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1338,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b10__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05772_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1339,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06453_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b110__05d__Q))));
        bufp->chgBit(oldp+1340,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06430_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b111__05d__Q))));
        bufp->chgBit(oldp+1341,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b112__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06407_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1342,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06385_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b113__05d__Q))));
        bufp->chgBit(oldp+1343,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b114__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06363_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1344,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06341_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b115__05d__Q))));
        bufp->chgBit(oldp+1345,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b116__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06318_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1346,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06296_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b117__05d__Q))));
        bufp->chgBit(oldp+1347,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b118__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06273_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1348,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b119__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06250_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1349,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b11__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05739_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1350,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b120__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06227_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1351,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b121__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06204_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1352,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06179_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b122__05d__Q))));
        bufp->chgBit(oldp+1353,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b123__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06155_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1354,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b124__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06130_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1355,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b125__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06105_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1356,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b126__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06080_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1357,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b127__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___34472_))))))));
        bufp->chgBit(oldp+1358,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05710_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b12__05d__Q))));
        bufp->chgBit(oldp+1359,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b13__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05679_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1360,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05652_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b14__05d__Q))));
        bufp->chgBit(oldp+1361,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05624_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b15__05d__Q))));
        bufp->chgBit(oldp+1362,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b16__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05597_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1363,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b17__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05568_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1364,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b18__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05538_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1365,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05509_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b19__05d__Q))));
        bufp->chgBit(oldp+1366,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___06023_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b1__05d__Q))));
        bufp->chgBit(oldp+1367,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b20__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05476_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1368,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b21__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05445_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1369,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b22__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05412_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1370,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05379_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b23__05d__Q))));
        bufp->chgBit(oldp+1371,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05351_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b24__05d__Q))));
        bufp->chgBit(oldp+1372,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05324_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b25__05d__Q))));
        bufp->chgBit(oldp+1373,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05277_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b26__05d__Q))));
        bufp->chgBit(oldp+1374,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05228_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b27__05d__Q))));
        bufp->chgBit(oldp+1375,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05180_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b28__05d__Q))));
        bufp->chgBit(oldp+1376,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05133_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b29__05d__Q))));
        bufp->chgBit(oldp+1377,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05997_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b2__05d__Q))));
        bufp->chgBit(oldp+1378,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05067_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b30__05d__Q))));
        bufp->chgBit(oldp+1379,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04996_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b31__05d__Q))));
        bufp->chgBit(oldp+1380,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04915_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b32__05d__Q))));
        bufp->chgBit(oldp+1381,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04877_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b33__05d__Q))));
        bufp->chgBit(oldp+1382,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04838_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b34__05d__Q))));
        bufp->chgBit(oldp+1383,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04800_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b35__05d__Q))));
        bufp->chgBit(oldp+1384,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04762_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b36__05d__Q))));
        bufp->chgBit(oldp+1385,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04708_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b37__05d__Q))));
        bufp->chgBit(oldp+1386,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04654_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b38__05d__Q))));
        bufp->chgBit(oldp+1387,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___04569_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b39__05d__Q))));
        bufp->chgBit(oldp+1388,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05968_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b3__05d__Q))));
        bufp->chgBit(oldp+1389,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03241_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b40__05d__Q))));
        bufp->chgBit(oldp+1390,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03203_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b41__05d__Q))));
        bufp->chgBit(oldp+1391,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03164_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b42__05d__Q))));
        bufp->chgBit(oldp+1392,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03124_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b43__05d__Q))));
        bufp->chgBit(oldp+1393,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03086_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b44__05d__Q))));
        bufp->chgBit(oldp+1394,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___03032_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b45__05d__Q))));
        bufp->chgBit(oldp+1395,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02973_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b46__05d__Q))));
        bufp->chgBit(oldp+1396,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___02892_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b47__05d__Q))));
        bufp->chgBit(oldp+1397,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37990_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b48__05d__Q))));
        bufp->chgBit(oldp+1398,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37953_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b49__05d__Q))));
        bufp->chgBit(oldp+1399,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05942_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b4__05d__Q))));
        bufp->chgBit(oldp+1400,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37915_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b50__05d__Q))));
        bufp->chgBit(oldp+1401,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37876_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b51__05d__Q))));
        bufp->chgBit(oldp+1402,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37839_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b52__05d__Q))));
        bufp->chgBit(oldp+1403,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37785_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b53__05d__Q))));
        bufp->chgBit(oldp+1404,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37727_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b54__05d__Q))));
        bufp->chgBit(oldp+1405,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___37645_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b55__05d__Q))));
        bufp->chgBit(oldp+1406,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___36344_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b56__05d__Q))));
        bufp->chgBit(oldp+1407,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07617_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b57__05d__Q))));
        bufp->chgBit(oldp+1408,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07596_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b58__05d__Q))));
        bufp->chgBit(oldp+1409,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07574_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b59__05d__Q))));
        bufp->chgBit(oldp+1410,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b5__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05915_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1411,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07552_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b60__05d__Q))));
        bufp->chgBit(oldp+1412,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07530_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b61__05d__Q))));
        bufp->chgBit(oldp+1413,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07509_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b62__05d__Q))));
        bufp->chgBit(oldp+1414,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07487_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b63__05d__Q))));
        bufp->chgBit(oldp+1415,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b64__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07462_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1416,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b65__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07441_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1417,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b66__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07419_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1418,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b67__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07398_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1419,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b68__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07376_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1420,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b69__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07355_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1421,(((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)
                                  ? (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___05888_)
                                  : (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b6__05d__Q))));
        bufp->chgBit(oldp+1422,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b70__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07334_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1423,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b71__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07313_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1424,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b72__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07292_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1425,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b73__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07270_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1426,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b74__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07248_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1427,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b75__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07226_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1428,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b76__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07205_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
        bufp->chgBit(oldp+1429,((1U & (~ ((~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_38)) 
                                              & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT____Vcellout__u_key_rf__02erk_mem_reg__05b2__05d__05b77__05d__Q))) 
                                          & (~ ((IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07184_) 
                                                & (IData)(vlSelfRef.tb_aes_netlist__DOT__dut__DOT___07812_))))))));
    }
}
