// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_aes_rtl.h for the primary calling header

#include "Vtb_aes_rtl__pch.h"

void Vtb_aes_rtl___024root___ctor_var_reset(Vtb_aes_rtl___024root* vlSelf);

Vtb_aes_rtl___024root::Vtb_aes_rtl___024root(Vtb_aes_rtl__Syms* symsp, const char* namep)
    : __VdlySched{*symsp->_vm_contextp__}
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vtb_aes_rtl___024root___ctor_var_reset(this);
}

void Vtb_aes_rtl___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vtb_aes_rtl___024root::~Vtb_aes_rtl___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
