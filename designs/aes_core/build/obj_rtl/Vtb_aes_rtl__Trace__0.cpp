// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_vcd_c.h"
#include "Vtb_aes_rtl__Syms.h"


void Vtb_aes_rtl___024root__trace_chg_0_sub_0(Vtb_aes_rtl___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vtb_aes_rtl___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root__trace_chg_0\n"); );
    // Body
    Vtb_aes_rtl___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_aes_rtl___024root*>(voidSelf);
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtb_aes_rtl___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vtb_aes_rtl___024root__trace_chg_0_sub_0(Vtb_aes_rtl___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root__trace_chg_0_sub_0\n"); );
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    VlWide<4>/*127:0*/ __Vtemp_2;
    VlWide<4>/*127:0*/ __Vtemp_30;
    VlWide<4>/*127:0*/ __Vtemp_32;
    VlWide<4>/*127:0*/ __Vtemp_34;
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[1U] 
                      | vlSelfRef.__Vm_traceActivity[2U])))) {
        bufp->chgBit(oldp+0,(vlSelfRef.tb_aes_rtl__DOT__rst_n));
        bufp->chgBit(oldp+1,(vlSelfRef.tb_aes_rtl__DOT__zeroize));
        bufp->chgBit(oldp+2,(vlSelfRef.tb_aes_rtl__DOT__enc_dec));
        bufp->chgCData(oldp+3,(vlSelfRef.tb_aes_rtl__DOT__key_len),2);
        bufp->chgWData(oldp+4,(vlSelfRef.tb_aes_rtl__DOT__key_in),256);
        bufp->chgBit(oldp+12,(vlSelfRef.tb_aes_rtl__DOT__key_valid));
        bufp->chgWData(oldp+13,(vlSelfRef.tb_aes_rtl__DOT__data_in),128);
        bufp->chgBit(oldp+17,(vlSelfRef.tb_aes_rtl__DOT__data_in_valid));
        bufp->chgBit(oldp+18,(vlSelfRef.tb_aes_rtl__DOT__data_out_ready));
        bufp->chgBit(oldp+19,(vlSelfRef.tb_aes_rtl__DOT__scan_en));
        bufp->chgIData(oldp+20,(vlSelfRef.tb_aes_rtl__DOT__err_cnt),32);
    }
    if (VL_UNLIKELY((((vlSelfRef.__Vm_traceActivity[3U] 
                       | vlSelfRef.__Vm_traceActivity[4U]) 
                      | vlSelfRef.__Vm_traceActivity[5U])))) {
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
        bufp->chgWData(oldp+21,(__Vtemp_2),128);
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
                                           ? (IData)(
                                                     (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_24 
                                                      >> 0x00000020U))
                                           : (IData)(
                                                     (vlSelfRef.__VdfgRegularize_h6e95ff9d_0_19 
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
        bufp->chgWData(oldp+25,(__Vtemp_34),128);
        bufp->chgIData(oldp+29,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                                  ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                      ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                          ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)
                                      : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                          ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? 0U : 
                                             ((3U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                               ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4
                                               : ((2U 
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
                                              ? 0U : 
                                             ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                               ? 0U
                                               : ((1U 
                                                   & (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                                   ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7
                                                   : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_4)))))
                                  : 0U)),32);
        bufp->chgIData(oldp+30,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                                  ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                      ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                          ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4
                                          : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17)
                                      : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                          ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4
                                              : ((3U 
                                                  == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                  ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6
                                                  : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_27))
                                          : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4
                                              : ((1U 
                                                  == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                                  ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4
                                                  : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))))
                                  : vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4)),32);
        bufp->chgIData(oldp+31,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                                  ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                      ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                          ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5
                                          : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_18)
                                      : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                          ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5
                                              : ((3U 
                                                  == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                  ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7
                                                  : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28))
                                          : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5
                                              : ((1U 
                                                  == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                                  ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5
                                                  : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))))
                                  : vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5)),32);
        bufp->chgIData(oldp+32,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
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
                                              : ((1U 
                                                  == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                                  ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6
                                                  : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9))))
                                  : vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6)),32);
        bufp->chgIData(oldp+33,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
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
                                              : ((1U 
                                                  == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                                  ? vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7
                                                  : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_10))))
                                  : vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7)),32);
        bufp->chgIData(oldp+34,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                                  ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                      ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                          ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_17)
                                      : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                          ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? 0U : 
                                             ((3U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                               ? 0U
                                               : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_27))
                                          : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? 0U : 
                                             ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                               ? 0U
                                               : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_7))))
                                  : 0U)),32);
        bufp->chgIData(oldp+35,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                                  ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                      ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                          ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_18)
                                      : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                          ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? 0U : 
                                             ((3U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                               ? 0U
                                               : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_28))
                                          : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? 0U : 
                                             ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                               ? 0U
                                               : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_8))))
                                  : 0U)),32);
        bufp->chgIData(oldp+36,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                                  ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                      ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                          ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_33)
                                      : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                          ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_30)
                                          : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? 0U : 
                                             ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                               ? 0U
                                               : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_9))))
                                  : 0U)),32);
        bufp->chgIData(oldp+37,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                                  ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                      ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                          ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_34)
                                      : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                          ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_31)
                                          : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? 0U : 
                                             ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                               ? 0U
                                               : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_10))))
                                  : 0U)),32);
        bufp->chgIData(oldp+38,(((IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en)
                                  ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                      ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                          ? 0U : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)
                                      : ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q))
                                          ? ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? 0U : 
                                             ((3U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                               ? vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5
                                               : ((2U 
                                                   == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192))
                                                   ? 0U
                                                   : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_5)))
                                          : ((0U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                              ? 0U : 
                                             ((1U == (IData)(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q))
                                               ? 0U
                                               : vlSelfRef.__VdfgRegularize_h6e95ff9d_0_6))))
                                  : 0U)),32);
    }
    if (VL_UNLIKELY(((vlSelfRef.__Vm_traceActivity[3U] 
                      | vlSelfRef.__Vm_traceActivity[5U])))) {
        bufp->chgBit(oldp+39,(vlSelfRef.tb_aes_rtl__DOT__key_ready));
        bufp->chgBit(oldp+40,(vlSelfRef.tb_aes_rtl__DOT__data_in_ready));
        bufp->chgBit(oldp+41,(vlSelfRef.tb_aes_rtl__DOT__data_out_valid));
        bufp->chgBit(oldp+42,(vlSelfRef.tb_aes_rtl__DOT__busy));
        bufp->chgBit(oldp+43,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__scrub_en));
        bufp->chgBit(oldp+44,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_load));
        bufp->chgBit(oldp+45,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_en));
        bufp->chgBit(oldp+46,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__key_exp_last));
        bufp->chgBit(oldp+47,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_we));
        bufp->chgCData(oldp+48,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_waddr),4);
        bufp->chgBit(oldp+49,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_re));
        bufp->chgCData(oldp+50,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_raddr),4);
        bufp->chgWData(oldp+51,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__rf_rdata),128);
        bufp->chgBit(oldp+55,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__kexp_sbox_en));
        bufp->chgIData(oldp+56,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus[3U]),32);
        bufp->chgBit(oldp+57,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__data_load));
        bufp->chgBit(oldp+58,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__out_clear));
        bufp->chgCData(oldp+59,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__state_d),3);
        bufp->chgBit(oldp+60,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__scan_scrub));
        bufp->chgBit(oldp+61,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_exp_done_d));
        bufp->chgCData(oldp+62,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_d),2);
        bufp->chgBit(oldp+63,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__enc_dec_d));
        bufp->chgCData(oldp+64,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_d),4);
        bufp->chgIData(oldp+65,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw0_next),32);
        bufp->chgIData(oldp+66,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw1_next),32);
        bufp->chgIData(oldp+67,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw2_next),32);
        bufp->chgIData(oldp+68,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw3_next),32);
        bufp->chgCData(oldp+69,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__rcon_next),8);
        bufp->chgCData(oldp+70,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192_next),2);
        bufp->chgWData(oldp+71,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus),128);
        bufp->chgWData(oldp+75,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_out_bus),128);
        bufp->chgWData(oldp+79,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_state),128);
        bufp->chgWData(oldp+83,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sr_xor_rk),128);
        bufp->chgWData(oldp+87,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_in),128);
        bufp->chgWData(oldp+91,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__mix_out),128);
        bufp->chgWData(oldp+95,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__round_next_state),128);
        bufp->chgCData(oldp+99,((vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[3U] 
                                 >> 0x00000018U)),8);
        bufp->chgCData(oldp+100,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__0__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+101,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+102,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+103,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[1U] 
                                                 >> 8U))),8);
        bufp->chgCData(oldp+104,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__10__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+105,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__10__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+106,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__10__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+107,((0x000000ffU & vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[1U])),8);
        bufp->chgCData(oldp+108,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__11__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+109,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__11__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+110,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__11__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+111,((vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[0U] 
                                  >> 0x00000018U)),8);
        bufp->chgCData(oldp+112,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__12__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+113,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__12__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+114,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__12__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+115,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[0U] 
                                                 >> 0x00000010U))),8);
        bufp->chgCData(oldp+116,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__13__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+117,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+118,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__13__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+119,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[0U] 
                                                 >> 8U))),8);
        bufp->chgCData(oldp+120,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__14__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+121,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+122,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__14__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+123,((0x000000ffU & vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[0U])),8);
        bufp->chgCData(oldp+124,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__15__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+125,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+126,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__15__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+127,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[3U] 
                                                 >> 0x00000010U))),8);
        bufp->chgCData(oldp+128,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__1__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+129,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__1__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+130,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__1__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+131,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[3U] 
                                                 >> 8U))),8);
        bufp->chgCData(oldp+132,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__2__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+133,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__2__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+134,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__2__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+135,((0x000000ffU & vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[3U])),8);
        bufp->chgCData(oldp+136,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__3__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+137,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__3__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+138,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__3__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+139,((vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[2U] 
                                  >> 0x00000018U)),8);
        bufp->chgCData(oldp+140,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__4__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+141,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__4__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+142,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__4__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+143,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[2U] 
                                                 >> 0x00000010U))),8);
        bufp->chgCData(oldp+144,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__5__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+145,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__5__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+146,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__5__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+147,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[2U] 
                                                 >> 8U))),8);
        bufp->chgCData(oldp+148,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__6__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+149,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+150,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__6__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+151,((0x000000ffU & vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[2U])),8);
        bufp->chgCData(oldp+152,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__7__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+153,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__7__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+154,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__7__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+155,((vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[1U] 
                                  >> 0x00000018U)),8);
        bufp->chgCData(oldp+156,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__8__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+157,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__8__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+158,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__8__KET____DOT__u_sbox__DOT__inv_out),8);
        bufp->chgCData(oldp+159,((0x000000ffU & (vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__sbox_in_bus[1U] 
                                                 >> 0x00000010U))),8);
        bufp->chgCData(oldp+160,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT____Vcellout__gen_sbox__BRA__9__KET____DOT__u_sbox__data_out),8);
        bufp->chgCData(oldp+161,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__9__KET____DOT__u_sbox__DOT__inv_in),8);
        bufp->chgCData(oldp+162,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__9__KET____DOT__u_sbox__DOT__inv_out),8);
    }
    if (VL_UNLIKELY((vlSelfRef.__Vm_traceActivity[4U]))) {
        bufp->chgBit(oldp+163,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_exp_done_q));
        bufp->chgCData(oldp+164,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__state_q),3);
        bufp->chgCData(oldp+165,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__key_len_q),2);
        bufp->chgBit(oldp+166,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__enc_dec_q));
        bufp->chgCData(oldp+167,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__round_cnt_q),4);
        bufp->chgBit(oldp+168,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__scan_en_d));
        bufp->chgCData(oldp+169,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_ctrl__DOT__nr_val),4);
        bufp->chgIData(oldp+170,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw0),32);
        bufp->chgIData(oldp+171,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw1),32);
        bufp->chgIData(oldp+172,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw2),32);
        bufp->chgIData(oldp+173,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw3),32);
        bufp->chgIData(oldp+174,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw4),32);
        bufp->chgIData(oldp+175,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw5),32);
        bufp->chgIData(oldp+176,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw6),32);
        bufp->chgIData(oldp+177,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__kw7),32);
        bufp->chgCData(oldp+178,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__rcon),8);
        bufp->chgCData(oldp+179,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_exp__DOT__phase_192),2);
        bufp->chgWData(oldp+180,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[0]),128);
        bufp->chgWData(oldp+184,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[1]),128);
        bufp->chgWData(oldp+188,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[2]),128);
        bufp->chgWData(oldp+192,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[3]),128);
        bufp->chgWData(oldp+196,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[4]),128);
        bufp->chgWData(oldp+200,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[5]),128);
        bufp->chgWData(oldp+204,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[6]),128);
        bufp->chgWData(oldp+208,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[7]),128);
        bufp->chgWData(oldp+212,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[8]),128);
        bufp->chgWData(oldp+216,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[9]),128);
        bufp->chgWData(oldp+220,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[10]),128);
        bufp->chgWData(oldp+224,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[11]),128);
        bufp->chgWData(oldp+228,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[12]),128);
        bufp->chgWData(oldp+232,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[13]),128);
        bufp->chgWData(oldp+236,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_key_rf__DOT__rk_mem[14]),128);
        bufp->chgWData(oldp+240,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__data_in_buf),128);
        bufp->chgWData(oldp+244,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__state_reg),128);
        bufp->chgWData(oldp+248,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__data_out_reg),128);
        bufp->chgBit(oldp+252,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__in_round_exec));
        bufp->chgBit(oldp+253,(vlSelfRef.tb_aes_rtl__DOT__dut__DOT__u_round_dp__DOT__gen_sbox__BRA__0__KET____DOT__u_sbox__DOT__is_inv));
    }
    bufp->chgBit(oldp+254,(vlSelfRef.tb_aes_rtl__DOT__clk));
    bufp->chgIData(oldp+255,(vlSelfRef.tb_aes_rtl__DOT__gate_err_cnt),32);
}

void Vtb_aes_rtl___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_aes_rtl___024root__trace_cleanup\n"); );
    // Body
    Vtb_aes_rtl___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_aes_rtl___024root*>(voidSelf);
    Vtb_aes_rtl__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[3U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[4U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[5U] = 0U;
}
