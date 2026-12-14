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
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0071_;
    tb_alu_core_top__DOT__u_dut__DOT___0071_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0072_;
    tb_alu_core_top__DOT__u_dut__DOT___0072_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0222_;
    tb_alu_core_top__DOT__u_dut__DOT___0222_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0223_;
    tb_alu_core_top__DOT__u_dut__DOT___0223_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0369_;
    tb_alu_core_top__DOT__u_dut__DOT___0369_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0370_;
    tb_alu_core_top__DOT__u_dut__DOT___0370_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0489_;
    tb_alu_core_top__DOT__u_dut__DOT___0489_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0490_;
    tb_alu_core_top__DOT__u_dut__DOT___0490_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0546_;
    tb_alu_core_top__DOT__u_dut__DOT___0546_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0568_;
    tb_alu_core_top__DOT__u_dut__DOT___0568_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0591_;
    tb_alu_core_top__DOT__u_dut__DOT___0591_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0592_;
    tb_alu_core_top__DOT__u_dut__DOT___0592_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0655_;
    tb_alu_core_top__DOT__u_dut__DOT___0655_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0709_;
    tb_alu_core_top__DOT__u_dut__DOT___0709_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0711_;
    tb_alu_core_top__DOT__u_dut__DOT___0711_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0741_;
    tb_alu_core_top__DOT__u_dut__DOT___0741_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0785_;
    tb_alu_core_top__DOT__u_dut__DOT___0785_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0796_;
    tb_alu_core_top__DOT__u_dut__DOT___0796_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0829_;
    tb_alu_core_top__DOT__u_dut__DOT___0829_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0894_;
    tb_alu_core_top__DOT__u_dut__DOT___0894_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0905_;
    tb_alu_core_top__DOT__u_dut__DOT___0905_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0960_;
    tb_alu_core_top__DOT__u_dut__DOT___0960_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0972_;
    tb_alu_core_top__DOT__u_dut__DOT___0972_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1036_;
    tb_alu_core_top__DOT__u_dut__DOT___1036_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1058_;
    tb_alu_core_top__DOT__u_dut__DOT___1058_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1084_;
    tb_alu_core_top__DOT__u_dut__DOT___1084_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1091_;
    tb_alu_core_top__DOT__u_dut__DOT___1091_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1169_;
    tb_alu_core_top__DOT__u_dut__DOT___1169_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1288_;
    tb_alu_core_top__DOT__u_dut__DOT___1288_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1359_;
    tb_alu_core_top__DOT__u_dut__DOT___1359_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1437_;
    tb_alu_core_top__DOT__u_dut__DOT___1437_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1513_;
    tb_alu_core_top__DOT__u_dut__DOT___1513_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2844_;
    tb_alu_core_top__DOT__u_dut__DOT___2844_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2846_;
    tb_alu_core_top__DOT__u_dut__DOT___2846_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2850_;
    tb_alu_core_top__DOT__u_dut__DOT___2850_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2853_;
    tb_alu_core_top__DOT__u_dut__DOT___2853_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2854_;
    tb_alu_core_top__DOT__u_dut__DOT___2854_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2855_;
    tb_alu_core_top__DOT__u_dut__DOT___2855_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2859_;
    tb_alu_core_top__DOT__u_dut__DOT___2859_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2862_;
    tb_alu_core_top__DOT__u_dut__DOT___2862_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2864_;
    tb_alu_core_top__DOT__u_dut__DOT___2864_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2865_;
    tb_alu_core_top__DOT__u_dut__DOT___2865_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2866_;
    tb_alu_core_top__DOT__u_dut__DOT___2866_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2870_;
    tb_alu_core_top__DOT__u_dut__DOT___2870_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2871_;
    tb_alu_core_top__DOT__u_dut__DOT___2871_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2872_;
    tb_alu_core_top__DOT__u_dut__DOT___2872_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2873_;
    tb_alu_core_top__DOT__u_dut__DOT___2873_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2874_;
    tb_alu_core_top__DOT__u_dut__DOT___2874_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2879_;
    tb_alu_core_top__DOT__u_dut__DOT___2879_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2882_;
    tb_alu_core_top__DOT__u_dut__DOT___2882_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2883_;
    tb_alu_core_top__DOT__u_dut__DOT___2883_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2884_;
    tb_alu_core_top__DOT__u_dut__DOT___2884_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2887_;
    tb_alu_core_top__DOT__u_dut__DOT___2887_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2891_;
    tb_alu_core_top__DOT__u_dut__DOT___2891_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2893_;
    tb_alu_core_top__DOT__u_dut__DOT___2893_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2894_;
    tb_alu_core_top__DOT__u_dut__DOT___2894_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2895_;
    tb_alu_core_top__DOT__u_dut__DOT___2895_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2898_;
    tb_alu_core_top__DOT__u_dut__DOT___2898_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2899_;
    tb_alu_core_top__DOT__u_dut__DOT___2899_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2901_;
    tb_alu_core_top__DOT__u_dut__DOT___2901_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2903_;
    tb_alu_core_top__DOT__u_dut__DOT___2903_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2904_;
    tb_alu_core_top__DOT__u_dut__DOT___2904_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2905_;
    tb_alu_core_top__DOT__u_dut__DOT___2905_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2909_;
    tb_alu_core_top__DOT__u_dut__DOT___2909_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2913_;
    tb_alu_core_top__DOT__u_dut__DOT___2913_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2914_;
    tb_alu_core_top__DOT__u_dut__DOT___2914_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2915_;
    tb_alu_core_top__DOT__u_dut__DOT___2915_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2918_;
    tb_alu_core_top__DOT__u_dut__DOT___2918_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2921_;
    tb_alu_core_top__DOT__u_dut__DOT___2921_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2924_;
    tb_alu_core_top__DOT__u_dut__DOT___2924_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2925_;
    tb_alu_core_top__DOT__u_dut__DOT___2925_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2926_;
    tb_alu_core_top__DOT__u_dut__DOT___2926_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2929_;
    tb_alu_core_top__DOT__u_dut__DOT___2929_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2930_;
    tb_alu_core_top__DOT__u_dut__DOT___2930_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2931_;
    tb_alu_core_top__DOT__u_dut__DOT___2931_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2934_;
    tb_alu_core_top__DOT__u_dut__DOT___2934_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2935_;
    tb_alu_core_top__DOT__u_dut__DOT___2935_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2936_;
    tb_alu_core_top__DOT__u_dut__DOT___2936_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2938_;
    tb_alu_core_top__DOT__u_dut__DOT___2938_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2939_;
    tb_alu_core_top__DOT__u_dut__DOT___2939_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2940_;
    tb_alu_core_top__DOT__u_dut__DOT___2940_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2941_;
    tb_alu_core_top__DOT__u_dut__DOT___2941_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2942_;
    tb_alu_core_top__DOT__u_dut__DOT___2942_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2945_;
    tb_alu_core_top__DOT__u_dut__DOT___2945_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2946_;
    tb_alu_core_top__DOT__u_dut__DOT___2946_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2947_;
    tb_alu_core_top__DOT__u_dut__DOT___2947_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2948_;
    tb_alu_core_top__DOT__u_dut__DOT___2948_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2949_;
    tb_alu_core_top__DOT__u_dut__DOT___2949_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2951_;
    tb_alu_core_top__DOT__u_dut__DOT___2951_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2952_;
    tb_alu_core_top__DOT__u_dut__DOT___2952_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2953_;
    tb_alu_core_top__DOT__u_dut__DOT___2953_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2956_;
    tb_alu_core_top__DOT__u_dut__DOT___2956_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2958_;
    tb_alu_core_top__DOT__u_dut__DOT___2958_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2960_;
    tb_alu_core_top__DOT__u_dut__DOT___2960_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2961_;
    tb_alu_core_top__DOT__u_dut__DOT___2961_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2965_;
    tb_alu_core_top__DOT__u_dut__DOT___2965_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2969_;
    tb_alu_core_top__DOT__u_dut__DOT___2969_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2970_;
    tb_alu_core_top__DOT__u_dut__DOT___2970_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2971_;
    tb_alu_core_top__DOT__u_dut__DOT___2971_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2974_;
    tb_alu_core_top__DOT__u_dut__DOT___2974_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2978_;
    tb_alu_core_top__DOT__u_dut__DOT___2978_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2980_;
    tb_alu_core_top__DOT__u_dut__DOT___2980_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2981_;
    tb_alu_core_top__DOT__u_dut__DOT___2981_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2982_;
    tb_alu_core_top__DOT__u_dut__DOT___2982_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2985_;
    tb_alu_core_top__DOT__u_dut__DOT___2985_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2986_;
    tb_alu_core_top__DOT__u_dut__DOT___2986_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2987_;
    tb_alu_core_top__DOT__u_dut__DOT___2987_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2989_;
    tb_alu_core_top__DOT__u_dut__DOT___2989_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2991_;
    tb_alu_core_top__DOT__u_dut__DOT___2991_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2992_;
    tb_alu_core_top__DOT__u_dut__DOT___2992_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2993_;
    tb_alu_core_top__DOT__u_dut__DOT___2993_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2994_;
    tb_alu_core_top__DOT__u_dut__DOT___2994_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2996_;
    tb_alu_core_top__DOT__u_dut__DOT___2996_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2998_;
    tb_alu_core_top__DOT__u_dut__DOT___2998_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3000_;
    tb_alu_core_top__DOT__u_dut__DOT___3000_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3001_;
    tb_alu_core_top__DOT__u_dut__DOT___3001_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3002_;
    tb_alu_core_top__DOT__u_dut__DOT___3002_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3004_;
    tb_alu_core_top__DOT__u_dut__DOT___3004_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3005_;
    tb_alu_core_top__DOT__u_dut__DOT___3005_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3006_;
    tb_alu_core_top__DOT__u_dut__DOT___3006_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3008_;
    tb_alu_core_top__DOT__u_dut__DOT___3008_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3009_;
    tb_alu_core_top__DOT__u_dut__DOT___3009_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3011_;
    tb_alu_core_top__DOT__u_dut__DOT___3011_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3013_;
    tb_alu_core_top__DOT__u_dut__DOT___3013_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3015_;
    tb_alu_core_top__DOT__u_dut__DOT___3015_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3016_;
    tb_alu_core_top__DOT__u_dut__DOT___3016_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3017_;
    tb_alu_core_top__DOT__u_dut__DOT___3017_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3019_;
    tb_alu_core_top__DOT__u_dut__DOT___3019_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3022_;
    tb_alu_core_top__DOT__u_dut__DOT___3022_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3024_;
    tb_alu_core_top__DOT__u_dut__DOT___3024_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3036_;
    tb_alu_core_top__DOT__u_dut__DOT___3036_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3038_;
    tb_alu_core_top__DOT__u_dut__DOT___3038_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3040_;
    tb_alu_core_top__DOT__u_dut__DOT___3040_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3042_;
    tb_alu_core_top__DOT__u_dut__DOT___3042_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4020_;
    tb_alu_core_top__DOT__u_dut__DOT___4020_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4300_;
    tb_alu_core_top__DOT__u_dut__DOT___4300_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4301_;
    tb_alu_core_top__DOT__u_dut__DOT___4301_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4316_;
    tb_alu_core_top__DOT__u_dut__DOT___4316_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4318_;
    tb_alu_core_top__DOT__u_dut__DOT___4318_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4320_;
    tb_alu_core_top__DOT__u_dut__DOT___4320_ = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_6;
    __VdfgRegularize_he50b618e_0_6 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_7;
    __VdfgRegularize_he50b618e_0_7 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_8;
    __VdfgRegularize_he50b618e_0_8 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_9;
    __VdfgRegularize_he50b618e_0_9 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_10;
    __VdfgRegularize_he50b618e_0_10 = 0;
    // Body
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0580_ 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                  | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                 >> 0x0000001bU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0208_ 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                  | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                 >> 0x0000001cU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0357_ 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                  | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                 >> 0x0000001dU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0478_ 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                  | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                 >> 0x0000001aU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0698_ 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                  | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                 >> 0x00000018U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4347_ 
        = (1U & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                     | vlSelfRef.tb_alu_core_top__DOT__op_b) 
                    >> 0x0000001fU)));
    vlSelfRef.__VdfgRegularize_he50b618e_0_3 = ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b) 
                                                >> 0x0000001fU);
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1020_ 
        = (1U & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                     | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                    >> 0x00000017U)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1081_ 
        = (1U & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000017U)) | (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 0x00000017U)));
    vlSelfRef.__VdfgRegularize_he50b618e_0_5 = (1U 
                                                & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                                   >> 0x00000017U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2721_ 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                  | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                 >> 7U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2723_ 
        = (1U & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                     & vlSelfRef.tb_alu_core_top__DOT__op_a) 
                    >> 7U)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1861_ 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                  & vlSelfRef.tb_alu_core_top__DOT__op_a) 
                 >> 0x0000000fU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1866_ 
        = (1U & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                  | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                 >> 0x0000000fU));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1958_ 
        = (1U & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000fU)) | (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 0x0000000fU)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3522_ 
        = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                 | vlSelfRef.tb_alu_core_top__DOT__op_a));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4299_ 
        = (IData)((2U == (3U & vlSelfRef.tb_alu_core_top__DOT__op_b)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0070_ 
        = (IData)((3U == (3U & vlSelfRef.tb_alu_core_top__DOT__op_b)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0368_ 
        = (IData)((1U == (3U & vlSelfRef.tb_alu_core_top__DOT__op_b)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0221_ 
        = (1U & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                     >> 1U) | vlSelfRef.tb_alu_core_top__DOT__op_b)));
    tb_alu_core_top__DOT__u_dut__DOT___2960_ = (IData)(
                                                       (0x00000018U 
                                                        == 
                                                        (0x00000018U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___2961_ = (IData)(
                                                       (0U 
                                                        != 
                                                        (0x00000018U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___2970_ = (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___2971_ = (IData)(
                                                       (0U 
                                                        != 
                                                        (3U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0611_ 
        = (IData)((0x10U == (0x30U & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0688_ 
        = (IData)((0x30U == (0x30U & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    tb_alu_core_top__DOT__u_dut__DOT___2904_ = (IData)(
                                                       (0x00001800U 
                                                        == 
                                                        (0x00001800U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___2905_ = (IData)(
                                                       (0U 
                                                        != 
                                                        (0x00001800U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___2914_ = (IData)(
                                                       (0x00000300U 
                                                        == 
                                                        (0x00000300U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___2915_ = (IData)(
                                                       (0U 
                                                        != 
                                                        (0x00000300U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___2844_ = (IData)(
                                                       (0x00180000U 
                                                        == 
                                                        (0x00180000U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___2846_ = (IData)(
                                                       (0U 
                                                        != 
                                                        (0x00180000U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___2854_ = (IData)(
                                                       (0x00030000U 
                                                        == 
                                                        (0x00030000U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___2855_ = (IData)(
                                                       (0U 
                                                        != 
                                                        (0x00030000U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___2873_ = (IData)(
                                                       (0x18000000U 
                                                        == 
                                                        (0x18000000U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___2874_ = (IData)(
                                                       (0U 
                                                        != 
                                                        (0x18000000U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___2883_ = (IData)(
                                                       (0x03000000U 
                                                        == 
                                                        (0x03000000U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___2884_ = (IData)(
                                                       (0U 
                                                        != 
                                                        (0x03000000U 
                                                         & vlSelfRef.tb_alu_core_top__DOT__op_a)));
    tb_alu_core_top__DOT__u_dut__DOT___0796_ = (1U 
                                                & (~ (IData)(
                                                             (2U 
                                                              != 
                                                              (3U 
                                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0622_ 
        = (IData)((0x0cU == (0x0cU & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    tb_alu_core_top__DOT__u_dut__DOT___0546_ = (IData)(
                                                       (3U 
                                                        == 
                                                        (3U 
                                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    tb_alu_core_top__DOT__u_dut__DOT___0829_ = (IData)(
                                                       (1U 
                                                        == 
                                                        (3U 
                                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    tb_alu_core_top__DOT__u_dut__DOT___0905_ = (1U 
                                                & (~ (IData)(
                                                             (0U 
                                                              != 
                                                              (0x0cU 
                                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))))));
    tb_alu_core_top__DOT__u_dut__DOT___0568_ = (IData)(
                                                       (4U 
                                                        == 
                                                        (0x0cU 
                                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    tb_alu_core_top__DOT__u_dut__DOT___0741_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                                                       >> 1U))));
    tb_alu_core_top__DOT__u_dut__DOT___0655_ = (1U 
                                                & (~ (IData)(
                                                             (8U 
                                                              != 
                                                              (0x0cU 
                                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_ 
        = (IData)((0U != (0x30U & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    tb_alu_core_top__DOT__u_dut__DOT___4300_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 2U) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4299_));
    tb_alu_core_top__DOT__u_dut__DOT___0489_ = ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 2U)) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4299_));
    tb_alu_core_top__DOT__u_dut__DOT___0071_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 2U) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0070_));
    tb_alu_core_top__DOT__u_dut__DOT___0591_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                      >> 2U)) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0070_))));
    tb_alu_core_top__DOT__u_dut__DOT___0369_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 2U) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0368_));
    tb_alu_core_top__DOT__u_dut__DOT___0222_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0221_) 
                                                & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                   >> 2U));
    tb_alu_core_top__DOT__u_dut__DOT___0709_ = ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 2U)) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0221_));
    tb_alu_core_top__DOT__u_dut__DOT___2965_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2961_) 
                                                & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 5U) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2960_)));
    tb_alu_core_top__DOT__u_dut__DOT___2969_ = (1U 
                                                & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 5U) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2961_)) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2960_)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 5U)
                                                       : 
                                                      (~ 
                                                       ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 5U) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2961_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2974_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2971_) 
                                                & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 2U) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2970_)));
    tb_alu_core_top__DOT__u_dut__DOT___2978_ = (1U 
                                                & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 2U) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2971_)) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2970_)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 2U)
                                                       : 
                                                      (~ 
                                                       ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 2U) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2971_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2909_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2905_) 
                                                & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000dU) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2904_)));
    tb_alu_core_top__DOT__u_dut__DOT___2913_ = (1U 
                                                & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000dU) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2905_)) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2904_)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 0x0000000dU)
                                                       : 
                                                      (~ 
                                                       ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 0x0000000dU) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2905_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2918_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2915_) 
                                                & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000aU) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2914_)));
    tb_alu_core_top__DOT__u_dut__DOT___2921_ = (1U 
                                                & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000aU) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2915_)) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2914_)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 0x0000000aU)
                                                       : 
                                                      (~ 
                                                       ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 0x0000000aU) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2915_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2850_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2846_) 
                                                & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000015U) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2844_)));
    tb_alu_core_top__DOT__u_dut__DOT___2853_ = (1U 
                                                & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000015U) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2846_)) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2844_)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 0x00000015U)
                                                       : 
                                                      (~ 
                                                       ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 0x00000015U) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2846_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2859_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2855_) 
                                                & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000012U) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2854_)));
    tb_alu_core_top__DOT__u_dut__DOT___2862_ = (1U 
                                                & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000012U) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2855_)) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2854_)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 0x00000012U)
                                                       : 
                                                      (~ 
                                                       ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 0x00000012U) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2855_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2879_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2874_) 
                                                & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001dU) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2873_)));
    tb_alu_core_top__DOT__u_dut__DOT___2882_ = (1U 
                                                & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000001dU) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2874_)) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2873_)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 0x0000001dU)
                                                       : 
                                                      (~ 
                                                       ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 0x0000001dU) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2874_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2887_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2884_) 
                                                & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001aU) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2883_)));
    tb_alu_core_top__DOT__u_dut__DOT___2891_ = (1U 
                                                & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000001aU) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2884_)) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2883_)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 0x0000001aU)
                                                       : 
                                                      (~ 
                                                       ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 0x0000001aU) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2884_))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3928_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0796_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0622_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0633_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0546_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0622_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0971_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0622_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0829_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0829_) 
           & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0905_) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0611_)));
    tb_alu_core_top__DOT__u_dut__DOT___4320_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0905_) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0688_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0938_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0796_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0905_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0927_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0905_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0546_));
    tb_alu_core_top__DOT__u_dut__DOT___4020_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0796_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0568_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3967_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0568_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0829_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0579_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0546_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0568_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3969_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0741_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0905_));
    tb_alu_core_top__DOT__u_dut__DOT___1036_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0741_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0568_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0861_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0741_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0622_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0688_) 
           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                  >> 1U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0655_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0666_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0655_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0546_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0655_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0796_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0655_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0829_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0752_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0655_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0741_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_ 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                    >> 3U)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_ 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
              >> 1U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1134_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0568_) 
                    & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                           >> 1U)) & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_))))));
    tb_alu_core_top__DOT__u_dut__DOT___1058_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0905_))));
    tb_alu_core_top__DOT__u_dut__DOT___0972_ = ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 3U)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4300_));
    tb_alu_core_top__DOT__u_dut__DOT___4301_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 3U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4300_));
    tb_alu_core_top__DOT__u_dut__DOT___0490_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 3U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0489_));
    tb_alu_core_top__DOT__u_dut__DOT___1359_ = ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 3U)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0489_));
    tb_alu_core_top__DOT__u_dut__DOT___0072_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 3U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0071_));
    tb_alu_core_top__DOT__u_dut__DOT___1084_ = ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 3U)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0071_));
    tb_alu_core_top__DOT__u_dut__DOT___0592_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                      >> 3U)) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0591_))));
    tb_alu_core_top__DOT__u_dut__DOT___1437_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0591_) 
                                                    | (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 3U))));
    tb_alu_core_top__DOT__u_dut__DOT___1288_ = ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 3U)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0369_));
    tb_alu_core_top__DOT__u_dut__DOT___0370_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 3U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0369_));
    tb_alu_core_top__DOT__u_dut__DOT___1169_ = ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 3U)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0222_));
    tb_alu_core_top__DOT__u_dut__DOT___0223_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 3U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0222_));
    tb_alu_core_top__DOT__u_dut__DOT___1513_ = ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 3U)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0709_));
    tb_alu_core_top__DOT__u_dut__DOT___0711_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 3U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0709_));
    tb_alu_core_top__DOT__u_dut__DOT___2987_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2965_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2974_))));
    tb_alu_core_top__DOT__u_dut__DOT___2989_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2965_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2974_));
    __VdfgRegularize_he50b618e_0_9 = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2969_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2978_));
    tb_alu_core_top__DOT__u_dut__DOT___2980_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2969_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2978_));
    tb_alu_core_top__DOT__u_dut__DOT___2935_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2909_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2918_))));
    tb_alu_core_top__DOT__u_dut__DOT___2936_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2909_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2918_));
    __VdfgRegularize_he50b618e_0_8 = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2913_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2921_));
    tb_alu_core_top__DOT__u_dut__DOT___2924_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2913_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2921_));
    tb_alu_core_top__DOT__u_dut__DOT___2941_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2850_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2859_))));
    tb_alu_core_top__DOT__u_dut__DOT___2942_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2850_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2859_));
    __VdfgRegularize_he50b618e_0_6 = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2853_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2862_));
    tb_alu_core_top__DOT__u_dut__DOT___2864_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2853_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2862_));
    tb_alu_core_top__DOT__u_dut__DOT___2948_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2879_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2887_))));
    tb_alu_core_top__DOT__u_dut__DOT___2949_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2879_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2887_));
    __VdfgRegularize_he50b618e_0_7 = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2882_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2891_));
    tb_alu_core_top__DOT__u_dut__DOT___2893_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2882_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2891_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_ 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3928_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_ 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0633_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_ 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0971_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2843_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0796_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4320_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3101_ 
        = ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
               >> 1U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4320_));
    __VdfgRegularize_he50b618e_0_10 = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0829_) 
                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4320_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4271_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0611_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0938_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0688_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0927_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4273_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0611_) 
                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0927_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4317_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0688_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4020_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4283_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0611_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4020_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4291_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0611_) 
                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3967_))));
    tb_alu_core_top__DOT__u_dut__DOT___4316_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3967_) 
                                                    & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 7U) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0688_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4021_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3967_) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4020_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4286_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0579_) 
                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0611_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0579_) 
                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0688_))));
    tb_alu_core_top__DOT__u_dut__DOT___0785_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0579_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4282_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0611_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3969_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0688_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1036_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4270_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0611_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1036_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3974_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0927_) 
           | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1036_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_ 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0861_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_ 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0666_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0818_ 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0688_) 
                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0850_ 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0611_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0752_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0973_ 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0972_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2654_ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0972_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4302_ 
        = (1U & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                     >> 4U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4301_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1814_ 
        = (1U & (~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4301_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0491_ 
        = (1U & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                     >> 4U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0490_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2282_ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0490_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1360_ 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1359_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3340_ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1359_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0073_ 
        = (1U & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                     >> 4U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0072_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1948_ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0072_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1085_ 
        = (1U & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                     >> 4U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1084_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2776_ 
        = (1U & (~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                        >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1084_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2372_ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0592_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0593_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0592_) 
                    & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                       >> 4U))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1438_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1437_) 
           & (vlSelfRef.tb_alu_core_top__DOT__op_b 
              >> 4U));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3413_ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1437_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1289_ 
        = (1U & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                     >> 4U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1288_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3252_ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1288_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0371_ 
        = (1U & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                     >> 4U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0370_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2190_ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0370_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1170_ 
        = (1U & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                     >> 4U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1169_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3088_ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1169_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0224_ 
        = (1U & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                     >> 4U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0223_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2082_ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0223_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1514_ 
        = ((vlSelfRef.tb_alu_core_top__DOT__op_b >> 4U) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1513_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3538_ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1513_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0712_ 
        = (1U & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                     >> 4U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0711_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2434_ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 4U)) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0711_));
    tb_alu_core_top__DOT__u_dut__DOT___2981_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 6U) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2980_))));
    tb_alu_core_top__DOT__u_dut__DOT___2925_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000eU) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2924_))));
    tb_alu_core_top__DOT__u_dut__DOT___2865_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000016U) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2864_))));
    tb_alu_core_top__DOT__u_dut__DOT___2894_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000001eU) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2893_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2268_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__round_avg) 
                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_))));
    if (__VdfgRegularize_he50b618e_0_10) {
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3134_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001eU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3114_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000016U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3115_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000017U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3151_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000cU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3152_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000dU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3157_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000eU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3129_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001cU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3130_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001dU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3106_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000012U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3107_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000013U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3111_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000014U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3112_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000015U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3103_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000010U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3104_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000011U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3141_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 8U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3143_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 9U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3146_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000aU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3166_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 6U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3124_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001aU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3161_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 4U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3162_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 5U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3119_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000018U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3121_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000019U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3174_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 2U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3170_ 
            = (1U & vlSelfRef.tb_alu_core_top__DOT__op_a);
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3171_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 1U));
    } else {
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3134_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 1U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3114_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 9U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3115_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 8U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3151_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000013U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3152_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000012U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3157_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000011U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3129_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 3U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3130_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 2U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3106_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000dU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3107_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000cU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3111_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000bU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3112_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000aU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3103_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000fU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3104_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000000eU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3141_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000017U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3143_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000016U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3146_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000015U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3166_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x00000019U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3124_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 5U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3161_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001bU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3162_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001aU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3119_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 7U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3121_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 6U));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3174_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001dU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3170_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001fU));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3171_ 
            = (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                     >> 0x0000001eU));
    }
    tb_alu_core_top__DOT__u_dut__DOT___4318_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000fU) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4317_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0062_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4316_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4292_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0611_) 
                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4021_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2641_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0688_) 
                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4021_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0825_ 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4285_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4282_) 
           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4283_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4272_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4270_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4271_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4293_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0611_) 
                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3974_) 
                       | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4021_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4336_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_) 
           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_ 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                 & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_))));
    tb_alu_core_top__DOT__u_dut__DOT___1091_ = (1U 
                                                & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                                    & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_))) 
                                                   & ((~ 
                                                       ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1036_))) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1058_) 
                                                         | ((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                                                            >> 1U)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0815_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_))));
    tb_alu_core_top__DOT__u_dut__DOT___0894_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0818_) 
                                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0850_) 
                                                       | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3418_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                    & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3413_) 
                              & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                 | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 3U)))) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2438_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                    & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2434_) 
                              & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                 | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 8U)))) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2985_ = (1U 
                                                & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 6U) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2980_)) 
                                                   & ((IData)(__VdfgRegularize_he50b618e_0_9)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 6U)
                                                       : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2981_))));
    tb_alu_core_top__DOT__u_dut__DOT___2982_ = ((~ (IData)(__VdfgRegularize_he50b618e_0_9)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2981_));
    tb_alu_core_top__DOT__u_dut__DOT___2929_ = (1U 
                                                & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000eU) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2924_)) 
                                                   & ((IData)(__VdfgRegularize_he50b618e_0_8)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 0x0000000eU)
                                                       : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2925_))));
    tb_alu_core_top__DOT__u_dut__DOT___2926_ = ((~ (IData)(__VdfgRegularize_he50b618e_0_8)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2925_));
    tb_alu_core_top__DOT__u_dut__DOT___2866_ = ((~ (IData)(__VdfgRegularize_he50b618e_0_6)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2865_));
    tb_alu_core_top__DOT__u_dut__DOT___2870_ = (1U 
                                                & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000016U) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2864_)) 
                                                   & ((IData)(__VdfgRegularize_he50b618e_0_6)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 0x00000016U)
                                                       : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2865_))));
    tb_alu_core_top__DOT__u_dut__DOT___2895_ = ((~ (IData)(__VdfgRegularize_he50b618e_0_7)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2894_));
    tb_alu_core_top__DOT__u_dut__DOT___2898_ = (1U 
                                                & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000001eU) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2893_)) 
                                                   & ((IData)(__VdfgRegularize_he50b618e_0_7)
                                                       ? 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 0x0000001eU)
                                                       : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2894_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3155_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3151_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3152_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3158_ 
        = (1U & (~ (((IData)(__VdfgRegularize_he50b618e_0_10)
                      ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                         >> 0x0000000fU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000010U)) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3157_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3133_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3129_) 
           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3130_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3113_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3111_) 
           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3112_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3105_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3103_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3104_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3145_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3141_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3143_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3148_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3146_) 
                    | ((IData)(__VdfgRegularize_he50b618e_0_10)
                        ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                           >> 0x0000000bU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                              >> 0x00000014U)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3165_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3161_) 
           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3162_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3123_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3119_) 
           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3121_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3173_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3170_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3171_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4319_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4316_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4318_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4318_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0062_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_ 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_)) 
                 & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4285_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4272_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4273_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4287_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4272_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4286_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_ 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_)) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4293_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2257_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0894_) 
           & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                  & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0938_) 
                     | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0546_)) 
                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0568_))))) 
              & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1058_) 
                 | (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__carry_in))))));
    tb_alu_core_top__DOT__u_dut__DOT___0960_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0894_) 
                                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                                                   & (~ 
                                                      ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0905_) 
                                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                                                          >> 1U)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3026_ 
        = (1U & (~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                        >> 7U)) ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2985_))));
    tb_alu_core_top__DOT__u_dut__DOT___2986_ = ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                 >> 7U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2985_));
    tb_alu_core_top__DOT__u_dut__DOT___2998_ = ((~ 
                                                 ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2987_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2982_))) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2989_));
    tb_alu_core_top__DOT__u_dut__DOT___2991_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2982_) 
                                                    ^ 
                                                    ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2987_) 
                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2989_)))));
    tb_alu_core_top__DOT__u_dut__DOT___2931_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                      >> 0x0000000fU)) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2929_))));
    tb_alu_core_top__DOT__u_dut__DOT___2930_ = ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                 >> 0x0000000fU) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2929_));
    tb_alu_core_top__DOT__u_dut__DOT___3015_ = ((~ 
                                                 ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2935_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2926_))) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2936_));
    tb_alu_core_top__DOT__u_dut__DOT___2938_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2926_) 
                                                    ^ 
                                                    ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2935_) 
                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2936_)))));
    tb_alu_core_top__DOT__u_dut__DOT___3004_ = ((~ 
                                                 ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2941_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2866_))) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2942_));
    tb_alu_core_top__DOT__u_dut__DOT___2945_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2866_) 
                                                    ^ 
                                                    ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2941_) 
                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2942_)))));
    tb_alu_core_top__DOT__u_dut__DOT___2872_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                      >> 0x00000017U)) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2870_))));
    tb_alu_core_top__DOT__u_dut__DOT___2871_ = ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                 >> 0x00000017U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2870_));
    tb_alu_core_top__DOT__u_dut__DOT___3008_ = ((~ 
                                                 ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2948_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2895_))) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2949_));
    tb_alu_core_top__DOT__u_dut__DOT___2951_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2895_) 
                                                    ^ 
                                                    ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2948_) 
                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2949_)))));
    tb_alu_core_top__DOT__u_dut__DOT___2901_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                      >> 0x0000001fU)) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2898_))));
    tb_alu_core_top__DOT__u_dut__DOT___2899_ = ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                 >> 0x0000001fU) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2898_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3117_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3113_) 
                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3114_) 
                       | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3115_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3110_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3105_) 
           & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3106_) 
                 | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3107_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3149_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3145_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3148_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3169_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3165_) 
                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3166_) 
                       | ((IData)(__VdfgRegularize_he50b618e_0_10)
                           ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                              >> 7U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000018U))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3128_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3123_) 
                 | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3124_) 
                    | ((IData)(__VdfgRegularize_he50b618e_0_10)
                        ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                           >> 0x0000001bU) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                              >> 4U)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3178_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3173_) 
           & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3174_) 
                 | ((IData)(__VdfgRegularize_he50b618e_0_10)
                     ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                        >> 3U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 0x0000001cU)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2645_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2641_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4275_ 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_ 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_)) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4287_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3381_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2257_) 
           & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2268_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1113_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x40000000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1232_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x20000000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1298_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x10000000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1363_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x08000000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1417_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x04000000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1482_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x02000000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1526_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x01000000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3912_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
           & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 0x0000001fU) ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
               : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1777_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00400000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1842_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00200000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1908_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00100000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1974_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00080000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2039_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00040000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2104_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00020000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2148_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00010000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2453_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00004000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2518_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00002000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2583_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00001000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2649_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00000800U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2714_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00000400U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1667_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00800000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2780_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00000200U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2823_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00000100U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2867_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00000080U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2966_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00000040U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3032_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00000020U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3098_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00000010U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3164_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3207_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((4U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3273_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((2U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3338_ 
        = (1U & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)) 
                    & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                       & ((~ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2311_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0785_) 
                    & ((0x00008000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1091_)
                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0960_)))));
    tb_alu_core_top__DOT__u_dut__DOT___2993_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2991_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2986_));
    tb_alu_core_top__DOT__u_dut__DOT___2992_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2991_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2986_));
    tb_alu_core_top__DOT__u_dut__DOT___2939_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2938_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2930_));
    tb_alu_core_top__DOT__u_dut__DOT___2940_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2938_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2930_));
    tb_alu_core_top__DOT__u_dut__DOT___2946_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2945_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2871_));
    tb_alu_core_top__DOT__u_dut__DOT___2947_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2945_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2871_));
    tb_alu_core_top__DOT__u_dut__DOT___2903_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2872_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2901_));
    tb_alu_core_top__DOT__u_dut__DOT___2952_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2951_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2899_));
    tb_alu_core_top__DOT__u_dut__DOT___2953_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2951_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2899_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3118_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3117_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3110_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3160_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3149_) 
           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3155_) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3158_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3139_ 
        = (1U & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3128_)) 
                     & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3133_) 
                           | ((IData)(__VdfgRegularize_he50b618e_0_10)
                               ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 0x0000001fU) : vlSelfRef.tb_alu_core_top__DOT__op_a))))) 
                 | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3134_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3179_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3101_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3178_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3187_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3169_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3178_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2642_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2641_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3644_ 
        = (((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
            >> 1U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3381_));
    tb_alu_core_top__DOT__u_dut__DOT___3000_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2992_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2998_));
    tb_alu_core_top__DOT__u_dut__DOT___3001_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2992_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2998_));
    tb_alu_core_top__DOT__u_dut__DOT___3016_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2939_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3015_));
    tb_alu_core_top__DOT__u_dut__DOT___3017_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2939_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3015_));
    tb_alu_core_top__DOT__u_dut__DOT___3005_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2946_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3004_));
    tb_alu_core_top__DOT__u_dut__DOT___3006_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2946_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3004_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3027_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2931_) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2903_));
    tb_alu_core_top__DOT__u_dut__DOT___2934_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2872_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2901_))) 
                                                    & (~ 
                                                       ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2931_) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2903_))))));
    tb_alu_core_top__DOT__u_dut__DOT___3009_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2952_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3008_));
    tb_alu_core_top__DOT__u_dut__DOT___3011_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2952_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3008_));
    tb_alu_core_top__DOT__u_dut__DOT___2956_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2947_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2953_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3140_ 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3139_)) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3118_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3180_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3169_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3179_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3188_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3160_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3187_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3028_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3026_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3027_));
    tb_alu_core_top__DOT__u_dut__DOT___3038_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3005_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3009_));
    tb_alu_core_top__DOT__u_dut__DOT___3013_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3006_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3011_));
    tb_alu_core_top__DOT__u_dut__DOT___3002_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2947_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2953_))) 
                                                    & (~ 
                                                       ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2940_) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2956_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2958_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2940_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2956_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3267_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3140_) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3188_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3050_ 
        = (1U & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3005_) 
                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3009_))) 
                    & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3016_) 
                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3038_))))));
    tb_alu_core_top__DOT__u_dut__DOT___3040_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3016_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3038_));
    tb_alu_core_top__DOT__u_dut__DOT___3036_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3006_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3011_))) 
                                                    & (~ 
                                                       ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3013_) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3017_))))));
    tb_alu_core_top__DOT__u_dut__DOT___3019_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3013_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3017_));
    tb_alu_core_top__DOT__u_dut__DOT___2994_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2934_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2958_));
    tb_alu_core_top__DOT__u_dut__DOT___3042_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3036_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3040_));
    tb_alu_core_top__DOT__u_dut__DOT___3022_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3002_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3019_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3029_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2993_) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2994_));
    tb_alu_core_top__DOT__u_dut__DOT___2996_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2934_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2958_))) 
                                                    & (~ 
                                                       ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2993_) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2994_))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3049_ 
        = (1U & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3036_) 
                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3040_))) 
                    & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3000_) 
                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3042_))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3045_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3000_) 
           ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3042_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3035_ 
        = (1U & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3002_) 
                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3019_))) 
                    & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3001_) 
                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3022_))))));
    tb_alu_core_top__DOT__u_dut__DOT___3024_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3001_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3022_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3030_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3028_) 
                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3029_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3047_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3035_) 
           ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3045_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3031_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2996_) 
                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3024_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3033_ 
        = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3030_) 
           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3031_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3034_ 
        = (1U & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2996_) 
                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3024_))) 
                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3033_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3048_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3034_) 
                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3047_))));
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
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__simd_z_comb__BRA__0__KET__;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b1__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8789___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b2__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8796___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b3__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8803___Y;
            vlSelfRef.tb_alu_core_top__DOT__flag_sat 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__flag_sat_comb;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b17__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6789___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b19__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6648___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b22__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6225___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b18__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6581___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b20__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6420___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b21__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6509___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b11__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7505___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b16__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6722___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b8__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7580___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b25__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6081___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b27__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5872___Y;
            vlSelfRef.tb_alu_core_top__DOT__flag_z 
                = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8789___Y) 
                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__simd_z_comb__BRA__0__KET__) 
                      & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8796___Y) 
                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8803___Y))));
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b9__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7658___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b14__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7000___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b28__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5536___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b29__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5670___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b30__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5206___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b6__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7788___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b10__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7422___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b26__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5779___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b12__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7239___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b24__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5981___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b3__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8461___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b13__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7338___Y;
            vlSelfRef.tb_alu_core_top__DOT__flag_n 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__flag_n_comb;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b5__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8321___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b4__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8239___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b2__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8397___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b23__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6334___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b7__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7890___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b15__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7134___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b1__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8764___Y;
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b0__05d__Q 
                = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__result_comb__BRA__0__KET__;
            vlSelfRef.tb_alu_core_top__DOT__flag_p 
                = (1U & (~ ((((((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7788___Y) 
                                  ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7890___Y)) 
                                 ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8239___Y)) 
                                ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8321___Y)) 
                               ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8397___Y)) 
                              ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8461___Y)) 
                             ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__result_comb__BRA__0__KET__)) 
                            ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8764___Y))));
            vlSelfRef.tb_alu_core_top__DOT__invalid_op 
                = (1U & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b3__05d__Q 
                = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3943_)) 
                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3766_));
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b2__05d__Q 
                = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3890_)) 
                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3766_));
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b1__05d__Q 
                = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3852_) 
                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3766_));
            vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_c_reg__05b0__05d__Q 
                = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3622_) 
                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3766_));
            vlSelfRef.tb_alu_core_top__DOT__flag_c 
                = (1U & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3943_)) 
                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3840_))) 
                            & (~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_) 
                                   | ((0x00000010U 
                                       & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                       ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4407_)
                                       : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1485_))) 
                                  & ((~ ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                 >> 1U)) 
                                             | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3857_))) 
                                         | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_) 
                                            | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0590_)))) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_)) 
                                        | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3848_))))))));
            vlSelfRef.tb_alu_core_top__DOT__flag_v 
                = (1U & (~ ((~ ((~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                     >> 1U) & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0051_) 
                                               ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3857_)))) 
                                & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                           >> 1U)) 
                                       & (~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                              | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4414_)
                                                  ? 
                                                 (~ 
                                                  ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                    >> 4U) 
                                                   | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1485_)))
                                                  : 
                                                 ((~ 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                    >> 4U)) 
                                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1485_)))) 
                                             & ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 3U)) 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0028_) 
                                                      ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3848_))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode)))))))) 
                                   & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3970_) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_))) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0811_))))) 
                            & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_) 
                                   | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3840_))) 
                               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3924_)))));
        }
    } else {
        vlSelfRef.tb_alu_core_top__DOT__valid_out = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b0__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b1__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b2__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__simd_z_reg__05b3__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__flag_sat = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b17__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b19__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b22__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b18__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b20__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b21__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b11__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b16__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b8__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b25__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b27__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__flag_z = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b9__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b14__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b28__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b29__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b30__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b6__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b10__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b26__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b12__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b24__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b3__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b13__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__flag_n = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b5__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b4__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b2__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b23__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b7__05d__Q = 0U;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout__result_reg__05b15__05d__Q = 0U;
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
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0001_;
    tb_alu_core_top__DOT__u_dut__DOT___0001_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0002_;
    tb_alu_core_top__DOT__u_dut__DOT___0002_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0003_;
    tb_alu_core_top__DOT__u_dut__DOT___0003_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0004_;
    tb_alu_core_top__DOT__u_dut__DOT___0004_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0005_;
    tb_alu_core_top__DOT__u_dut__DOT___0005_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0006_;
    tb_alu_core_top__DOT__u_dut__DOT___0006_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0007_;
    tb_alu_core_top__DOT__u_dut__DOT___0007_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0010_;
    tb_alu_core_top__DOT__u_dut__DOT___0010_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0011_;
    tb_alu_core_top__DOT__u_dut__DOT___0011_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0014_;
    tb_alu_core_top__DOT__u_dut__DOT___0014_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0016_;
    tb_alu_core_top__DOT__u_dut__DOT___0016_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0017_;
    tb_alu_core_top__DOT__u_dut__DOT___0017_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0018_;
    tb_alu_core_top__DOT__u_dut__DOT___0018_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0022_;
    tb_alu_core_top__DOT__u_dut__DOT___0022_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0023_;
    tb_alu_core_top__DOT__u_dut__DOT___0023_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0027_;
    tb_alu_core_top__DOT__u_dut__DOT___0027_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0030_;
    tb_alu_core_top__DOT__u_dut__DOT___0030_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0031_;
    tb_alu_core_top__DOT__u_dut__DOT___0031_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0032_;
    tb_alu_core_top__DOT__u_dut__DOT___0032_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0034_;
    tb_alu_core_top__DOT__u_dut__DOT___0034_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0039_;
    tb_alu_core_top__DOT__u_dut__DOT___0039_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0044_;
    tb_alu_core_top__DOT__u_dut__DOT___0044_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0045_;
    tb_alu_core_top__DOT__u_dut__DOT___0045_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0050_;
    tb_alu_core_top__DOT__u_dut__DOT___0050_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0094_;
    tb_alu_core_top__DOT__u_dut__DOT___0094_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0096_;
    tb_alu_core_top__DOT__u_dut__DOT___0096_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0099_;
    tb_alu_core_top__DOT__u_dut__DOT___0099_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0106_;
    tb_alu_core_top__DOT__u_dut__DOT___0106_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0125_;
    tb_alu_core_top__DOT__u_dut__DOT___0125_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0127_;
    tb_alu_core_top__DOT__u_dut__DOT___0127_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0131_;
    tb_alu_core_top__DOT__u_dut__DOT___0131_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0132_;
    tb_alu_core_top__DOT__u_dut__DOT___0132_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0133_;
    tb_alu_core_top__DOT__u_dut__DOT___0133_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0135_;
    tb_alu_core_top__DOT__u_dut__DOT___0135_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0137_;
    tb_alu_core_top__DOT__u_dut__DOT___0137_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0138_;
    tb_alu_core_top__DOT__u_dut__DOT___0138_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0139_;
    tb_alu_core_top__DOT__u_dut__DOT___0139_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0143_;
    tb_alu_core_top__DOT__u_dut__DOT___0143_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0144_;
    tb_alu_core_top__DOT__u_dut__DOT___0144_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0145_;
    tb_alu_core_top__DOT__u_dut__DOT___0145_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0149_;
    tb_alu_core_top__DOT__u_dut__DOT___0149_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0151_;
    tb_alu_core_top__DOT__u_dut__DOT___0151_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0158_;
    tb_alu_core_top__DOT__u_dut__DOT___0158_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0160_;
    tb_alu_core_top__DOT__u_dut__DOT___0160_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0164_;
    tb_alu_core_top__DOT__u_dut__DOT___0164_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0168_;
    tb_alu_core_top__DOT__u_dut__DOT___0168_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0170_;
    tb_alu_core_top__DOT__u_dut__DOT___0170_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0176_;
    tb_alu_core_top__DOT__u_dut__DOT___0176_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0180_;
    tb_alu_core_top__DOT__u_dut__DOT___0180_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0181_;
    tb_alu_core_top__DOT__u_dut__DOT___0181_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0183_;
    tb_alu_core_top__DOT__u_dut__DOT___0183_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0185_;
    tb_alu_core_top__DOT__u_dut__DOT___0185_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0186_;
    tb_alu_core_top__DOT__u_dut__DOT___0186_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0190_;
    tb_alu_core_top__DOT__u_dut__DOT___0190_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0191_;
    tb_alu_core_top__DOT__u_dut__DOT___0191_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0194_;
    tb_alu_core_top__DOT__u_dut__DOT___0194_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0198_;
    tb_alu_core_top__DOT__u_dut__DOT___0198_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0204_;
    tb_alu_core_top__DOT__u_dut__DOT___0204_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0246_;
    tb_alu_core_top__DOT__u_dut__DOT___0246_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0276_;
    tb_alu_core_top__DOT__u_dut__DOT___0276_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0279_;
    tb_alu_core_top__DOT__u_dut__DOT___0279_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0286_;
    tb_alu_core_top__DOT__u_dut__DOT___0286_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0287_;
    tb_alu_core_top__DOT__u_dut__DOT___0287_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0292_;
    tb_alu_core_top__DOT__u_dut__DOT___0292_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0296_;
    tb_alu_core_top__DOT__u_dut__DOT___0296_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0301_;
    tb_alu_core_top__DOT__u_dut__DOT___0301_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0307_;
    tb_alu_core_top__DOT__u_dut__DOT___0307_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0316_;
    tb_alu_core_top__DOT__u_dut__DOT___0316_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0321_;
    tb_alu_core_top__DOT__u_dut__DOT___0321_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0323_;
    tb_alu_core_top__DOT__u_dut__DOT___0323_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0324_;
    tb_alu_core_top__DOT__u_dut__DOT___0324_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0326_;
    tb_alu_core_top__DOT__u_dut__DOT___0326_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0327_;
    tb_alu_core_top__DOT__u_dut__DOT___0327_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0330_;
    tb_alu_core_top__DOT__u_dut__DOT___0330_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0332_;
    tb_alu_core_top__DOT__u_dut__DOT___0332_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0333_;
    tb_alu_core_top__DOT__u_dut__DOT___0333_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0337_;
    tb_alu_core_top__DOT__u_dut__DOT___0337_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0338_;
    tb_alu_core_top__DOT__u_dut__DOT___0338_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0341_;
    tb_alu_core_top__DOT__u_dut__DOT___0341_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0343_;
    tb_alu_core_top__DOT__u_dut__DOT___0343_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0347_;
    tb_alu_core_top__DOT__u_dut__DOT___0347_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0353_;
    tb_alu_core_top__DOT__u_dut__DOT___0353_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0391_;
    tb_alu_core_top__DOT__u_dut__DOT___0391_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0392_;
    tb_alu_core_top__DOT__u_dut__DOT___0392_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0396_;
    tb_alu_core_top__DOT__u_dut__DOT___0396_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0424_;
    tb_alu_core_top__DOT__u_dut__DOT___0424_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0425_;
    tb_alu_core_top__DOT__u_dut__DOT___0425_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0434_;
    tb_alu_core_top__DOT__u_dut__DOT___0434_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0436_;
    tb_alu_core_top__DOT__u_dut__DOT___0436_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0441_;
    tb_alu_core_top__DOT__u_dut__DOT___0441_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0452_;
    tb_alu_core_top__DOT__u_dut__DOT___0452_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0456_;
    tb_alu_core_top__DOT__u_dut__DOT___0456_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0458_;
    tb_alu_core_top__DOT__u_dut__DOT___0458_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0461_;
    tb_alu_core_top__DOT__u_dut__DOT___0461_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0465_;
    tb_alu_core_top__DOT__u_dut__DOT___0465_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0472_;
    tb_alu_core_top__DOT__u_dut__DOT___0472_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0516_;
    tb_alu_core_top__DOT__u_dut__DOT___0516_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0541_;
    tb_alu_core_top__DOT__u_dut__DOT___0541_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0548_;
    tb_alu_core_top__DOT__u_dut__DOT___0548_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0558_;
    tb_alu_core_top__DOT__u_dut__DOT___0558_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0562_;
    tb_alu_core_top__DOT__u_dut__DOT___0562_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0564_;
    tb_alu_core_top__DOT__u_dut__DOT___0564_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0566_;
    tb_alu_core_top__DOT__u_dut__DOT___0566_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0571_;
    tb_alu_core_top__DOT__u_dut__DOT___0571_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0573_;
    tb_alu_core_top__DOT__u_dut__DOT___0573_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0612_;
    tb_alu_core_top__DOT__u_dut__DOT___0612_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0613_;
    tb_alu_core_top__DOT__u_dut__DOT___0613_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0624_;
    tb_alu_core_top__DOT__u_dut__DOT___0624_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0641_;
    tb_alu_core_top__DOT__u_dut__DOT___0641_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0652_;
    tb_alu_core_top__DOT__u_dut__DOT___0652_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0656_;
    tb_alu_core_top__DOT__u_dut__DOT___0656_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0658_;
    tb_alu_core_top__DOT__u_dut__DOT___0658_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0662_;
    tb_alu_core_top__DOT__u_dut__DOT___0662_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0667_;
    tb_alu_core_top__DOT__u_dut__DOT___0667_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0669_;
    tb_alu_core_top__DOT__u_dut__DOT___0669_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0675_;
    tb_alu_core_top__DOT__u_dut__DOT___0675_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0679_;
    tb_alu_core_top__DOT__u_dut__DOT___0679_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0682_;
    tb_alu_core_top__DOT__u_dut__DOT___0682_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0686_;
    tb_alu_core_top__DOT__u_dut__DOT___0686_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0693_;
    tb_alu_core_top__DOT__u_dut__DOT___0693_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0730_;
    tb_alu_core_top__DOT__u_dut__DOT___0730_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0757_;
    tb_alu_core_top__DOT__u_dut__DOT___0757_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0759_;
    tb_alu_core_top__DOT__u_dut__DOT___0759_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0761_;
    tb_alu_core_top__DOT__u_dut__DOT___0761_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0766_;
    tb_alu_core_top__DOT__u_dut__DOT___0766_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0772_;
    tb_alu_core_top__DOT__u_dut__DOT___0772_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0788_;
    tb_alu_core_top__DOT__u_dut__DOT___0788_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0791_;
    tb_alu_core_top__DOT__u_dut__DOT___0791_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0798_;
    tb_alu_core_top__DOT__u_dut__DOT___0798_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0803_;
    tb_alu_core_top__DOT__u_dut__DOT___0803_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0812_;
    tb_alu_core_top__DOT__u_dut__DOT___0812_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0813_;
    tb_alu_core_top__DOT__u_dut__DOT___0813_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0838_;
    tb_alu_core_top__DOT__u_dut__DOT___0838_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0841_;
    tb_alu_core_top__DOT__u_dut__DOT___0841_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0843_;
    tb_alu_core_top__DOT__u_dut__DOT___0843_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0845_;
    tb_alu_core_top__DOT__u_dut__DOT___0845_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0852_;
    tb_alu_core_top__DOT__u_dut__DOT___0852_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0854_;
    tb_alu_core_top__DOT__u_dut__DOT___0854_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0856_;
    tb_alu_core_top__DOT__u_dut__DOT___0856_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0859_;
    tb_alu_core_top__DOT__u_dut__DOT___0859_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0860_;
    tb_alu_core_top__DOT__u_dut__DOT___0860_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0866_;
    tb_alu_core_top__DOT__u_dut__DOT___0866_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0869_;
    tb_alu_core_top__DOT__u_dut__DOT___0869_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0884_;
    tb_alu_core_top__DOT__u_dut__DOT___0884_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0895_;
    tb_alu_core_top__DOT__u_dut__DOT___0895_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0899_;
    tb_alu_core_top__DOT__u_dut__DOT___0899_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0900_;
    tb_alu_core_top__DOT__u_dut__DOT___0900_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0901_;
    tb_alu_core_top__DOT__u_dut__DOT___0901_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0902_;
    tb_alu_core_top__DOT__u_dut__DOT___0902_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0904_;
    tb_alu_core_top__DOT__u_dut__DOT___0904_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0907_;
    tb_alu_core_top__DOT__u_dut__DOT___0907_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0908_;
    tb_alu_core_top__DOT__u_dut__DOT___0908_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0909_;
    tb_alu_core_top__DOT__u_dut__DOT___0909_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0910_;
    tb_alu_core_top__DOT__u_dut__DOT___0910_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0912_;
    tb_alu_core_top__DOT__u_dut__DOT___0912_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0914_;
    tb_alu_core_top__DOT__u_dut__DOT___0914_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0915_;
    tb_alu_core_top__DOT__u_dut__DOT___0915_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0917_;
    tb_alu_core_top__DOT__u_dut__DOT___0917_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0918_;
    tb_alu_core_top__DOT__u_dut__DOT___0918_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0919_;
    tb_alu_core_top__DOT__u_dut__DOT___0919_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0920_;
    tb_alu_core_top__DOT__u_dut__DOT___0920_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0921_;
    tb_alu_core_top__DOT__u_dut__DOT___0921_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0922_;
    tb_alu_core_top__DOT__u_dut__DOT___0922_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0929_;
    tb_alu_core_top__DOT__u_dut__DOT___0929_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0930_;
    tb_alu_core_top__DOT__u_dut__DOT___0930_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0932_;
    tb_alu_core_top__DOT__u_dut__DOT___0932_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0933_;
    tb_alu_core_top__DOT__u_dut__DOT___0933_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0934_;
    tb_alu_core_top__DOT__u_dut__DOT___0934_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0939_;
    tb_alu_core_top__DOT__u_dut__DOT___0939_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0947_;
    tb_alu_core_top__DOT__u_dut__DOT___0947_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0948_;
    tb_alu_core_top__DOT__u_dut__DOT___0948_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0951_;
    tb_alu_core_top__DOT__u_dut__DOT___0951_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0952_;
    tb_alu_core_top__DOT__u_dut__DOT___0952_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0955_;
    tb_alu_core_top__DOT__u_dut__DOT___0955_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0956_;
    tb_alu_core_top__DOT__u_dut__DOT___0956_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___0961_;
    tb_alu_core_top__DOT__u_dut__DOT___0961_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1010_;
    tb_alu_core_top__DOT__u_dut__DOT___1010_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1042_;
    tb_alu_core_top__DOT__u_dut__DOT___1042_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1044_;
    tb_alu_core_top__DOT__u_dut__DOT___1044_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1049_;
    tb_alu_core_top__DOT__u_dut__DOT___1049_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1051_;
    tb_alu_core_top__DOT__u_dut__DOT___1051_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1052_;
    tb_alu_core_top__DOT__u_dut__DOT___1052_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1053_;
    tb_alu_core_top__DOT__u_dut__DOT___1053_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1065_;
    tb_alu_core_top__DOT__u_dut__DOT___1065_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1072_;
    tb_alu_core_top__DOT__u_dut__DOT___1072_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1115_;
    tb_alu_core_top__DOT__u_dut__DOT___1115_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1124_;
    tb_alu_core_top__DOT__u_dut__DOT___1124_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1145_;
    tb_alu_core_top__DOT__u_dut__DOT___1145_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1148_;
    tb_alu_core_top__DOT__u_dut__DOT___1148_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1152_;
    tb_alu_core_top__DOT__u_dut__DOT___1152_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1167_;
    tb_alu_core_top__DOT__u_dut__DOT___1167_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1178_;
    tb_alu_core_top__DOT__u_dut__DOT___1178_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1192_;
    tb_alu_core_top__DOT__u_dut__DOT___1192_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1201_;
    tb_alu_core_top__DOT__u_dut__DOT___1201_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1210_;
    tb_alu_core_top__DOT__u_dut__DOT___1210_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1241_;
    tb_alu_core_top__DOT__u_dut__DOT___1241_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1243_;
    tb_alu_core_top__DOT__u_dut__DOT___1243_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1247_;
    tb_alu_core_top__DOT__u_dut__DOT___1247_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1257_;
    tb_alu_core_top__DOT__u_dut__DOT___1257_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1267_;
    tb_alu_core_top__DOT__u_dut__DOT___1267_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1276_;
    tb_alu_core_top__DOT__u_dut__DOT___1276_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1305_;
    tb_alu_core_top__DOT__u_dut__DOT___1305_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1308_;
    tb_alu_core_top__DOT__u_dut__DOT___1308_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1316_;
    tb_alu_core_top__DOT__u_dut__DOT___1316_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1334_;
    tb_alu_core_top__DOT__u_dut__DOT___1334_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1341_;
    tb_alu_core_top__DOT__u_dut__DOT___1341_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1343_;
    tb_alu_core_top__DOT__u_dut__DOT___1343_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1344_;
    tb_alu_core_top__DOT__u_dut__DOT___1344_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1374_;
    tb_alu_core_top__DOT__u_dut__DOT___1374_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1384_;
    tb_alu_core_top__DOT__u_dut__DOT___1384_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1390_;
    tb_alu_core_top__DOT__u_dut__DOT___1390_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1395_;
    tb_alu_core_top__DOT__u_dut__DOT___1395_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1410_;
    tb_alu_core_top__DOT__u_dut__DOT___1410_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1421_;
    tb_alu_core_top__DOT__u_dut__DOT___1421_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1428_;
    tb_alu_core_top__DOT__u_dut__DOT___1428_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1450_;
    tb_alu_core_top__DOT__u_dut__DOT___1450_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1456_;
    tb_alu_core_top__DOT__u_dut__DOT___1456_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1468_;
    tb_alu_core_top__DOT__u_dut__DOT___1468_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1491_;
    tb_alu_core_top__DOT__u_dut__DOT___1491_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1493_;
    tb_alu_core_top__DOT__u_dut__DOT___1493_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1501_;
    tb_alu_core_top__DOT__u_dut__DOT___1501_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1536_;
    tb_alu_core_top__DOT__u_dut__DOT___1536_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1543_;
    tb_alu_core_top__DOT__u_dut__DOT___1543_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1572_;
    tb_alu_core_top__DOT__u_dut__DOT___1572_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1579_;
    tb_alu_core_top__DOT__u_dut__DOT___1579_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1580_;
    tb_alu_core_top__DOT__u_dut__DOT___1580_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1585_;
    tb_alu_core_top__DOT__u_dut__DOT___1585_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1586_;
    tb_alu_core_top__DOT__u_dut__DOT___1586_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1609_;
    tb_alu_core_top__DOT__u_dut__DOT___1609_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1614_;
    tb_alu_core_top__DOT__u_dut__DOT___1614_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1618_;
    tb_alu_core_top__DOT__u_dut__DOT___1618_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1619_;
    tb_alu_core_top__DOT__u_dut__DOT___1619_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1620_;
    tb_alu_core_top__DOT__u_dut__DOT___1620_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1621_;
    tb_alu_core_top__DOT__u_dut__DOT___1621_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1623_;
    tb_alu_core_top__DOT__u_dut__DOT___1623_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1624_;
    tb_alu_core_top__DOT__u_dut__DOT___1624_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1625_;
    tb_alu_core_top__DOT__u_dut__DOT___1625_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1626_;
    tb_alu_core_top__DOT__u_dut__DOT___1626_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1627_;
    tb_alu_core_top__DOT__u_dut__DOT___1627_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1630_;
    tb_alu_core_top__DOT__u_dut__DOT___1630_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1635_;
    tb_alu_core_top__DOT__u_dut__DOT___1635_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1661_;
    tb_alu_core_top__DOT__u_dut__DOT___1661_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1662_;
    tb_alu_core_top__DOT__u_dut__DOT___1662_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1663_;
    tb_alu_core_top__DOT__u_dut__DOT___1663_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1665_;
    tb_alu_core_top__DOT__u_dut__DOT___1665_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1666_;
    tb_alu_core_top__DOT__u_dut__DOT___1666_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1668_;
    tb_alu_core_top__DOT__u_dut__DOT___1668_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1669_;
    tb_alu_core_top__DOT__u_dut__DOT___1669_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1671_;
    tb_alu_core_top__DOT__u_dut__DOT___1671_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1673_;
    tb_alu_core_top__DOT__u_dut__DOT___1673_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1675_;
    tb_alu_core_top__DOT__u_dut__DOT___1675_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1676_;
    tb_alu_core_top__DOT__u_dut__DOT___1676_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1677_;
    tb_alu_core_top__DOT__u_dut__DOT___1677_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1679_;
    tb_alu_core_top__DOT__u_dut__DOT___1679_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1680_;
    tb_alu_core_top__DOT__u_dut__DOT___1680_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1681_;
    tb_alu_core_top__DOT__u_dut__DOT___1681_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1682_;
    tb_alu_core_top__DOT__u_dut__DOT___1682_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1683_;
    tb_alu_core_top__DOT__u_dut__DOT___1683_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1688_;
    tb_alu_core_top__DOT__u_dut__DOT___1688_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1689_;
    tb_alu_core_top__DOT__u_dut__DOT___1689_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1690_;
    tb_alu_core_top__DOT__u_dut__DOT___1690_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1691_;
    tb_alu_core_top__DOT__u_dut__DOT___1691_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1692_;
    tb_alu_core_top__DOT__u_dut__DOT___1692_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1693_;
    tb_alu_core_top__DOT__u_dut__DOT___1693_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1695_;
    tb_alu_core_top__DOT__u_dut__DOT___1695_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1697_;
    tb_alu_core_top__DOT__u_dut__DOT___1697_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1698_;
    tb_alu_core_top__DOT__u_dut__DOT___1698_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1699_;
    tb_alu_core_top__DOT__u_dut__DOT___1699_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1700_;
    tb_alu_core_top__DOT__u_dut__DOT___1700_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1701_;
    tb_alu_core_top__DOT__u_dut__DOT___1701_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1702_;
    tb_alu_core_top__DOT__u_dut__DOT___1702_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1703_;
    tb_alu_core_top__DOT__u_dut__DOT___1703_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1704_;
    tb_alu_core_top__DOT__u_dut__DOT___1704_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1705_;
    tb_alu_core_top__DOT__u_dut__DOT___1705_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1707_;
    tb_alu_core_top__DOT__u_dut__DOT___1707_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1708_;
    tb_alu_core_top__DOT__u_dut__DOT___1708_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1709_;
    tb_alu_core_top__DOT__u_dut__DOT___1709_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1710_;
    tb_alu_core_top__DOT__u_dut__DOT___1710_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1711_;
    tb_alu_core_top__DOT__u_dut__DOT___1711_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1712_;
    tb_alu_core_top__DOT__u_dut__DOT___1712_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1713_;
    tb_alu_core_top__DOT__u_dut__DOT___1713_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1714_;
    tb_alu_core_top__DOT__u_dut__DOT___1714_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1716_;
    tb_alu_core_top__DOT__u_dut__DOT___1716_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1717_;
    tb_alu_core_top__DOT__u_dut__DOT___1717_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1721_;
    tb_alu_core_top__DOT__u_dut__DOT___1721_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1722_;
    tb_alu_core_top__DOT__u_dut__DOT___1722_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1723_;
    tb_alu_core_top__DOT__u_dut__DOT___1723_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1724_;
    tb_alu_core_top__DOT__u_dut__DOT___1724_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1725_;
    tb_alu_core_top__DOT__u_dut__DOT___1725_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1726_;
    tb_alu_core_top__DOT__u_dut__DOT___1726_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1727_;
    tb_alu_core_top__DOT__u_dut__DOT___1727_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1728_;
    tb_alu_core_top__DOT__u_dut__DOT___1728_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1732_;
    tb_alu_core_top__DOT__u_dut__DOT___1732_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1733_;
    tb_alu_core_top__DOT__u_dut__DOT___1733_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1734_;
    tb_alu_core_top__DOT__u_dut__DOT___1734_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1735_;
    tb_alu_core_top__DOT__u_dut__DOT___1735_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1736_;
    tb_alu_core_top__DOT__u_dut__DOT___1736_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1738_;
    tb_alu_core_top__DOT__u_dut__DOT___1738_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1739_;
    tb_alu_core_top__DOT__u_dut__DOT___1739_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1740_;
    tb_alu_core_top__DOT__u_dut__DOT___1740_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1742_;
    tb_alu_core_top__DOT__u_dut__DOT___1742_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1745_;
    tb_alu_core_top__DOT__u_dut__DOT___1745_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1746_;
    tb_alu_core_top__DOT__u_dut__DOT___1746_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1747_;
    tb_alu_core_top__DOT__u_dut__DOT___1747_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1748_;
    tb_alu_core_top__DOT__u_dut__DOT___1748_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1749_;
    tb_alu_core_top__DOT__u_dut__DOT___1749_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1750_;
    tb_alu_core_top__DOT__u_dut__DOT___1750_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1751_;
    tb_alu_core_top__DOT__u_dut__DOT___1751_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1753_;
    tb_alu_core_top__DOT__u_dut__DOT___1753_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1755_;
    tb_alu_core_top__DOT__u_dut__DOT___1755_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1757_;
    tb_alu_core_top__DOT__u_dut__DOT___1757_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1759_;
    tb_alu_core_top__DOT__u_dut__DOT___1759_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1761_;
    tb_alu_core_top__DOT__u_dut__DOT___1761_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1762_;
    tb_alu_core_top__DOT__u_dut__DOT___1762_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1764_;
    tb_alu_core_top__DOT__u_dut__DOT___1764_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1765_;
    tb_alu_core_top__DOT__u_dut__DOT___1765_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1771_;
    tb_alu_core_top__DOT__u_dut__DOT___1771_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1775_;
    tb_alu_core_top__DOT__u_dut__DOT___1775_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1779_;
    tb_alu_core_top__DOT__u_dut__DOT___1779_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1780_;
    tb_alu_core_top__DOT__u_dut__DOT___1780_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1781_;
    tb_alu_core_top__DOT__u_dut__DOT___1781_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1783_;
    tb_alu_core_top__DOT__u_dut__DOT___1783_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1785_;
    tb_alu_core_top__DOT__u_dut__DOT___1785_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1786_;
    tb_alu_core_top__DOT__u_dut__DOT___1786_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1787_;
    tb_alu_core_top__DOT__u_dut__DOT___1787_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1788_;
    tb_alu_core_top__DOT__u_dut__DOT___1788_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1792_;
    tb_alu_core_top__DOT__u_dut__DOT___1792_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1793_;
    tb_alu_core_top__DOT__u_dut__DOT___1793_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1796_;
    tb_alu_core_top__DOT__u_dut__DOT___1796_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1797_;
    tb_alu_core_top__DOT__u_dut__DOT___1797_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1801_;
    tb_alu_core_top__DOT__u_dut__DOT___1801_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1802_;
    tb_alu_core_top__DOT__u_dut__DOT___1802_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1806_;
    tb_alu_core_top__DOT__u_dut__DOT___1806_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1821_;
    tb_alu_core_top__DOT__u_dut__DOT___1821_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1847_;
    tb_alu_core_top__DOT__u_dut__DOT___1847_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1853_;
    tb_alu_core_top__DOT__u_dut__DOT___1853_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1885_;
    tb_alu_core_top__DOT__u_dut__DOT___1885_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1886_;
    tb_alu_core_top__DOT__u_dut__DOT___1886_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1887_;
    tb_alu_core_top__DOT__u_dut__DOT___1887_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1888_;
    tb_alu_core_top__DOT__u_dut__DOT___1888_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1889_;
    tb_alu_core_top__DOT__u_dut__DOT___1889_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1890_;
    tb_alu_core_top__DOT__u_dut__DOT___1890_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1891_;
    tb_alu_core_top__DOT__u_dut__DOT___1891_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1892_;
    tb_alu_core_top__DOT__u_dut__DOT___1892_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1896_;
    tb_alu_core_top__DOT__u_dut__DOT___1896_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1902_;
    tb_alu_core_top__DOT__u_dut__DOT___1902_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1904_;
    tb_alu_core_top__DOT__u_dut__DOT___1904_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1909_;
    tb_alu_core_top__DOT__u_dut__DOT___1909_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1911_;
    tb_alu_core_top__DOT__u_dut__DOT___1911_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1912_;
    tb_alu_core_top__DOT__u_dut__DOT___1912_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1913_;
    tb_alu_core_top__DOT__u_dut__DOT___1913_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1915_;
    tb_alu_core_top__DOT__u_dut__DOT___1915_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1919_;
    tb_alu_core_top__DOT__u_dut__DOT___1919_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1921_;
    tb_alu_core_top__DOT__u_dut__DOT___1921_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1926_;
    tb_alu_core_top__DOT__u_dut__DOT___1926_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1928_;
    tb_alu_core_top__DOT__u_dut__DOT___1928_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1933_;
    tb_alu_core_top__DOT__u_dut__DOT___1933_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1937_;
    tb_alu_core_top__DOT__u_dut__DOT___1937_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1939_;
    tb_alu_core_top__DOT__u_dut__DOT___1939_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1940_;
    tb_alu_core_top__DOT__u_dut__DOT___1940_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1942_;
    tb_alu_core_top__DOT__u_dut__DOT___1942_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1952_;
    tb_alu_core_top__DOT__u_dut__DOT___1952_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1985_;
    tb_alu_core_top__DOT__u_dut__DOT___1985_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1987_;
    tb_alu_core_top__DOT__u_dut__DOT___1987_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1993_;
    tb_alu_core_top__DOT__u_dut__DOT___1993_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___1996_;
    tb_alu_core_top__DOT__u_dut__DOT___1996_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2017_;
    tb_alu_core_top__DOT__u_dut__DOT___2017_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2021_;
    tb_alu_core_top__DOT__u_dut__DOT___2021_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2023_;
    tb_alu_core_top__DOT__u_dut__DOT___2023_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2027_;
    tb_alu_core_top__DOT__u_dut__DOT___2027_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2030_;
    tb_alu_core_top__DOT__u_dut__DOT___2030_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2031_;
    tb_alu_core_top__DOT__u_dut__DOT___2031_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2035_;
    tb_alu_core_top__DOT__u_dut__DOT___2035_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2038_;
    tb_alu_core_top__DOT__u_dut__DOT___2038_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2042_;
    tb_alu_core_top__DOT__u_dut__DOT___2042_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2046_;
    tb_alu_core_top__DOT__u_dut__DOT___2046_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2050_;
    tb_alu_core_top__DOT__u_dut__DOT___2050_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2056_;
    tb_alu_core_top__DOT__u_dut__DOT___2056_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2063_;
    tb_alu_core_top__DOT__u_dut__DOT___2063_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2083_;
    tb_alu_core_top__DOT__u_dut__DOT___2083_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2107_;
    tb_alu_core_top__DOT__u_dut__DOT___2107_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2115_;
    tb_alu_core_top__DOT__u_dut__DOT___2115_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2133_;
    tb_alu_core_top__DOT__u_dut__DOT___2133_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2139_;
    tb_alu_core_top__DOT__u_dut__DOT___2139_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2144_;
    tb_alu_core_top__DOT__u_dut__DOT___2144_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2150_;
    tb_alu_core_top__DOT__u_dut__DOT___2150_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2158_;
    tb_alu_core_top__DOT__u_dut__DOT___2158_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2159_;
    tb_alu_core_top__DOT__u_dut__DOT___2159_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2163_;
    tb_alu_core_top__DOT__u_dut__DOT___2163_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2165_;
    tb_alu_core_top__DOT__u_dut__DOT___2165_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2167_;
    tb_alu_core_top__DOT__u_dut__DOT___2167_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2172_;
    tb_alu_core_top__DOT__u_dut__DOT___2172_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2181_;
    tb_alu_core_top__DOT__u_dut__DOT___2181_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2209_;
    tb_alu_core_top__DOT__u_dut__DOT___2209_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2216_;
    tb_alu_core_top__DOT__u_dut__DOT___2216_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2218_;
    tb_alu_core_top__DOT__u_dut__DOT___2218_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2248_;
    tb_alu_core_top__DOT__u_dut__DOT___2248_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2262_;
    tb_alu_core_top__DOT__u_dut__DOT___2262_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2316_;
    tb_alu_core_top__DOT__u_dut__DOT___2316_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2342_;
    tb_alu_core_top__DOT__u_dut__DOT___2342_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2353_;
    tb_alu_core_top__DOT__u_dut__DOT___2353_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2355_;
    tb_alu_core_top__DOT__u_dut__DOT___2355_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2366_;
    tb_alu_core_top__DOT__u_dut__DOT___2366_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2377_;
    tb_alu_core_top__DOT__u_dut__DOT___2377_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2391_;
    tb_alu_core_top__DOT__u_dut__DOT___2391_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2397_;
    tb_alu_core_top__DOT__u_dut__DOT___2397_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2398_;
    tb_alu_core_top__DOT__u_dut__DOT___2398_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2400_;
    tb_alu_core_top__DOT__u_dut__DOT___2400_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2409_;
    tb_alu_core_top__DOT__u_dut__DOT___2409_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2424_;
    tb_alu_core_top__DOT__u_dut__DOT___2424_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2431_;
    tb_alu_core_top__DOT__u_dut__DOT___2431_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2463_;
    tb_alu_core_top__DOT__u_dut__DOT___2463_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2464_;
    tb_alu_core_top__DOT__u_dut__DOT___2464_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2478_;
    tb_alu_core_top__DOT__u_dut__DOT___2478_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2496_;
    tb_alu_core_top__DOT__u_dut__DOT___2496_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2512_;
    tb_alu_core_top__DOT__u_dut__DOT___2512_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2520_;
    tb_alu_core_top__DOT__u_dut__DOT___2520_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2529_;
    tb_alu_core_top__DOT__u_dut__DOT___2529_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2538_;
    tb_alu_core_top__DOT__u_dut__DOT___2538_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2557_;
    tb_alu_core_top__DOT__u_dut__DOT___2557_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2561_;
    tb_alu_core_top__DOT__u_dut__DOT___2561_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2562_;
    tb_alu_core_top__DOT__u_dut__DOT___2562_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2563_;
    tb_alu_core_top__DOT__u_dut__DOT___2563_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2565_;
    tb_alu_core_top__DOT__u_dut__DOT___2565_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2569_;
    tb_alu_core_top__DOT__u_dut__DOT___2569_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2573_;
    tb_alu_core_top__DOT__u_dut__DOT___2573_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2574_;
    tb_alu_core_top__DOT__u_dut__DOT___2574_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2576_;
    tb_alu_core_top__DOT__u_dut__DOT___2576_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2577_;
    tb_alu_core_top__DOT__u_dut__DOT___2577_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2579_;
    tb_alu_core_top__DOT__u_dut__DOT___2579_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2594_;
    tb_alu_core_top__DOT__u_dut__DOT___2594_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2609_;
    tb_alu_core_top__DOT__u_dut__DOT___2609_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2610_;
    tb_alu_core_top__DOT__u_dut__DOT___2610_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2611_;
    tb_alu_core_top__DOT__u_dut__DOT___2611_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2612_;
    tb_alu_core_top__DOT__u_dut__DOT___2612_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2613_;
    tb_alu_core_top__DOT__u_dut__DOT___2613_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2614_;
    tb_alu_core_top__DOT__u_dut__DOT___2614_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2617_;
    tb_alu_core_top__DOT__u_dut__DOT___2617_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2619_;
    tb_alu_core_top__DOT__u_dut__DOT___2619_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2620_;
    tb_alu_core_top__DOT__u_dut__DOT___2620_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2622_;
    tb_alu_core_top__DOT__u_dut__DOT___2622_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2623_;
    tb_alu_core_top__DOT__u_dut__DOT___2623_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2624_;
    tb_alu_core_top__DOT__u_dut__DOT___2624_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2625_;
    tb_alu_core_top__DOT__u_dut__DOT___2625_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2626_;
    tb_alu_core_top__DOT__u_dut__DOT___2626_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2627_;
    tb_alu_core_top__DOT__u_dut__DOT___2627_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2628_;
    tb_alu_core_top__DOT__u_dut__DOT___2628_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2629_;
    tb_alu_core_top__DOT__u_dut__DOT___2629_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2631_;
    tb_alu_core_top__DOT__u_dut__DOT___2631_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2632_;
    tb_alu_core_top__DOT__u_dut__DOT___2632_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2635_;
    tb_alu_core_top__DOT__u_dut__DOT___2635_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2660_;
    tb_alu_core_top__DOT__u_dut__DOT___2660_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2668_;
    tb_alu_core_top__DOT__u_dut__DOT___2668_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2669_;
    tb_alu_core_top__DOT__u_dut__DOT___2669_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2674_;
    tb_alu_core_top__DOT__u_dut__DOT___2674_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2676_;
    tb_alu_core_top__DOT__u_dut__DOT___2676_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2677_;
    tb_alu_core_top__DOT__u_dut__DOT___2677_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2678_;
    tb_alu_core_top__DOT__u_dut__DOT___2678_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2680_;
    tb_alu_core_top__DOT__u_dut__DOT___2680_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2681_;
    tb_alu_core_top__DOT__u_dut__DOT___2681_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2685_;
    tb_alu_core_top__DOT__u_dut__DOT___2685_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2686_;
    tb_alu_core_top__DOT__u_dut__DOT___2686_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2691_;
    tb_alu_core_top__DOT__u_dut__DOT___2691_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2693_;
    tb_alu_core_top__DOT__u_dut__DOT___2693_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2725_;
    tb_alu_core_top__DOT__u_dut__DOT___2725_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2755_;
    tb_alu_core_top__DOT__u_dut__DOT___2755_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2757_;
    tb_alu_core_top__DOT__u_dut__DOT___2757_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2758_;
    tb_alu_core_top__DOT__u_dut__DOT___2758_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2764_;
    tb_alu_core_top__DOT__u_dut__DOT___2764_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2766_;
    tb_alu_core_top__DOT__u_dut__DOT___2766_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2767_;
    tb_alu_core_top__DOT__u_dut__DOT___2767_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2768_;
    tb_alu_core_top__DOT__u_dut__DOT___2768_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2791_;
    tb_alu_core_top__DOT__u_dut__DOT___2791_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2810_;
    tb_alu_core_top__DOT__u_dut__DOT___2810_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2813_;
    tb_alu_core_top__DOT__u_dut__DOT___2813_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2815_;
    tb_alu_core_top__DOT__u_dut__DOT___2815_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2824_;
    tb_alu_core_top__DOT__u_dut__DOT___2824_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2828_;
    tb_alu_core_top__DOT__u_dut__DOT___2828_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2834_;
    tb_alu_core_top__DOT__u_dut__DOT___2834_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2911_;
    tb_alu_core_top__DOT__u_dut__DOT___2911_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2922_;
    tb_alu_core_top__DOT__u_dut__DOT___2922_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2933_;
    tb_alu_core_top__DOT__u_dut__DOT___2933_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2944_;
    tb_alu_core_top__DOT__u_dut__DOT___2944_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___2977_;
    tb_alu_core_top__DOT__u_dut__DOT___2977_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3010_;
    tb_alu_core_top__DOT__u_dut__DOT___3010_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3043_;
    tb_alu_core_top__DOT__u_dut__DOT___3043_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3060_;
    tb_alu_core_top__DOT__u_dut__DOT___3060_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3072_;
    tb_alu_core_top__DOT__u_dut__DOT___3072_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3076_;
    tb_alu_core_top__DOT__u_dut__DOT___3076_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3109_;
    tb_alu_core_top__DOT__u_dut__DOT___3109_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3142_;
    tb_alu_core_top__DOT__u_dut__DOT___3142_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3175_;
    tb_alu_core_top__DOT__u_dut__DOT___3175_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3218_;
    tb_alu_core_top__DOT__u_dut__DOT___3218_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3230_;
    tb_alu_core_top__DOT__u_dut__DOT___3230_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3243_;
    tb_alu_core_top__DOT__u_dut__DOT___3243_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3251_;
    tb_alu_core_top__DOT__u_dut__DOT___3251_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3282_;
    tb_alu_core_top__DOT__u_dut__DOT___3282_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3283_;
    tb_alu_core_top__DOT__u_dut__DOT___3283_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3292_;
    tb_alu_core_top__DOT__u_dut__DOT___3292_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3298_;
    tb_alu_core_top__DOT__u_dut__DOT___3298_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3349_;
    tb_alu_core_top__DOT__u_dut__DOT___3349_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3373_;
    tb_alu_core_top__DOT__u_dut__DOT___3373_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3392_;
    tb_alu_core_top__DOT__u_dut__DOT___3392_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3403_;
    tb_alu_core_top__DOT__u_dut__DOT___3403_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3425_;
    tb_alu_core_top__DOT__u_dut__DOT___3425_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3434_;
    tb_alu_core_top__DOT__u_dut__DOT___3434_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3435_;
    tb_alu_core_top__DOT__u_dut__DOT___3435_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3443_;
    tb_alu_core_top__DOT__u_dut__DOT___3443_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3457_;
    tb_alu_core_top__DOT__u_dut__DOT___3457_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3479_;
    tb_alu_core_top__DOT__u_dut__DOT___3479_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3490_;
    tb_alu_core_top__DOT__u_dut__DOT___3490_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3512_;
    tb_alu_core_top__DOT__u_dut__DOT___3512_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3534_;
    tb_alu_core_top__DOT__u_dut__DOT___3534_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3556_;
    tb_alu_core_top__DOT__u_dut__DOT___3556_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3589_;
    tb_alu_core_top__DOT__u_dut__DOT___3589_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3662_;
    tb_alu_core_top__DOT__u_dut__DOT___3662_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3666_;
    tb_alu_core_top__DOT__u_dut__DOT___3666_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3676_;
    tb_alu_core_top__DOT__u_dut__DOT___3676_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3698_;
    tb_alu_core_top__DOT__u_dut__DOT___3698_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3709_;
    tb_alu_core_top__DOT__u_dut__DOT___3709_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3731_;
    tb_alu_core_top__DOT__u_dut__DOT___3731_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3735_;
    tb_alu_core_top__DOT__u_dut__DOT___3735_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3738_;
    tb_alu_core_top__DOT__u_dut__DOT___3738_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3753_;
    tb_alu_core_top__DOT__u_dut__DOT___3753_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3771_;
    tb_alu_core_top__DOT__u_dut__DOT___3771_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3790_;
    tb_alu_core_top__DOT__u_dut__DOT___3790_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3809_;
    tb_alu_core_top__DOT__u_dut__DOT___3809_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3825_;
    tb_alu_core_top__DOT__u_dut__DOT___3825_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3831_;
    tb_alu_core_top__DOT__u_dut__DOT___3831_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3863_;
    tb_alu_core_top__DOT__u_dut__DOT___3863_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3875_;
    tb_alu_core_top__DOT__u_dut__DOT___3875_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3876_;
    tb_alu_core_top__DOT__u_dut__DOT___3876_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3878_;
    tb_alu_core_top__DOT__u_dut__DOT___3878_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3880_;
    tb_alu_core_top__DOT__u_dut__DOT___3880_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3882_;
    tb_alu_core_top__DOT__u_dut__DOT___3882_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3884_;
    tb_alu_core_top__DOT__u_dut__DOT___3884_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3886_;
    tb_alu_core_top__DOT__u_dut__DOT___3886_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3888_;
    tb_alu_core_top__DOT__u_dut__DOT___3888_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3894_;
    tb_alu_core_top__DOT__u_dut__DOT___3894_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3895_;
    tb_alu_core_top__DOT__u_dut__DOT___3895_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3897_;
    tb_alu_core_top__DOT__u_dut__DOT___3897_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3898_;
    tb_alu_core_top__DOT__u_dut__DOT___3898_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3900_;
    tb_alu_core_top__DOT__u_dut__DOT___3900_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3902_;
    tb_alu_core_top__DOT__u_dut__DOT___3902_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3904_;
    tb_alu_core_top__DOT__u_dut__DOT___3904_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3906_;
    tb_alu_core_top__DOT__u_dut__DOT___3906_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3908_;
    tb_alu_core_top__DOT__u_dut__DOT___3908_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3910_;
    tb_alu_core_top__DOT__u_dut__DOT___3910_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3913_;
    tb_alu_core_top__DOT__u_dut__DOT___3913_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3914_;
    tb_alu_core_top__DOT__u_dut__DOT___3914_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3917_;
    tb_alu_core_top__DOT__u_dut__DOT___3917_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3918_;
    tb_alu_core_top__DOT__u_dut__DOT___3918_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3919_;
    tb_alu_core_top__DOT__u_dut__DOT___3919_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3921_;
    tb_alu_core_top__DOT__u_dut__DOT___3921_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3922_;
    tb_alu_core_top__DOT__u_dut__DOT___3922_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3926_;
    tb_alu_core_top__DOT__u_dut__DOT___3926_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3946_;
    tb_alu_core_top__DOT__u_dut__DOT___3946_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3953_;
    tb_alu_core_top__DOT__u_dut__DOT___3953_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3954_;
    tb_alu_core_top__DOT__u_dut__DOT___3954_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3956_;
    tb_alu_core_top__DOT__u_dut__DOT___3956_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3957_;
    tb_alu_core_top__DOT__u_dut__DOT___3957_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3971_;
    tb_alu_core_top__DOT__u_dut__DOT___3971_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3973_;
    tb_alu_core_top__DOT__u_dut__DOT___3973_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3975_;
    tb_alu_core_top__DOT__u_dut__DOT___3975_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3976_;
    tb_alu_core_top__DOT__u_dut__DOT___3976_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3977_;
    tb_alu_core_top__DOT__u_dut__DOT___3977_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3978_;
    tb_alu_core_top__DOT__u_dut__DOT___3978_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3981_;
    tb_alu_core_top__DOT__u_dut__DOT___3981_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3982_;
    tb_alu_core_top__DOT__u_dut__DOT___3982_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3984_;
    tb_alu_core_top__DOT__u_dut__DOT___3984_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3985_;
    tb_alu_core_top__DOT__u_dut__DOT___3985_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3986_;
    tb_alu_core_top__DOT__u_dut__DOT___3986_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3987_;
    tb_alu_core_top__DOT__u_dut__DOT___3987_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3989_;
    tb_alu_core_top__DOT__u_dut__DOT___3989_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3991_;
    tb_alu_core_top__DOT__u_dut__DOT___3991_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3992_;
    tb_alu_core_top__DOT__u_dut__DOT___3992_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3993_;
    tb_alu_core_top__DOT__u_dut__DOT___3993_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3994_;
    tb_alu_core_top__DOT__u_dut__DOT___3994_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3995_;
    tb_alu_core_top__DOT__u_dut__DOT___3995_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3996_;
    tb_alu_core_top__DOT__u_dut__DOT___3996_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3997_;
    tb_alu_core_top__DOT__u_dut__DOT___3997_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3998_;
    tb_alu_core_top__DOT__u_dut__DOT___3998_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___3999_;
    tb_alu_core_top__DOT__u_dut__DOT___3999_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4002_;
    tb_alu_core_top__DOT__u_dut__DOT___4002_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4003_;
    tb_alu_core_top__DOT__u_dut__DOT___4003_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4004_;
    tb_alu_core_top__DOT__u_dut__DOT___4004_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4005_;
    tb_alu_core_top__DOT__u_dut__DOT___4005_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4006_;
    tb_alu_core_top__DOT__u_dut__DOT___4006_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4007_;
    tb_alu_core_top__DOT__u_dut__DOT___4007_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4008_;
    tb_alu_core_top__DOT__u_dut__DOT___4008_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4009_;
    tb_alu_core_top__DOT__u_dut__DOT___4009_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4010_;
    tb_alu_core_top__DOT__u_dut__DOT___4010_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4011_;
    tb_alu_core_top__DOT__u_dut__DOT___4011_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4012_;
    tb_alu_core_top__DOT__u_dut__DOT___4012_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4013_;
    tb_alu_core_top__DOT__u_dut__DOT___4013_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4014_;
    tb_alu_core_top__DOT__u_dut__DOT___4014_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4015_;
    tb_alu_core_top__DOT__u_dut__DOT___4015_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4016_;
    tb_alu_core_top__DOT__u_dut__DOT___4016_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4017_;
    tb_alu_core_top__DOT__u_dut__DOT___4017_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4018_;
    tb_alu_core_top__DOT__u_dut__DOT___4018_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4022_;
    tb_alu_core_top__DOT__u_dut__DOT___4022_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4024_;
    tb_alu_core_top__DOT__u_dut__DOT___4024_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4025_;
    tb_alu_core_top__DOT__u_dut__DOT___4025_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4028_;
    tb_alu_core_top__DOT__u_dut__DOT___4028_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4031_;
    tb_alu_core_top__DOT__u_dut__DOT___4031_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4032_;
    tb_alu_core_top__DOT__u_dut__DOT___4032_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4033_;
    tb_alu_core_top__DOT__u_dut__DOT___4033_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4034_;
    tb_alu_core_top__DOT__u_dut__DOT___4034_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4035_;
    tb_alu_core_top__DOT__u_dut__DOT___4035_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4036_;
    tb_alu_core_top__DOT__u_dut__DOT___4036_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4037_;
    tb_alu_core_top__DOT__u_dut__DOT___4037_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4039_;
    tb_alu_core_top__DOT__u_dut__DOT___4039_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4040_;
    tb_alu_core_top__DOT__u_dut__DOT___4040_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4041_;
    tb_alu_core_top__DOT__u_dut__DOT___4041_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4042_;
    tb_alu_core_top__DOT__u_dut__DOT___4042_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4043_;
    tb_alu_core_top__DOT__u_dut__DOT___4043_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4044_;
    tb_alu_core_top__DOT__u_dut__DOT___4044_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4045_;
    tb_alu_core_top__DOT__u_dut__DOT___4045_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4048_;
    tb_alu_core_top__DOT__u_dut__DOT___4048_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4049_;
    tb_alu_core_top__DOT__u_dut__DOT___4049_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4050_;
    tb_alu_core_top__DOT__u_dut__DOT___4050_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4051_;
    tb_alu_core_top__DOT__u_dut__DOT___4051_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4052_;
    tb_alu_core_top__DOT__u_dut__DOT___4052_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4053_;
    tb_alu_core_top__DOT__u_dut__DOT___4053_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4054_;
    tb_alu_core_top__DOT__u_dut__DOT___4054_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4055_;
    tb_alu_core_top__DOT__u_dut__DOT___4055_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4058_;
    tb_alu_core_top__DOT__u_dut__DOT___4058_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4060_;
    tb_alu_core_top__DOT__u_dut__DOT___4060_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4061_;
    tb_alu_core_top__DOT__u_dut__DOT___4061_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4062_;
    tb_alu_core_top__DOT__u_dut__DOT___4062_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4063_;
    tb_alu_core_top__DOT__u_dut__DOT___4063_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4064_;
    tb_alu_core_top__DOT__u_dut__DOT___4064_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4065_;
    tb_alu_core_top__DOT__u_dut__DOT___4065_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4066_;
    tb_alu_core_top__DOT__u_dut__DOT___4066_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4069_;
    tb_alu_core_top__DOT__u_dut__DOT___4069_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4070_;
    tb_alu_core_top__DOT__u_dut__DOT___4070_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4071_;
    tb_alu_core_top__DOT__u_dut__DOT___4071_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4072_;
    tb_alu_core_top__DOT__u_dut__DOT___4072_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4073_;
    tb_alu_core_top__DOT__u_dut__DOT___4073_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4074_;
    tb_alu_core_top__DOT__u_dut__DOT___4074_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4075_;
    tb_alu_core_top__DOT__u_dut__DOT___4075_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4076_;
    tb_alu_core_top__DOT__u_dut__DOT___4076_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4077_;
    tb_alu_core_top__DOT__u_dut__DOT___4077_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4078_;
    tb_alu_core_top__DOT__u_dut__DOT___4078_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4079_;
    tb_alu_core_top__DOT__u_dut__DOT___4079_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4080_;
    tb_alu_core_top__DOT__u_dut__DOT___4080_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4081_;
    tb_alu_core_top__DOT__u_dut__DOT___4081_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4082_;
    tb_alu_core_top__DOT__u_dut__DOT___4082_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4083_;
    tb_alu_core_top__DOT__u_dut__DOT___4083_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4084_;
    tb_alu_core_top__DOT__u_dut__DOT___4084_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4089_;
    tb_alu_core_top__DOT__u_dut__DOT___4089_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4090_;
    tb_alu_core_top__DOT__u_dut__DOT___4090_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4091_;
    tb_alu_core_top__DOT__u_dut__DOT___4091_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4092_;
    tb_alu_core_top__DOT__u_dut__DOT___4092_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4093_;
    tb_alu_core_top__DOT__u_dut__DOT___4093_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4094_;
    tb_alu_core_top__DOT__u_dut__DOT___4094_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4095_;
    tb_alu_core_top__DOT__u_dut__DOT___4095_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4096_;
    tb_alu_core_top__DOT__u_dut__DOT___4096_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4097_;
    tb_alu_core_top__DOT__u_dut__DOT___4097_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4098_;
    tb_alu_core_top__DOT__u_dut__DOT___4098_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4099_;
    tb_alu_core_top__DOT__u_dut__DOT___4099_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4100_;
    tb_alu_core_top__DOT__u_dut__DOT___4100_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4101_;
    tb_alu_core_top__DOT__u_dut__DOT___4101_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4103_;
    tb_alu_core_top__DOT__u_dut__DOT___4103_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4105_;
    tb_alu_core_top__DOT__u_dut__DOT___4105_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4106_;
    tb_alu_core_top__DOT__u_dut__DOT___4106_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4108_;
    tb_alu_core_top__DOT__u_dut__DOT___4108_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4109_;
    tb_alu_core_top__DOT__u_dut__DOT___4109_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4110_;
    tb_alu_core_top__DOT__u_dut__DOT___4110_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4111_;
    tb_alu_core_top__DOT__u_dut__DOT___4111_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4112_;
    tb_alu_core_top__DOT__u_dut__DOT___4112_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4113_;
    tb_alu_core_top__DOT__u_dut__DOT___4113_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4114_;
    tb_alu_core_top__DOT__u_dut__DOT___4114_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4115_;
    tb_alu_core_top__DOT__u_dut__DOT___4115_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4116_;
    tb_alu_core_top__DOT__u_dut__DOT___4116_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4117_;
    tb_alu_core_top__DOT__u_dut__DOT___4117_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4118_;
    tb_alu_core_top__DOT__u_dut__DOT___4118_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4119_;
    tb_alu_core_top__DOT__u_dut__DOT___4119_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4120_;
    tb_alu_core_top__DOT__u_dut__DOT___4120_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4121_;
    tb_alu_core_top__DOT__u_dut__DOT___4121_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4122_;
    tb_alu_core_top__DOT__u_dut__DOT___4122_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4124_;
    tb_alu_core_top__DOT__u_dut__DOT___4124_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4125_;
    tb_alu_core_top__DOT__u_dut__DOT___4125_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4126_;
    tb_alu_core_top__DOT__u_dut__DOT___4126_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4127_;
    tb_alu_core_top__DOT__u_dut__DOT___4127_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4128_;
    tb_alu_core_top__DOT__u_dut__DOT___4128_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4129_;
    tb_alu_core_top__DOT__u_dut__DOT___4129_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4130_;
    tb_alu_core_top__DOT__u_dut__DOT___4130_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4131_;
    tb_alu_core_top__DOT__u_dut__DOT___4131_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4132_;
    tb_alu_core_top__DOT__u_dut__DOT___4132_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4133_;
    tb_alu_core_top__DOT__u_dut__DOT___4133_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4134_;
    tb_alu_core_top__DOT__u_dut__DOT___4134_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4135_;
    tb_alu_core_top__DOT__u_dut__DOT___4135_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4136_;
    tb_alu_core_top__DOT__u_dut__DOT___4136_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4137_;
    tb_alu_core_top__DOT__u_dut__DOT___4137_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4138_;
    tb_alu_core_top__DOT__u_dut__DOT___4138_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4140_;
    tb_alu_core_top__DOT__u_dut__DOT___4140_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4144_;
    tb_alu_core_top__DOT__u_dut__DOT___4144_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4145_;
    tb_alu_core_top__DOT__u_dut__DOT___4145_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4146_;
    tb_alu_core_top__DOT__u_dut__DOT___4146_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4147_;
    tb_alu_core_top__DOT__u_dut__DOT___4147_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4148_;
    tb_alu_core_top__DOT__u_dut__DOT___4148_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4149_;
    tb_alu_core_top__DOT__u_dut__DOT___4149_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4150_;
    tb_alu_core_top__DOT__u_dut__DOT___4150_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4151_;
    tb_alu_core_top__DOT__u_dut__DOT___4151_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4152_;
    tb_alu_core_top__DOT__u_dut__DOT___4152_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4153_;
    tb_alu_core_top__DOT__u_dut__DOT___4153_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4154_;
    tb_alu_core_top__DOT__u_dut__DOT___4154_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4155_;
    tb_alu_core_top__DOT__u_dut__DOT___4155_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4156_;
    tb_alu_core_top__DOT__u_dut__DOT___4156_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4157_;
    tb_alu_core_top__DOT__u_dut__DOT___4157_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4158_;
    tb_alu_core_top__DOT__u_dut__DOT___4158_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4159_;
    tb_alu_core_top__DOT__u_dut__DOT___4159_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4164_;
    tb_alu_core_top__DOT__u_dut__DOT___4164_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4167_;
    tb_alu_core_top__DOT__u_dut__DOT___4167_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4168_;
    tb_alu_core_top__DOT__u_dut__DOT___4168_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4169_;
    tb_alu_core_top__DOT__u_dut__DOT___4169_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4170_;
    tb_alu_core_top__DOT__u_dut__DOT___4170_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4171_;
    tb_alu_core_top__DOT__u_dut__DOT___4171_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4172_;
    tb_alu_core_top__DOT__u_dut__DOT___4172_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4173_;
    tb_alu_core_top__DOT__u_dut__DOT___4173_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4175_;
    tb_alu_core_top__DOT__u_dut__DOT___4175_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4177_;
    tb_alu_core_top__DOT__u_dut__DOT___4177_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4178_;
    tb_alu_core_top__DOT__u_dut__DOT___4178_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4179_;
    tb_alu_core_top__DOT__u_dut__DOT___4179_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4180_;
    tb_alu_core_top__DOT__u_dut__DOT___4180_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4182_;
    tb_alu_core_top__DOT__u_dut__DOT___4182_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4183_;
    tb_alu_core_top__DOT__u_dut__DOT___4183_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4187_;
    tb_alu_core_top__DOT__u_dut__DOT___4187_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4190_;
    tb_alu_core_top__DOT__u_dut__DOT___4190_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4192_;
    tb_alu_core_top__DOT__u_dut__DOT___4192_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4193_;
    tb_alu_core_top__DOT__u_dut__DOT___4193_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4194_;
    tb_alu_core_top__DOT__u_dut__DOT___4194_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4195_;
    tb_alu_core_top__DOT__u_dut__DOT___4195_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4196_;
    tb_alu_core_top__DOT__u_dut__DOT___4196_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4200_;
    tb_alu_core_top__DOT__u_dut__DOT___4200_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4201_;
    tb_alu_core_top__DOT__u_dut__DOT___4201_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4203_;
    tb_alu_core_top__DOT__u_dut__DOT___4203_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4206_;
    tb_alu_core_top__DOT__u_dut__DOT___4206_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4207_;
    tb_alu_core_top__DOT__u_dut__DOT___4207_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4208_;
    tb_alu_core_top__DOT__u_dut__DOT___4208_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4211_;
    tb_alu_core_top__DOT__u_dut__DOT___4211_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4212_;
    tb_alu_core_top__DOT__u_dut__DOT___4212_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4216_;
    tb_alu_core_top__DOT__u_dut__DOT___4216_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4217_;
    tb_alu_core_top__DOT__u_dut__DOT___4217_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4219_;
    tb_alu_core_top__DOT__u_dut__DOT___4219_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4222_;
    tb_alu_core_top__DOT__u_dut__DOT___4222_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4225_;
    tb_alu_core_top__DOT__u_dut__DOT___4225_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4226_;
    tb_alu_core_top__DOT__u_dut__DOT___4226_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4227_;
    tb_alu_core_top__DOT__u_dut__DOT___4227_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4228_;
    tb_alu_core_top__DOT__u_dut__DOT___4228_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4231_;
    tb_alu_core_top__DOT__u_dut__DOT___4231_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4233_;
    tb_alu_core_top__DOT__u_dut__DOT___4233_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4234_;
    tb_alu_core_top__DOT__u_dut__DOT___4234_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4235_;
    tb_alu_core_top__DOT__u_dut__DOT___4235_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4239_;
    tb_alu_core_top__DOT__u_dut__DOT___4239_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4240_;
    tb_alu_core_top__DOT__u_dut__DOT___4240_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4241_;
    tb_alu_core_top__DOT__u_dut__DOT___4241_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4244_;
    tb_alu_core_top__DOT__u_dut__DOT___4244_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4245_;
    tb_alu_core_top__DOT__u_dut__DOT___4245_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4246_;
    tb_alu_core_top__DOT__u_dut__DOT___4246_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4247_;
    tb_alu_core_top__DOT__u_dut__DOT___4247_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4248_;
    tb_alu_core_top__DOT__u_dut__DOT___4248_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4250_;
    tb_alu_core_top__DOT__u_dut__DOT___4250_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4251_;
    tb_alu_core_top__DOT__u_dut__DOT___4251_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4252_;
    tb_alu_core_top__DOT__u_dut__DOT___4252_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4254_;
    tb_alu_core_top__DOT__u_dut__DOT___4254_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4255_;
    tb_alu_core_top__DOT__u_dut__DOT___4255_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4256_;
    tb_alu_core_top__DOT__u_dut__DOT___4256_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4257_;
    tb_alu_core_top__DOT__u_dut__DOT___4257_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4262_;
    tb_alu_core_top__DOT__u_dut__DOT___4262_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4334_;
    tb_alu_core_top__DOT__u_dut__DOT___4334_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4362_;
    tb_alu_core_top__DOT__u_dut__DOT___4362_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4363_;
    tb_alu_core_top__DOT__u_dut__DOT___4363_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4364_;
    tb_alu_core_top__DOT__u_dut__DOT___4364_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4365_;
    tb_alu_core_top__DOT__u_dut__DOT___4365_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4366_;
    tb_alu_core_top__DOT__u_dut__DOT___4366_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4367_;
    tb_alu_core_top__DOT__u_dut__DOT___4367_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4369_;
    tb_alu_core_top__DOT__u_dut__DOT___4369_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4370_;
    tb_alu_core_top__DOT__u_dut__DOT___4370_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4371_;
    tb_alu_core_top__DOT__u_dut__DOT___4371_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4372_;
    tb_alu_core_top__DOT__u_dut__DOT___4372_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4374_;
    tb_alu_core_top__DOT__u_dut__DOT___4374_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4375_;
    tb_alu_core_top__DOT__u_dut__DOT___4375_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4376_;
    tb_alu_core_top__DOT__u_dut__DOT___4376_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4377_;
    tb_alu_core_top__DOT__u_dut__DOT___4377_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4378_;
    tb_alu_core_top__DOT__u_dut__DOT___4378_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4380_;
    tb_alu_core_top__DOT__u_dut__DOT___4380_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4381_;
    tb_alu_core_top__DOT__u_dut__DOT___4381_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4383_;
    tb_alu_core_top__DOT__u_dut__DOT___4383_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4388_;
    tb_alu_core_top__DOT__u_dut__DOT___4388_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4389_;
    tb_alu_core_top__DOT__u_dut__DOT___4389_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4392_;
    tb_alu_core_top__DOT__u_dut__DOT___4392_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4394_;
    tb_alu_core_top__DOT__u_dut__DOT___4394_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4395_;
    tb_alu_core_top__DOT__u_dut__DOT___4395_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4396_;
    tb_alu_core_top__DOT__u_dut__DOT___4396_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4398_;
    tb_alu_core_top__DOT__u_dut__DOT___4398_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4401_;
    tb_alu_core_top__DOT__u_dut__DOT___4401_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4402_;
    tb_alu_core_top__DOT__u_dut__DOT___4402_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4403_;
    tb_alu_core_top__DOT__u_dut__DOT___4403_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4404_;
    tb_alu_core_top__DOT__u_dut__DOT___4404_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4405_;
    tb_alu_core_top__DOT__u_dut__DOT___4405_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4406_;
    tb_alu_core_top__DOT__u_dut__DOT___4406_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4410_;
    tb_alu_core_top__DOT__u_dut__DOT___4410_ = 0;
    CData/*0:0*/ tb_alu_core_top__DOT__u_dut__DOT___4413_;
    tb_alu_core_top__DOT__u_dut__DOT___4413_ = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_0;
    __VdfgRegularize_he50b618e_0_0 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_1;
    __VdfgRegularize_he50b618e_0_1 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_2;
    __VdfgRegularize_he50b618e_0_2 = 0;
    CData/*0:0*/ __VdfgRegularize_he50b618e_0_4;
    __VdfgRegularize_he50b618e_0_4 = 0;
    // Body
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3766_ 
        = (1U & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                 & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_) 
                       | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0590_ 
        = (1U & (((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                  >> 3U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0579_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_ 
        = (IData)((1U == (IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_ 
        = (IData)((0U != (IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3840_ 
        = (1U & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_) 
                 | ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__opcode) 
                        >> 3U)) & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0811_ 
        = ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 2U)) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0368_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3970_ 
        = (1U & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0927_) 
                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3969_))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_ 
        = (IData)((0x20U != (0x30U & (IData)(vlSelfRef.tb_alu_core_top__DOT__opcode))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_ 
        = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0752_));
    tb_alu_core_top__DOT__u_dut__DOT___1623_ = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_));
    tb_alu_core_top__DOT__u_dut__DOT___1580_ = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_));
    tb_alu_core_top__DOT__u_dut__DOT___0812_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 3U) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0811_));
    tb_alu_core_top__DOT__u_dut__DOT___1585_ = ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 3U)) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0811_));
    tb_alu_core_top__DOT__u_dut__DOT___3971_ = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3967_)) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3970_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_ 
        = (1U & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0611_) 
                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0633_))) 
                 & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0590_))) 
                    & (~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0622_) 
                           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0666_)) 
                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0688_))))));
    tb_alu_core_top__DOT__u_dut__DOT___4022_ = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4021_));
    tb_alu_core_top__DOT__u_dut__DOT___3981_ = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0938_));
    tb_alu_core_top__DOT__u_dut__DOT___3975_ = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3974_));
    tb_alu_core_top__DOT__u_dut__DOT___3913_ = (1U 
                                                & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001fU)
                                                    ? 
                                                   (~ 
                                                    ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_)) 
                                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1134_)))
                                                    : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1134_)));
    tb_alu_core_top__DOT__u_dut__DOT___1145_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000001fU) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))));
    tb_alu_core_top__DOT__u_dut__DOT___1689_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_) 
                                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_)
                                                        ? 
                                                       (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 0x00000017U)
                                                        : 
                                                       (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 0x0000001fU)))));
    tb_alu_core_top__DOT__u_dut__DOT___2911_ = (1U 
                                                & (~ 
                                                   (((~ 
                                                      ((~ 
                                                        (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 0x0000001fU)) 
                                                       & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)))) 
                                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_)) 
                                                    & ((~ 
                                                        ((~ 
                                                          (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                           >> 0x0000000fU)) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1623_))) 
                                                       & (~ 
                                                          ((~ 
                                                            (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                             >> 7U)) 
                                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_)))))));
    tb_alu_core_top__DOT__u_dut__DOT___2355_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_) 
                                                    & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1580_)
                                                        ? 
                                                       (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 0x0000000fU)
                                                        : 
                                                       (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 0x0000001fU)))));
    tb_alu_core_top__DOT__u_dut__DOT___0813_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 4U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0812_));
    tb_alu_core_top__DOT__u_dut__DOT___2538_ = ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 4U)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0812_));
    tb_alu_core_top__DOT__u_dut__DOT___1586_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 4U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1585_));
    tb_alu_core_top__DOT__u_dut__DOT___3735_ = ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 4U)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1585_));
    tb_alu_core_top__DOT__u_dut__DOT___4201_ = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3971_));
    tb_alu_core_top__DOT__u_dut__DOT___3973_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3971_));
    tb_alu_core_top__DOT__u_dut__DOT___0895_ = ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 4U)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_));
    tb_alu_core_top__DOT__u_dut__DOT___4208_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                    & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 2U))));
    tb_alu_core_top__DOT__u_dut__DOT___4248_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                    & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 4U))));
    tb_alu_core_top__DOT__u_dut__DOT___0045_ = ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 2U)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_));
    tb_alu_core_top__DOT__u_dut__DOT___4028_ = ((~ 
                                                 (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 3U)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_));
    tb_alu_core_top__DOT__u_dut__DOT___4228_ = (1U 
                                                & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                   & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                      >> 3U)));
    tb_alu_core_top__DOT__u_dut__DOT___4175_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 2U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_));
    tb_alu_core_top__DOT__u_dut__DOT___4159_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 4U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_));
    tb_alu_core_top__DOT__u_dut__DOT___4037_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 3U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_));
    tb_alu_core_top__DOT__u_dut__DOT___0904_ = ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                 >> 0x00000017U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3981_));
    tb_alu_core_top__DOT__u_dut__DOT___2614_ = ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                 >> 7U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3981_));
    tb_alu_core_top__DOT__u_dut__DOT___1669_ = ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                 >> 0x0000000fU) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3981_));
    tb_alu_core_top__DOT__u_dut__DOT___3982_ = ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                 >> 0x0000001fU) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3981_));
    tb_alu_core_top__DOT__u_dut__DOT___4106_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 4U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_));
    tb_alu_core_top__DOT__u_dut__DOT___4003_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                     >> 3U) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_))));
    tb_alu_core_top__DOT__u_dut__DOT___4055_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                     >> 1U) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_))));
    tb_alu_core_top__DOT__u_dut__DOT___3992_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                     >> 2U) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_))));
    tb_alu_core_top__DOT__u_dut__DOT___3917_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3912_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3913_))));
    tb_alu_core_top__DOT__u_dut__DOT___3914_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3912_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3913_));
    tb_alu_core_top__DOT__u_dut__DOT___1167_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1134_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1145_));
    tb_alu_core_top__DOT__u_dut__DOT___1700_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1134_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1689_));
    tb_alu_core_top__DOT__u_dut__DOT___2922_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1134_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2911_));
    tb_alu_core_top__DOT__u_dut__DOT___3392_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2911_) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3381_))));
    tb_alu_core_top__DOT__u_dut__DOT___2366_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1134_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2355_));
    tb_alu_core_top__DOT__u_dut__DOT___3738_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                                    & (~ 
                                                       ((~ 
                                                         ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                           >> 1U) 
                                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3735_))) 
                                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))))));
    tb_alu_core_top__DOT__u_dut__DOT___1344_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))));
    tb_alu_core_top__DOT__u_dut__DOT___0641_ = ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                                                & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                   >> 1U));
    tb_alu_core_top__DOT__u_dut__DOT___4217_ = (((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                 >> 1U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_));
    tb_alu_core_top__DOT__u_dut__DOT___0907_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0904_));
    tb_alu_core_top__DOT__u_dut__DOT___2617_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2614_));
    tb_alu_core_top__DOT__u_dut__DOT___1671_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1669_));
    tb_alu_core_top__DOT__u_dut__DOT___3984_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3982_));
    tb_alu_core_top__DOT__u_dut__DOT___3918_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3917_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3914_));
    tb_alu_core_top__DOT__u_dut__DOT___1178_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000001eU) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1167_))));
    tb_alu_core_top__DOT__u_dut__DOT___1243_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000001dU) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1167_))));
    tb_alu_core_top__DOT__u_dut__DOT___1308_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000001cU) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1167_))));
    tb_alu_core_top__DOT__u_dut__DOT___1374_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000001bU) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1167_))));
    tb_alu_core_top__DOT__u_dut__DOT___1428_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000001aU) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1167_))));
    tb_alu_core_top__DOT__u_dut__DOT___1493_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000019U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1167_))));
    tb_alu_core_top__DOT__u_dut__DOT___1536_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000018U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1167_))));
    tb_alu_core_top__DOT__u_dut__DOT___1788_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000016U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1700_))));
    tb_alu_core_top__DOT__u_dut__DOT___1853_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000015U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1700_))));
    tb_alu_core_top__DOT__u_dut__DOT___1919_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000014U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1700_))));
    tb_alu_core_top__DOT__u_dut__DOT___1985_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000013U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1700_))));
    tb_alu_core_top__DOT__u_dut__DOT___2050_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000012U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1700_))));
    tb_alu_core_top__DOT__u_dut__DOT___2115_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000011U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1700_))));
    tb_alu_core_top__DOT__u_dut__DOT___2159_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000010U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1700_))));
    tb_alu_core_top__DOT__u_dut__DOT___1711_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000017U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1700_))));
    tb_alu_core_top__DOT__u_dut__DOT___2933_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 7U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2922_))));
    tb_alu_core_top__DOT__u_dut__DOT___2977_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 6U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2922_))));
    tb_alu_core_top__DOT__u_dut__DOT___3043_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 5U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2922_))));
    tb_alu_core_top__DOT__u_dut__DOT___3109_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 4U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2922_))));
    tb_alu_core_top__DOT__u_dut__DOT___3175_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 3U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2922_))));
    tb_alu_core_top__DOT__u_dut__DOT___3218_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 2U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2922_))));
    tb_alu_core_top__DOT__u_dut__DOT___3283_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 1U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2922_))));
    tb_alu_core_top__DOT__u_dut__DOT___3349_ = (1U 
                                                & (~ 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2922_))));
    tb_alu_core_top__DOT__u_dut__DOT___2464_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000eU) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2366_))));
    tb_alu_core_top__DOT__u_dut__DOT___2529_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000dU) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2366_))));
    tb_alu_core_top__DOT__u_dut__DOT___2594_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000cU) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2366_))));
    tb_alu_core_top__DOT__u_dut__DOT___2660_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000bU) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2366_))));
    tb_alu_core_top__DOT__u_dut__DOT___2725_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000aU) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2366_))));
    tb_alu_core_top__DOT__u_dut__DOT___2791_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 9U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2366_))));
    tb_alu_core_top__DOT__u_dut__DOT___2834_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 8U) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2366_))));
    tb_alu_core_top__DOT__u_dut__DOT___2377_ = (1U 
                                                & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000fU) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2366_))));
    tb_alu_core_top__DOT__u_dut__DOT___4219_ = (1U 
                                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                                                   & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4217_))));
    if (tb_alu_core_top__DOT__u_dut__DOT___3973_) {
        tb_alu_core_top__DOT__u_dut__DOT___0919_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000014U));
        tb_alu_core_top__DOT__u_dut__DOT___4171_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x0000001cU));
        tb_alu_core_top__DOT__u_dut__DOT___1748_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x0000000cU));
        tb_alu_core_top__DOT__u_dut__DOT___0917_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000013U));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___0919_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000013U));
        tb_alu_core_top__DOT__u_dut__DOT___4171_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x0000001bU));
        tb_alu_core_top__DOT__u_dut__DOT___1748_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x0000000bU));
        tb_alu_core_top__DOT__u_dut__DOT___0917_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000014U));
    }
    tb_alu_core_top__DOT__u_dut__DOT___0933_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0919_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0917_));
    tb_alu_core_top__DOT__u_dut__DOT___0920_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000015U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000012U)));
    tb_alu_core_top__DOT__u_dut__DOT___0921_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0920_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0919_));
    tb_alu_core_top__DOT__u_dut__DOT___4170_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001bU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001cU)));
    tb_alu_core_top__DOT__u_dut__DOT___4172_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4171_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4170_));
    tb_alu_core_top__DOT__u_dut__DOT___4194_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001dU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001aU)));
    tb_alu_core_top__DOT__u_dut__DOT___4195_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4194_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4171_));
    tb_alu_core_top__DOT__u_dut__DOT___1749_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000dU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000aU)));
    tb_alu_core_top__DOT__u_dut__DOT___1750_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1749_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1748_));
    tb_alu_core_top__DOT__u_dut__DOT___1746_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000bU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000cU)));
    tb_alu_core_top__DOT__u_dut__DOT___1759_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1748_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1746_));
    tb_alu_core_top__DOT__u_dut__DOT___0908_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000016U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000011U)));
    tb_alu_core_top__DOT__u_dut__DOT___0948_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0908_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0920_));
    tb_alu_core_top__DOT__u_dut__DOT___0915_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000012U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000015U)));
    tb_alu_core_top__DOT__u_dut__DOT___0918_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0917_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0915_));
    tb_alu_core_top__DOT__u_dut__DOT___4177_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001eU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000019U)));
    tb_alu_core_top__DOT__u_dut__DOT___4203_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4177_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4194_));
    tb_alu_core_top__DOT__u_dut__DOT___4168_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001aU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001dU)));
    tb_alu_core_top__DOT__u_dut__DOT___4193_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4170_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4168_));
    tb_alu_core_top__DOT__u_dut__DOT___1738_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000eU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 9U)));
    tb_alu_core_top__DOT__u_dut__DOT___1793_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1738_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1749_));
    tb_alu_core_top__DOT__u_dut__DOT___1745_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000aU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000dU)));
    tb_alu_core_top__DOT__u_dut__DOT___1747_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1746_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1745_));
    if (tb_alu_core_top__DOT__u_dut__DOT___3973_) {
        tb_alu_core_top__DOT__u_dut__DOT___2626_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 4U));
        tb_alu_core_top__DOT__u_dut__DOT___0901_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000011U));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___2626_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 3U));
        tb_alu_core_top__DOT__u_dut__DOT___0901_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000016U));
    }
    tb_alu_core_top__DOT__u_dut__DOT___0932_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0915_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0901_));
    tb_alu_core_top__DOT__u_dut__DOT___4167_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000019U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001eU)));
    tb_alu_core_top__DOT__u_dut__DOT___4169_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4168_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4167_));
    tb_alu_core_top__DOT__u_dut__DOT___1735_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 9U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000eU)));
    tb_alu_core_top__DOT__u_dut__DOT___1757_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1745_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1735_));
    tb_alu_core_top__DOT__u_dut__DOT___2625_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 3U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 4U)));
    tb_alu_core_top__DOT__u_dut__DOT___2628_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2626_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2625_));
    tb_alu_core_top__DOT__u_dut__DOT___2609_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 5U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 2U)));
    tb_alu_core_top__DOT__u_dut__DOT___2677_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2609_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2626_));
    tb_alu_core_top__DOT__u_dut__DOT___0900_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000010U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000017U)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___0929_ = tb_alu_core_top__DOT__u_dut__DOT___0900_;
        tb_alu_core_top__DOT__u_dut__DOT___0902_ = tb_alu_core_top__DOT__u_dut__DOT___0901_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___0929_ = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT___0902_ = tb_alu_core_top__DOT__u_dut__DOT___0900_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___0909_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000017U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000010U)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___0955_ = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT___0951_ = 
            ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_)
              ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0900_)
              : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0904_));
        tb_alu_core_top__DOT__u_dut__DOT___0910_ = tb_alu_core_top__DOT__u_dut__DOT___0909_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___0955_ = tb_alu_core_top__DOT__u_dut__DOT___0909_;
        tb_alu_core_top__DOT__u_dut__DOT___0951_ = tb_alu_core_top__DOT__u_dut__DOT___0909_;
        tb_alu_core_top__DOT__u_dut__DOT___0910_ = tb_alu_core_top__DOT__u_dut__DOT___0908_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___2610_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 6U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 1U)));
    tb_alu_core_top__DOT__u_dut__DOT___2611_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2610_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2609_));
    tb_alu_core_top__DOT__u_dut__DOT___4178_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001fU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000018U)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___4211_ = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT___4179_ = tb_alu_core_top__DOT__u_dut__DOT___4178_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___4211_ = tb_alu_core_top__DOT__u_dut__DOT___4178_;
        tb_alu_core_top__DOT__u_dut__DOT___4179_ = tb_alu_core_top__DOT__u_dut__DOT___4177_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___4180_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000018U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001fU)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___4182_ = tb_alu_core_top__DOT__u_dut__DOT___4180_;
        tb_alu_core_top__DOT__u_dut__DOT___4187_ = tb_alu_core_top__DOT__u_dut__DOT___4167_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___4182_ = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT___4187_ = tb_alu_core_top__DOT__u_dut__DOT___4180_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___1734_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 8U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000fU)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___1764_ = tb_alu_core_top__DOT__u_dut__DOT___1734_;
        tb_alu_core_top__DOT__u_dut__DOT___1736_ = tb_alu_core_top__DOT__u_dut__DOT___1735_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___1764_ = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT___1736_ = tb_alu_core_top__DOT__u_dut__DOT___1734_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___1739_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000fU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 8U)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___1801_ = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT___1740_ = tb_alu_core_top__DOT__u_dut__DOT___1739_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___1801_ = tb_alu_core_top__DOT__u_dut__DOT___1739_;
        tb_alu_core_top__DOT__u_dut__DOT___1740_ = tb_alu_core_top__DOT__u_dut__DOT___1738_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___2623_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 2U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 5U)));
    tb_alu_core_top__DOT__u_dut__DOT___2676_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2625_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2623_));
    tb_alu_core_top__DOT__u_dut__DOT___2622_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 1U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 6U)));
    tb_alu_core_top__DOT__u_dut__DOT___2624_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2623_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2622_));
    tb_alu_core_top__DOT__u_dut__DOT___2612_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? vlSelfRef.tb_alu_core_top__DOT__op_a
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 7U)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___2685_ = tb_alu_core_top__DOT__u_dut__DOT___2612_;
        tb_alu_core_top__DOT__u_dut__DOT___2669_ = tb_alu_core_top__DOT__u_dut__DOT___2622_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___2685_ = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT___2669_ = tb_alu_core_top__DOT__u_dut__DOT___2612_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___2613_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 7U)
                                                    : vlSelfRef.tb_alu_core_top__DOT__op_a));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___2631_ = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT___2619_ = 
            ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_)
              ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2612_)
              : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2614_));
        tb_alu_core_top__DOT__u_dut__DOT___2668_ = tb_alu_core_top__DOT__u_dut__DOT___2613_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___2631_ = tb_alu_core_top__DOT__u_dut__DOT___2613_;
        tb_alu_core_top__DOT__u_dut__DOT___2619_ = tb_alu_core_top__DOT__u_dut__DOT___2613_;
        tb_alu_core_top__DOT__u_dut__DOT___2668_ = tb_alu_core_top__DOT__u_dut__DOT___2610_;
    }
    if (tb_alu_core_top__DOT__u_dut__DOT___3973_) {
        tb_alu_core_top__DOT__u_dut__DOT___4007_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000018U));
        tb_alu_core_top__DOT__u_dut__DOT___4008_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000019U));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___4007_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000017U));
        tb_alu_core_top__DOT__u_dut__DOT___4008_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000016U));
    }
    tb_alu_core_top__DOT__u_dut__DOT___4009_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4008_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4007_));
    tb_alu_core_top__DOT__u_dut__DOT___4005_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000017U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000018U)));
    tb_alu_core_top__DOT__u_dut__DOT___4040_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4007_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4005_));
    tb_alu_core_top__DOT__u_dut__DOT___4011_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001aU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000015U)));
    tb_alu_core_top__DOT__u_dut__DOT___4042_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4011_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4008_));
    if (tb_alu_core_top__DOT__u_dut__DOT___3973_) {
        tb_alu_core_top__DOT__u_dut__DOT___4014_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x0000001cU));
        tb_alu_core_top__DOT__u_dut__DOT___4004_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000016U));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___4014_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000013U));
        tb_alu_core_top__DOT__u_dut__DOT___4004_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000019U));
    }
    tb_alu_core_top__DOT__u_dut__DOT___4006_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4005_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4004_));
    tb_alu_core_top__DOT__u_dut__DOT___4012_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001bU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000014U)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___4013_ = tb_alu_core_top__DOT__u_dut__DOT___4012_;
        tb_alu_core_top__DOT__u_dut__DOT___4043_ = tb_alu_core_top__DOT__u_dut__DOT___4014_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___4013_ = tb_alu_core_top__DOT__u_dut__DOT___4011_;
        tb_alu_core_top__DOT__u_dut__DOT___4043_ = tb_alu_core_top__DOT__u_dut__DOT___4012_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___4015_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001dU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000012U)));
    tb_alu_core_top__DOT__u_dut__DOT___4016_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4015_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4014_));
    if (tb_alu_core_top__DOT__u_dut__DOT___3973_) {
        tb_alu_core_top__DOT__u_dut__DOT___1702_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 8U));
        tb_alu_core_top__DOT__u_dut__DOT___3997_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000015U));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___1702_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 7U));
        tb_alu_core_top__DOT__u_dut__DOT___3997_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x0000001aU));
    }
    tb_alu_core_top__DOT__u_dut__DOT___4039_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4004_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___3997_));
    tb_alu_core_top__DOT__u_dut__DOT___3985_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001eU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000011U)));
    tb_alu_core_top__DOT__u_dut__DOT___4222_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3985_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4015_));
    tb_alu_core_top__DOT__u_dut__DOT___1699_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 7U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 8U)));
    tb_alu_core_top__DOT__u_dut__DOT___1723_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1702_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1699_));
    tb_alu_core_top__DOT__u_dut__DOT___3996_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000014U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001bU)));
    tb_alu_core_top__DOT__u_dut__DOT___3998_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3997_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___3996_));
    tb_alu_core_top__DOT__u_dut__DOT___1703_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 9U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 6U)));
    tb_alu_core_top__DOT__u_dut__DOT___1704_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1703_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1702_));
    tb_alu_core_top__DOT__u_dut__DOT___3994_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000013U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001cU)));
    tb_alu_core_top__DOT__u_dut__DOT___4034_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3996_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___3994_));
    tb_alu_core_top__DOT__u_dut__DOT___1698_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 6U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 9U)));
    tb_alu_core_top__DOT__u_dut__DOT___1701_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1699_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1698_));
    tb_alu_core_top__DOT__u_dut__DOT___1707_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000aU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 5U)));
    tb_alu_core_top__DOT__u_dut__DOT___1725_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1707_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1703_));
    tb_alu_core_top__DOT__u_dut__DOT___3986_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001fU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000010U)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___4233_ = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT___3987_ = tb_alu_core_top__DOT__u_dut__DOT___3986_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___4233_ = tb_alu_core_top__DOT__u_dut__DOT___3986_;
        tb_alu_core_top__DOT__u_dut__DOT___3987_ = tb_alu_core_top__DOT__u_dut__DOT___3985_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___3993_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000012U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001dU)));
    tb_alu_core_top__DOT__u_dut__DOT___3995_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3994_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___3993_));
    tb_alu_core_top__DOT__u_dut__DOT___1681_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 5U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000aU)));
    tb_alu_core_top__DOT__u_dut__DOT___1721_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1698_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1681_));
    tb_alu_core_top__DOT__u_dut__DOT___1708_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000bU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 4U)));
    tb_alu_core_top__DOT__u_dut__DOT___1709_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1708_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1707_));
    tb_alu_core_top__DOT__u_dut__DOT___3977_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000011U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001eU)));
    tb_alu_core_top__DOT__u_dut__DOT___4033_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3993_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___3977_));
    tb_alu_core_top__DOT__u_dut__DOT___1710_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000cU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 3U)));
    tb_alu_core_top__DOT__u_dut__DOT___1726_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1710_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1708_));
    tb_alu_core_top__DOT__u_dut__DOT___1680_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 4U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000bU)));
    tb_alu_core_top__DOT__u_dut__DOT___1682_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1681_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1680_));
    tb_alu_core_top__DOT__u_dut__DOT___3976_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000010U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001fU)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___4031_ = tb_alu_core_top__DOT__u_dut__DOT___3976_;
        tb_alu_core_top__DOT__u_dut__DOT___3978_ = tb_alu_core_top__DOT__u_dut__DOT___3977_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___4031_ = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT___3978_ = tb_alu_core_top__DOT__u_dut__DOT___3976_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___1712_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000dU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 2U)));
    tb_alu_core_top__DOT__u_dut__DOT___1713_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1712_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1710_));
    tb_alu_core_top__DOT__u_dut__DOT___1677_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 3U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000cU)));
    tb_alu_core_top__DOT__u_dut__DOT___1692_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1680_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1677_));
    tb_alu_core_top__DOT__u_dut__DOT___1665_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000eU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 1U)));
    tb_alu_core_top__DOT__u_dut__DOT___1775_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1665_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1712_));
    tb_alu_core_top__DOT__u_dut__DOT___1676_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 2U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000dU)));
    tb_alu_core_top__DOT__u_dut__DOT___1679_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1677_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1676_));
    tb_alu_core_top__DOT__u_dut__DOT___1662_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 1U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000eU)));
    tb_alu_core_top__DOT__u_dut__DOT___1691_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1676_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1662_));
    tb_alu_core_top__DOT__u_dut__DOT___1661_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? vlSelfRef.tb_alu_core_top__DOT__op_a
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000fU)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___1688_ = tb_alu_core_top__DOT__u_dut__DOT___1661_;
        tb_alu_core_top__DOT__u_dut__DOT___1663_ = tb_alu_core_top__DOT__u_dut__DOT___1662_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___1688_ = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT___1663_ = tb_alu_core_top__DOT__u_dut__DOT___1661_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___1666_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000fU)
                                                    : vlSelfRef.tb_alu_core_top__DOT__op_a));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___1785_ = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT___1668_ = tb_alu_core_top__DOT__u_dut__DOT___1666_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___1785_ = tb_alu_core_top__DOT__u_dut__DOT___1666_;
        tb_alu_core_top__DOT__u_dut__DOT___1668_ = tb_alu_core_top__DOT__u_dut__DOT___1665_;
    }
    if (tb_alu_core_top__DOT__u_dut__DOT___3973_) {
        tb_alu_core_top__DOT__u_dut__DOT___4111_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000010U));
        tb_alu_core_top__DOT__u_dut__DOT___4109_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x0000000fU));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___4111_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x0000000fU));
        tb_alu_core_top__DOT__u_dut__DOT___4109_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000010U));
    }
    tb_alu_core_top__DOT__u_dut__DOT___4145_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4111_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4109_));
    tb_alu_core_top__DOT__u_dut__DOT___4112_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000011U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000eU)));
    tb_alu_core_top__DOT__u_dut__DOT___4113_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4112_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4111_));
    tb_alu_core_top__DOT__u_dut__DOT___4108_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000eU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000011U)));
    tb_alu_core_top__DOT__u_dut__DOT___4110_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4109_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4108_));
    tb_alu_core_top__DOT__u_dut__DOT___4115_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000012U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000dU)));
    tb_alu_core_top__DOT__u_dut__DOT___4147_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4115_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4112_));
    tb_alu_core_top__DOT__u_dut__DOT___4081_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000dU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000012U)));
    tb_alu_core_top__DOT__u_dut__DOT___4144_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4108_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4081_));
    tb_alu_core_top__DOT__u_dut__DOT___4116_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000013U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000cU)));
    tb_alu_core_top__DOT__u_dut__DOT___4117_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4116_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4115_));
    tb_alu_core_top__DOT__u_dut__DOT___4080_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000cU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000013U)));
    tb_alu_core_top__DOT__u_dut__DOT___4082_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4081_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4080_));
    tb_alu_core_top__DOT__u_dut__DOT___4118_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000014U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000bU)));
    tb_alu_core_top__DOT__u_dut__DOT___4148_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4118_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4116_));
    tb_alu_core_top__DOT__u_dut__DOT___4078_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000bU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000014U)));
    tb_alu_core_top__DOT__u_dut__DOT___4099_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4080_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4078_));
    tb_alu_core_top__DOT__u_dut__DOT___4119_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000015U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000aU)));
    tb_alu_core_top__DOT__u_dut__DOT___4120_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4119_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4118_));
    tb_alu_core_top__DOT__u_dut__DOT___4124_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000016U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 9U)));
    tb_alu_core_top__DOT__u_dut__DOT___4151_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4124_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4119_));
    tb_alu_core_top__DOT__u_dut__DOT___4077_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000000aU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000015U)));
    tb_alu_core_top__DOT__u_dut__DOT___4079_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4078_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4077_));
    if (tb_alu_core_top__DOT__u_dut__DOT___3973_) {
        tb_alu_core_top__DOT__u_dut__DOT___4127_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000018U));
        tb_alu_core_top__DOT__u_dut__DOT___4074_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 9U));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___4127_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 7U));
        tb_alu_core_top__DOT__u_dut__DOT___4074_ = 
            (1U & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                   >> 0x00000016U));
    }
    tb_alu_core_top__DOT__u_dut__DOT___4098_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4077_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4074_));
    tb_alu_core_top__DOT__u_dut__DOT___4125_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000017U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 8U)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___4126_ = tb_alu_core_top__DOT__u_dut__DOT___4125_;
        tb_alu_core_top__DOT__u_dut__DOT___4152_ = tb_alu_core_top__DOT__u_dut__DOT___4127_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___4126_ = tb_alu_core_top__DOT__u_dut__DOT___4124_;
        tb_alu_core_top__DOT__u_dut__DOT___4152_ = tb_alu_core_top__DOT__u_dut__DOT___4125_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___4128_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000019U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 6U)));
    tb_alu_core_top__DOT__u_dut__DOT___4129_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4128_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4127_));
    tb_alu_core_top__DOT__u_dut__DOT___4073_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 8U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000017U)));
    tb_alu_core_top__DOT__u_dut__DOT___4075_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4074_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4073_));
    tb_alu_core_top__DOT__u_dut__DOT___4131_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001aU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 5U)));
    tb_alu_core_top__DOT__u_dut__DOT___4154_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4131_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4128_));
    tb_alu_core_top__DOT__u_dut__DOT___4071_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 7U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000018U)));
    tb_alu_core_top__DOT__u_dut__DOT___4096_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4073_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4071_));
    tb_alu_core_top__DOT__u_dut__DOT___4132_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001bU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 4U)));
    tb_alu_core_top__DOT__u_dut__DOT___4133_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4132_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4131_));
    tb_alu_core_top__DOT__u_dut__DOT___4070_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 6U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000019U)));
    tb_alu_core_top__DOT__u_dut__DOT___4072_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4071_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4070_));
    tb_alu_core_top__DOT__u_dut__DOT___4134_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001cU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 3U)));
    tb_alu_core_top__DOT__u_dut__DOT___4155_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4134_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4132_));
    tb_alu_core_top__DOT__u_dut__DOT___4135_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001dU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 2U)));
    tb_alu_core_top__DOT__u_dut__DOT___4136_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4135_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4134_));
    tb_alu_core_top__DOT__u_dut__DOT___4064_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 5U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001aU)));
    tb_alu_core_top__DOT__u_dut__DOT___4095_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4070_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4064_));
    tb_alu_core_top__DOT__u_dut__DOT___4049_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001eU)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 1U)));
    tb_alu_core_top__DOT__u_dut__DOT___4241_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4049_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4135_));
    tb_alu_core_top__DOT__u_dut__DOT___4063_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 4U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001bU)));
    tb_alu_core_top__DOT__u_dut__DOT___4065_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4064_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4063_));
    tb_alu_core_top__DOT__u_dut__DOT___4061_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 3U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001cU)));
    tb_alu_core_top__DOT__u_dut__DOT___4092_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4063_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4061_));
    tb_alu_core_top__DOT__u_dut__DOT___4060_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 2U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001dU)));
    tb_alu_core_top__DOT__u_dut__DOT___4062_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4061_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4060_));
    tb_alu_core_top__DOT__u_dut__DOT___4050_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001fU)
                                                    : vlSelfRef.tb_alu_core_top__DOT__op_a));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___4254_ = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT___4051_ = tb_alu_core_top__DOT__u_dut__DOT___4050_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___4254_ = tb_alu_core_top__DOT__u_dut__DOT___4050_;
        tb_alu_core_top__DOT__u_dut__DOT___4051_ = tb_alu_core_top__DOT__u_dut__DOT___4049_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___4053_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 1U)
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001eU)));
    tb_alu_core_top__DOT__u_dut__DOT___4091_ = ((1U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4060_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4053_));
    tb_alu_core_top__DOT__u_dut__DOT___4052_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)
                                                    ? vlSelfRef.tb_alu_core_top__DOT__op_a
                                                    : 
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x0000001fU)));
    if ((1U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___4089_ = tb_alu_core_top__DOT__u_dut__DOT___4052_;
        tb_alu_core_top__DOT__u_dut__DOT___4054_ = tb_alu_core_top__DOT__u_dut__DOT___4053_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___4089_ = vlSelfRef.tb_alu_core_top__DOT__carry_in;
        tb_alu_core_top__DOT__u_dut__DOT___4054_ = tb_alu_core_top__DOT__u_dut__DOT___4052_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___0914_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0907_)) 
                                                    & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 2U))));
    tb_alu_core_top__DOT__u_dut__DOT___2680_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2617_)) 
                                                    & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 2U))));
    tb_alu_core_top__DOT__u_dut__DOT___1796_ = ((~ 
                                                 ((~ 
                                                   ((~ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1734_))) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_))) 
                                                & ((1U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1671_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1739_)));
    tb_alu_core_top__DOT__u_dut__DOT___1697_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1671_)) 
                                                    & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 3U))));
    tb_alu_core_top__DOT__u_dut__DOT___1675_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1671_)) 
                                                    & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 2U))));
    tb_alu_core_top__DOT__u_dut__DOT___1779_ = ((~ 
                                                 ((~ 
                                                   ((~ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1661_))) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_))) 
                                                & ((1U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1671_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1666_)));
    tb_alu_core_top__DOT__u_dut__DOT___4206_ = ((~ 
                                                 ((~ 
                                                   ((~ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4180_))) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_))) 
                                                & ((1U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4178_)));
    tb_alu_core_top__DOT__u_dut__DOT___4225_ = ((~ 
                                                 ((~ 
                                                   ((~ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3976_))) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_))) 
                                                & ((1U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___3986_)));
    tb_alu_core_top__DOT__u_dut__DOT___4024_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)) 
                                                    & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 3U))));
    tb_alu_core_top__DOT__u_dut__DOT___3991_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)) 
                                                    & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 2U))));
    tb_alu_core_top__DOT__u_dut__DOT___4105_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)) 
                                                    & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 4U))));
    tb_alu_core_top__DOT__u_dut__DOT___4244_ = ((~ 
                                                 ((~ 
                                                   ((~ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4052_))) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_))) 
                                                & ((1U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4050_)));
    tb_alu_core_top__DOT__u_dut__DOT___1210_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1113_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1178_))));
    tb_alu_core_top__DOT__u_dut__DOT___1276_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1232_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1243_))));
    tb_alu_core_top__DOT__u_dut__DOT___1341_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1298_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1308_))));
    tb_alu_core_top__DOT__u_dut__DOT___1384_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1363_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1374_))));
    tb_alu_core_top__DOT__u_dut__DOT___1395_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1363_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1374_));
    tb_alu_core_top__DOT__u_dut__DOT___1450_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1417_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1428_));
    tb_alu_core_top__DOT__u_dut__DOT___3898_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1482_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1493_));
    tb_alu_core_top__DOT__u_dut__DOT___3895_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1526_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1536_));
    tb_alu_core_top__DOT__u_dut__DOT___1821_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1777_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1788_))));
    tb_alu_core_top__DOT__u_dut__DOT___1886_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1842_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1853_))));
    tb_alu_core_top__DOT__u_dut__DOT___1952_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1908_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1919_))));
    tb_alu_core_top__DOT__u_dut__DOT___2017_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1974_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1985_))));
    tb_alu_core_top__DOT__u_dut__DOT___2083_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2039_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2050_))));
    tb_alu_core_top__DOT__u_dut__DOT___3876_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2104_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2115_));
    tb_alu_core_top__DOT__u_dut__DOT___2181_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2148_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2159_));
    tb_alu_core_top__DOT__u_dut__DOT___1733_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1667_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1711_));
    tb_alu_core_top__DOT__u_dut__DOT___1722_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1667_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1711_))));
    tb_alu_core_top__DOT__u_dut__DOT___2944_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2867_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2933_))));
    tb_alu_core_top__DOT__u_dut__DOT___3589_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2867_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2933_));
    tb_alu_core_top__DOT__u_dut__DOT___3010_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2966_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2977_))));
    tb_alu_core_top__DOT__u_dut__DOT___3076_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3032_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3043_))));
    tb_alu_core_top__DOT__u_dut__DOT___3142_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3098_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3109_))));
    tb_alu_core_top__DOT__u_dut__DOT___3490_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3164_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3175_));
    tb_alu_core_top__DOT__u_dut__DOT___3251_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3207_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3218_))));
    tb_alu_core_top__DOT__u_dut__DOT___3435_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3273_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3283_));
    tb_alu_core_top__DOT__u_dut__DOT___3403_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3338_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3349_));
    tb_alu_core_top__DOT__u_dut__DOT___2496_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2453_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2464_))));
    tb_alu_core_top__DOT__u_dut__DOT___2561_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2518_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2529_))));
    tb_alu_core_top__DOT__u_dut__DOT___2627_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2583_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2594_))));
    tb_alu_core_top__DOT__u_dut__DOT___2693_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2649_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2660_))));
    tb_alu_core_top__DOT__u_dut__DOT___2758_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2714_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2725_))));
    tb_alu_core_top__DOT__u_dut__DOT___3709_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2780_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2791_));
    tb_alu_core_top__DOT__u_dut__DOT___3676_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2823_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2834_));
    tb_alu_core_top__DOT__u_dut__DOT___2409_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2311_) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2377_))));
    tb_alu_core_top__DOT__u_dut__DOT___2398_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2311_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2377_));
    if ((2U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___1044_ = tb_alu_core_top__DOT__u_dut__DOT___0948_;
        tb_alu_core_top__DOT__u_dut__DOT___0922_ = tb_alu_core_top__DOT__u_dut__DOT___0921_;
        tb_alu_core_top__DOT__u_dut__DOT___0034_ = tb_alu_core_top__DOT__u_dut__DOT___4203_;
        tb_alu_core_top__DOT__u_dut__DOT___4196_ = tb_alu_core_top__DOT__u_dut__DOT___4195_;
        tb_alu_core_top__DOT__u_dut__DOT___1928_ = tb_alu_core_top__DOT__u_dut__DOT___1793_;
        tb_alu_core_top__DOT__u_dut__DOT___1751_ = tb_alu_core_top__DOT__u_dut__DOT___1750_;
        tb_alu_core_top__DOT__u_dut__DOT___0934_ = tb_alu_core_top__DOT__u_dut__DOT___0933_;
        tb_alu_core_top__DOT__u_dut__DOT___4173_ = tb_alu_core_top__DOT__u_dut__DOT___4172_;
        tb_alu_core_top__DOT__u_dut__DOT___1761_ = 
            (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1759_)));
        tb_alu_core_top__DOT__u_dut__DOT___1051_ = tb_alu_core_top__DOT__u_dut__DOT___0918_;
        tb_alu_core_top__DOT__u_dut__DOT___0956_ = tb_alu_core_top__DOT__u_dut__DOT___0955_;
        tb_alu_core_top__DOT__u_dut__DOT___0952_ = tb_alu_core_top__DOT__u_dut__DOT___0951_;
        tb_alu_core_top__DOT__u_dut__DOT___0930_ = tb_alu_core_top__DOT__u_dut__DOT___0929_;
        tb_alu_core_top__DOT__u_dut__DOT___1052_ = tb_alu_core_top__DOT__u_dut__DOT___0910_;
        tb_alu_core_top__DOT__u_dut__DOT___2757_ = tb_alu_core_top__DOT__u_dut__DOT___2611_;
        tb_alu_core_top__DOT__u_dut__DOT___4212_ = tb_alu_core_top__DOT__u_dut__DOT___4211_;
        tb_alu_core_top__DOT__u_dut__DOT___0031_ = tb_alu_core_top__DOT__u_dut__DOT___4179_;
        tb_alu_core_top__DOT__u_dut__DOT___0170_ = tb_alu_core_top__DOT__u_dut__DOT___4169_;
        tb_alu_core_top__DOT__u_dut__DOT___4183_ = tb_alu_core_top__DOT__u_dut__DOT___4182_;
        tb_alu_core_top__DOT__u_dut__DOT___0044_ = tb_alu_core_top__DOT__u_dut__DOT___4187_;
        tb_alu_core_top__DOT__u_dut__DOT___0030_ = tb_alu_core_top__DOT__u_dut__DOT___4193_;
        tb_alu_core_top__DOT__u_dut__DOT___1939_ = tb_alu_core_top__DOT__u_dut__DOT___1747_;
        tb_alu_core_top__DOT__u_dut__DOT___1802_ = tb_alu_core_top__DOT__u_dut__DOT___1801_;
        tb_alu_core_top__DOT__u_dut__DOT___1933_ = tb_alu_core_top__DOT__u_dut__DOT___1736_;
        tb_alu_core_top__DOT__u_dut__DOT___1765_ = tb_alu_core_top__DOT__u_dut__DOT___1764_;
        tb_alu_core_top__DOT__u_dut__DOT___1940_ = tb_alu_core_top__DOT__u_dut__DOT___1740_;
        tb_alu_core_top__DOT__u_dut__DOT___2678_ = tb_alu_core_top__DOT__u_dut__DOT___2677_;
        tb_alu_core_top__DOT__u_dut__DOT___2629_ = tb_alu_core_top__DOT__u_dut__DOT___2628_;
        tb_alu_core_top__DOT__u_dut__DOT___2766_ = tb_alu_core_top__DOT__u_dut__DOT___2676_;
        tb_alu_core_top__DOT__u_dut__DOT___2632_ = tb_alu_core_top__DOT__u_dut__DOT___2631_;
        tb_alu_core_top__DOT__u_dut__DOT___2620_ = tb_alu_core_top__DOT__u_dut__DOT___2619_;
        tb_alu_core_top__DOT__u_dut__DOT___2686_ = tb_alu_core_top__DOT__u_dut__DOT___2685_;
        tb_alu_core_top__DOT__u_dut__DOT___2767_ = tb_alu_core_top__DOT__u_dut__DOT___2668_;
        tb_alu_core_top__DOT__u_dut__DOT___0016_ = tb_alu_core_top__DOT__u_dut__DOT___4042_;
        tb_alu_core_top__DOT__u_dut__DOT___4010_ = tb_alu_core_top__DOT__u_dut__DOT___4009_;
        tb_alu_core_top__DOT__u_dut__DOT___0004_ = tb_alu_core_top__DOT__u_dut__DOT___4013_;
        tb_alu_core_top__DOT__u_dut__DOT___4044_ = tb_alu_core_top__DOT__u_dut__DOT___4043_;
        tb_alu_core_top__DOT__u_dut__DOT___4017_ = tb_alu_core_top__DOT__u_dut__DOT___4016_;
        tb_alu_core_top__DOT__u_dut__DOT___4041_ = tb_alu_core_top__DOT__u_dut__DOT___4040_;
        tb_alu_core_top__DOT__u_dut__DOT___0017_ = tb_alu_core_top__DOT__u_dut__DOT___4222_;
        tb_alu_core_top__DOT__u_dut__DOT___0002_ = tb_alu_core_top__DOT__u_dut__DOT___4006_;
        tb_alu_core_top__DOT__u_dut__DOT___0011_ = tb_alu_core_top__DOT__u_dut__DOT___4039_;
        tb_alu_core_top__DOT__u_dut__DOT___1705_ = tb_alu_core_top__DOT__u_dut__DOT___1704_;
        tb_alu_core_top__DOT__u_dut__DOT___1911_ = tb_alu_core_top__DOT__u_dut__DOT___1725_;
        tb_alu_core_top__DOT__u_dut__DOT___4234_ = tb_alu_core_top__DOT__u_dut__DOT___4233_;
        tb_alu_core_top__DOT__u_dut__DOT___0005_ = tb_alu_core_top__DOT__u_dut__DOT___3987_;
        tb_alu_core_top__DOT__u_dut__DOT___3999_ = tb_alu_core_top__DOT__u_dut__DOT___3998_;
        tb_alu_core_top__DOT__u_dut__DOT___1724_ = tb_alu_core_top__DOT__u_dut__DOT___1723_;
        tb_alu_core_top__DOT__u_dut__DOT___1889_ = tb_alu_core_top__DOT__u_dut__DOT___1709_;
        tb_alu_core_top__DOT__u_dut__DOT___4035_ = tb_alu_core_top__DOT__u_dut__DOT___4034_;
        tb_alu_core_top__DOT__u_dut__DOT___1727_ = tb_alu_core_top__DOT__u_dut__DOT___1726_;
        tb_alu_core_top__DOT__u_dut__DOT___1887_ = tb_alu_core_top__DOT__u_dut__DOT___1701_;
        tb_alu_core_top__DOT__u_dut__DOT___0151_ = tb_alu_core_top__DOT__u_dut__DOT___4033_;
        tb_alu_core_top__DOT__u_dut__DOT___4032_ = tb_alu_core_top__DOT__u_dut__DOT___4031_;
        tb_alu_core_top__DOT__u_dut__DOT___0022_ = tb_alu_core_top__DOT__u_dut__DOT___3978_;
        tb_alu_core_top__DOT__u_dut__DOT___0001_ = tb_alu_core_top__DOT__u_dut__DOT___3995_;
        tb_alu_core_top__DOT__u_dut__DOT___1714_ = tb_alu_core_top__DOT__u_dut__DOT___1713_;
        tb_alu_core_top__DOT__u_dut__DOT___1904_ = tb_alu_core_top__DOT__u_dut__DOT___1721_;
        tb_alu_core_top__DOT__u_dut__DOT___1912_ = tb_alu_core_top__DOT__u_dut__DOT___1775_;
        tb_alu_core_top__DOT__u_dut__DOT___1683_ = tb_alu_core_top__DOT__u_dut__DOT___1682_;
        tb_alu_core_top__DOT__u_dut__DOT___1693_ = tb_alu_core_top__DOT__u_dut__DOT___1692_;
        tb_alu_core_top__DOT__u_dut__DOT___2030_ = tb_alu_core_top__DOT__u_dut__DOT___1691_;
        tb_alu_core_top__DOT__u_dut__DOT___1885_ = tb_alu_core_top__DOT__u_dut__DOT___1679_;
        tb_alu_core_top__DOT__u_dut__DOT___1786_ = tb_alu_core_top__DOT__u_dut__DOT___1785_;
        tb_alu_core_top__DOT__u_dut__DOT___1896_ = tb_alu_core_top__DOT__u_dut__DOT___1663_;
        tb_alu_core_top__DOT__u_dut__DOT___1690_ = tb_alu_core_top__DOT__u_dut__DOT___1688_;
        tb_alu_core_top__DOT__u_dut__DOT___1890_ = tb_alu_core_top__DOT__u_dut__DOT___1668_;
        tb_alu_core_top__DOT__u_dut__DOT___4114_ = tb_alu_core_top__DOT__u_dut__DOT___4113_;
        tb_alu_core_top__DOT__u_dut__DOT___4401_ = tb_alu_core_top__DOT__u_dut__DOT___4147_;
        tb_alu_core_top__DOT__u_dut__DOT___4146_ = tb_alu_core_top__DOT__u_dut__DOT___4145_;
        tb_alu_core_top__DOT__u_dut__DOT___4370_ = tb_alu_core_top__DOT__u_dut__DOT___4117_;
        tb_alu_core_top__DOT__u_dut__DOT___4366_ = tb_alu_core_top__DOT__u_dut__DOT___4110_;
        tb_alu_core_top__DOT__u_dut__DOT___4149_ = tb_alu_core_top__DOT__u_dut__DOT___4148_;
        tb_alu_core_top__DOT__u_dut__DOT___4395_ = tb_alu_core_top__DOT__u_dut__DOT___4144_;
        tb_alu_core_top__DOT__u_dut__DOT___4121_ = tb_alu_core_top__DOT__u_dut__DOT___4120_;
        tb_alu_core_top__DOT__u_dut__DOT___4402_ = tb_alu_core_top__DOT__u_dut__DOT___4151_;
        tb_alu_core_top__DOT__u_dut__DOT___4083_ = tb_alu_core_top__DOT__u_dut__DOT___4082_;
        tb_alu_core_top__DOT__u_dut__DOT___4100_ = tb_alu_core_top__DOT__u_dut__DOT___4099_;
        tb_alu_core_top__DOT__u_dut__DOT___4371_ = tb_alu_core_top__DOT__u_dut__DOT___4126_;
        tb_alu_core_top__DOT__u_dut__DOT___4153_ = tb_alu_core_top__DOT__u_dut__DOT___4152_;
        tb_alu_core_top__DOT__u_dut__DOT___4130_ = tb_alu_core_top__DOT__u_dut__DOT___4129_;
        tb_alu_core_top__DOT__u_dut__DOT___4365_ = tb_alu_core_top__DOT__u_dut__DOT___4079_;
        tb_alu_core_top__DOT__u_dut__DOT___4404_ = tb_alu_core_top__DOT__u_dut__DOT___4154_;
        tb_alu_core_top__DOT__u_dut__DOT___4394_ = tb_alu_core_top__DOT__u_dut__DOT___4098_;
        tb_alu_core_top__DOT__u_dut__DOT___4374_ = tb_alu_core_top__DOT__u_dut__DOT___4133_;
        tb_alu_core_top__DOT__u_dut__DOT___4076_ = tb_alu_core_top__DOT__u_dut__DOT___4075_;
        tb_alu_core_top__DOT__u_dut__DOT___4156_ = tb_alu_core_top__DOT__u_dut__DOT___4155_;
        tb_alu_core_top__DOT__u_dut__DOT___4137_ = tb_alu_core_top__DOT__u_dut__DOT___4136_;
        tb_alu_core_top__DOT__u_dut__DOT___4097_ = tb_alu_core_top__DOT__u_dut__DOT___4096_;
        tb_alu_core_top__DOT__u_dut__DOT___4405_ = tb_alu_core_top__DOT__u_dut__DOT___4241_;
        tb_alu_core_top__DOT__u_dut__DOT___4363_ = tb_alu_core_top__DOT__u_dut__DOT___4072_;
        tb_alu_core_top__DOT__u_dut__DOT___4389_ = tb_alu_core_top__DOT__u_dut__DOT___4095_;
        tb_alu_core_top__DOT__u_dut__DOT___4066_ = tb_alu_core_top__DOT__u_dut__DOT___4065_;
        tb_alu_core_top__DOT__u_dut__DOT___4255_ = tb_alu_core_top__DOT__u_dut__DOT___4254_;
        tb_alu_core_top__DOT__u_dut__DOT___4375_ = tb_alu_core_top__DOT__u_dut__DOT___4051_;
        tb_alu_core_top__DOT__u_dut__DOT___4093_ = tb_alu_core_top__DOT__u_dut__DOT___4092_;
        tb_alu_core_top__DOT__u_dut__DOT___0132_ = tb_alu_core_top__DOT__u_dut__DOT___4091_;
        tb_alu_core_top__DOT__u_dut__DOT___4090_ = tb_alu_core_top__DOT__u_dut__DOT___4089_;
        tb_alu_core_top__DOT__u_dut__DOT___4380_ = tb_alu_core_top__DOT__u_dut__DOT___4054_;
        tb_alu_core_top__DOT__u_dut__DOT___4362_ = tb_alu_core_top__DOT__u_dut__DOT___4062_;
        tb_alu_core_top__DOT__u_dut__DOT___1797_ = tb_alu_core_top__DOT__u_dut__DOT___1796_;
        tb_alu_core_top__DOT__u_dut__DOT___1780_ = tb_alu_core_top__DOT__u_dut__DOT___1779_;
        tb_alu_core_top__DOT__u_dut__DOT___4207_ = tb_alu_core_top__DOT__u_dut__DOT___4206_;
        tb_alu_core_top__DOT__u_dut__DOT___4226_ = tb_alu_core_top__DOT__u_dut__DOT___4225_;
        tb_alu_core_top__DOT__u_dut__DOT___4245_ = tb_alu_core_top__DOT__u_dut__DOT___4244_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___1044_ = tb_alu_core_top__DOT__u_dut__DOT___0933_;
        tb_alu_core_top__DOT__u_dut__DOT___0922_ = tb_alu_core_top__DOT__u_dut__DOT___0918_;
        tb_alu_core_top__DOT__u_dut__DOT___0034_ = tb_alu_core_top__DOT__u_dut__DOT___4172_;
        tb_alu_core_top__DOT__u_dut__DOT___4196_ = tb_alu_core_top__DOT__u_dut__DOT___4193_;
        tb_alu_core_top__DOT__u_dut__DOT___1928_ = tb_alu_core_top__DOT__u_dut__DOT___1759_;
        tb_alu_core_top__DOT__u_dut__DOT___1751_ = tb_alu_core_top__DOT__u_dut__DOT___1747_;
        tb_alu_core_top__DOT__u_dut__DOT___0934_ = tb_alu_core_top__DOT__u_dut__DOT___0932_;
        tb_alu_core_top__DOT__u_dut__DOT___4173_ = tb_alu_core_top__DOT__u_dut__DOT___4169_;
        tb_alu_core_top__DOT__u_dut__DOT___1761_ = 
            (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1757_)));
        tb_alu_core_top__DOT__u_dut__DOT___1051_ = tb_alu_core_top__DOT__u_dut__DOT___0902_;
        tb_alu_core_top__DOT__u_dut__DOT___0956_ = tb_alu_core_top__DOT__u_dut__DOT___0948_;
        tb_alu_core_top__DOT__u_dut__DOT___0952_ = tb_alu_core_top__DOT__u_dut__DOT___0948_;
        tb_alu_core_top__DOT__u_dut__DOT___0930_ = tb_alu_core_top__DOT__u_dut__DOT___0910_;
        tb_alu_core_top__DOT__u_dut__DOT___1052_ = tb_alu_core_top__DOT__u_dut__DOT___0921_;
        tb_alu_core_top__DOT__u_dut__DOT___2757_ = tb_alu_core_top__DOT__u_dut__DOT___2628_;
        tb_alu_core_top__DOT__u_dut__DOT___4212_ = tb_alu_core_top__DOT__u_dut__DOT___4203_;
        tb_alu_core_top__DOT__u_dut__DOT___0031_ = tb_alu_core_top__DOT__u_dut__DOT___4195_;
        tb_alu_core_top__DOT__u_dut__DOT___0170_ = tb_alu_core_top__DOT__u_dut__DOT___4182_;
        tb_alu_core_top__DOT__u_dut__DOT___4183_ = tb_alu_core_top__DOT__u_dut__DOT___4179_;
        tb_alu_core_top__DOT__u_dut__DOT___0044_ = tb_alu_core_top__DOT__u_dut__DOT___4211_;
        tb_alu_core_top__DOT__u_dut__DOT___0030_ = tb_alu_core_top__DOT__u_dut__DOT___4187_;
        tb_alu_core_top__DOT__u_dut__DOT___1939_ = tb_alu_core_top__DOT__u_dut__DOT___1736_;
        tb_alu_core_top__DOT__u_dut__DOT___1802_ = tb_alu_core_top__DOT__u_dut__DOT___1793_;
        tb_alu_core_top__DOT__u_dut__DOT___1933_ = tb_alu_core_top__DOT__u_dut__DOT___1801_;
        tb_alu_core_top__DOT__u_dut__DOT___1765_ = tb_alu_core_top__DOT__u_dut__DOT___1740_;
        tb_alu_core_top__DOT__u_dut__DOT___1940_ = tb_alu_core_top__DOT__u_dut__DOT___1750_;
        tb_alu_core_top__DOT__u_dut__DOT___2678_ = tb_alu_core_top__DOT__u_dut__DOT___2676_;
        tb_alu_core_top__DOT__u_dut__DOT___2629_ = tb_alu_core_top__DOT__u_dut__DOT___2624_;
        tb_alu_core_top__DOT__u_dut__DOT___2766_ = tb_alu_core_top__DOT__u_dut__DOT___2669_;
        tb_alu_core_top__DOT__u_dut__DOT___2632_ = tb_alu_core_top__DOT__u_dut__DOT___2611_;
        tb_alu_core_top__DOT__u_dut__DOT___2620_ = tb_alu_core_top__DOT__u_dut__DOT___2611_;
        tb_alu_core_top__DOT__u_dut__DOT___2686_ = tb_alu_core_top__DOT__u_dut__DOT___2668_;
        tb_alu_core_top__DOT__u_dut__DOT___2767_ = tb_alu_core_top__DOT__u_dut__DOT___2677_;
        tb_alu_core_top__DOT__u_dut__DOT___0016_ = tb_alu_core_top__DOT__u_dut__DOT___4040_;
        tb_alu_core_top__DOT__u_dut__DOT___4010_ = tb_alu_core_top__DOT__u_dut__DOT___4006_;
        tb_alu_core_top__DOT__u_dut__DOT___0004_ = tb_alu_core_top__DOT__u_dut__DOT___4009_;
        tb_alu_core_top__DOT__u_dut__DOT___4044_ = tb_alu_core_top__DOT__u_dut__DOT___4042_;
        tb_alu_core_top__DOT__u_dut__DOT___4017_ = tb_alu_core_top__DOT__u_dut__DOT___4013_;
        tb_alu_core_top__DOT__u_dut__DOT___4041_ = tb_alu_core_top__DOT__u_dut__DOT___4039_;
        tb_alu_core_top__DOT__u_dut__DOT___0017_ = tb_alu_core_top__DOT__u_dut__DOT___4043_;
        tb_alu_core_top__DOT__u_dut__DOT___0002_ = tb_alu_core_top__DOT__u_dut__DOT___3998_;
        tb_alu_core_top__DOT__u_dut__DOT___0011_ = tb_alu_core_top__DOT__u_dut__DOT___4034_;
        tb_alu_core_top__DOT__u_dut__DOT___1705_ = tb_alu_core_top__DOT__u_dut__DOT___1701_;
        tb_alu_core_top__DOT__u_dut__DOT___1911_ = tb_alu_core_top__DOT__u_dut__DOT___1723_;
        tb_alu_core_top__DOT__u_dut__DOT___4234_ = tb_alu_core_top__DOT__u_dut__DOT___4222_;
        tb_alu_core_top__DOT__u_dut__DOT___0005_ = tb_alu_core_top__DOT__u_dut__DOT___4016_;
        tb_alu_core_top__DOT__u_dut__DOT___3999_ = tb_alu_core_top__DOT__u_dut__DOT___3995_;
        tb_alu_core_top__DOT__u_dut__DOT___1724_ = tb_alu_core_top__DOT__u_dut__DOT___1721_;
        tb_alu_core_top__DOT__u_dut__DOT___1889_ = tb_alu_core_top__DOT__u_dut__DOT___1704_;
        tb_alu_core_top__DOT__u_dut__DOT___4035_ = tb_alu_core_top__DOT__u_dut__DOT___4033_;
        tb_alu_core_top__DOT__u_dut__DOT___1727_ = tb_alu_core_top__DOT__u_dut__DOT___1725_;
        tb_alu_core_top__DOT__u_dut__DOT___1887_ = tb_alu_core_top__DOT__u_dut__DOT___1682_;
        tb_alu_core_top__DOT__u_dut__DOT___0151_ = tb_alu_core_top__DOT__u_dut__DOT___4031_;
        tb_alu_core_top__DOT__u_dut__DOT___4032_ = tb_alu_core_top__DOT__u_dut__DOT___3987_;
        tb_alu_core_top__DOT__u_dut__DOT___0022_ = tb_alu_core_top__DOT__u_dut__DOT___4233_;
        tb_alu_core_top__DOT__u_dut__DOT___0001_ = tb_alu_core_top__DOT__u_dut__DOT___3978_;
        tb_alu_core_top__DOT__u_dut__DOT___1714_ = tb_alu_core_top__DOT__u_dut__DOT___1709_;
        tb_alu_core_top__DOT__u_dut__DOT___1904_ = tb_alu_core_top__DOT__u_dut__DOT___1692_;
        tb_alu_core_top__DOT__u_dut__DOT___1912_ = tb_alu_core_top__DOT__u_dut__DOT___1726_;
        tb_alu_core_top__DOT__u_dut__DOT___1683_ = tb_alu_core_top__DOT__u_dut__DOT___1679_;
        tb_alu_core_top__DOT__u_dut__DOT___1693_ = tb_alu_core_top__DOT__u_dut__DOT___1691_;
        tb_alu_core_top__DOT__u_dut__DOT___2030_ = tb_alu_core_top__DOT__u_dut__DOT___1688_;
        tb_alu_core_top__DOT__u_dut__DOT___1885_ = tb_alu_core_top__DOT__u_dut__DOT___1663_;
        tb_alu_core_top__DOT__u_dut__DOT___1786_ = tb_alu_core_top__DOT__u_dut__DOT___1775_;
        tb_alu_core_top__DOT__u_dut__DOT___1896_ = tb_alu_core_top__DOT__u_dut__DOT___1785_;
        tb_alu_core_top__DOT__u_dut__DOT___1690_ = tb_alu_core_top__DOT__u_dut__DOT___1668_;
        tb_alu_core_top__DOT__u_dut__DOT___1890_ = tb_alu_core_top__DOT__u_dut__DOT___1713_;
        tb_alu_core_top__DOT__u_dut__DOT___4114_ = tb_alu_core_top__DOT__u_dut__DOT___4110_;
        tb_alu_core_top__DOT__u_dut__DOT___4401_ = tb_alu_core_top__DOT__u_dut__DOT___4145_;
        tb_alu_core_top__DOT__u_dut__DOT___4146_ = tb_alu_core_top__DOT__u_dut__DOT___4144_;
        tb_alu_core_top__DOT__u_dut__DOT___4370_ = tb_alu_core_top__DOT__u_dut__DOT___4113_;
        tb_alu_core_top__DOT__u_dut__DOT___4366_ = tb_alu_core_top__DOT__u_dut__DOT___4082_;
        tb_alu_core_top__DOT__u_dut__DOT___4149_ = tb_alu_core_top__DOT__u_dut__DOT___4147_;
        tb_alu_core_top__DOT__u_dut__DOT___4395_ = tb_alu_core_top__DOT__u_dut__DOT___4099_;
        tb_alu_core_top__DOT__u_dut__DOT___4121_ = tb_alu_core_top__DOT__u_dut__DOT___4117_;
        tb_alu_core_top__DOT__u_dut__DOT___4402_ = tb_alu_core_top__DOT__u_dut__DOT___4148_;
        tb_alu_core_top__DOT__u_dut__DOT___4083_ = tb_alu_core_top__DOT__u_dut__DOT___4079_;
        tb_alu_core_top__DOT__u_dut__DOT___4100_ = tb_alu_core_top__DOT__u_dut__DOT___4098_;
        tb_alu_core_top__DOT__u_dut__DOT___4371_ = tb_alu_core_top__DOT__u_dut__DOT___4120_;
        tb_alu_core_top__DOT__u_dut__DOT___4153_ = tb_alu_core_top__DOT__u_dut__DOT___4151_;
        tb_alu_core_top__DOT__u_dut__DOT___4130_ = tb_alu_core_top__DOT__u_dut__DOT___4126_;
        tb_alu_core_top__DOT__u_dut__DOT___4365_ = tb_alu_core_top__DOT__u_dut__DOT___4075_;
        tb_alu_core_top__DOT__u_dut__DOT___4404_ = tb_alu_core_top__DOT__u_dut__DOT___4152_;
        tb_alu_core_top__DOT__u_dut__DOT___4394_ = tb_alu_core_top__DOT__u_dut__DOT___4096_;
        tb_alu_core_top__DOT__u_dut__DOT___4374_ = tb_alu_core_top__DOT__u_dut__DOT___4129_;
        tb_alu_core_top__DOT__u_dut__DOT___4076_ = tb_alu_core_top__DOT__u_dut__DOT___4072_;
        tb_alu_core_top__DOT__u_dut__DOT___4156_ = tb_alu_core_top__DOT__u_dut__DOT___4154_;
        tb_alu_core_top__DOT__u_dut__DOT___4137_ = tb_alu_core_top__DOT__u_dut__DOT___4133_;
        tb_alu_core_top__DOT__u_dut__DOT___4097_ = tb_alu_core_top__DOT__u_dut__DOT___4095_;
        tb_alu_core_top__DOT__u_dut__DOT___4405_ = tb_alu_core_top__DOT__u_dut__DOT___4155_;
        tb_alu_core_top__DOT__u_dut__DOT___4363_ = tb_alu_core_top__DOT__u_dut__DOT___4065_;
        tb_alu_core_top__DOT__u_dut__DOT___4389_ = tb_alu_core_top__DOT__u_dut__DOT___4092_;
        tb_alu_core_top__DOT__u_dut__DOT___4066_ = tb_alu_core_top__DOT__u_dut__DOT___4062_;
        tb_alu_core_top__DOT__u_dut__DOT___4255_ = tb_alu_core_top__DOT__u_dut__DOT___4241_;
        tb_alu_core_top__DOT__u_dut__DOT___4375_ = tb_alu_core_top__DOT__u_dut__DOT___4136_;
        tb_alu_core_top__DOT__u_dut__DOT___4093_ = tb_alu_core_top__DOT__u_dut__DOT___4091_;
        tb_alu_core_top__DOT__u_dut__DOT___0132_ = tb_alu_core_top__DOT__u_dut__DOT___4089_;
        tb_alu_core_top__DOT__u_dut__DOT___4090_ = tb_alu_core_top__DOT__u_dut__DOT___4051_;
        tb_alu_core_top__DOT__u_dut__DOT___4380_ = tb_alu_core_top__DOT__u_dut__DOT___4254_;
        tb_alu_core_top__DOT__u_dut__DOT___4362_ = tb_alu_core_top__DOT__u_dut__DOT___4054_;
        tb_alu_core_top__DOT__u_dut__DOT___1797_ = tb_alu_core_top__DOT__u_dut__DOT___1793_;
        tb_alu_core_top__DOT__u_dut__DOT___1780_ = tb_alu_core_top__DOT__u_dut__DOT___1775_;
        tb_alu_core_top__DOT__u_dut__DOT___4207_ = tb_alu_core_top__DOT__u_dut__DOT___4203_;
        tb_alu_core_top__DOT__u_dut__DOT___4226_ = tb_alu_core_top__DOT__u_dut__DOT___4222_;
        tb_alu_core_top__DOT__u_dut__DOT___4245_ = tb_alu_core_top__DOT__u_dut__DOT___4241_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___0912_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4055_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0902_)) 
                                                & ((2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0907_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0910_)));
    tb_alu_core_top__DOT__u_dut__DOT___4190_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4055_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4187_)) 
                                                & ((2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4179_)));
    tb_alu_core_top__DOT__u_dut__DOT___1742_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4055_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1736_)) 
                                                & ((2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1671_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1740_)));
    tb_alu_core_top__DOT__u_dut__DOT___2674_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4055_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2669_)) 
                                                & ((2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2617_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2668_)));
    tb_alu_core_top__DOT__u_dut__DOT___3989_ = ((~ 
                                                 ((~ 
                                                   ((~ 
                                                     (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                      >> 1U)) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3978_))) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_))) 
                                                & ((2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___3987_)));
    tb_alu_core_top__DOT__u_dut__DOT___1673_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4055_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1663_)) 
                                                & ((2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1671_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1668_)));
    tb_alu_core_top__DOT__u_dut__DOT___4058_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4055_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4054_)) 
                                                & ((2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4051_)));
    tb_alu_core_top__DOT__u_dut__DOT___2681_ = ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2680_));
    tb_alu_core_top__DOT__u_dut__DOT___1926_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4055_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1757_)) 
                                                & ((2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1671_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1796_)));
    tb_alu_core_top__DOT__u_dut__DOT___1915_ = ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1697_));
    tb_alu_core_top__DOT__u_dut__DOT___1753_ = ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1675_));
    tb_alu_core_top__DOT__u_dut__DOT___1902_ = ((~ 
                                                 ((~ 
                                                   ((~ 
                                                     (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                      >> 1U)) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1691_))) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_))) 
                                                & ((2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1671_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1779_)));
    tb_alu_core_top__DOT__u_dut__DOT___0039_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4055_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4169_)) 
                                                & ((2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4206_)));
    tb_alu_core_top__DOT__u_dut__DOT___0010_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4055_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4033_)) 
                                                & ((2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4225_)));
    tb_alu_core_top__DOT__u_dut__DOT___4025_ = ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4024_));
    tb_alu_core_top__DOT__u_dut__DOT___4192_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3991_) 
                                                & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)));
    tb_alu_core_top__DOT__u_dut__DOT___4410_ = ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4105_));
    tb_alu_core_top__DOT__u_dut__DOT___4388_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4055_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4091_)) 
                                                & ((2U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4244_)));
    tb_alu_core_top__DOT__u_dut__DOT___1755_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1722_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1733_))));
    tb_alu_core_top__DOT__u_dut__DOT___3434_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3392_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3403_))));
    tb_alu_core_top__DOT__u_dut__DOT___3425_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3338_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3349_))) 
                                                    & (~ 
                                                       ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3392_) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3403_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2431_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2409_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2398_));
    tb_alu_core_top__DOT__u_dut__DOT___1762_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 2U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1761_));
    tb_alu_core_top__DOT__u_dut__DOT___0961_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4208_) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0952_)) 
                                                      & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 2U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0934_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0956_))))) 
                                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                       >> 1U))));
    tb_alu_core_top__DOT__u_dut__DOT___1267_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 2U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0952_)) 
                                                      & (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0934_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0914_))))) 
                                                    & ((~ 
                                                        ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                         & ((4U 
                                                             & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                             ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1051_)
                                                             : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0956_)))) 
                                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                          >> 1U)))));
    tb_alu_core_top__DOT__u_dut__DOT___1042_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)
                                                 ? 
                                                ((2U 
                                                  & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                  ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0902_)
                                                  : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0955_))
                                                 : 
                                                (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4055_) 
                                                  | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0932_)) 
                                                 & ((2U 
                                                     & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0907_)
                                                     : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0951_))));
    tb_alu_core_top__DOT__u_dut__DOT___1152_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 2U) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1042_))) 
                                                    & ((~ 
                                                        ((~ 
                                                          (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 2U)) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1044_))) 
                                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                          >> 1U)))));
    tb_alu_core_top__DOT__u_dut__DOT___1049_ = (1U 
                                                & (~ 
                                                   (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                      >> 2U) 
                                                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1042_)) 
                                                    & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)
                                                        ? 
                                                       ((~ 
                                                         (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                          >> 2U)) 
                                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0922_))
                                                        : 
                                                       ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0914_) 
                                                        & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                           | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1044_)))))));
    tb_alu_core_top__DOT__u_dut__DOT___0939_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                        & (~ 
                                                           (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                              >> 2U) 
                                                             | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0912_)) 
                                                            & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0914_) 
                                                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                                  | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0922_))))))) 
                                                      & (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0045_)) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0930_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0934_))))) 
                                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                       >> 1U))));
    tb_alu_core_top__DOT__u_dut__DOT___1241_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4208_) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0912_)) 
                                                      & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 2U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0922_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0930_))))) 
                                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                       >> 1U))));
    tb_alu_core_top__DOT__u_dut__DOT___1201_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 2U) 
                                                      & (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_)
                                                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1051_)
                                                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0904_)) 
                                                         | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                            & ((2U 
                                                                & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0932_)
                                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0929_)))))) 
                                                    & ((~ 
                                                        ((~ 
                                                          (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 2U)) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1052_))) 
                                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                          >> 1U)))));
    if ((4U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___1053_ = tb_alu_core_top__DOT__u_dut__DOT___1052_;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3857_ 
            = tb_alu_core_top__DOT__u_dut__DOT___0034_;
        tb_alu_core_top__DOT__u_dut__DOT___0032_ = tb_alu_core_top__DOT__u_dut__DOT___0031_;
        tb_alu_core_top__DOT__u_dut__DOT___2150_ = 
            ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)
              ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1765_)
              : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1742_));
        tb_alu_core_top__DOT__u_dut__DOT___1942_ = tb_alu_core_top__DOT__u_dut__DOT___1940_;
        tb_alu_core_top__DOT__u_dut__DOT___2768_ = tb_alu_core_top__DOT__u_dut__DOT___2767_;
        tb_alu_core_top__DOT__u_dut__DOT___4018_ = tb_alu_core_top__DOT__u_dut__DOT___4017_;
        tb_alu_core_top__DOT__u_dut__DOT___4045_ = tb_alu_core_top__DOT__u_dut__DOT___4044_;
        tb_alu_core_top__DOT__u_dut__DOT___0018_ = tb_alu_core_top__DOT__u_dut__DOT___0017_;
        tb_alu_core_top__DOT__u_dut__DOT___0160_ = tb_alu_core_top__DOT__u_dut__DOT___0004_;
        tb_alu_core_top__DOT__u_dut__DOT___0164_ = tb_alu_core_top__DOT__u_dut__DOT___0016_;
        tb_alu_core_top__DOT__u_dut__DOT___4235_ = tb_alu_core_top__DOT__u_dut__DOT___4234_;
        tb_alu_core_top__DOT__u_dut__DOT___0006_ = tb_alu_core_top__DOT__u_dut__DOT___0005_;
        tb_alu_core_top__DOT__u_dut__DOT___0341_ = tb_alu_core_top__DOT__u_dut__DOT___4010_;
        tb_alu_core_top__DOT__u_dut__DOT___4231_ = tb_alu_core_top__DOT__u_dut__DOT___4041_;
        tb_alu_core_top__DOT__u_dut__DOT___1728_ = tb_alu_core_top__DOT__u_dut__DOT___1727_;
        tb_alu_core_top__DOT__u_dut__DOT___2023_ = tb_alu_core_top__DOT__u_dut__DOT___1889_;
        tb_alu_core_top__DOT__u_dut__DOT___0669_ = tb_alu_core_top__DOT__u_dut__DOT___0011_;
        tb_alu_core_top__DOT__u_dut__DOT___4036_ = tb_alu_core_top__DOT__u_dut__DOT___4035_;
        tb_alu_core_top__DOT__u_dut__DOT___0343_ = tb_alu_core_top__DOT__u_dut__DOT___4032_;
        tb_alu_core_top__DOT__u_dut__DOT___0338_ = tb_alu_core_top__DOT__u_dut__DOT___3989_;
        tb_alu_core_top__DOT__u_dut__DOT___0194_ = tb_alu_core_top__DOT__u_dut__DOT___0022_;
        tb_alu_core_top__DOT__u_dut__DOT___0023_ = tb_alu_core_top__DOT__u_dut__DOT___3999_;
        tb_alu_core_top__DOT__u_dut__DOT___0301_ = tb_alu_core_top__DOT__u_dut__DOT___0001_;
        tb_alu_core_top__DOT__u_dut__DOT___0003_ = tb_alu_core_top__DOT__u_dut__DOT___0002_;
        tb_alu_core_top__DOT__u_dut__DOT___1716_ = 
            (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1714_)));
        tb_alu_core_top__DOT__u_dut__DOT___2027_ = tb_alu_core_top__DOT__u_dut__DOT___1911_;
        tb_alu_core_top__DOT__u_dut__DOT___1913_ = tb_alu_core_top__DOT__u_dut__DOT___1912_;
        tb_alu_core_top__DOT__u_dut__DOT___2165_ = tb_alu_core_top__DOT__u_dut__DOT___1705_;
        tb_alu_core_top__DOT__u_dut__DOT___1783_ = tb_alu_core_top__DOT__u_dut__DOT___1724_;
        tb_alu_core_top__DOT__u_dut__DOT___1888_ = tb_alu_core_top__DOT__u_dut__DOT___1887_;
        tb_alu_core_top__DOT__u_dut__DOT___2139_ = tb_alu_core_top__DOT__u_dut__DOT___1885_;
        tb_alu_core_top__DOT__u_dut__DOT___1787_ = tb_alu_core_top__DOT__u_dut__DOT___1786_;
        tb_alu_core_top__DOT__u_dut__DOT___2042_ = tb_alu_core_top__DOT__u_dut__DOT___1896_;
        tb_alu_core_top__DOT__u_dut__DOT___2167_ = tb_alu_core_top__DOT__u_dut__DOT___1690_;
        tb_alu_core_top__DOT__u_dut__DOT___2163_ = tb_alu_core_top__DOT__u_dut__DOT___1673_;
        tb_alu_core_top__DOT__u_dut__DOT___2031_ = tb_alu_core_top__DOT__u_dut__DOT___2030_;
        tb_alu_core_top__DOT__u_dut__DOT___1891_ = tb_alu_core_top__DOT__u_dut__DOT___1890_;
        tb_alu_core_top__DOT__u_dut__DOT___0137_ = tb_alu_core_top__DOT__u_dut__DOT___4370_;
        tb_alu_core_top__DOT__u_dut__DOT___4150_ = tb_alu_core_top__DOT__u_dut__DOT___4149_;
        tb_alu_core_top__DOT__u_dut__DOT___0143_ = tb_alu_core_top__DOT__u_dut__DOT___4401_;
        tb_alu_core_top__DOT__u_dut__DOT___4122_ = tb_alu_core_top__DOT__u_dut__DOT___4121_;
        tb_alu_core_top__DOT__u_dut__DOT___4403_ = tb_alu_core_top__DOT__u_dut__DOT___4402_;
        tb_alu_core_top__DOT__u_dut__DOT___0327_ = tb_alu_core_top__DOT__u_dut__DOT___4114_;
        tb_alu_core_top__DOT__u_dut__DOT___4251_ = tb_alu_core_top__DOT__u_dut__DOT___4146_;
        tb_alu_core_top__DOT__u_dut__DOT___4372_ = tb_alu_core_top__DOT__u_dut__DOT___4371_;
        tb_alu_core_top__DOT__u_dut__DOT___4240_ = tb_alu_core_top__DOT__u_dut__DOT___4153_;
        tb_alu_core_top__DOT__u_dut__DOT___0321_ = tb_alu_core_top__DOT__u_dut__DOT___4130_;
        tb_alu_core_top__DOT__u_dut__DOT___4367_ = tb_alu_core_top__DOT__u_dut__DOT___4366_;
        tb_alu_core_top__DOT__u_dut__DOT___0144_ = tb_alu_core_top__DOT__u_dut__DOT___4404_;
        tb_alu_core_top__DOT__u_dut__DOT___4396_ = tb_alu_core_top__DOT__u_dut__DOT___4395_;
        tb_alu_core_top__DOT__u_dut__DOT___0138_ = tb_alu_core_top__DOT__u_dut__DOT___4374_;
        tb_alu_core_top__DOT__u_dut__DOT___4084_ = tb_alu_core_top__DOT__u_dut__DOT___4083_;
        tb_alu_core_top__DOT__u_dut__DOT___4157_ = tb_alu_core_top__DOT__u_dut__DOT___4156_;
        tb_alu_core_top__DOT__u_dut__DOT___4138_ = tb_alu_core_top__DOT__u_dut__DOT___4137_;
        tb_alu_core_top__DOT__u_dut__DOT___4101_ = tb_alu_core_top__DOT__u_dut__DOT___4100_;
        tb_alu_core_top__DOT__u_dut__DOT___4406_ = tb_alu_core_top__DOT__u_dut__DOT___4405_;
        tb_alu_core_top__DOT__u_dut__DOT___0127_ = tb_alu_core_top__DOT__u_dut__DOT___4365_;
        tb_alu_core_top__DOT__u_dut__DOT___0131_ = tb_alu_core_top__DOT__u_dut__DOT___4394_;
        tb_alu_core_top__DOT__u_dut__DOT___0326_ = tb_alu_core_top__DOT__u_dut__DOT___4076_;
        tb_alu_core_top__DOT__u_dut__DOT___4256_ = tb_alu_core_top__DOT__u_dut__DOT___4255_;
        tb_alu_core_top__DOT__u_dut__DOT___4376_ = tb_alu_core_top__DOT__u_dut__DOT___4375_;
        tb_alu_core_top__DOT__u_dut__DOT___4250_ = tb_alu_core_top__DOT__u_dut__DOT___4097_;
        tb_alu_core_top__DOT__u_dut__DOT___0652_ = tb_alu_core_top__DOT__u_dut__DOT___4389_;
        tb_alu_core_top__DOT__u_dut__DOT___0133_ = tb_alu_core_top__DOT__u_dut__DOT___0132_;
        tb_alu_core_top__DOT__u_dut__DOT___4094_ = tb_alu_core_top__DOT__u_dut__DOT___4093_;
        tb_alu_core_top__DOT__u_dut__DOT___0332_ = tb_alu_core_top__DOT__u_dut__DOT___4090_;
        tb_alu_core_top__DOT__u_dut__DOT___0323_ = tb_alu_core_top__DOT__u_dut__DOT___4058_;
        tb_alu_core_top__DOT__u_dut__DOT___0185_ = tb_alu_core_top__DOT__u_dut__DOT___4380_;
        tb_alu_core_top__DOT__u_dut__DOT___4381_ = tb_alu_core_top__DOT__u_dut__DOT___4066_;
        tb_alu_core_top__DOT__u_dut__DOT___0286_ = tb_alu_core_top__DOT__u_dut__DOT___4362_;
        tb_alu_core_top__DOT__u_dut__DOT___4364_ = tb_alu_core_top__DOT__u_dut__DOT___4363_;
        tb_alu_core_top__DOT__u_dut__DOT___1781_ = tb_alu_core_top__DOT__u_dut__DOT___1780_;
        tb_alu_core_top__DOT__u_dut__DOT___2038_ = tb_alu_core_top__DOT__u_dut__DOT___1902_;
        tb_alu_core_top__DOT__u_dut__DOT___4227_ = tb_alu_core_top__DOT__u_dut__DOT___4226_;
        tb_alu_core_top__DOT__u_dut__DOT___0191_ = tb_alu_core_top__DOT__u_dut__DOT___0010_;
        tb_alu_core_top__DOT__u_dut__DOT___4246_ = tb_alu_core_top__DOT__u_dut__DOT___4245_;
        tb_alu_core_top__DOT__u_dut__DOT___0180_ = tb_alu_core_top__DOT__u_dut__DOT___4388_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___1053_ = tb_alu_core_top__DOT__u_dut__DOT___1051_;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3857_ 
            = tb_alu_core_top__DOT__u_dut__DOT___0170_;
        tb_alu_core_top__DOT__u_dut__DOT___0032_ = tb_alu_core_top__DOT__u_dut__DOT___0030_;
        tb_alu_core_top__DOT__u_dut__DOT___2150_ = tb_alu_core_top__DOT__u_dut__DOT___1751_;
        tb_alu_core_top__DOT__u_dut__DOT___1942_ = tb_alu_core_top__DOT__u_dut__DOT___1939_;
        tb_alu_core_top__DOT__u_dut__DOT___2768_ = tb_alu_core_top__DOT__u_dut__DOT___2766_;
        tb_alu_core_top__DOT__u_dut__DOT___4018_ = tb_alu_core_top__DOT__u_dut__DOT___4010_;
        tb_alu_core_top__DOT__u_dut__DOT___4045_ = tb_alu_core_top__DOT__u_dut__DOT___4041_;
        tb_alu_core_top__DOT__u_dut__DOT___0018_ = tb_alu_core_top__DOT__u_dut__DOT___0016_;
        tb_alu_core_top__DOT__u_dut__DOT___0160_ = tb_alu_core_top__DOT__u_dut__DOT___0002_;
        tb_alu_core_top__DOT__u_dut__DOT___0164_ = tb_alu_core_top__DOT__u_dut__DOT___0011_;
        tb_alu_core_top__DOT__u_dut__DOT___4235_ = tb_alu_core_top__DOT__u_dut__DOT___4044_;
        tb_alu_core_top__DOT__u_dut__DOT___0006_ = tb_alu_core_top__DOT__u_dut__DOT___0004_;
        tb_alu_core_top__DOT__u_dut__DOT___0341_ = tb_alu_core_top__DOT__u_dut__DOT___3999_;
        tb_alu_core_top__DOT__u_dut__DOT___4231_ = tb_alu_core_top__DOT__u_dut__DOT___4035_;
        tb_alu_core_top__DOT__u_dut__DOT___1728_ = tb_alu_core_top__DOT__u_dut__DOT___1724_;
        tb_alu_core_top__DOT__u_dut__DOT___2023_ = tb_alu_core_top__DOT__u_dut__DOT___1887_;
        tb_alu_core_top__DOT__u_dut__DOT___0669_ = tb_alu_core_top__DOT__u_dut__DOT___0151_;
        tb_alu_core_top__DOT__u_dut__DOT___4036_ = tb_alu_core_top__DOT__u_dut__DOT___4032_;
        tb_alu_core_top__DOT__u_dut__DOT___0343_ = tb_alu_core_top__DOT__u_dut__DOT___4017_;
        tb_alu_core_top__DOT__u_dut__DOT___0338_ = tb_alu_core_top__DOT__u_dut__DOT___4017_;
        tb_alu_core_top__DOT__u_dut__DOT___0194_ = tb_alu_core_top__DOT__u_dut__DOT___0017_;
        tb_alu_core_top__DOT__u_dut__DOT___0023_ = tb_alu_core_top__DOT__u_dut__DOT___0022_;
        tb_alu_core_top__DOT__u_dut__DOT___0301_ = tb_alu_core_top__DOT__u_dut__DOT___4234_;
        tb_alu_core_top__DOT__u_dut__DOT___0003_ = tb_alu_core_top__DOT__u_dut__DOT___0001_;
        tb_alu_core_top__DOT__u_dut__DOT___1716_ = 
            (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1705_)));
        tb_alu_core_top__DOT__u_dut__DOT___2027_ = tb_alu_core_top__DOT__u_dut__DOT___1904_;
        tb_alu_core_top__DOT__u_dut__DOT___1913_ = tb_alu_core_top__DOT__u_dut__DOT___1911_;
        tb_alu_core_top__DOT__u_dut__DOT___2165_ = tb_alu_core_top__DOT__u_dut__DOT___1683_;
        tb_alu_core_top__DOT__u_dut__DOT___1783_ = tb_alu_core_top__DOT__u_dut__DOT___1693_;
        tb_alu_core_top__DOT__u_dut__DOT___1888_ = tb_alu_core_top__DOT__u_dut__DOT___1885_;
        tb_alu_core_top__DOT__u_dut__DOT___2139_ = tb_alu_core_top__DOT__u_dut__DOT___1786_;
        tb_alu_core_top__DOT__u_dut__DOT___1787_ = tb_alu_core_top__DOT__u_dut__DOT___1727_;
        tb_alu_core_top__DOT__u_dut__DOT___2042_ = tb_alu_core_top__DOT__u_dut__DOT___1912_;
        tb_alu_core_top__DOT__u_dut__DOT___2167_ = tb_alu_core_top__DOT__u_dut__DOT___1714_;
        tb_alu_core_top__DOT__u_dut__DOT___2163_ = tb_alu_core_top__DOT__u_dut__DOT___1714_;
        tb_alu_core_top__DOT__u_dut__DOT___2031_ = tb_alu_core_top__DOT__u_dut__DOT___1890_;
        tb_alu_core_top__DOT__u_dut__DOT___1891_ = tb_alu_core_top__DOT__u_dut__DOT___1889_;
        tb_alu_core_top__DOT__u_dut__DOT___0137_ = tb_alu_core_top__DOT__u_dut__DOT___4366_;
        tb_alu_core_top__DOT__u_dut__DOT___4150_ = tb_alu_core_top__DOT__u_dut__DOT___4146_;
        tb_alu_core_top__DOT__u_dut__DOT___0143_ = tb_alu_core_top__DOT__u_dut__DOT___4395_;
        tb_alu_core_top__DOT__u_dut__DOT___4122_ = tb_alu_core_top__DOT__u_dut__DOT___4114_;
        tb_alu_core_top__DOT__u_dut__DOT___4403_ = tb_alu_core_top__DOT__u_dut__DOT___4401_;
        tb_alu_core_top__DOT__u_dut__DOT___0327_ = tb_alu_core_top__DOT__u_dut__DOT___4083_;
        tb_alu_core_top__DOT__u_dut__DOT___4251_ = tb_alu_core_top__DOT__u_dut__DOT___4100_;
        tb_alu_core_top__DOT__u_dut__DOT___4372_ = tb_alu_core_top__DOT__u_dut__DOT___4370_;
        tb_alu_core_top__DOT__u_dut__DOT___4240_ = tb_alu_core_top__DOT__u_dut__DOT___4149_;
        tb_alu_core_top__DOT__u_dut__DOT___0321_ = tb_alu_core_top__DOT__u_dut__DOT___4121_;
        tb_alu_core_top__DOT__u_dut__DOT___4367_ = tb_alu_core_top__DOT__u_dut__DOT___4365_;
        tb_alu_core_top__DOT__u_dut__DOT___0144_ = tb_alu_core_top__DOT__u_dut__DOT___4402_;
        tb_alu_core_top__DOT__u_dut__DOT___4396_ = tb_alu_core_top__DOT__u_dut__DOT___4394_;
        tb_alu_core_top__DOT__u_dut__DOT___0138_ = tb_alu_core_top__DOT__u_dut__DOT___4371_;
        tb_alu_core_top__DOT__u_dut__DOT___4084_ = tb_alu_core_top__DOT__u_dut__DOT___4076_;
        tb_alu_core_top__DOT__u_dut__DOT___4157_ = tb_alu_core_top__DOT__u_dut__DOT___4153_;
        tb_alu_core_top__DOT__u_dut__DOT___4138_ = tb_alu_core_top__DOT__u_dut__DOT___4130_;
        tb_alu_core_top__DOT__u_dut__DOT___4101_ = tb_alu_core_top__DOT__u_dut__DOT___4097_;
        tb_alu_core_top__DOT__u_dut__DOT___4406_ = tb_alu_core_top__DOT__u_dut__DOT___4404_;
        tb_alu_core_top__DOT__u_dut__DOT___0127_ = tb_alu_core_top__DOT__u_dut__DOT___4363_;
        tb_alu_core_top__DOT__u_dut__DOT___0131_ = tb_alu_core_top__DOT__u_dut__DOT___4389_;
        tb_alu_core_top__DOT__u_dut__DOT___0326_ = tb_alu_core_top__DOT__u_dut__DOT___4066_;
        tb_alu_core_top__DOT__u_dut__DOT___4256_ = tb_alu_core_top__DOT__u_dut__DOT___4156_;
        tb_alu_core_top__DOT__u_dut__DOT___4376_ = tb_alu_core_top__DOT__u_dut__DOT___4374_;
        tb_alu_core_top__DOT__u_dut__DOT___4250_ = tb_alu_core_top__DOT__u_dut__DOT___4093_;
        tb_alu_core_top__DOT__u_dut__DOT___0652_ = tb_alu_core_top__DOT__u_dut__DOT___0132_;
        tb_alu_core_top__DOT__u_dut__DOT___0133_ = tb_alu_core_top__DOT__u_dut__DOT___4375_;
        tb_alu_core_top__DOT__u_dut__DOT___4094_ = tb_alu_core_top__DOT__u_dut__DOT___4090_;
        tb_alu_core_top__DOT__u_dut__DOT___0332_ = tb_alu_core_top__DOT__u_dut__DOT___4137_;
        tb_alu_core_top__DOT__u_dut__DOT___0323_ = tb_alu_core_top__DOT__u_dut__DOT___4137_;
        tb_alu_core_top__DOT__u_dut__DOT___0185_ = tb_alu_core_top__DOT__u_dut__DOT___4405_;
        tb_alu_core_top__DOT__u_dut__DOT___4381_ = tb_alu_core_top__DOT__u_dut__DOT___4380_;
        tb_alu_core_top__DOT__u_dut__DOT___0286_ = tb_alu_core_top__DOT__u_dut__DOT___4255_;
        tb_alu_core_top__DOT__u_dut__DOT___4364_ = tb_alu_core_top__DOT__u_dut__DOT___4362_;
        tb_alu_core_top__DOT__u_dut__DOT___1781_ = tb_alu_core_top__DOT__u_dut__DOT___1727_;
        tb_alu_core_top__DOT__u_dut__DOT___2038_ = tb_alu_core_top__DOT__u_dut__DOT___1912_;
        tb_alu_core_top__DOT__u_dut__DOT___4227_ = tb_alu_core_top__DOT__u_dut__DOT___4044_;
        tb_alu_core_top__DOT__u_dut__DOT___0191_ = tb_alu_core_top__DOT__u_dut__DOT___0017_;
        tb_alu_core_top__DOT__u_dut__DOT___4246_ = tb_alu_core_top__DOT__u_dut__DOT___4156_;
        tb_alu_core_top__DOT__u_dut__DOT___0180_ = tb_alu_core_top__DOT__u_dut__DOT___4405_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___0353_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 2U) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)
                                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4183_)
                                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4190_)))) 
                                                    & ((~ 
                                                        ((~ 
                                                          (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 2U)) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4196_))) 
                                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                          >> 1U)))));
    tb_alu_core_top__DOT__u_dut__DOT___0176_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 2U) 
                                                      & (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_)
                                                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0030_)
                                                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT___3982_)) 
                                                         | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0170_))))) 
                                                    & ((~ 
                                                        ((~ 
                                                          (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 2U)) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0031_))) 
                                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                          >> 1U)))));
    tb_alu_core_top__DOT__u_dut__DOT___2056_ = (1U 
                                                & (~ 
                                                   (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                      >> 2U) 
                                                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1940_)) 
                                                    & ((~ 
                                                        ((~ 
                                                          ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                           & ((2U 
                                                               & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                               ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1757_)
                                                               : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1764_)))) 
                                                         & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                            >> 2U))) 
                                                       | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_)
                                                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1939_)
                                                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1669_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2635_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4208_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2620_)) 
                                                & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                     >> 2U) 
                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2629_)) 
                                                   & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_)) 
                                                      | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2632_))));
    tb_alu_core_top__DOT__u_dut__DOT___2755_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)
                                                 ? 
                                                ((2U 
                                                  & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                  ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2669_)
                                                  : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2631_))
                                                 : 
                                                (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                   >> 1U) 
                                                  | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2619_)) 
                                                 & ((~ 
                                                     ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2617_)) 
                                                      & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                         >> 1U))) 
                                                    & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4055_) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2624_)))));
    tb_alu_core_top__DOT__u_dut__DOT___3060_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 2U) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2755_))) 
                                                    & ((~ 
                                                        ((~ 
                                                          (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 2U)) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2757_))) 
                                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                          >> 1U)))));
    tb_alu_core_top__DOT__u_dut__DOT___2764_ = (1U 
                                                & (~ 
                                                   (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                      >> 2U) 
                                                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2755_)) 
                                                    & ((~ 
                                                        ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                         & (~ 
                                                            ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2680_) 
                                                             & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2757_)))))) 
                                                       & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_)) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2678_))))));
    tb_alu_core_top__DOT__u_dut__DOT___3230_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4208_) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2674_)) 
                                                      & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 2U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2678_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2686_))))) 
                                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                       >> 1U))));
    tb_alu_core_top__DOT__u_dut__DOT___3072_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 2U) 
                                                      & (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_)
                                                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2766_)
                                                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2614_)) 
                                                         | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                            & ((2U 
                                                                & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2624_)
                                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2685_)))))) 
                                                    & ((~ 
                                                        ((~ 
                                                          (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 2U)) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2767_))) 
                                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                          >> 1U)))));
    tb_alu_core_top__DOT__u_dut__DOT___4002_ = (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 2U) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3989_)) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3991_) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                      | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3999_))));
    tb_alu_core_top__DOT__u_dut__DOT___2021_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1885_)) 
                                                & ((4U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1671_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1890_)));
    tb_alu_core_top__DOT__u_dut__DOT___4069_ = (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 2U) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4058_)) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3991_) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                      | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4066_))));
    tb_alu_core_top__DOT__u_dut__DOT___0125_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4362_)) 
                                                & ((4U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4375_)));
    if (tb_alu_core_top__DOT__u_dut__DOT___4022_) {
        if ((4U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
            tb_alu_core_top__DOT__u_dut__DOT___1695_ 
                = tb_alu_core_top__DOT__u_dut__DOT___1693_;
            tb_alu_core_top__DOT__u_dut__DOT___1909_ 
                = tb_alu_core_top__DOT__u_dut__DOT___1683_;
        } else {
            tb_alu_core_top__DOT__u_dut__DOT___1695_ 
                = tb_alu_core_top__DOT__u_dut__DOT___1690_;
            tb_alu_core_top__DOT__u_dut__DOT___1909_ 
                = tb_alu_core_top__DOT__u_dut__DOT___1896_;
        }
        tb_alu_core_top__DOT__u_dut__DOT___2158_ = 
            (1U & (~ ((4U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1939_)
                       : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1802_))));
        if ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
            tb_alu_core_top__DOT__u_dut__DOT___4103_ 
                = tb_alu_core_top__DOT__u_dut__DOT___4101_;
            tb_alu_core_top__DOT__u_dut__DOT___0434_ 
                = tb_alu_core_top__DOT__u_dut__DOT___4250_;
            tb_alu_core_top__DOT__u_dut__DOT___0135_ 
                = tb_alu_core_top__DOT__u_dut__DOT___0131_;
            tb_alu_core_top__DOT__u_dut__DOT___0541_ 
                = tb_alu_core_top__DOT__u_dut__DOT___0326_;
        } else {
            tb_alu_core_top__DOT__u_dut__DOT___4103_ 
                = tb_alu_core_top__DOT__u_dut__DOT___4094_;
            tb_alu_core_top__DOT__u_dut__DOT___0434_ 
                = tb_alu_core_top__DOT__u_dut__DOT___0332_;
            tb_alu_core_top__DOT__u_dut__DOT___0135_ 
                = tb_alu_core_top__DOT__u_dut__DOT___0133_;
            tb_alu_core_top__DOT__u_dut__DOT___0541_ 
                = tb_alu_core_top__DOT__u_dut__DOT___0185_;
        }
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___1695_ = 
            (((vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 2U) | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1673_)) 
             & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1675_) 
                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1683_))));
        tb_alu_core_top__DOT__u_dut__DOT___1909_ = 
            (((vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 2U) | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1902_)) 
             & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1675_) 
                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1904_))));
        tb_alu_core_top__DOT__u_dut__DOT___2158_ = 
            (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1675_) 
                      & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_) 
                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1762_))) 
                         & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                             >> 2U) | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1797_))))));
        tb_alu_core_top__DOT__u_dut__DOT___4103_ = 
            (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4084_)) 
             & ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4069_)));
        tb_alu_core_top__DOT__u_dut__DOT___0434_ = 
            (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0326_)) 
             & ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0323_)));
        tb_alu_core_top__DOT__u_dut__DOT___0135_ = 
            (((vlSelfRef.tb_alu_core_top__DOT__op_b 
               >> 3U) | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0125_)) 
             & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4024_) 
                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0127_))));
        tb_alu_core_top__DOT__u_dut__DOT___0541_ = 
            (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0131_)) 
             & ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0180_)));
    }
    tb_alu_core_top__DOT__u_dut__DOT___3243_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 2U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2620_)) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2681_) 
                                                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2629_))))) 
                                                    & ((~ 
                                                        ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0045_) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2632_))) 
                                                       & ((~ 
                                                           ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_) 
                                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2766_))) 
                                                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                             >> 1U))))));
    tb_alu_core_top__DOT__u_dut__DOT___2691_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 2U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2674_)) 
                                                      & (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2678_)) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2681_)))) 
                                                    & (((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                        >> 1U) 
                                                       & ((~ 
                                                           ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0045_) 
                                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2686_))) 
                                                          & (~ 
                                                             ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_) 
                                                              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2629_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___1806_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4208_) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1797_)) 
                                                      & ((~ 
                                                          ((~ 
                                                            (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                             >> 2U)) 
                                                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1761_))) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1802_))))) 
                                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                       >> 1U))));
    tb_alu_core_top__DOT__u_dut__DOT___2063_ = (1U 
                                                & (~ 
                                                   (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4208_) 
                                                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1926_)) 
                                                    & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                         >> 2U) 
                                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1928_)) 
                                                       & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_)) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1933_))))));
    tb_alu_core_top__DOT__u_dut__DOT___1937_ = (1U 
                                                & ((~ 
                                                    (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 2U) 
                                                      | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1926_)) 
                                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1753_) 
                                                        & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                           | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1928_))))) 
                                                   & ((~ 
                                                       ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0045_) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1933_))) 
                                                      & (~ 
                                                         ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_) 
                                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1751_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2133_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1693_)) 
                                                & ((4U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1671_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1780_)));
    tb_alu_core_top__DOT__u_dut__DOT___4216_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4208_) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4207_)) 
                                                      & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 2U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4173_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4212_))))) 
                                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                       >> 1U))));
    tb_alu_core_top__DOT__u_dut__DOT___0316_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                        & (~ 
                                                           (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                             | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4173_)) 
                                                            & ((4U 
                                                                & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4207_)))))) 
                                                      & (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0045_)) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4212_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0030_))))) 
                                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                       >> 1U))));
    tb_alu_core_top__DOT__u_dut__DOT___0204_ = (1U 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                     >> 1U)) 
                                                   | ((~ 
                                                       ((~ 
                                                         ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0044_))) 
                                                        & ((~ 
                                                            ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0039_))) 
                                                           & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                              >> 2U)))) 
                                                      & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                          >> 2U) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0034_)))));
    tb_alu_core_top__DOT__u_dut__DOT___0296_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4035_)) 
                                                & ((4U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4226_)));
    tb_alu_core_top__DOT__u_dut__DOT___0014_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0011_)) 
                                                & ((4U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0010_)));
    tb_alu_core_top__DOT__u_dut__DOT___4200_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_)) 
                                                        & (~ 
                                                           ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4183_))))) 
                                                      & ((~ 
                                                          (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 2U)) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4173_)))) 
                                                    & (~ 
                                                       (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                          >> 2U) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4190_)) 
                                                        & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4192_) 
                                                           & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4196_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___0050_ = (1U 
                                                & ((~ 
                                                    ((~ 
                                                      ((~ 
                                                        ((~ 
                                                          (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 2U)) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0034_))) 
                                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_))) 
                                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4192_) 
                                                        & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                            >> 2U) 
                                                           | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0039_))))) 
                                                   & ((~ 
                                                       ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4196_))) 
                                                      & (~ 
                                                         ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0044_) 
                                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0045_))))));
    tb_alu_core_top__DOT__u_dut__DOT___0158_ = (1U 
                                                & ((~ 
                                                    ((~ 
                                                      ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                       & ((~ 
                                                           (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                            >> 2U)) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0151_)))) 
                                                     & (~ 
                                                        ((~ 
                                                          ((~ 
                                                            ((~ 
                                                              (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                               >> 2U)) 
                                                             | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0001_))) 
                                                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_))) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4192_))))) 
                                                   & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 2U) 
                                                      | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0005_))));
    tb_alu_core_top__DOT__u_dut__DOT___0276_ = (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 2U) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4245_)) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3991_) 
                                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                      | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4093_))));
    tb_alu_core_top__DOT__u_dut__DOT___4392_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4389_)) 
                                                & ((4U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4388_)));
    tb_alu_core_top__DOT__u_dut__DOT___3443_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3425_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3435_))));
    tb_alu_core_top__DOT__u_dut__DOT___3457_ = (1U 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3273_) 
                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3283_))) 
                                                   & (~ 
                                                      ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3425_) 
                                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3435_)))));
    tb_alu_core_top__DOT__u_dut__DOT___1771_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 2U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1742_)) 
                                                      & (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3992_) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1751_)) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1753_)))) 
                                                    & (((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                        >> 1U) 
                                                       & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1762_) 
                                                          | ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_)) 
                                                             & (~ 
                                                                ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1765_)))))))));
    if ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3848_ 
            = tb_alu_core_top__DOT__u_dut__DOT___0018_;
        tb_alu_core_top__DOT__u_dut__DOT___0007_ = tb_alu_core_top__DOT__u_dut__DOT___0006_;
        tb_alu_core_top__DOT__u_dut__DOT___1892_ = tb_alu_core_top__DOT__u_dut__DOT___1891_;
        tb_alu_core_top__DOT__u_dut__DOT___0436_ = tb_alu_core_top__DOT__u_dut__DOT___4240_;
        tb_alu_core_top__DOT__u_dut__DOT___0424_ = 
            (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0321_)));
        tb_alu_core_top__DOT__u_dut__DOT___0658_ = 
            (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4372_)));
        tb_alu_core_top__DOT__u_dut__DOT___0145_ = tb_alu_core_top__DOT__u_dut__DOT___0144_;
        tb_alu_core_top__DOT__u_dut__DOT___0662_ = tb_alu_core_top__DOT__u_dut__DOT___4403_;
        tb_alu_core_top__DOT__u_dut__DOT___0139_ = tb_alu_core_top__DOT__u_dut__DOT___0138_;
        tb_alu_core_top__DOT__u_dut__DOT___0759_ = tb_alu_core_top__DOT__u_dut__DOT___4122_;
        tb_alu_core_top__DOT__u_dut__DOT___4158_ = tb_alu_core_top__DOT__u_dut__DOT___4157_;
        tb_alu_core_top__DOT__u_dut__DOT___4140_ = 
            (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4138_)));
        tb_alu_core_top__DOT__u_dut__DOT___0458_ = tb_alu_core_top__DOT__u_dut__DOT___4150_;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4407_ 
            = tb_alu_core_top__DOT__u_dut__DOT___4406_;
        tb_alu_core_top__DOT__u_dut__DOT___0564_ = tb_alu_core_top__DOT__u_dut__DOT___0137_;
        tb_alu_core_top__DOT__u_dut__DOT___0183_ = tb_alu_core_top__DOT__u_dut__DOT___0143_;
        tb_alu_core_top__DOT__u_dut__DOT___0330_ = tb_alu_core_top__DOT__u_dut__DOT___0327_;
        tb_alu_core_top__DOT__u_dut__DOT___4257_ = tb_alu_core_top__DOT__u_dut__DOT___4256_;
        tb_alu_core_top__DOT__u_dut__DOT___4377_ = tb_alu_core_top__DOT__u_dut__DOT___4376_;
        tb_alu_core_top__DOT__u_dut__DOT___4252_ = tb_alu_core_top__DOT__u_dut__DOT___4251_;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1485_ 
            = tb_alu_core_top__DOT__u_dut__DOT___4396_;
        tb_alu_core_top__DOT__u_dut__DOT___0566_ = tb_alu_core_top__DOT__u_dut__DOT___0133_;
        tb_alu_core_top__DOT__u_dut__DOT___0761_ = tb_alu_core_top__DOT__u_dut__DOT___4094_;
        tb_alu_core_top__DOT__u_dut__DOT___0333_ = tb_alu_core_top__DOT__u_dut__DOT___0332_;
        tb_alu_core_top__DOT__u_dut__DOT___0757_ = tb_alu_core_top__DOT__u_dut__DOT___4069_;
        tb_alu_core_top__DOT__u_dut__DOT___0324_ = tb_alu_core_top__DOT__u_dut__DOT___0323_;
        tb_alu_core_top__DOT__u_dut__DOT___0186_ = tb_alu_core_top__DOT__u_dut__DOT___0185_;
        tb_alu_core_top__DOT__u_dut__DOT___0682_ = tb_alu_core_top__DOT__u_dut__DOT___4381_;
        tb_alu_core_top__DOT__u_dut__DOT___0562_ = tb_alu_core_top__DOT__u_dut__DOT___0125_;
        tb_alu_core_top__DOT__u_dut__DOT___0461_ = tb_alu_core_top__DOT__u_dut__DOT___0286_;
        tb_alu_core_top__DOT__u_dut__DOT___0287_ = tb_alu_core_top__DOT__u_dut__DOT___0127_;
        tb_alu_core_top__DOT__u_dut__DOT___0798_ = tb_alu_core_top__DOT__u_dut__DOT___4364_;
        tb_alu_core_top__DOT__u_dut__DOT___4369_ = tb_alu_core_top__DOT__u_dut__DOT___4367_;
        tb_alu_core_top__DOT__u_dut__DOT___4247_ = tb_alu_core_top__DOT__u_dut__DOT___4246_;
        tb_alu_core_top__DOT__u_dut__DOT___0456_ = tb_alu_core_top__DOT__u_dut__DOT___0276_;
        tb_alu_core_top__DOT__u_dut__DOT___0181_ = tb_alu_core_top__DOT__u_dut__DOT___0180_;
        tb_alu_core_top__DOT__u_dut__DOT___0679_ = tb_alu_core_top__DOT__u_dut__DOT___4392_;
    } else {
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3848_ 
            = tb_alu_core_top__DOT__u_dut__DOT___0669_;
        tb_alu_core_top__DOT__u_dut__DOT___0007_ = tb_alu_core_top__DOT__u_dut__DOT___0003_;
        tb_alu_core_top__DOT__u_dut__DOT___1892_ = tb_alu_core_top__DOT__u_dut__DOT___1888_;
        tb_alu_core_top__DOT__u_dut__DOT___0436_ = tb_alu_core_top__DOT__u_dut__DOT___4251_;
        tb_alu_core_top__DOT__u_dut__DOT___0424_ = 
            (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0327_)));
        tb_alu_core_top__DOT__u_dut__DOT___0658_ = 
            (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4367_)));
        tb_alu_core_top__DOT__u_dut__DOT___0145_ = tb_alu_core_top__DOT__u_dut__DOT___0143_;
        tb_alu_core_top__DOT__u_dut__DOT___0662_ = tb_alu_core_top__DOT__u_dut__DOT___4396_;
        tb_alu_core_top__DOT__u_dut__DOT___0139_ = tb_alu_core_top__DOT__u_dut__DOT___0137_;
        tb_alu_core_top__DOT__u_dut__DOT___0759_ = tb_alu_core_top__DOT__u_dut__DOT___4084_;
        tb_alu_core_top__DOT__u_dut__DOT___4158_ = tb_alu_core_top__DOT__u_dut__DOT___4150_;
        tb_alu_core_top__DOT__u_dut__DOT___4140_ = 
            (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4122_)));
        tb_alu_core_top__DOT__u_dut__DOT___0458_ = tb_alu_core_top__DOT__u_dut__DOT___4101_;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4407_ 
            = tb_alu_core_top__DOT__u_dut__DOT___4403_;
        tb_alu_core_top__DOT__u_dut__DOT___0564_ = tb_alu_core_top__DOT__u_dut__DOT___0127_;
        tb_alu_core_top__DOT__u_dut__DOT___0183_ = tb_alu_core_top__DOT__u_dut__DOT___0131_;
        tb_alu_core_top__DOT__u_dut__DOT___0330_ = tb_alu_core_top__DOT__u_dut__DOT___0326_;
        tb_alu_core_top__DOT__u_dut__DOT___4257_ = tb_alu_core_top__DOT__u_dut__DOT___4240_;
        tb_alu_core_top__DOT__u_dut__DOT___4377_ = tb_alu_core_top__DOT__u_dut__DOT___4372_;
        tb_alu_core_top__DOT__u_dut__DOT___4252_ = tb_alu_core_top__DOT__u_dut__DOT___4250_;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1485_ 
            = tb_alu_core_top__DOT__u_dut__DOT___0652_;
        tb_alu_core_top__DOT__u_dut__DOT___0566_ = tb_alu_core_top__DOT__u_dut__DOT___0138_;
        tb_alu_core_top__DOT__u_dut__DOT___0761_ = tb_alu_core_top__DOT__u_dut__DOT___4138_;
        tb_alu_core_top__DOT__u_dut__DOT___0333_ = tb_alu_core_top__DOT__u_dut__DOT___0321_;
        tb_alu_core_top__DOT__u_dut__DOT___0757_ = tb_alu_core_top__DOT__u_dut__DOT___4138_;
        tb_alu_core_top__DOT__u_dut__DOT___0324_ = tb_alu_core_top__DOT__u_dut__DOT___0321_;
        tb_alu_core_top__DOT__u_dut__DOT___0186_ = tb_alu_core_top__DOT__u_dut__DOT___0144_;
        tb_alu_core_top__DOT__u_dut__DOT___0682_ = tb_alu_core_top__DOT__u_dut__DOT___4406_;
        tb_alu_core_top__DOT__u_dut__DOT___0562_ = tb_alu_core_top__DOT__u_dut__DOT___0138_;
        tb_alu_core_top__DOT__u_dut__DOT___0461_ = tb_alu_core_top__DOT__u_dut__DOT___4157_;
        tb_alu_core_top__DOT__u_dut__DOT___0287_ = tb_alu_core_top__DOT__u_dut__DOT___0286_;
        tb_alu_core_top__DOT__u_dut__DOT___0798_ = tb_alu_core_top__DOT__u_dut__DOT___4256_;
        tb_alu_core_top__DOT__u_dut__DOT___4369_ = tb_alu_core_top__DOT__u_dut__DOT___4364_;
        tb_alu_core_top__DOT__u_dut__DOT___4247_ = tb_alu_core_top__DOT__u_dut__DOT___4240_;
        tb_alu_core_top__DOT__u_dut__DOT___0456_ = tb_alu_core_top__DOT__u_dut__DOT___4157_;
        tb_alu_core_top__DOT__u_dut__DOT___0181_ = tb_alu_core_top__DOT__u_dut__DOT___0144_;
        tb_alu_core_top__DOT__u_dut__DOT___0679_ = tb_alu_core_top__DOT__u_dut__DOT___4406_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___0772_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4002_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4228_))) 
                                                    & ((~ 
                                                        ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4036_) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_))) 
                                                       & ((~ 
                                                           ((~ 
                                                             (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                              >> 3U)) 
                                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4018_))) 
                                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))))));
    tb_alu_core_top__DOT__u_dut__DOT___4048_ = (1U 
                                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_)) 
                                                   | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)
                                                       ? 
                                                      ((8U 
                                                        & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4045_)
                                                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4036_))
                                                       : 
                                                      (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4018_)) 
                                                       & ((8U 
                                                           & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4002_))))));
    tb_alu_core_top__DOT__u_dut__DOT___0347_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4228_)) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0338_)) 
                                                      & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 3U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0341_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0343_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___0452_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                        & (~ 
                                                           (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                              >> 3U) 
                                                             | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0338_)) 
                                                            & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4024_) 
                                                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                                  | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0341_))))))) 
                                                      & (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4028_)) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0343_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4231_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___0675_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 3U) 
                                                      & (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_)
                                                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0003_)
                                                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT___3982_)) 
                                                         | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0669_))))) 
                                                    & ((~ 
                                                        ((~ 
                                                          (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 3U)) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0006_))) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_)))));
    tb_alu_core_top__DOT__u_dut__DOT___1717_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 3U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1716_));
    tb_alu_core_top__DOT__u_dut__DOT___2262_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                        & (~ 
                                                           (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                              >> 3U) 
                                                             | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2163_)) 
                                                            & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1697_) 
                                                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                                  | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2165_))))))) 
                                                      & (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4028_)) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2167_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1783_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___2172_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4228_)) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2163_)) 
                                                      & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 3U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2165_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2167_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___2520_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 3U) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1695_))) 
                                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_) 
                                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 3U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1716_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2353_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4228_)) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2021_)) 
                                                      & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 3U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2023_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2031_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___2035_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 3U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2021_)) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1915_) 
                                                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2023_))))) 
                                                    & ((~ 
                                                        ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4028_) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2031_))) 
                                                       & ((~ 
                                                           ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_) 
                                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2027_))) 
                                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2463_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 3U) 
                                                      & ((~ 
                                                          ((~ 
                                                            ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0045_) 
                                                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2030_))) 
                                                           & (~ 
                                                              ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4175_) 
                                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1904_))))) 
                                                         | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_)
                                                             ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1888_)
                                                             : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1669_))))) 
                                                    & ((~ 
                                                        ((~ 
                                                          (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 3U)) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1891_))) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_)))));
    tb_alu_core_top__DOT__u_dut__DOT___4383_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                    & ((8U 
                                                        & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4084_)
                                                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4381_)))));
    tb_alu_core_top__DOT__u_dut__DOT___0656_ = (1U 
                                                & ((~ 
                                                    ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                     & (~ 
                                                        ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4024_) 
                                                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4364_)))))) 
                                                   & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 3U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4376_)) 
                                                      & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0652_)))));
    tb_alu_core_top__DOT__u_dut__DOT___2248_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4228_)) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2133_)) 
                                                      & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 3U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1728_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2139_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___2144_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                        & (~ 
                                                           (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                             | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1728_)) 
                                                            & ((8U 
                                                                & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1671_)
                                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2133_)))))) 
                                                      & (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4028_)) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2139_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2023_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___2512_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                        & (~ 
                                                           (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                              >> 3U) 
                                                             | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1781_)) 
                                                            & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1697_) 
                                                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                                  | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1783_))))))) 
                                                      & (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4028_)) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1787_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1888_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___1792_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4228_)) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1781_)) 
                                                      & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 3U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1783_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1787_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___2046_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4228_)) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2038_)) 
                                                      & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 3U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2027_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2042_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___2342_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 3U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2038_)) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1915_) 
                                                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2027_))))) 
                                                    & ((~ 
                                                        ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                         & ((8U 
                                                             & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                             ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2165_)
                                                             : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2042_)))) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_)))));
    tb_alu_core_top__DOT__u_dut__DOT___2424_ = (1U 
                                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_)) 
                                                   | ((8U 
                                                       & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1909_)
                                                       : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1913_))));
    tb_alu_core_top__DOT__u_dut__DOT___4239_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4228_)) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4227_)) 
                                                      & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 3U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4231_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4235_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___0788_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                        & (~ 
                                                           (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                              >> 3U) 
                                                             | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4227_)) 
                                                            & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4024_) 
                                                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                                  | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4231_))))))) 
                                                      & (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4028_)) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4235_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0003_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___0472_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4228_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0296_))) 
                                                    & ((~ 
                                                        ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0301_))) 
                                                       & ((~ 
                                                           ((~ 
                                                             (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                              >> 3U)) 
                                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4045_))) 
                                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))))));
    tb_alu_core_top__DOT__u_dut__DOT___0307_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 3U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0296_)) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4025_) 
                                                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4045_))))) 
                                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_) 
                                                       & ((~ 
                                                           ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4028_) 
                                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0301_))) 
                                                          & (~ 
                                                             ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_) 
                                                              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0160_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___0198_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4228_)) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0191_)) 
                                                      & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 3U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0164_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0194_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___0558_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                        & (~ 
                                                           (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                             | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0164_)) 
                                                            & ((8U 
                                                                & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                                ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                                : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0191_)))))) 
                                                      & (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4028_)) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0194_)) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0341_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___0027_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 3U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0014_)) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4025_) 
                                                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0018_))))) 
                                                    & ((~ 
                                                        ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4028_) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0023_))) 
                                                       & (~ 
                                                          ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4018_) 
                                                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)))))));
    tb_alu_core_top__DOT__u_dut__DOT___0693_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4228_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0014_))) 
                                                    & ((~ 
                                                        ((~ 
                                                          (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 3U)) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0018_))) 
                                                       & ((~ 
                                                           ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_) 
                                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0023_))) 
                                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))))));
    tb_alu_core_top__DOT__u_dut__DOT___0573_ = (1U 
                                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_)) 
                                                   | ((8U 
                                                       & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0158_)
                                                       : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0160_))));
    tb_alu_core_top__DOT__u_dut__DOT___0168_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 3U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0158_)) 
                                                      & ((~ 
                                                          ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                           & (~ 
                                                              ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4024_) 
                                                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                                  | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0160_)))))) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0164_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___0791_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4250_)) 
                                                & ((8U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___4246_)));
    tb_alu_core_top__DOT__u_dut__DOT___0279_ = (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4101_)) 
                                                & ((8U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3984_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0276_)));
    tb_alu_core_top__DOT__u_dut__DOT___4398_ = (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 3U) 
                                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4392_)) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4396_)));
    tb_alu_core_top__DOT__u_dut__DOT___3282_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3251_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3457_))));
    tb_alu_core_top__DOT__u_dut__DOT___3479_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3207_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3218_))) 
                                                    & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3251_) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3457_)))));
    tb_alu_core_top__DOT__u_dut__DOT___1732_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4037_)) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1728_)) 
                                                      & ((~ 
                                                          ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                           & (~ 
                                                              ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1697_) 
                                                               & (~ 
                                                                  ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_) 
                                                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1717_))))))) 
                                                         & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                             >> 3U) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1695_))))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___1921_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ 
                                                         (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4003_) 
                                                           | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1913_)) 
                                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1915_))) 
                                                        & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                           | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1717_)))) 
                                                      & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                          >> 3U) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1909_)))) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_))));
    tb_alu_core_top__DOT__u_dut__DOT___0425_ = ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 4U) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0424_));
    tb_alu_core_top__DOT__u_dut__DOT___0899_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 4U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0757_)) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4410_) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4106_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0759_))))) 
                                                    & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                       & (~ 
                                                          ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                           & ((0x00000010U 
                                                               & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                               ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0458_)
                                                               : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0761_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___0766_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & (~ 
                                                       (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4248_) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0757_)) 
                                                        & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                             >> 4U) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0759_)) 
                                                           & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0761_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___1579_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 4U) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4103_))) 
                                                    & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 4U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4140_))))));
    tb_alu_core_top__DOT__u_dut__DOT___4164_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & (~ 
                                                       (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                          >> 4U) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4103_)) 
                                                        & ((~ 
                                                            ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                             & (~ 
                                                                ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4105_) 
                                                                 & (~ 
                                                                    ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4106_) 
                                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4140_))))))) 
                                                           & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4158_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___1247_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 4U) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0434_))) 
                                                    & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 4U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0424_))))));
    tb_alu_core_top__DOT__u_dut__DOT___1343_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 4U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0324_)) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4410_) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4106_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0330_))))) 
                                                    & ((~ 
                                                        ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_) 
                                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4252_))) 
                                                       & (~ 
                                                          ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0333_) 
                                                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0895_)))))));
    tb_alu_core_top__DOT__u_dut__DOT___0337_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & (~ 
                                                       (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4248_) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0324_)) 
                                                        & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                             >> 4U) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0330_)) 
                                                           & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0333_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___1192_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 4U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0562_)) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4410_) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4106_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0564_))))) 
                                                    & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                       & (~ 
                                                          ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                           & ((0x00000010U 
                                                               & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                               ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0183_)
                                                               : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0566_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___0571_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & (~ 
                                                       (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4248_) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0562_)) 
                                                        & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                             >> 4U) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0564_)) 
                                                           & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0566_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___1410_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_) 
                                                | ((0x00000010U 
                                                    & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                    ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0135_)
                                                    : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0139_)));
    tb_alu_core_top__DOT__u_dut__DOT___0149_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & (~ 
                                                       (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                          >> 4U) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0135_)) 
                                                        & ((~ 
                                                            ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                             & (~ 
                                                                ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4105_) 
                                                                 & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4106_)) 
                                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0139_)))))) 
                                                           & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0145_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___1072_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 4U) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0656_))) 
                                                    & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                       & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                           >> 4U) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0658_))))));
    tb_alu_core_top__DOT__u_dut__DOT___0667_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & (~ 
                                                       (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0662_)) 
                                                        & ((~ 
                                                            ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                             & (~ 
                                                                ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4105_) 
                                                                 & (~ 
                                                                    ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4106_) 
                                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0658_))))))) 
                                                           & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                               >> 4U) 
                                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0656_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___1491_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 4U) 
                                                      & (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_)
                                                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___4369_)
                                                           : (IData)(tb_alu_core_top__DOT__u_dut__DOT___3982_)) 
                                                         | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1485_))))) 
                                                    & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                       & (~ 
                                                          ((~ 
                                                            (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                             >> 4U)) 
                                                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4377_)))))));
    if ((0x00000010U & vlSelfRef.tb_alu_core_top__DOT__op_b)) {
        tb_alu_core_top__DOT__u_dut__DOT___4378_ = tb_alu_core_top__DOT__u_dut__DOT___4377_;
        tb_alu_core_top__DOT__u_dut__DOT___1334_ = 
            ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)
              ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0287_)
              : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0279_));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___4378_ = tb_alu_core_top__DOT__u_dut__DOT___4369_;
        tb_alu_core_top__DOT__u_dut__DOT___1334_ = tb_alu_core_top__DOT__u_dut__DOT___4158_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___0947_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 4U) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)
                                                          ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0798_)
                                                          : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0791_)))) 
                                                    & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                       & (~ 
                                                          ((~ 
                                                            (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                             >> 4U)) 
                                                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0436_)))))));
    tb_alu_core_top__DOT__u_dut__DOT___0803_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 4U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0791_)) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4410_) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4106_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0436_))))) 
                                                    & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                       & (~ 
                                                          ((~ 
                                                            ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                              >> 4U) 
                                                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0658_))) 
                                                           & (~ 
                                                              ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                               & (~ 
                                                                  ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0798_)))))))))));
    tb_alu_core_top__DOT__u_dut__DOT___1572_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & (~ 
                                                       ((~ 
                                                         ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                          & (~ 
                                                             (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                                >> 4U) 
                                                               | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4247_)) 
                                                              & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4105_) 
                                                                 & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4106_)) 
                                                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4252_))))))) 
                                                        & ((~ 
                                                            ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4257_)) 
                                                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0895_))) 
                                                           & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4369_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___4262_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & (~ 
                                                       (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4248_) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4247_)) 
                                                        & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                             >> 4U) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4252_)) 
                                                           & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4257_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___1257_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 4U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0456_)) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4410_) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4106_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0458_))))) 
                                                    & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                       & ((~ 
                                                           ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0461_) 
                                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0895_))) 
                                                          & (~ 
                                                             ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_) 
                                                              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0564_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___0465_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & (~ 
                                                       (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4248_) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0456_)) 
                                                        & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                             >> 4U) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0458_)) 
                                                           & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0461_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___0292_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 4U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0279_)) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4410_) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4106_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4158_))))) 
                                                    & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                       & (~ 
                                                          ((~ 
                                                            ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                             & (~ 
                                                                ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0287_))))) 
                                                           & ((~ 
                                                               (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                                >> 4U)) 
                                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0139_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___1421_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_) 
                                                | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)
                                                    ? 
                                                   ((0x00000010U 
                                                     & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                     ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0330_)
                                                     : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0186_))
                                                    : 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4105_) 
                                                    & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                         >> 4U) 
                                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0181_)) 
                                                       & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4106_)) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0183_))))));
    tb_alu_core_top__DOT__u_dut__DOT___0190_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & (~ 
                                                       (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4248_) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0181_)) 
                                                        & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                             >> 4U) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0183_)) 
                                                           & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0186_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___1148_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                       >> 4U) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0541_))) 
                                                    & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                       & (~ 
                                                          ((~ 
                                                            (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                             >> 4U)) 
                                                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0145_)))))));
    tb_alu_core_top__DOT__u_dut__DOT___1065_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 4U) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0679_)) 
                                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4410_) 
                                                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4106_)) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0662_))))) 
                                                    & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                       & (~ 
                                                          ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_) 
                                                           & ((0x00000010U 
                                                               & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                               ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0759_)
                                                               : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0682_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___0686_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & (~ 
                                                       (((IData)(tb_alu_core_top__DOT__u_dut__DOT___4248_) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0679_)) 
                                                        & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                             >> 4U) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0662_)) 
                                                           & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0682_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___1501_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & (~ 
                                                       ((~ 
                                                         ((~ 
                                                           ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4025_) 
                                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4398_))) 
                                                          & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4383_) 
                                                             & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                                >> 4U)))) 
                                                        & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                            >> 4U) 
                                                           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4407_)))))));
    tb_alu_core_top__DOT__u_dut__DOT___4413_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                         >> 4U) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4140_))) 
                                                      & (~ 
                                                         ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4383_))))) 
                                                    & (~ 
                                                       (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                          >> 4U) 
                                                         | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4024_) 
                                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4398_))) 
                                                        & ((~ 
                                                            ((~ 
                                                              ((~ 
                                                                (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                                 >> 4U)) 
                                                               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4407_))) 
                                                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_))) 
                                                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4410_)))))));
    if (tb_alu_core_top__DOT__u_dut__DOT___3973_) {
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0051_ 
            = (1U & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0050_));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0028_ 
            = tb_alu_core_top__DOT__u_dut__DOT___0027_;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4414_ 
            = tb_alu_core_top__DOT__u_dut__DOT___4413_;
    } else {
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0051_ 
            = (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0032_)));
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0028_ 
            = tb_alu_core_top__DOT__u_dut__DOT___0007_;
        vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4414_ 
            = tb_alu_core_top__DOT__u_dut__DOT___4378_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___3298_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3479_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3490_))));
    tb_alu_core_top__DOT__u_dut__DOT___3512_ = (1U 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3164_) 
                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3175_))) 
                                                   & (~ 
                                                      ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3479_) 
                                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3490_)))));
    tb_alu_core_top__DOT__u_dut__DOT___0548_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & ((~ 
                                                        ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                          >> 4U) 
                                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0541_))) 
                                                       | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)
                                                           ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0425_)
                                                           : 
                                                          (~ 
                                                           ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4105_) 
                                                            & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4106_)) 
                                                               | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0145_)))))))));
    tb_alu_core_top__DOT__u_dut__DOT___0441_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                                    & (~ 
                                                       ((~ 
                                                         ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4022_)) 
                                                          & (~ 
                                                             ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4105_) 
                                                              & (~ 
                                                                 ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3975_) 
                                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0425_))))))) 
                                                        & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                             >> 4U) 
                                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0434_)) 
                                                           & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4159_)) 
                                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0436_))))))));
    tb_alu_core_top__DOT__u_dut__DOT___2810_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3142_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3512_))));
    tb_alu_core_top__DOT__u_dut__DOT___3534_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3098_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3109_))) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3142_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3512_)));
    tb_alu_core_top__DOT__u_dut__DOT___2828_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3076_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3534_))));
    tb_alu_core_top__DOT__u_dut__DOT___3556_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3032_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3043_))) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3076_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3534_)));
    tb_alu_core_top__DOT__u_dut__DOT___2557_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3010_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3556_))));
    __VdfgRegularize_he50b618e_0_0 = ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2966_) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2977_))) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3010_) 
                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3556_)));
    tb_alu_core_top__DOT__u_dut__DOT___2565_ = (1U 
                                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_)) 
                                                   | ((IData)(__VdfgRegularize_he50b618e_0_0)
                                                       ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2944_)
                                                       : (IData)(tb_alu_core_top__DOT__u_dut__DOT___3589_))));
    tb_alu_core_top__DOT__u_dut__DOT___2573_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(__VdfgRegularize_he50b618e_0_0)) 
                                                    ^ 
                                                    (~ 
                                                     ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2944_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3589_))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3622_ 
        = (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2944_) 
                    & (~ ((~ (IData)(__VdfgRegularize_he50b618e_0_0)) 
                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3589_))))));
    tb_alu_core_top__DOT__u_dut__DOT___3825_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2565_))));
    tb_alu_core_top__DOT__u_dut__DOT___2574_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2573_) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_))));
    tb_alu_core_top__DOT__u_dut__DOT___3666_ = ((~ 
                                                 ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2355_) 
                                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3644_))) 
                                                & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3622_) 
                                                   | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_)));
    tb_alu_core_top__DOT__u_dut__DOT___2391_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3666_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3676_))));
    tb_alu_core_top__DOT__u_dut__DOT___3698_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2823_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2834_))) 
                                                    & (~ 
                                                       ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3666_) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3676_))))));
    tb_alu_core_top__DOT__u_dut__DOT___2400_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3698_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3709_))));
    tb_alu_core_top__DOT__u_dut__DOT___3731_ = (1U 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2780_) 
                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2791_))) 
                                                   & (~ 
                                                      ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3698_) 
                                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3709_)))));
    tb_alu_core_top__DOT__u_dut__DOT___2209_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2758_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3731_))));
    tb_alu_core_top__DOT__u_dut__DOT___3753_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2714_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2725_))) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2758_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3731_)));
    tb_alu_core_top__DOT__u_dut__DOT___2218_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2693_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3753_))));
    tb_alu_core_top__DOT__u_dut__DOT___3771_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2649_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2660_))) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2693_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3753_)));
    tb_alu_core_top__DOT__u_dut__DOT___1987_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2627_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3771_))));
    tb_alu_core_top__DOT__u_dut__DOT___3790_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2583_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2594_))) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2627_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3771_)));
    tb_alu_core_top__DOT__u_dut__DOT___1996_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2561_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3790_))));
    tb_alu_core_top__DOT__u_dut__DOT___3809_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2518_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2529_))) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2561_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3790_)));
    tb_alu_core_top__DOT__u_dut__DOT___1609_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2496_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3809_))));
    tb_alu_core_top__DOT__u_dut__DOT___3831_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2453_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2464_))) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2496_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3809_)));
    tb_alu_core_top__DOT__u_dut__DOT___1620_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2431_)) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3831_))));
    tb_alu_core_top__DOT__u_dut__DOT___1621_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3831_)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2398_)
                                                 : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2409_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3852_ 
        = (1U & (~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2398_)) 
                    & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2431_) 
                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3831_)))));
    tb_alu_core_top__DOT__u_dut__DOT___1624_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1580_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1621_));
    tb_alu_core_top__DOT__u_dut__DOT___1614_ = (1U 
                                                & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1580_)) 
                                                   | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3852_)));
    tb_alu_core_top__DOT__u_dut__DOT___3863_ = (1U 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1580_)
                                                    ? 
                                                   (~ 
                                                    ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2257_) 
                                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1689_) 
                                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2268_))))
                                                    : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3852_)));
    tb_alu_core_top__DOT__u_dut__DOT___1456_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2181_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3863_))));
    tb_alu_core_top__DOT__u_dut__DOT___3875_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2148_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2159_))) 
                                                    & (~ 
                                                       ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2181_) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3863_))))));
    tb_alu_core_top__DOT__u_dut__DOT___1468_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3875_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3876_))));
    tb_alu_core_top__DOT__u_dut__DOT___3878_ = (1U 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2104_) 
                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2115_))) 
                                                   & (~ 
                                                      ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3875_) 
                                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3876_)))));
    tb_alu_core_top__DOT__u_dut__DOT___1305_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2083_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3878_))));
    tb_alu_core_top__DOT__u_dut__DOT___3880_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2039_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2050_))) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2083_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3878_)));
    tb_alu_core_top__DOT__u_dut__DOT___1316_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2017_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3880_))));
    tb_alu_core_top__DOT__u_dut__DOT___3882_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1974_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1985_))) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2017_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3880_)));
    tb_alu_core_top__DOT__u_dut__DOT___1115_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1952_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3882_))));
    tb_alu_core_top__DOT__u_dut__DOT___3884_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1908_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1919_))) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1952_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3882_)));
    tb_alu_core_top__DOT__u_dut__DOT___1124_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1886_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3884_))));
    tb_alu_core_top__DOT__u_dut__DOT___3886_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1842_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1853_))) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1886_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3884_)));
    tb_alu_core_top__DOT__u_dut__DOT___0838_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1821_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3886_))));
    tb_alu_core_top__DOT__u_dut__DOT___3888_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1777_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1788_))) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1821_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3886_)));
    tb_alu_core_top__DOT__u_dut__DOT___0845_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1755_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3888_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3890_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1722_) 
           & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1755_) 
              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3888_)));
    tb_alu_core_top__DOT__u_dut__DOT___0841_ = (1U 
                                                & (~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3890_))));
    tb_alu_core_top__DOT__u_dut__DOT___3894_ = (1U 
                                                & ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_)) 
                                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3890_))) 
                                                   & (~ 
                                                      ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1145_) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3644_)))));
    tb_alu_core_top__DOT__u_dut__DOT___0612_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3894_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3895_))));
    tb_alu_core_top__DOT__u_dut__DOT___3897_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1526_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1536_))) 
                                                    & (~ 
                                                       ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3894_) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3895_))))));
    tb_alu_core_top__DOT__u_dut__DOT___0624_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3897_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3898_))));
    tb_alu_core_top__DOT__u_dut__DOT___3900_ = (1U 
                                                & ((~ 
                                                    ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1482_) 
                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1493_))) 
                                                   & (~ 
                                                      ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3897_) 
                                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3898_)))));
    tb_alu_core_top__DOT__u_dut__DOT___0391_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1450_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3900_))));
    tb_alu_core_top__DOT__u_dut__DOT___3902_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1417_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1428_))) 
                                                    & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1450_)) 
                                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3900_)))));
    tb_alu_core_top__DOT__u_dut__DOT___0396_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3902_) 
                                                    ^ 
                                                    ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1384_) 
                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1395_)))));
    tb_alu_core_top__DOT__u_dut__DOT___3904_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1384_) 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3902_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1395_))));
    tb_alu_core_top__DOT__u_dut__DOT___0094_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1341_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3904_));
    tb_alu_core_top__DOT__u_dut__DOT___3906_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1298_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1308_))) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1341_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3904_)));
    tb_alu_core_top__DOT__u_dut__DOT___0106_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1276_) 
                                                ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3906_));
    tb_alu_core_top__DOT__u_dut__DOT___3908_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1232_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1243_))) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1276_) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3906_)));
    tb_alu_core_top__DOT__u_dut__DOT___3910_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1210_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3908_))));
    __VdfgRegularize_he50b618e_0_1 = ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1113_) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1178_))) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1210_) 
                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3908_)));
    tb_alu_core_top__DOT__u_dut__DOT___3922_ = (1U 
                                                & ((~ (IData)(__VdfgRegularize_he50b618e_0_1)) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3914_)));
    tb_alu_core_top__DOT__u_dut__DOT___3921_ = (1U 
                                                ^ ((IData)(__VdfgRegularize_he50b618e_0_1) 
                                                   ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3918_)));
    if (tb_alu_core_top__DOT__u_dut__DOT___1580_) {
        tb_alu_core_top__DOT__u_dut__DOT___1626_ = tb_alu_core_top__DOT__u_dut__DOT___1620_;
        tb_alu_core_top__DOT__u_dut__DOT___2576_ = 
            (1U & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1620_) 
                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1623_))) 
                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2574_)));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___1626_ = tb_alu_core_top__DOT__u_dut__DOT___3921_;
        tb_alu_core_top__DOT__u_dut__DOT___2576_ = 
            (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3921_)));
    }
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3924_ 
        = ((IData)(__VdfgRegularize_he50b618e_0_1) ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3914_)
            : (IData)(tb_alu_core_top__DOT__u_dut__DOT___3917_));
    tb_alu_core_top__DOT__u_dut__DOT___3919_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(__VdfgRegularize_he50b618e_0_1)) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3918_))));
    tb_alu_core_top__DOT__u_dut__DOT___3662_ = ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3921_)) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3910_) 
                                                   & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0106_)) 
                                                      & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0094_)) 
                                                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0396_) 
                                                            & (~ 
                                                               ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0391_) 
                                                                | (~ 
                                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0624_) 
                                                                    & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0612_) 
                                                                       & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0845_)) 
                                                                          & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0838_) 
                                                                             & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1124_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1115_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1316_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1305_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1468_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1456_) 
                                                                                & (~ 
                                                                                ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1620_) 
                                                                                | (~ 
                                                                                ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1609_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1996_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1987_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2218_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2209_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2400_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2391_) 
                                                                                & (~ 
                                                                                ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2573_) 
                                                                                | (~ 
                                                                                ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2557_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2828_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2810_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3298_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3282_) 
                                                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3434_) 
                                                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3443_))))))))))))))))))))))))))))))))))))));
    tb_alu_core_top__DOT__u_dut__DOT___0516_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0396_) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3924_))));
    tb_alu_core_top__DOT__u_dut__DOT___0730_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0624_) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3924_))));
    tb_alu_core_top__DOT__u_dut__DOT___3926_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3910_) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3924_))));
    tb_alu_core_top__DOT__u_dut__DOT___0096_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0094_)) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3924_))));
    tb_alu_core_top__DOT__u_dut__DOT___0246_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0106_)) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3924_))));
    tb_alu_core_top__DOT__u_dut__DOT___0392_ = (1U 
                                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3924_)) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0391_)));
    tb_alu_core_top__DOT__u_dut__DOT___0613_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0612_) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3924_))));
    tb_alu_core_top__DOT__u_dut__DOT___0852_ = (1U 
                                                & ((~ 
                                                    ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_)) 
                                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3924_))) 
                                                   & (~ 
                                                      ((~ 
                                                        ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_)) 
                                                         | (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0845_)))) 
                                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1733_)))));
    tb_alu_core_top__DOT__u_dut__DOT___1619_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1580_) 
                                                | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3924_));
    __VdfgRegularize_he50b618e_0_2 = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3917_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3919_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3943_ 
        = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3919_) 
           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3914_));
    if (vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_) {
        tb_alu_core_top__DOT__u_dut__DOT___0854_ = 
            (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0845_)));
        tb_alu_core_top__DOT__u_dut__DOT___0843_ = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3890_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___0854_ = 
            (1U & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3921_)));
        tb_alu_core_top__DOT__u_dut__DOT___0843_ = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3943_;
    }
    __VdfgRegularize_he50b618e_0_4 = ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1722_) 
                                          & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0845_)) 
                                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_)))) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0852_));
    tb_alu_core_top__DOT__u_dut__DOT___1625_ = ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1624_)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1619_));
    tb_alu_core_top__DOT__u_dut__DOT___2569_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1619_) 
                                                & ((~ 
                                                    ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1623_) 
                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1621_))) 
                                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2565_)));
    tb_alu_core_top__DOT__u_dut__DOT___0099_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3943_))));
    tb_alu_core_top__DOT__u_dut__DOT___3953_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3943_))));
    tb_alu_core_top__DOT__u_dut__DOT___1618_ = (1U 
                                                & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                                   | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1580_)
                                                       ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3852_)
                                                       : 
                                                      (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3943_)))));
    tb_alu_core_top__DOT__u_dut__DOT___2562_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1580_)) 
                                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3943_))) 
                                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_)
                                                        ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3622_)
                                                        : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1614_)))));
    if (vlSelfRef.tb_alu_core_top__DOT__signed_mode) {
        tb_alu_core_top__DOT__u_dut__DOT___3946_ = 
            (1U & (~ (IData)(__VdfgRegularize_he50b618e_0_2)));
        tb_alu_core_top__DOT__u_dut__DOT___2579_ = 
            ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_) 
             ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2576_));
        tb_alu_core_top__DOT__u_dut__DOT___0859_ = 
            (1U & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0854_)
                       ? (~ (IData)(__VdfgRegularize_he50b618e_0_4))
                       : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0852_))));
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___3946_ = 
            (1U & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3943_)));
        tb_alu_core_top__DOT__u_dut__DOT___2579_ = tb_alu_core_top__DOT__u_dut__DOT___2562_;
        tb_alu_core_top__DOT__u_dut__DOT___0859_ = 
            (1U & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0843_));
    }
    tb_alu_core_top__DOT__u_dut__DOT___1010_ = (1U 
                                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_)) 
                                                   | (~ (IData)(__VdfgRegularize_he50b618e_0_4))));
    tb_alu_core_top__DOT__u_dut__DOT___0856_ = (1U 
                                                & ((~ (IData)(__VdfgRegularize_he50b618e_0_4)) 
                                                   | (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0854_))));
    tb_alu_core_top__DOT__u_dut__DOT___2397_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2391_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1625_))));
    tb_alu_core_top__DOT__u_dut__DOT___1635_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1609_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1625_))));
    tb_alu_core_top__DOT__u_dut__DOT___2478_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2400_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1625_))));
    tb_alu_core_top__DOT__u_dut__DOT___2216_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2209_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1625_))));
    tb_alu_core_top__DOT__u_dut__DOT___1993_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1987_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1625_))));
    tb_alu_core_top__DOT__u_dut__DOT___2107_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1996_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1625_))));
    tb_alu_core_top__DOT__u_dut__DOT___1847_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1620_) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1625_))));
    tb_alu_core_top__DOT__u_dut__DOT___1627_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1625_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1626_));
    tb_alu_core_top__DOT__u_dut__DOT___2577_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_)) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2576_))));
    tb_alu_core_top__DOT__u_dut__DOT___3954_ = (1U 
                                                & (~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_)) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3953_))));
    tb_alu_core_top__DOT__u_dut__DOT___4334_ = (1U 
                                                & (~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3953_) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_))));
    tb_alu_core_top__DOT__u_dut__DOT___3956_ = ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3953_) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_));
    tb_alu_core_top__DOT__u_dut__DOT___2316_ = ((~ 
                                                 ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1618_)) 
                                                  & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2218_)))) 
                                                & ((~ 
                                                    ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2218_) 
                                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_))) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_)));
    tb_alu_core_top__DOT__u_dut__DOT___1630_ = ((~ 
                                                 ((~ 
                                                   ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1625_) 
                                                    ^ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1626_))) 
                                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1618_));
    tb_alu_core_top__DOT__u_dut__DOT___2824_ = ((~ 
                                                 ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2562_) 
                                                  & (~ 
                                                     ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_)) 
                                                      & (~ 
                                                         ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2810_))))))) 
                                                & ((~ 
                                                    ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2810_) 
                                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_))) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_)));
    tb_alu_core_top__DOT__u_dut__DOT___2563_ = ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2562_));
    tb_alu_core_top__DOT__u_dut__DOT___0866_ = (1U 
                                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0843_)));
    tb_alu_core_top__DOT__u_dut__DOT___0869_ = ((~ 
                                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_) 
                                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0843_))) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5536___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0094_)))) 
                     & (~ (((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3954_) 
                                    & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0099_) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0094_))))) 
                                & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0096_) 
                                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3922_))) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_)))) 
                            & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0096_) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                               & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                   | (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0106_))) 
                                  & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_) 
                                     & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                             >> 0x0000001cU) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                        & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                               >> 0x0000001cU) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_)))))))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001cU)
                                      : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 0x0000001cU)))) 
                              & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                                    & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                        ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                           >> 0x0000001cU)
                                        : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001cU))))))))))) 
           & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0149_) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0168_) 
                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0176_) 
                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4201_))))) 
                  & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0190_) 
                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0198_) 
                            & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0204_))))) 
                     & ((~ ((~ (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 0x0000001cU) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_)) 
                                & (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                     >> 0x0000001cU) 
                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4287_)) 
                                   & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                      & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                            & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 0x0000001cU) 
                                               & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                   >> 0x0000001cU) 
                                                  | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_))))))))) 
                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0208_))) 
                        & (((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001cU)) 
                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0224_))) 
                                & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                      & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0224_) 
                                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                         & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                            | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000001cU))))))) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_) 
                               & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 3U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                  & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 4U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_)))))) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0208_) 
                              | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5670___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0106_)))) 
                     & (~ (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_) 
                                & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0246_) 
                                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3922_))) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                                   & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3954_) 
                                         & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0099_) 
                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0106_)))))))) 
                            & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0246_) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                               & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3910_)) 
                                  & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_) 
                                     & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                             >> 0x0000001dU) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                        & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000001dU) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_)))))))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001dU)
                                      : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 0x0000001dU)))) 
                              & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                                    & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                        ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                           >> 0x0000001dU)
                                        : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001dU))))))))))) 
           & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0292_) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0307_) 
                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0316_) 
                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4201_))))) 
                  & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0337_) 
                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0347_) 
                            & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0353_))))) 
                     & ((~ ((~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x0000001dU) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4287_)) 
                                & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 0x0000001dU) 
                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_)) 
                                   & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                      & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                            & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 0x0000001dU) 
                                               & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                   >> 0x0000001dU) 
                                                  | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_))))))))) 
                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0357_))) 
                        & (((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001dU)) 
                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0371_))) 
                                & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0371_) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                      & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                         & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                            | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000001dU))))))) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_) 
                               & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 2U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                  & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 5U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_)))))) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_) 
                              | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0357_))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__flag_sat_comb 
        = (1U & (~ ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3924_) 
                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1010_))) 
                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                    & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1010_))) 
                           & (~ ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                         & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_)) 
                                            | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3890_)))) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_))) 
                                 & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0841_))) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_))))))) 
                       & ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                  & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2562_) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_))))) 
                              & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3825_) 
                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_)))) 
                          & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3924_))) 
                                 & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4334_) 
                                       & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                                 & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3943_)))) 
                                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_))))))) 
                             & ((~ ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1624_)) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                                    & (~ ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3852_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1580_))))) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_))) 
                                          & ((~ ((~ 
                                                  ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1614_))) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_))) 
                                             & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1624_) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0752_)))))))) 
                                & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3825_) 
                                      & (~ ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2565_)) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0752_))) 
                                            & (~ ((~ 
                                                   ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                                    & (~ 
                                                       ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3622_) 
                                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_))))) 
                                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_))))))))))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__flag_n_comb 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3921_)) 
                         & (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)))) 
                     & (~ ((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 0x0000001fU)) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_))) 
                               & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                      >> 0x0000001fU) 
                                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_))))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 0x0000001fU)
                                      : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001fU)))) 
                              & ((~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_2)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                                     & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4334_) 
                                           & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                               | (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3921_))) 
                                              & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4336_) 
                                                 & (~ 
                                                    ((~ (IData)(__VdfgRegularize_he50b618e_0_1)) 
                                                     & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3914_)) 
                                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0872_)))))))))) 
                                 & ((~ ((~ (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3921_)) 
                                             | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4347_)) 
                                            & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_3)) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)))) 
                                        & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3953_) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)))) 
                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_) 
                                       & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                               >> 0x0000001fU) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                          & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                 >> 0x0000001fU) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_)))))))))))))) 
           & ((~ ((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                              >> 0x0000001fU)) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0073_))) 
                      & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                            & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0073_) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                               & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                  | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 0x0000001fU))))))) 
                  & ((~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_) 
                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4414_)) 
                         & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_)) 
                             | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0028_)) 
                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                               & (~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                      >> 1U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0051_))))))) 
                     & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_) 
                        & (((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000001fU)) 
                                    & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                       >> 0x0000001fU))) 
                                & (~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4292_) 
                                       | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000001fU)) 
                                      & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_)) 
                                         & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                >> 0x0000001fU) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4283_)))))))) 
                            & ((~ (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 7U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_)) 
                                   | ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_3)
                                       ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4282_)
                                       : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4270_)))) 
                               & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4347_) 
                                  | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                     & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_3)) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4271_))))))) 
                           & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                              & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4286_) 
                                  | ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001fU)) 
                                     | (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                        >> 0x0000001fU))) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4273_) 
                                    | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 0x0000001fU))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5779___Y 
        = ((~ ((~ ((~ ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3922_) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0392_))) 
                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                           & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3956_) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0391_) 
                                        | (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)))) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4334_) 
                                    & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0391_) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)))))))) 
                       & (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                   ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000001aU)
                                   : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                      >> 0x0000001aU)))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_) 
                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0392_))) 
                              & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000001aU) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                 & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0396_))))) 
                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 0x0000001aU) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                             & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000001aU)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000001aU)))))))) 
                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))) 
               & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                  & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0391_)))))) 
           & ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                      & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0441_) 
                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0452_) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0353_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))))) 
                            & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0465_) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0316_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0472_)))) 
                               | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3971_)))))) 
                  & ((~ ((~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000001aU) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4287_)) 
                             & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 0x0000001aU) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_)) 
                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                   & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                         & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                             >> 0x0000001aU) 
                                            & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                >> 0x0000001aU) 
                                               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_))))))))) 
                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0478_))) 
                     & (((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 0x0000001aU)) 
                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0491_))) 
                             & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0491_) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                      & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                         | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000001aU))))))) 
                         & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_) 
                            & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 5U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                               & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 2U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_)))))) 
                        & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_) 
                           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0478_)))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    tb_alu_core_top__DOT__u_dut__DOT___3957_ = ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_) 
                                                | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3956_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7505___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2218_))) 
                     & (~ (((~ (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)) 
                                 | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0818_)) 
                                & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000000bU) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0850_) 
                                      | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_))))) 
                            & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2316_))) 
                               & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1987_)) 
                                  & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_) 
                                     & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                             >> 0x0000000bU) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                        & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                               >> 0x0000000bU) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_)))))))) 
                           & ((~ (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)) 
                                   | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0850_)) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                      >> 0x0000000bU) 
                                     & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0818_) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_))))) 
                              & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2218_) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1625_))) 
                                    & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_)) 
                                          & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1627_) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2316_)))))))))))))) 
           & ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                      & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1148_) 
                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2342_) 
                                   & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2063_) 
                                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                             >> 1U))) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))))) 
                            & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2353_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1192_) 
                                     & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                                        & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2056_) 
                                              & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                 >> 1U))))))))))) 
                  & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                 >> 0x0000000bU)) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))) 
                         & (~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                 >> 0x0000000bU) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)) 
                               & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000000bU) 
                                   | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                       >> 0x0000000bU) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_))) 
                                  & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                     & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                           & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                               & vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                              >> 0x0000000bU))))))))) 
                     & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2372_) 
                                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                             | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 0x0000000bU)))) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))))) 
                            & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000000bU) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2372_)))) 
                        & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000014U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0062_) 
                              & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000013U) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                                 & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000bU) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4317_)))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7580___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2391_))) 
                     & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)
                                   ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                      >> 8U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 8U)))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 8U) : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                   >> 8U)))) 
                              & ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2397_) 
                                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1627_))) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                                     & ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1618_)) 
                                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                               | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2391_)))) 
                                        & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2391_) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_))) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_))))) 
                                 & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2397_) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                                    & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2400_)) 
                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_) 
                                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 8U) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                    >> 8U) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))))))))))))))) 
           & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2424_) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1065_) 
                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                            & (~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                   >> 1U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1937_))))))) 
                  & (~ ((~ ((~ ((~ ((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                >> 8U)) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))) 
                                        & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_) 
                                              & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                                 & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                    >> 8U)))))) 
                                    & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 8U) | 
                                          ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2438_) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2434_)))))) 
                                & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2438_) 
                                          | ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 8U))) 
                                             | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4317_)))) 
                                      & ((0x00000100U 
                                          & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                          ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)
                                          : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)))))) 
                            & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000010U) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                               & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 0x00000017U) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0062_))))) 
                        | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1072_) 
                           & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2463_) 
                              & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4201_) 
                                 & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                        >> 1U)) | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1942_))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7000___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1609_))) 
                     & (~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                >> 0x0000000eU) & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)
                                                    ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_)
                                                    : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_)))) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 0x0000000eU) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)
                                      ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_)
                                      : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_)))) 
                              & ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1635_) 
                                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1627_))) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                                     & ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1618_)) 
                                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                               | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1609_)))) 
                                        & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1609_) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_))) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_))))) 
                                 & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1635_) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                                    & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1620_) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_))) 
                                       & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000000eU) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 0x0000000eU) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))))))))))))) 
           & ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                      & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1732_) 
                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1579_) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1771_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))))) 
                            & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1572_) 
                                  & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1792_) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1806_))))))))) 
                  & ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                             & (~ ((~ (((0x00004000U 
                                         & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                         ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)
                                         : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)) 
                                       & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1814_) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                             & (~ (
                                                   (~ 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000eU)) 
                                                   | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4317_))))))) 
                                   & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_) 
                                         & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 0x0000000eU)) 
                                            & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                               >> 0x0000000eU)))))))) 
                         & (~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                    | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                   >> 0x0000000eU)) 
                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))))) 
                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1814_) 
                         | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                               | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 0x0000000eU)))) 
                        & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0062_) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 0x00000016U) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                              & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 0x00000011U) 
                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7658___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2400_))) 
                     & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)
                                   ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                      >> 9U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 9U)))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 9U) : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                   >> 9U)))) 
                              & ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2478_) 
                                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1627_))) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                                     & ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1618_)) 
                                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                               | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2400_)))) 
                                        & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2400_) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_))) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_))))) 
                                 & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2478_) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                                    & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2209_)) 
                                       & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 9U) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 9U) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))))))))))))) 
           & ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                      & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0947_) 
                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2512_) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1806_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))))) 
                            & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0899_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2520_) 
                                     & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1771_))))))))) 
                  & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                 >> 9U)) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))) 
                         & (~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                 >> 9U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)) 
                               & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 9U) | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                               >> 9U) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_))) 
                                  & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                     & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                           & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                               & vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                              >> 9U))))))))) 
                     & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2538_) 
                                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                             | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 9U)))) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))))) 
                            & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 9U) | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2538_)))) 
                        & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0062_) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 0x00000016U) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                              & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000011U) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                                 & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 9U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4317_)))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7422___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2209_))) 
                     & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)
                                   ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                      >> 0x0000000aU)
                                   : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000000aU)))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000000aU)
                                      : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 0x0000000aU)))) 
                              & ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2216_) 
                                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1627_))) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                                     & ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1618_)) 
                                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                               | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2209_)))) 
                                        & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2209_) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_))) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_))))) 
                                 & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2216_) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                                    & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2218_)) 
                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_) 
                                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 0x0000000aU) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                    >> 0x0000000aU) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))))))))))))))) 
           & ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                      & (~ ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1257_) 
                                   & ((~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                           >> 1U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2158_))) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2248_))))) 
                            & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1247_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2262_) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_) 
                                        & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                               >> 1U)) 
                                           | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2150_)))))))))) 
                  & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                 >> 0x0000000aU)) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))) 
                         & (~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                 >> 0x0000000aU) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)) 
                               & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000000aU) 
                                   | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                       >> 0x0000000aU) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_))) 
                                  & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                     & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                           & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                               & vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                              >> 0x0000000aU))))))))) 
                     & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2282_) 
                                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                             | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 0x0000000aU)))) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))))) 
                            & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000000aU) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2282_)))) 
                        & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0062_) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 0x00000012U) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                              & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000015U) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                 & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000aU) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4317_)))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7239___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1987_))) 
                     & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)
                                   ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                      >> 0x0000000cU)
                                   : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000000cU)))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000000cU)
                                      : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 0x0000000cU)))) 
                              & ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1993_) 
                                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1627_))) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                                     & ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1618_)) 
                                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                               | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1987_)))) 
                                        & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1987_) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_))) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_))))) 
                                 & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1993_) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                                    & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1996_)) 
                                       & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000000cU) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 0x0000000cU) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))))))))))))) 
           & ((~ ((~ ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                          & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2046_) 
                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1421_))))) 
                      & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2035_) 
                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1410_))) 
                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))) 
                         & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                            & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2063_) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0641_))) 
                               & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2056_) 
                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4217_)))))))) 
                  & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                 >> 0x0000000cU)) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))) 
                         & (~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                 >> 0x0000000cU) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)) 
                               & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000000cU) 
                                   | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                       >> 0x0000000cU) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_))) 
                                  & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                     & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                           & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                               & vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                              >> 0x0000000cU))))))))) 
                     & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2082_) 
                                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                             | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 0x0000000cU)))) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))))) 
                            & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000000cU) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2082_)))) 
                        & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0062_) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 0x00000013U) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                              & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000014U) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                                 & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000cU) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4317_)))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7338___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1996_))) 
                     & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)
                                   ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                      >> 0x0000000dU)
                                   : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000000dU)))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000000dU)
                                      : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 0x0000000dU)))) 
                              & ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2107_) 
                                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1627_))) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                                     & ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1618_)) 
                                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                               | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1996_)))) 
                                        & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1996_) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_))) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_))))) 
                                 & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2107_) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                                    & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1609_)) 
                                       & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x0000000dU) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 0x0000000dU) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))))))))))))) 
           & ((~ ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2144_) 
                              & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_) 
                                 | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1334_)))) 
                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))) 
                      & ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                             & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2172_) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1343_) 
                                      | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)))))) 
                         & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                            & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4217_) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2158_))) 
                               & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0641_)) 
                                  | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2150_))))))) 
                  & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                 >> 0x0000000dU)) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))) 
                         & (~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                 >> 0x0000000dU) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)) 
                               & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000000dU) 
                                   | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                       >> 0x0000000dU) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_))) 
                                  & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                     & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                           & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                               & vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                              >> 0x0000000dU))))))))) 
                     & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2190_) 
                                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                             | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 0x0000000dU)))) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))))) 
                            & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000000dU) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2190_)))) 
                        & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0062_) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 0x00000015U) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                              & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000012U) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                 & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000dU) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4317_)))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7134___Y 
        = ((~ ((~ ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                           & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)
                               ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 0x0000000fU) : 
                              (vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000000fU)))) & 
                       ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                            & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1630_)
                                ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                   >> 0x0000000fU) : 
                               (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000000fU)))) 
                        & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1847_) 
                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1625_) 
                                         | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1580_)
                                             ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___1620_)
                                             : (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3921_))))))) 
                               & ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1618_)) 
                                      & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1620_) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_))))) 
                                  & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_)) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1620_)))))) 
                           & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1847_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1619_))) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                              & ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1456_))) 
                                     & (((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1614_)) 
                                        & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1620_) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1866_))) 
                                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1580_) 
                                                  & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1861_)) 
                                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))))) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_))))) 
                                 & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000000fU) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                    & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                           >> 0x0000000fU) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_)))))))))) 
                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))) 
               & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                  & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1620_)))))) 
           & ((~ (((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                           & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1861_)) 
                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4271_))))) 
                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1866_))) 
                   & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4282_) 
                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1861_))) 
                      & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4286_) 
                         | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1958_)))) 
                  & ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1501_) 
                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1921_))) 
                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3971_))) 
                         & ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                                & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1491_) 
                                      & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_)) 
                                         | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1892_)))))) 
                            & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4217_) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1937_))) 
                               & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                                  & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0641_)) 
                                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1942_))))))) 
                     & (((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 0x0000000fU)) 
                                 & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                    >> 0x0000000fU))) 
                             & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_)) 
                                   & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4283_) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1958_))) 
                                      & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4291_) 
                                         | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000000fU))))))) 
                         & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x00000010U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                            & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000017U) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4319_)))) 
                        & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                   & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1948_) 
                                             & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                                | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                   >> 0x0000000fU)))) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))))) 
                               & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 0x0000000fU) 
                                  | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1948_)))) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_) 
                              & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1861_)) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4270_))) 
                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4273_) 
                                    | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 0x0000000fU))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    tb_alu_core_top__DOT__u_dut__DOT___3373_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3298_) 
                                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_))) 
                                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_))) 
                                                    | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2563_) 
                                                       & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3298_))))));
    tb_alu_core_top__DOT__u_dut__DOT___3292_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3282_) 
                                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_))) 
                                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_))) 
                                                    | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2563_) 
                                                       & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3282_))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7788___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2557_))) 
                     & (~ (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2579_)
                                    ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                       >> 6U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                 >> 6U)))) 
                            & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2557_) 
                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_))) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                               & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2573_) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_))) 
                                  & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_) 
                                     & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                             >> 6U) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                        & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                               >> 6U) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_)))))))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2579_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 6U) : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                   >> 6U)))) 
                              & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                        & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_)
                                            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2557_)
                                            : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2576_)))) 
                                    & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2563_) 
                                           & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2557_)))) 
                                       & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2557_) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_))) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_)))))))))))) 
           & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0803_) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2512_) 
                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                            & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                   >> 1U)) | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2635_)))))) 
                  & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0766_) 
                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2520_) 
                            & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2691_) 
                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4201_))))) 
                     & ((~ ((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                        >> 6U)) & (~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 6U) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2642_))))) 
                                & ((0x00000040U & vlSelfRef.tb_alu_core_top__DOT__op_a)
                                    ? ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                       & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                              >> 6U)) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2645_)))
                                    : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4275_)))) 
                            & (~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                       | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                      >> 6U)) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))))) 
                        & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                   & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2654_) 
                                             & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                                | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                   >> 6U)))) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))))) 
                               & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 6U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2654_)))) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 0x0000001eU) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                              & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000019U) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8321___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2828_))) 
                     & (~ (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2579_)
                                    ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                       >> 5U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                 >> 5U)))) 
                            & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2828_) 
                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_))) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                               & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2557_)) 
                                  & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 5U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                     & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                             >> 5U) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)))))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2579_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 5U) : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                   >> 5U)))) 
                              & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                        & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_)
                                            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2828_)
                                            : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2576_)))) 
                                    & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2563_) 
                                           & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2828_)))) 
                                       & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2828_) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_))) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_)))))))))))) 
           & ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                      & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0441_) 
                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2262_) 
                                   & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3230_))))) 
                            & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0465_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2248_) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3243_) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))))))))) 
                  & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2843_) 
                         & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3049_) 
                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3050_)))) 
                     & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                     | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                    >> 5U)) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))) 
                            & (~ ((~ ((~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                           & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3252_)) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_)))) 
                                          & ((0x00000020U 
                                              & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                              ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2645_)
                                              : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2642_)))) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 5U))) & 
                                  ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                   & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 5U) | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 5U) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_)))))))) 
                        & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3267_) 
                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3101_))) 
                           & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 5U))) & 
                                  ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0815_) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3252_)))) 
                              & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000001dU) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                                 & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001aU) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7890___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                             & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2579_)
                                 ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                    >> 7U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                              >> 7U)))) 
                         & ((~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  >> 7U) | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2579_)) 
                                & ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 7U)) 
                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2579_))) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_)))) 
                            & ((~ (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                    | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_)
                                        ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___2573_)
                                        : ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2574_) 
                                           & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_)) 
                                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2576_)))))) 
                                   & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2573_) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_))) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2563_))) 
                                      & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_) 
                                         & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_)) 
                                            | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2573_)))))) 
                               & ((~ (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_)) 
                                       | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2573_)) 
                                      & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_) 
                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2565_)))) 
                                  & ((~ ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                 >> 1U)) 
                                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2391_))) 
                                         & ((~ ((~ 
                                                 ((~ 
                                                   ((~ 
                                                     ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2573_) 
                                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2721_))) 
                                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2723_) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)))) 
                                                  & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3622_) 
                                                     | (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)))) 
                                                & ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                   >> 1U))) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)))) 
                                     & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_) 
                                        & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                >> 7U) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                           & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 7U) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))))))))))) 
                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2573_) 
                        | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)))))) 
           & ((~ ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0686_) 
                              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2424_))) 
                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3971_))) 
                      & ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                             & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0667_) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2463_))))) 
                         & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2764_) 
                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4217_))) 
                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                               & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0641_)) 
                                  | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2768_))))))) 
                  & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                             & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 7U))) & (~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4292_) 
                                                | (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                   >> 7U)) 
                                               & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4273_) 
                                                  & (~ 
                                                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0815_) 
                                                      & (~ 
                                                         ((~ 
                                                           (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                            >> 7U)) 
                                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2776_)))))))))) 
                     & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                     >> 7U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4285_))) 
                                & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2641_) 
                                   & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2776_) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_)))))) 
                            & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 7U))) & ((~ ((~ (
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                                   & ((~ 
                                                       ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2723_) 
                                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4271_))) 
                                                      & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4286_) 
                                                         | (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                            >> 7U))))) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2721_))) 
                                           & (((~ (
                                                   (~ 
                                                    ((~ 
                                                      (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 7U)) 
                                                     & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                        >> 7U))) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_))) 
                                               & ((~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x00000018U) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_))) 
                                              & ((~ 
                                                  ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2723_) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4270_))) 
                                                 & (~ 
                                                    ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                      >> 0x0000001fU) 
                                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_)))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8764___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3443_))) 
                     & (~ (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2579_)
                                    ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                       >> 1U) : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                 >> 1U)))) 
                            & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3443_) 
                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_))) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                               & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3282_)) 
                                  & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 1U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                     & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                             >> 1U) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)))))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2579_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 1U) : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                   >> 1U)))) 
                              & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                        & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_)
                                            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3443_)
                                            : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2576_)))) 
                                    & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2563_) 
                                           & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3443_)))) 
                                       & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3443_) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_))) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_)))))))))))) 
           & ((~ (((~ ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3145_) 
                               & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3148_) 
                                     & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3155_) 
                                           & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3158_) 
                                                 & (~ 
                                                    ((~ 
                                                      ((~ 
                                                        ((~ 
                                                          ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3128_)) 
                                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3133_))) 
                                                         & (~ 
                                                            ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3139_)) 
                                                             | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3123_))))) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3118_))) 
                                                     & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3105_) 
                                                        & (~ 
                                                           ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3110_) 
                                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3113_)))))))))))))) 
                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3187_))) 
                       & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3165_) 
                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3178_))) 
                          & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3173_) 
                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3101_))))) 
                   & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2843_) 
                         & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3028_) 
                            ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3029_))))) 
                  & ((~ ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                             & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4164_) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1732_))))) 
                         & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2691_) 
                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4219_))) 
                                & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4201_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2635_))))) 
                            & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4262_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1792_))) 
                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3971_)))))) 
                     & ((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 1U)) & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3738_) 
                                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0815_) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3735_)))) 
                                               & ((2U 
                                                   & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                   ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4275_)
                                                   : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))))) 
                            & (~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 1U)) & 
                                      (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)))) 
                                  & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3738_) 
                                        | (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                                  & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                     >> 1U))) 
                                              & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                                 & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 1U)))))))))) 
                        & (((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 1U)) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2641_)) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 0x00000019U) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                              & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000001eU) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__result_comb__BRA__0__KET__ 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3434_))) 
                     & (~ (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2579_)
                                    ? vlSelfRef.tb_alu_core_top__DOT__op_b
                                    : vlSelfRef.tb_alu_core_top__DOT__op_a))) 
                            & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3434_) 
                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_))) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                               & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3443_)) 
                                  & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                     & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)))))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2579_)
                                      ? vlSelfRef.tb_alu_core_top__DOT__op_a
                                      : vlSelfRef.tb_alu_core_top__DOT__op_b))) 
                              & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                        & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_)
                                            ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___3434_)
                                            : (IData)(tb_alu_core_top__DOT__u_dut__DOT___2576_)))) 
                                    & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2563_) 
                                           & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1003_)) 
                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3434_)))) 
                                       & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3434_) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3951_))) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3959_)))))))))))) 
           & ((~ ((~ ((~ ((~ (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3662_)) 
                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0861_)) 
                              | ((IData)(__VdfgRegularize_he50b618e_0_2)
                                  ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_)
                                  : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0971_)))) 
                          & (~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0666_) 
                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3662_)) 
                                | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3943_)
                                    ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_)
                                    : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3928_)))))) 
                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0611_))) 
                  & ((~ ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                             & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1921_) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4413_) 
                                      | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)))))) 
                         & (((IData)(tb_alu_core_top__DOT__u_dut__DOT___1344_) 
                             | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4378_)) 
                            & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2764_) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0641_))) 
                               & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                                  & (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_) 
                                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3971_))) 
                                      | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1892_)) 
                                     & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4217_)) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2768_)))))))) 
                     & (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2843_) 
                             & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3026_) 
                                | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3027_)))) 
                         | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3028_)) 
                        & ((~ ((~ ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3103_) 
                                           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3140_))) 
                                       & ((~ ((~ ((~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ 
                                                         ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3115_) 
                                                          | ((~ 
                                                              ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3128_)) 
                                                               & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3129_) 
                                                                  | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3130_)) 
                                                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3134_))))) 
                                                             & (~ 
                                                                ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3119_) 
                                                                 | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3121_)) 
                                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3124_))))))) 
                                                        | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3114_))) 
                                                      | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3112_))) 
                                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3111_))) 
                                                  | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3107_))) 
                                              | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3106_))) 
                                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3104_)))) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3188_))) 
                               & ((~ ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3149_) 
                                              & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3151_) 
                                                 | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3152_)) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3157_))))) 
                                          & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3141_) 
                                                | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3143_)) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3146_)))))) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3187_))) 
                                  & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3178_) 
                                         & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3161_) 
                                            | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3162_)) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3166_))))) 
                                     & (~ ((~ ((~ (
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3171_)) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3174_))) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3101_))) 
                                           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3170_))))))) 
                           & ((~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0688_) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_)) 
                                  & ((0x00000010U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                      ? ((4U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                          ? ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                              ? (~ 
                                                 (((~ 
                                                    ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0221_) 
                                                     & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 0x0000001cU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 0x0000001fU) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0070_)))) 
                                                  & ((~ 
                                                      ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 0x0000001dU) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0368_))) 
                                                     & (~ 
                                                        ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                          >> 0x0000001eU) 
                                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4299_))))))
                                              : (~ 
                                                 (((~ 
                                                    ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                      >> 0x00000017U) 
                                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0070_))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0221_) 
                                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                          >> 0x00000014U)))) 
                                                  & ((~ 
                                                      ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 0x00000015U) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0368_))) 
                                                     & (~ 
                                                        ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                          >> 0x00000016U) 
                                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4299_)))))))
                                          : ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                              ? (~ 
                                                 (((~ 
                                                    ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                      >> 0x0000001aU) 
                                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4299_))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 0x00000019U) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0368_)))) 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0221_) 
                                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                          >> 0x00000018U))) 
                                                     & (~ 
                                                        ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                          >> 0x0000001bU) 
                                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0070_))))))
                                              : (~ 
                                                 (((~ 
                                                    ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                      >> 0x00000012U) 
                                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4299_))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 0x00000011U) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0368_)))) 
                                                  & ((~ 
                                                      ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0221_) 
                                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                          >> 0x00000010U))) 
                                                     & (~ 
                                                        ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                          >> 0x00000013U) 
                                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0070_))))))))
                                      : ((4U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                          ? ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                              ? (~ 
                                                 (((~ 
                                                    ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0221_) 
                                                     & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 0x0000000cU))) 
                                                   & (~ 
                                                      ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 0x0000000fU) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0070_)))) 
                                                  & ((~ 
                                                      ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 0x0000000eU) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4299_))) 
                                                     & (~ 
                                                        ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                          >> 0x0000000dU) 
                                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0368_))))))
                                              : (~ 
                                                 (((~ 
                                                    ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                      >> 7U) 
                                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0070_))) 
                                                   & (~ 
                                                      ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0221_) 
                                                       & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                          >> 4U)))) 
                                                  & ((~ 
                                                      ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                        >> 6U) 
                                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4299_))) 
                                                     & (~ 
                                                        ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                          >> 5U) 
                                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0368_)))))))
                                          : ((~ (((~ 
                                                   ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 0x0000000bU) 
                                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0070_))) 
                                                  & (~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 0x0000000aU) 
                                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4299_)))) 
                                                 & ((~ 
                                                     ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 9U) 
                                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0368_))) 
                                                    & ((~ 
                                                        ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0221_) 
                                                         & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                            >> 8U))) 
                                                       & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                          >> 3U))))) 
                                             & (~ (
                                                   ((~ 
                                                     (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                      >> 3U)) 
                                                    & (~ 
                                                       ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                         >> 2U) 
                                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4299_)))) 
                                                   & ((~ 
                                                       ((~ 
                                                         (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                          >> 1U)) 
                                                        & ((1U 
                                                            & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                            ? 
                                                           (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                            >> 1U)
                                                            : vlSelfRef.tb_alu_core_top__DOT__op_a))) 
                                                      & (~ 
                                                         ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                           >> 3U) 
                                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0070_))))))))))) 
                              & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4273_) 
                                      & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4292_) 
                                         | vlSelfRef.tb_alu_core_top__DOT__op_b))) 
                                  & (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4272_) 
                                      | (~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                & vlSelfRef.tb_alu_core_top__DOT__op_a)) 
                                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4270_) 
                                               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3522_))))) 
                                     & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                             >> 0x00000018U) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                                        & (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3522_))) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                   >> 0x0000001fU) 
                                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                              & (~ 
                                                 ((~ vlSelfRef.tb_alu_core_top__DOT__op_b) 
                                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_)))))))) 
                                 & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                            & (~ ((~ 
                                                   ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3538_) 
                                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                                       | vlSelfRef.tb_alu_core_top__DOT__op_a))) 
                                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))))) 
                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3538_)))) 
                                    & (~ ((~ (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_)) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2641_)) 
                                              & ((1U 
                                                  & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                  ? 
                                                 (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4285_))
                                                  : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4286_)))) 
                                          & vlSelfRef.tb_alu_core_top__DOT__op_a)))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    if (tb_alu_core_top__DOT__u_dut__DOT___2579_) {
        tb_alu_core_top__DOT__u_dut__DOT___2813_ = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0850_;
        tb_alu_core_top__DOT__u_dut__DOT___2815_ = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0818_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___2813_ = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0818_;
        tb_alu_core_top__DOT__u_dut__DOT___2815_ = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0850_;
    }
    tb_alu_core_top__DOT__u_dut__DOT___1543_ = (1U 
                                                & (~ 
                                                   ((~ 
                                                     ((~ 
                                                       ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1468_))) 
                                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0869_))) 
                                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0866_))));
    tb_alu_core_top__DOT__u_dut__DOT___1390_ = ((~ 
                                                 ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0866_) 
                                                  & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1316_)))) 
                                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0869_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6420___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1115_))) 
                     & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0859_)
                                   ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000014U)
                                   : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                      >> 0x00000014U)))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0859_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 0x00000014U)
                                      : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000014U)))) 
                              & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                         & ((IData)(__VdfgRegularize_he50b618e_0_4)
                                             ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0854_)
                                             : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1115_)))) 
                                     & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0866_) 
                                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1115_)))) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0869_)))) 
                                 & ((~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_4)) 
                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1115_))) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                                    & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1124_)) 
                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_) 
                                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 0x00000014U) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                    >> 0x00000014U) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))))))))))))))) 
           & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0558_) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1148_) 
                         & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1152_))))) 
                  & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4201_) 
                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0573_) 
                            & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1192_) 
                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1201_))))) 
                     & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                     | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                    >> 0x00000014U)) 
                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))) 
                            & (~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                    >> 0x00000014U) 
                                   | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)) 
                                  & ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                             >> 0x00000014U)) 
                                         & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                >> 0x00000014U) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_))))) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                        & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                              & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  & vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                                 >> 0x00000014U))))))))) 
                        & ((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 0x00000014U)) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1170_))) 
                               & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                     & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1170_) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                        & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                           | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                              >> 0x00000014U))))))) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_) 
                              & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000000bU) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                 & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000cU) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_)))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6509___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1124_))) 
                     & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0859_)
                                   ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000015U)
                                   : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                      >> 0x00000015U)))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0859_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 0x00000015U)
                                      : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000015U)))) 
                              & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                         & ((IData)(__VdfgRegularize_he50b618e_0_4)
                                             ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0854_)
                                             : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1124_)))) 
                                     & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0866_) 
                                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1124_)))) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0869_)))) 
                                 & ((~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_4)) 
                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1124_))) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                                    & (((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                             >> 0x00000015U) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                        & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                >> 0x00000015U) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))) 
                                       & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                          | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0838_)))))))))))) 
           & ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                      & (~ ((~ (((IData)(tb_alu_core_top__DOT__u_dut__DOT___0452_) 
                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1241_)) 
                                & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1247_)))) 
                            & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1257_) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0472_) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1267_))))))))) 
                  & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                  | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                 >> 0x00000015U)) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))) 
                         & (~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                 >> 0x00000015U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)) 
                               & ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000015U)) 
                                      & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                             >> 0x00000015U) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_))))) 
                                  & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                     & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                           & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                               & vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                              >> 0x00000015U))))))))) 
                     & ((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000015U)) 
                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1289_))) 
                            & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1289_) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                  & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                     & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                        | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000015U))))))) 
                        & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 0x0000000aU) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                              & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 0x0000000dU) 
                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6334___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0845_)))) 
                     & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0859_)
                                   ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x00000017U)
                                   : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                      >> 0x00000017U)))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0859_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 0x00000017U)
                                      : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000017U)))) 
                              & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                         & ((IData)(__VdfgRegularize_he50b618e_0_4)
                                             ? ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_)
                                                 ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0845_)
                                                 : 
                                                (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3921_)))
                                             : (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0845_))))) 
                                     & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0866_) 
                                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                               & (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0845_))))) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0869_)))) 
                                 & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1010_) 
                                        & ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0845_)) 
                                               & (~ (IData)(__VdfgRegularize_he50b618e_0_4)))) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_)))) 
                                    & ((~ ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                   >> 1U)) 
                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0612_))) 
                                           & (((IData)(tb_alu_core_top__DOT__u_dut__DOT___0841_) 
                                               | (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                              & ((~ 
                                                  (((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0845_)) 
                                                    | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1020_)) 
                                                   & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1634_) 
                                                      & ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_5)) 
                                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))))) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_))))) 
                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_) 
                                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 0x00000017U) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                    >> 0x00000017U) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))))))))))))))) 
           & ((~ ((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                              >> 0x00000017U)) & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 0x00000017U))) 
                      & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_)) 
                            & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4283_) 
                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1081_))) 
                               & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4291_) 
                                  | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 0x00000017U))))))) 
                  & ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1065_) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0693_) 
                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)))) 
                             & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1072_) 
                                   & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0675_)))))) 
                         & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1049_) 
                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4217_))) 
                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                               & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0641_)) 
                                  | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1053_)))))) 
                     & ((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x00000017U)) 
                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1085_))) 
                            & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                  & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1085_) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                     & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                        | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x00000017U))))))) 
                        & ((((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1020_) 
                             | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                & (~ ((~ (IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_5)) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4271_))))) 
                            & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4286_) 
                               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1081_))) 
                           & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000000fU) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_))) 
                                  | ((IData)(vlSelfRef.__VdfgRegularize_he50b618e_0_5)
                                      ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4282_)
                                      : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4270_)))) 
                              & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4319_) 
                                 & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 8U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4273_) 
                                       | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x00000017U)))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    if (tb_alu_core_top__DOT__u_dut__DOT___0859_) {
        tb_alu_core_top__DOT__u_dut__DOT___0860_ = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0850_;
        tb_alu_core_top__DOT__u_dut__DOT___0884_ = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0818_;
    } else {
        tb_alu_core_top__DOT__u_dut__DOT___0860_ = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0818_;
        tb_alu_core_top__DOT__u_dut__DOT___0884_ = vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0850_;
    }
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5872___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0396_))) 
                     & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3957_) 
                               & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3954_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0396_))) 
                                  & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0516_) 
                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3922_))) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)))))) 
                           & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                      ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001bU)
                                      : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 0x0000001bU)))) 
                              & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000001bU)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000001bU)))) 
                                 & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0516_) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                                    & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                        | (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0094_))) 
                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_) 
                                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 0x0000001bU) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                    >> 0x0000001bU) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))))))))))))))) 
           & ((~ ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0548_) 
                              & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0558_) 
                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0204_)))) 
                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))) 
                      & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                         & (~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                               & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0571_) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0176_) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0573_))))))))) 
                  & ((~ ((~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x0000001bU) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4287_)) 
                             & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 0x0000001bU) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_)) 
                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                   & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                         & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                             >> 0x0000001bU) 
                                            & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                >> 0x0000001bU) 
                                               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_))))))))) 
                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0580_))) 
                     & (((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 0x0000001bU)) 
                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0593_))) 
                             & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                   & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0593_) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                      & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                         | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000001bU))))))) 
                         & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_) 
                            & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 4U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                               & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 3U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_)))))) 
                        & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_) 
                           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0580_)))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6081___Y 
        = ((~ ((~ ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4334_) 
                               & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4336_) 
                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0624_)))) 
                           & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0730_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3922_))) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3957_)))) 
                       & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                              & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 0x00000019U)
                                  : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                     >> 0x00000019U)))) 
                          & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                     ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                        >> 0x00000019U)
                                     : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000019U)))) 
                             & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0730_) 
                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                                & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0391_) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_))) 
                                   & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                           >> 0x00000019U) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                      & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                             >> 0x00000019U) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_)))))))))) 
                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))) 
               & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0624_) 
                     | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))))) 
           & ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                      & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0766_) 
                                & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0772_) 
                                          & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__simd_mode) 
                                                 >> 1U)) 
                                             | (IData)(tb_alu_core_top__DOT__u_dut__DOT___4200_)))) 
                                      | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3971_))))) 
                            & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0788_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0803_) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4216_) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3971_))))))))) 
                  & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 0x00000019U) | 
                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0815_) 
                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0813_)))) 
                             & ((0x02000000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                 ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4275_)
                                 : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_)))) 
                         & (~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                 >> 0x00000019U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4287_)) 
                               & (((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0813_)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                   & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000019U) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4285_)))) 
                                  & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_)) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000019U)) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0825_))))))) 
                     & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_) 
                        & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 6U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                           & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 1U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_)))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5206___Y 
        = ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                   & (~ ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3926_) 
                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3922_))) 
                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                             & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3910_) 
                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3954_))) 
                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3957_)))) 
                         & (((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3926_) 
                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                             & ((((IData)(tb_alu_core_top__DOT__u_dut__DOT___3910_) 
                                  | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                                 & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001eU) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                    & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                           >> 0x0000001eU) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))))) 
                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                   | (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3921_))))) 
                            & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                       ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000001eU)
                                       : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x0000001eU)))) 
                               & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                         ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x0000001eU)
                                         : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x0000001eU)))))))))) 
               & ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4164_) 
                              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4048_))) 
                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))) 
                      & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4200_) 
                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4201_))) 
                             & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4216_) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4219_))))) 
                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3971_) 
                            | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4239_) 
                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4262_)))))) 
                  & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4275_) 
                             & ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001eU)) 
                                & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                   >> 0x0000001eU)))) 
                         & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_)) 
                               & (~ ((~ (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                          & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                             >> 0x0000001eU)) 
                                         & ((0x40000000U 
                                             & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                             ? (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4285_))
                                             : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4287_)))) 
                                     & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4293_) 
                                           & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                                 >> 0x0000001eU)))))))))) 
                     & ((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 0x0000001eU)) 
                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4302_))) 
                            & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4302_) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                  & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                     & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                        | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001eU))))))) 
                        & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 6U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 1U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4319_)))))))) 
           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5981___Y 
        = ((~ ((~ ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4334_) 
                               & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4336_) 
                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0612_)))) 
                           & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0613_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3922_))) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode))) 
                              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3957_)))) 
                       & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0807_) 
                              & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                  ? (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 0x00000018U)
                                  : (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                     >> 0x00000018U)))) 
                          & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0839_) 
                                 & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3946_)
                                     ? (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                        >> 0x00000018U)
                                     : (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x00000018U)))) 
                             & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0613_) 
                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                                & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0624_)) 
                                   & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                           >> 0x00000018U) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                      & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                             >> 0x00000018U) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_)))))))))) 
                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))) 
               & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0612_) 
                     | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))))) 
           & ((~ ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0667_) 
                              & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0675_) 
                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)))) 
                          & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0686_) 
                                & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0693_)))))) 
                      & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0050_) 
                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0641_))) 
                         & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                            & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4217_)) 
                               | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0032_)))))) 
                  & ((~ ((~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x00000018U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4287_)) 
                             & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 0x00000018U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_)) 
                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                   & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                         & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                             >> 0x00000018U) 
                                            & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                >> 0x00000018U) 
                                               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4279_))))))))) 
                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0698_))) 
                     & (((~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 0x00000018U)) 
                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0712_))) 
                             & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                   & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0712_) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                      & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                         | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000018U))))))) 
                         & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_) 
                            & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                    >> 7U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                               & (~ (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_)))))) 
                        & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_) 
                           | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0698_)))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8789___Y 
        = (1U & (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7580___Y) 
                      | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7658___Y))) 
                  & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7422___Y) 
                        | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7505___Y)))) 
                 & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7000___Y) 
                        | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7134___Y))) 
                    & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7239___Y) 
                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7338___Y))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8461___Y 
        = (1U & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
                     & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3298_))) 
                           & (~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 3U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2813_))) 
                                 & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 3U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2815_))) 
                                    & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3298_) 
                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_))) 
                                           & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_)) 
                                                 & (~ 
                                                    ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2577_) 
                                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3373_))))))) 
                                       & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3373_))) 
                                          & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                              | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2810_)) 
                                             & ((~ 
                                                 ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                   >> 3U) 
                                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                                & ((~ 
                                                    ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                      >> 3U) 
                                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))))))))))))) 
                 & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)) 
                       | ((~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3034_) 
                               | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3047_)) 
                              & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3048_) 
                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2843_)))) 
                          & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                                 & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0149_) 
                                           & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                                              & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2035_) 
                                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3072_))))) 
                                       & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2046_) 
                                             & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0190_) 
                                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3060_) 
                                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))))))))) 
                             & ((~ ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3118_) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3139_))) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3160_))) 
                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3180_))) 
                                & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 3U) 
                                               | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3418_) 
                                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3413_)))) 
                                           & ((8U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                               ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4275_)
                                               : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_)))) 
                                       & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3418_) 
                                                 | (~ 
                                                    ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2641_) 
                                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                                        & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                           >> 3U)))))) 
                                             & ((8U 
                                                 & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                 ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)
                                                 : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)))))) 
                                   & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                           >> 0x0000001bU) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                                      & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                              >> 0x0000001cU) 
                                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)))))))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8239___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2810_))) 
                     & (~ ((~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                 >> 4U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2815_)) 
                               | ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2824_)))) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 4U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2813_))) 
                              & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2810_) 
                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_))) 
                                     & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_)) 
                                           & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2577_) 
                                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2824_))))))) 
                                 & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT___2828_)) 
                                    & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_) 
                                       & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 4U) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                          & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                 >> 4U) 
                                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_)))))))))))))) 
           & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2843_) 
                      & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3035_) 
                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3045_))) 
                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3048_))) 
                         | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3049_) 
                            ^ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3050_))))) 
                  & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0548_) 
                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2342_) 
                            & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3060_))))) 
                     & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0571_) 
                            & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2353_) 
                               & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3072_) 
                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4201_))))) 
                        & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                        | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                       >> 4U)) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))) 
                               & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                     & (~ ((~ ((~ (
                                                   (~ 
                                                    (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                     >> 4U)) 
                                                   | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                      >> 4U))) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_))) 
                                           & (~ (((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2641_) 
                                                  & (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                     >> 4U)) 
                                                 & ((0x00000010U 
                                                     & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                                     ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)
                                                     : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)))))))))) 
                           & (((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                       & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3088_) 
                                                 & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                                    | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                       >> 4U)))) 
                                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))))) 
                                   & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 4U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3088_)))) 
                               & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 0x0000001cU) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                                  & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                          >> 0x0000001bU) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)))) 
                              & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3160_) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3180_))) 
                                 | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3140_)))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8397___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3282_))) 
                     & (~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 2U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2813_))) 
                           & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___3282_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2569_))) 
                                  & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_)) 
                                        & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2577_) 
                                              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3292_))))))) 
                              & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                      >> 2U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___2815_))) 
                                 & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3292_))) 
                                    & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___3298_)) 
                                       & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 2U) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 2U) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))))))))))))) 
           & ((~ ((~ ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2172_) 
                              & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3230_)))) 
                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))) 
                      & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0337_) 
                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))) 
                            & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0292_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___2144_) 
                                     & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1344_) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3243_))))))))) 
                  & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3033_) 
                         & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3030_) 
                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3031_))) 
                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2843_)))) 
                     & ((~ ((~ ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3117_) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3128_))) 
                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3110_))) 
                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3188_))) 
                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3267_)) 
                               & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3149_)) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3169_))) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3179_))))) 
                        & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                        | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                       >> 2U)) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))) 
                               & (~ ((~ ((~ (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                             >> 2U)) 
                                         & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                >> 2U) 
                                               & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2642_))))) 
                                     & (((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                              & vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                             >> 2U)) 
                                         | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___2645_)) 
                                        & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                           & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 2U) 
                                              | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_)))))))) 
                           & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                      & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3340_) 
                                                & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                                   | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                      >> 2U)))) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))))) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 2U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3340_)))) 
                              & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000001aU) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))) 
                                 & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x0000001dU) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                    & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6789___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1468_))) 
                     & (~ (((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                 >> 0x00000011U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_))) 
                            & (~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_4)) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1468_))) 
                                  & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_)) 
                                        & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1543_) 
                                              & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0856_)))))))) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                   >> 0x00000011U) 
                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0884_))) 
                              & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                     & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1543_))) 
                                 & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                     | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1305_)) 
                                    & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000011U) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                       & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                               >> 0x00000011U) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                          & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)))))))))))) 
           & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1572_) 
                      & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___4239_) 
                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0961_) 
                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4201_))))) 
                  & ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1579_) 
                            & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0939_) 
                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4048_))))) 
                     & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 0x00000011U) 
                                    | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0815_) 
                                       & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1586_)))) 
                                & ((0x00020000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                    ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4275_)
                                    : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_)))) 
                            & (~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                    >> 0x00000011U) 
                                   | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)) 
                                  & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                         & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                            >> 0x00000011U))) 
                                     & ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___1586_)) 
                                            & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                        & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                            >> 0x00000011U) 
                                           & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0825_)))))))) 
                        & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 0x0000000eU) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                              & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                     >> 9U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6225___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0838_))) 
                     & (~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000016U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_))) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                   >> 0x00000016U) 
                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0884_))) 
                              & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                         & ((IData)(__VdfgRegularize_he50b618e_0_4)
                                             ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0854_)
                                             : (IData)(tb_alu_core_top__DOT__u_dut__DOT___0838_)))) 
                                     & (~ ((~ ((~ (
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0838_))) 
                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0869_))) 
                                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0866_))))) 
                                 & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0838_) 
                                            & (~ (IData)(__VdfgRegularize_he50b618e_0_4)))) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                                    & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                        | (~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___0845_))) 
                                       & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x00000016U) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 0x00000016U) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))))))))))))) 
           & ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                      & (~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0939_) 
                                & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0899_) 
                                   & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0772_) 
                                      & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))))) 
                            & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0947_) 
                                  & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0788_) 
                                     & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0961_))))))))) 
                  & ((~ ((~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x00000016U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)) 
                             & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                    & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                       >> 0x00000016U))) 
                                & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0973_)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                   & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 0x00000016U) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0825_)))))) 
                         & ((~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4275_)) 
                                    & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                       >> 0x00000016U))) 
                                & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0815_) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0973_))) 
                                   & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                       >> 0x00000016U) 
                                      | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))))) 
                            | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                               >> 0x00000016U)))) & 
                     ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_) 
                      & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                              >> 9U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                         & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000000eU) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_)))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6648___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1316_))) 
                     & (~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000013U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_))) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                   >> 0x00000013U) 
                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0884_))) 
                              & ((~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_4)) 
                                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1316_))) 
                                     & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_)) 
                                           & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0856_) 
                                                 & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1390_))))))) 
                                 & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1390_))) 
                                    & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1115_)) 
                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_) 
                                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 0x00000013U) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                    >> 0x00000013U) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))))))))))))))) 
           & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0168_) 
                      & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1201_) 
                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1410_))))) 
                  & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1421_) 
                         & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0198_) 
                            & ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1152_) 
                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___4201_))))) 
                     & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                     | vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                    >> 0x00000013U)) 
                                & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))) 
                            & (~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                    >> 0x00000013U) 
                                   | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)) 
                                  & (((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 0x00000013U) 
                                      | ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                          >> 0x00000013U) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4274_))) 
                                     & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4268_)) 
                                        & (~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                              & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  & vlSelfRef.tb_alu_core_top__DOT__op_a) 
                                                 >> 0x00000013U))))))))) 
                        & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4308_) 
                                   & (~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1438_) 
                                             & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4305_) 
                                                | (vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                   >> 0x00000013U)))) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))))) 
                               & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                   >> 0x00000013U) 
                                  | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1438_)))) 
                           & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_) 
                              & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                      >> 0x0000000cU) 
                                     & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                                 & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                        >> 0x0000000bU) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_)))))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6581___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1305_))) 
                     & (~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000012U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_))) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                   >> 0x00000012U) 
                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0884_))) 
                              & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                         & ((IData)(__VdfgRegularize_he50b618e_0_4)
                                             ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0854_)
                                             : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1305_)))) 
                                     & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0866_) 
                                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1305_)))) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0869_)))) 
                                 & ((~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_4)) 
                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1305_))) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                                    & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1316_)) 
                                       & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                               >> 0x00000012U) 
                                              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                  >> 0x00000012U) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))) 
                                             & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_))))))))))))) 
           & ((~ ((~ (((IData)(tb_alu_core_top__DOT__u_dut__DOT___3971_) 
                       | ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0307_) 
                          & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1267_))) 
                      & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___0347_) 
                                 & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                                    & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1241_)))) 
                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))) 
                         & (~ ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1334_))) 
                               & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1569_)) 
                                  & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1343_) 
                                        & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))))))))) 
                  & ((~ ((~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                               >> 0x00000012U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)) 
                             & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                    & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                       >> 0x00000012U))) 
                                & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1360_)) 
                                       & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                   & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 0x00000012U) 
                                      & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0825_)))))) 
                         & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4275_)) 
                                   & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                      >> 0x00000012U))) 
                               & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                       >> 0x00000012U) 
                                      | ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0815_) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1360_)))) 
                                  & ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                      >> 0x00000012U) 
                                     | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_))))))) 
                     & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_) 
                        & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000000dU) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                           & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 0x0000000aU) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_)))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6722___Y 
        = ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0513_)) 
               & (~ ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_)) 
                         & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1456_))) 
                     & (~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x00000010U) & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0860_))) 
                           & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                   >> 0x00000010U) 
                                  & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0884_))) 
                              & ((~ ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode) 
                                         & ((IData)(__VdfgRegularize_he50b618e_0_4)
                                             ? (IData)(tb_alu_core_top__DOT__u_dut__DOT___0854_)
                                             : (IData)(tb_alu_core_top__DOT__u_dut__DOT___1456_)))) 
                                     & (~ ((~ ((~ (
                                                   (~ (IData)(vlSelfRef.tb_alu_core_top__DOT__signed_mode)) 
                                                   & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1456_))) 
                                               & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0869_))) 
                                           & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0866_))))) 
                                 & ((~ ((~ ((~ (IData)(__VdfgRegularize_he50b618e_0_4)) 
                                            & (IData)(tb_alu_core_top__DOT__u_dut__DOT___1456_))) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0763_))) 
                                    & (((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0982_)) 
                                        | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1468_)) 
                                       & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3933_) 
                                          & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                                  >> 0x00000010U) 
                                                 & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3929_))) 
                                             & (~ (
                                                   (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                                    >> 0x00000010U) 
                                                   & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___3930_))))))))))))))) 
           & ((~ ((~ ((~ ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_)) 
                          & (~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1501_) 
                                & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_)) 
                                   | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0027_)))))) 
                      & ((~ ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1491_) 
                                 & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1602_)) 
                                    | (IData)(tb_alu_core_top__DOT__u_dut__DOT___0007_)))) 
                             & (IData)(tb_alu_core_top__DOT__u_dut__DOT___3973_))) 
                         & ((~ ((IData)(tb_alu_core_top__DOT__u_dut__DOT___1049_) 
                                & (IData)(tb_alu_core_top__DOT__u_dut__DOT___0641_))) 
                            & ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0535_)) 
                               & ((~ (IData)(tb_alu_core_top__DOT__u_dut__DOT___4217_)) 
                                  | (IData)(tb_alu_core_top__DOT__u_dut__DOT___1053_))))))) 
                  & ((~ ((~ ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 0x00000010U) | 
                                 ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0815_) 
                                  & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1514_)))) 
                             & ((0x00010000U & vlSelfRef.tb_alu_core_top__DOT__op_b)
                                 ? (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4275_)
                                 : (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0237_)))) 
                         & (~ (((vlSelfRef.tb_alu_core_top__DOT__op_b 
                                 >> 0x00000010U) | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0967_)) 
                               & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0212_)) 
                                      & (vlSelfRef.tb_alu_core_top__DOT__op_b 
                                         >> 0x00000010U))) 
                                  & ((~ ((~ (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___1514_)) 
                                         & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4306_))) 
                                     & ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                         >> 0x00000010U) 
                                        & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0825_)))))))) 
                     & ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0063_) 
                        & ((~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                >> 0x0000000fU) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4321_))) 
                           & (~ ((vlSelfRef.tb_alu_core_top__DOT__op_a 
                                  >> 8U) & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___4313_)))))))) 
              & (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT___0721_)));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8803___Y 
        = (1U & (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5779___Y) 
                      | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5872___Y))) 
                  & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5981___Y) 
                        | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6081___Y)))) 
                 & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5536___Y) 
                        | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5670___Y))) 
                    & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___5206___Y) 
                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__flag_n_comb))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__simd_z_comb__BRA__0__KET__ 
        = (1U & (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7788___Y) 
                      | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___7890___Y))) 
                  & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8239___Y) 
                        | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8321___Y)))) 
                 & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8397___Y) 
                        | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8461___Y))) 
                    & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT__result_comb__BRA__0__KET__) 
                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8764___Y))))));
    vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___8796___Y 
        = (1U & (((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6648___Y) 
                      | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6722___Y))) 
                  & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6581___Y) 
                        | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6789___Y)))) 
                 & ((~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6334___Y) 
                        | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6420___Y))) 
                    & (~ ((IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6225___Y) 
                          | (IData)(vlSelfRef.tb_alu_core_top__DOT__u_dut__DOT____Vcellout___6509___Y))))));
}
