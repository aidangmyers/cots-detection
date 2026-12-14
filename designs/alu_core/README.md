# TDP-ALU-GEN-001 (Rev 1.0) — Parameterizable Arithmetic Logic Unit (`alu_core_top`)

Complete, standalone, synthesizable RTL IP package, self-checking SystemVerilog testbenches, Yosys synthesis scripts, Verilator lint/simulation scripts, and Level 3 Technical Data Package documentation for `alu_core_top`.

## Directory Structure

```text
TDP-ALU-GEN-001_Rev1.0/
├── Makefile
├── README.md
├── docs/
│   ├── TDP-ALU-GEN-001_Rev1.0.md          # Technical Data Package (Markdown)
│   ├── TDP-ALU-GEN-001_Rev1.0.pdf         # Technical Data Package (PDF)
│   └── TDP-ALU-GEN-001_Rev1.0.docx        # Technical Data Package (Word)
├── rtl/
│   ├── alu_defs.svh                       # Opcode encodings & SIMD mode constants
│   ├── alu_core_top.sv                    # Top-level wrapper, decode, muxing, 0/1/2-stage pipeline
│   ├── alu_arith_unit.sv                  # Shared adder (AUTO/KOGGE_STONE/BRENT_KUNG/RIPPLE), SIMD, AVG, saturation
│   ├── alu_logic_cmp.sv                   # Bitwise logic (AND..ORN) & shared-subtractor comparisons (SLT..SGEU)
│   ├── alu_shifter.sv                     # Logarithmic funnel barrel shifter/rotator + RCL/RCR + SIMD isolation
│   ├── alu_bitmanip.sv                    # Divide-and-conquer LZC (CLZ/CTZ), Wallace CSA POPCNT, BREV/BSWAP/SEXT/B*
│   └── alu_flag_gen.sv                    # Architectural flag generator (Z, N, C, V, P, SAT, simd_z, simd_c, invalid_op)
├── tb/
│   ├── alu_ref_model.svh                  # Parameterizable bit-exact golden reference model
│   ├── alu_cfg_checker.sv                 # Parameterizable single-config checker module
│   ├── tb_alu_core_top.sv                 # Directed + constrained-random TB (RTL & post-Yosys netlist compatible)
│   ├── tb_alu_params_sweep.sv             # Multi-config sweep (W=8/16/32/64/128, PIPE=0/1/2, SYNC_RST=0/1, stripped)
│   └── tb_alu_unit_tests.sv               # Directed architectural corner-case assertions
├── synth/
│   ├── synth_alu_unmapped.ys              # Yosys unmapped generic primitive synthesis & flattened netlist export
│   ├── synth_alu_flattened.ys             # Yosys flattened gate-level ABC synthesis (Verilog + JSON + stats)
│   ├── synth_alu_configs.ys               # Multi-configuration synthesis & dead-logic stripping sweep
│   └── yosys_simcells_fallback.v          # Fallback generic std_cell sim models (if system simcells.v absent)
└── scripts/
    ├── lint_rtl.sh                        # Strict Verilator -Wall lint sweep across parameter matrix
    ├── run_verilator_rtl.sh               # Runs all 3 RTL testbenches
    ├── run_yosys.sh                       # Runs all Yosys synthesis scripts -> build/netlist/ & build/reports/
    ├── run_verilator_netlist.sh           # Runs tb_alu_core_top against unmapped & flattened Yosys netlists
    └── run_all.sh                         # Full sign-off pipeline
```

## Quick Start

### Prerequisites
* **Verilator** 5.x (tested for strict `-Wall` cleanliness on Verilator 5.046 with `--binary --timing`)
* **Yosys** (standard `read_verilog -sv` frontend — no SystemVerilog packages or `parameter string` dependencies)

### Commands

```bash
# 1. Strict Verilator lint across 6 parameter configurations
./scripts/lint_rtl.sh

# 2. Run all RTL testbenches (directed + 50k random + parameter matrix sweep)
./scripts/run_verilator_rtl.sh

#    Or run the full 1,000,000-transaction sign-off regression:
NUM_RAND=1000000 ./scripts/run_verilator_rtl.sh

# 3. Synthesize with Yosys to generic 1-bit std_cells (\$_AND_, \$_SDFFE_PN0P_, etc.)
./scripts/run_yosys.sh

# 4. Post-synthesis gate-level simulation of the Yosys netlists in Verilator
./scripts/run_verilator_netlist.sh

# Or run the entire end-to-end flow via Makefile or run_all.sh:
./scripts/run_all.sh
```

## Key Design Highlights

* **Clean 6-Module Hierarchy:** Strictly matches TDP-ALU-GEN-001 Section 8.1 (`alu_core_top`, `alu_arith_unit`, `alu_logic_cmp`, `alu_shifter`, `alu_bitmanip`, `alu_flag_gen`).
* **Selectable Adder Topologies:** Supports `"AUTO"`, `"KOGGE_STONE"`, `"BRENT_KUNG"`, and `"RIPPLE"` in both byte-segmented SIMD and full-width scalar modes.
* **Verilator 5.046 Strict-Lint Clean:** Consistent `` `timescale 1ns/1ps ``, zero `PROCASSINIT`, zero `BLKSEQ`, cleanly separated synchronous/asynchronous reset nets (`SYNCASYNCNET`-safe), and zero unused/undriven signal warnings across every parameter combination.
* **Yosys `read_verilog -sv` Clean:** Uses guarded header macros (`alu_defs.svh`), Verilog-standard untyped string parameters, and constant-step loops for clean unrolling and gate-level flattening.
