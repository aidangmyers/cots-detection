// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdsp_core_top.h for the primary calling header

#include "Vdsp_core_top__pch.h"

void Vdsp_core_top___024root___ctor_var_reset(Vdsp_core_top___024root* vlSelf);

Vdsp_core_top___024root::Vdsp_core_top___024root(Vdsp_core_top__Syms* symsp, const char* namep)
 {
    vlSymsp = symsp;
    vlNamep = strdup(namep);
    // Reset structure values
    Vdsp_core_top___024root___ctor_var_reset(this);
}

void Vdsp_core_top___024root::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

Vdsp_core_top___024root::~Vdsp_core_top___024root() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
