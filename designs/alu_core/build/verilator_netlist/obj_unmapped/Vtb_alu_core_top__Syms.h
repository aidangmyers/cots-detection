// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_ALU_CORE_TOP__SYMS_H_
#define VERILATED_VTB_ALU_CORE_TOP__SYMS_H_  // guard

#include "verilated.h"

// INCLUDE MODEL CLASS

#include "Vtb_alu_core_top.h"

// INCLUDE MODULE CLASSES
#include "Vtb_alu_core_top___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vtb_alu_core_top__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_alu_core_top* const __Vm_modelp;
    VlDeleter __Vm_deleter;
    bool __Vm_didInit = false;

    // MODULE INSTANCE STATE
    Vtb_alu_core_top___024root     TOP;

    // CONSTRUCTORS
    Vtb_alu_core_top__Syms(VerilatedContext* contextp, const char* namep, Vtb_alu_core_top* modelp);
    ~Vtb_alu_core_top__Syms();

    // METHODS
    const char* name() const { return TOP.vlNamep; }
};

#endif  // guard
