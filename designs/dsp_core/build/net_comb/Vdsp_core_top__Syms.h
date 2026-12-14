// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VDSP_CORE_TOP__SYMS_H_
#define VERILATED_VDSP_CORE_TOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vdsp_core_top.h"

// INCLUDE MODULE CLASSES
#include "Vdsp_core_top___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vdsp_core_top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vdsp_core_top* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vdsp_core_top___024root        TOP;

    // CONSTRUCTORS
    Vdsp_core_top__Syms(VerilatedContext* contextp, const char* namep, Vdsp_core_top* modelp);
    ~Vdsp_core_top__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
