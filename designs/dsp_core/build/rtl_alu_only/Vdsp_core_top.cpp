// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vdsp_core_top__pch.h"

//============================================================
// Constructors

Vdsp_core_top::Vdsp_core_top(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vdsp_core_top__Syms(contextp(), _vcname__, this)}
    , clk{vlSymsp->TOP.clk}
    , rst_n{vlSymsp->TOP.rst_n}
    , ce_a1{vlSymsp->TOP.ce_a1}
    , ce_a2{vlSymsp->TOP.ce_a2}
    , ce_b1{vlSymsp->TOP.ce_b1}
    , ce_b2{vlSymsp->TOP.ce_b2}
    , ce_c{vlSymsp->TOP.ce_c}
    , ce_d{vlSymsp->TOP.ce_d}
    , ce_ad{vlSymsp->TOP.ce_ad}
    , ce_m{vlSymsp->TOP.ce_m}
    , ce_p{vlSymsp->TOP.ce_p}
    , ce_ctrl{vlSymsp->TOP.ce_ctrl}
    , carry_in{vlSymsp->TOP.carry_in}
    , carry_cas_in{vlSymsp->TOP.carry_cas_in}
    , carry_cas_out{vlSymsp->TOP.carry_cas_out}
    , inmode{vlSymsp->TOP.inmode}
    , opmode{vlSymsp->TOP.opmode}
    , alumode{vlSymsp->TOP.alumode}
    , carryinsel{vlSymsp->TOP.carryinsel}
    , simd_mode{vlSymsp->TOP.simd_mode}
    , signed_mode{vlSymsp->TOP.signed_mode}
    , round_mode{vlSymsp->TOP.round_mode}
    , sat_en{vlSymsp->TOP.sat_en}
    , carry_out{vlSymsp->TOP.carry_out}
    , overflow{vlSymsp->TOP.overflow}
    , underflow{vlSymsp->TOP.underflow}
    , pattern_detect{vlSymsp->TOP.pattern_detect}
    , pattern_b_detect{vlSymsp->TOP.pattern_b_detect}
    , a_in{vlSymsp->TOP.a_in}
    , b_in{vlSymsp->TOP.b_in}
    , d_in{vlSymsp->TOP.d_in}
    , acin{vlSymsp->TOP.acin}
    , bcin{vlSymsp->TOP.bcin}
    , acout{vlSymsp->TOP.acout}
    , bcout{vlSymsp->TOP.bcout}
    , c_in{vlSymsp->TOP.c_in}
    , pcin{vlSymsp->TOP.pcin}
    , pcout{vlSymsp->TOP.pcout}
    , p_out{vlSymsp->TOP.p_out}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vdsp_core_top::Vdsp_core_top(const char* _vcname__)
    : Vdsp_core_top(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vdsp_core_top::~Vdsp_core_top() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vdsp_core_top___024root___eval_debug_assertions(Vdsp_core_top___024root* vlSelf);
#endif  // VL_DEBUG
void Vdsp_core_top___024root___eval_static(Vdsp_core_top___024root* vlSelf);
void Vdsp_core_top___024root___eval_initial(Vdsp_core_top___024root* vlSelf);
void Vdsp_core_top___024root___eval_settle(Vdsp_core_top___024root* vlSelf);
void Vdsp_core_top___024root___eval(Vdsp_core_top___024root* vlSelf);

void Vdsp_core_top::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vdsp_core_top::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vdsp_core_top___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vdsp_core_top___024root___eval_static(&(vlSymsp->TOP));
        Vdsp_core_top___024root___eval_initial(&(vlSymsp->TOP));
        Vdsp_core_top___024root___eval_settle(&(vlSymsp->TOP));
        vlSymsp->__Vm_didInit = true;
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vdsp_core_top___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

//============================================================
// Events and timing
bool Vdsp_core_top::eventsPending() { return false; }

uint64_t Vdsp_core_top::nextTimeSlot() {
    VL_FATAL_MT(__FILE__, __LINE__, "", "No delays in the design");
    return 0;
}

//============================================================
// Utilities

const char* Vdsp_core_top::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vdsp_core_top___024root___eval_final(Vdsp_core_top___024root* vlSelf);

VL_ATTR_COLD void Vdsp_core_top::final() {
    Vdsp_core_top___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vdsp_core_top::hierName() const { return vlSymsp->name(); }
const char* Vdsp_core_top::modelName() const { return "Vdsp_core_top"; }
unsigned Vdsp_core_top::threads() const { return 1; }
void Vdsp_core_top::prepareClone() const { contextp()->prepareClone(); }
void Vdsp_core_top::atClone() const {
    contextp()->threadPoolpOnClone();
}
