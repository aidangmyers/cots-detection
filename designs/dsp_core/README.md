# TDP-DSP-48E-001 (Rev 1.0): Reconfigurable Digital Signal Processing Block (`dsp_core_top`)

Standalone, synthesizable IEEE 1364-2005 Verilog RTL implementation of `dsp_core_top` per **Technical Data Package `TDP-DSP-48E-001` (Rev 1.0)**, complete with a generic standard cell library (`std_cells`), Yosys synthesis & JSON export scripts, and cycle-accurate Verilator C++ verification for both behavioral RTL and synthesized gate-level netlists.

## Directory Structure

```
TDP-DSP-48E-001_Rev1.0/
├── Makefile
├── README.md
├── rtl/
│   ├── dsp_core_top.v       # Top-level module, parameter checks, control pipeline
│   ├── dsp_input_stage.v    # Stage 1: DIRECT/CASCADE mux, width norm, A/B/C/D regs
│   ├── dsp_pre_adder.v      # Stage 2: 27-bit pre-adder/subtractor & AD_REG
│   ├── dsp_multiplier.v     # Stage 3: Unified 28x19 signed wrapper multiplier & M_REG
│   ├── dsp_alu_simd.v       # Stages 4-5: X/Y/Z muxes, 4x12-bit SIMD ALU & logic unit
│   └── dsp_post_proc.v      # Stages 6-7: Rounding, saturation, pattern detect & P_REG
├── lib/
│   ├── std_cells.lib        # Generic Liberty cell library for Yosys dfflibmap & ABC
│   └── std_cells.v          # Behavioral Verilog cell models for Verilator netlist sim
├── synth/
│   ├── synth_default.ys     # Default Max-Frequency Systolic (4-cycle) synth + JSON
│   ├── synth_comb.ys        # Combinational (0-cycle) synth + JSON
│   ├── synth_round_pat.ys   # Low-Latency MAC + Rounding + Pattern + Cascade + Async Reset
│   └── synth_alu_only.ys    # ALU-Only Pipelined (USE_MULT="NONE") synth + JSON
├── tb/
│   ├── dsp_ref_model.hpp    # Parameterized cycle-accurate C++ golden reference model
│   ├── tb_dsp_core.cpp      # Directed + 1000-cycle random testbench (default profile)
│   └── tb_dsp_profiles.cpp  # Multi-profile testbench (Comb, Round/Pat/Async, ALU-Only)
└── scripts/
    ├── lint_rtl.sh          # Verilator --lint-only -Wall across all 4 profiles
    ├── run_verilator_rtl.sh # Build & run behavioral RTL Verilator testbenches
    ├── synth_yosys.sh       # Run Yosys synthesis to std_cells + Verilog & JSON export
    ├── run_verilator_netlist.sh # Build & run gate-level netlist Verilator testbenches
    └── run_all.sh           # Execute complete lint -> RTL -> synth -> netlist flow
```

## Quick Start

Run the entire sign-off flow (lint, behavioral RTL simulation, Yosys synthesis with `std_cells` mapping and JSON export, and gate-level netlist simulation):

```bash
./scripts/run_all.sh
# or
make all
```

Or run individual stages:

```bash
make lint          # Verilator strict lint (-Wall) across 4 profiles
make sim-rtl       # Behavioral RTL verification (directed + randomized)
make synth         # Yosys techmap + dfflibmap + abc -liberty lib/std_cells.lib + write_json
make sim-netlist   # Gate-level netlist verification against std_cells.v
```

### Synthesized Outputs

Running `make synth` generates standard-cell-mapped gate-level netlists and Yosys JSON files in `build/synth/`:
- `dsp_core_default_synth.v` & `dsp_core_default_synth.json`
- `dsp_core_comb_synth.v` & `dsp_core_comb_synth.json`
- `dsp_core_round_pat_synth.v` & `dsp_core_round_pat_synth.json`
- `dsp_core_alu_only_synth.v` & `dsp_core_alu_only_synth.json`
