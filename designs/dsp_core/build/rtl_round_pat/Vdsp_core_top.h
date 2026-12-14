// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Primary model header
//
// This header should be included by all source files instantiating the design.
// The class here is then constructed to instantiate the design.
// See the Verilator manual for examples.

#ifndef VERILATED_VDSP_CORE_TOP_H_
#define VERILATED_VDSP_CORE_TOP_H_  // guard

#include "verilated.h"

class Vdsp_core_top__Syms;
class Vdsp_core_top___024root;

// This class is the main interface to the Verilated model
class alignas(VL_CACHE_LINE_BYTES) Vdsp_core_top VL_NOT_FINAL : public VerilatedModel {
  private:
    // Symbol table holding complete model state (owned by this class)
    Vdsp_core_top__Syms* const vlSymsp;

  public:

    // CONSTEXPR CAPABILITIES
    // Verilated with --trace?
    static constexpr bool traceCapable = false;

    // PORTS
    // The application code writes and reads these signals to
    // propagate new values into/out from the Verilated model.
    VL_IN8(&clk,0,0);
    VL_IN8(&rst_n,0,0);
    VL_IN8(&ce_a1,0,0);
    VL_IN8(&ce_a2,0,0);
    VL_IN8(&ce_b1,0,0);
    VL_IN8(&ce_b2,0,0);
    VL_IN8(&ce_c,0,0);
    VL_IN8(&ce_d,0,0);
    VL_IN8(&ce_ad,0,0);
    VL_IN8(&ce_m,0,0);
    VL_IN8(&ce_p,0,0);
    VL_IN8(&ce_ctrl,0,0);
    VL_IN8(&carry_in,0,0);
    VL_IN8(&carry_cas_in,0,0);
    VL_OUT8(&carry_cas_out,0,0);
    VL_IN8(&inmode,4,0);
    VL_IN8(&opmode,6,0);
    VL_IN8(&alumode,3,0);
    VL_IN8(&carryinsel,2,0);
    VL_IN8(&simd_mode,1,0);
    VL_IN8(&signed_mode,0,0);
    VL_IN8(&round_mode,1,0);
    VL_IN8(&sat_en,0,0);
    VL_OUT8(&carry_out,3,0);
    VL_OUT8(&overflow,0,0);
    VL_OUT8(&underflow,0,0);
    VL_OUT8(&pattern_detect,0,0);
    VL_OUT8(&pattern_b_detect,0,0);
    VL_IN16(&a_in,15,0);
    VL_IN16(&b_in,11,0);
    VL_IN16(&d_in,15,0);
    VL_IN16(&acin,15,0);
    VL_IN16(&bcin,11,0);
    VL_OUT16(&acout,15,0);
    VL_OUT16(&bcout,11,0);
    VL_IN(&c_in,31,0);
    VL_IN64(&pcin,47,0);
    VL_OUT64(&pcout,47,0);
    VL_OUT64(&p_out,47,0);

    // CELLS
    // Public to allow access to /* verilator public */ items.
    // Otherwise the application code can consider these internals.

    // Root instance pointer to allow access to model internals,
    // including inlined /* verilator public_flat_* */ items.
    Vdsp_core_top___024root* const rootp;

    // CONSTRUCTORS
    /// Construct the model; called by application code
    /// If contextp is null, then the model will use the default global context
    /// If name is "", then makes a wrapper with a
    /// single model invisible with respect to DPI scope names.
    explicit Vdsp_core_top(VerilatedContext* contextp, const char* name = "TOP");
    explicit Vdsp_core_top(const char* name = "TOP");
    /// Destroy the model; called (often implicitly) by application code
    virtual ~Vdsp_core_top();
  private:
    VL_UNCOPYABLE(Vdsp_core_top);  ///< Copying not allowed

  public:
    // API METHODS
    /// Evaluate the model.  Application must call when inputs change.
    void eval() { eval_step(); }
    /// Evaluate when calling multiple units/models per time step.
    void eval_step();
    /// Evaluate at end of a timestep for tracing, when using eval_step().
    /// Application must call after all eval() and before time changes.
    void eval_end_step() {}
    /// Simulation complete, run final blocks.  Application must call on completion.
    void final();
    /// Are there scheduled events to handle?
    bool eventsPending();
    /// Returns time at next time slot. Aborts if !eventsPending()
    uint64_t nextTimeSlot();
    /// Trace signals in the model; called by application code
    void trace(VerilatedTraceBaseC* tfp, int levels, int options = 0) { contextp()->trace(tfp, levels, options); }
    /// Retrieve name of this model instance (as passed to constructor).
    const char* name() const;

    // Abstract methods from VerilatedModel
    const char* hierName() const override final;
    const char* modelName() const override final;
    unsigned threads() const override final;
    /// Prepare for cloning the model at the process level (e.g. fork in Linux)
    /// Release necessary resources. Called before cloning.
    void prepareClone() const;
    /// Re-init after cloning the model at the process level (e.g. fork in Linux)
    /// Re-allocate necessary resources. Called after cloning.
    void atClone() const;
  private:
    // Internal functions - trace registration
    void traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options);
};

#endif  // guard
