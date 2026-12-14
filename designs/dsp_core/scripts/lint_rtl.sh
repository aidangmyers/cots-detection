#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "${ROOT_DIR}"

RTL_FILES=(
    rtl/dsp_input_stage.v
    rtl/dsp_pre_adder.v
    rtl/dsp_multiplier.v
    rtl/dsp_alu_simd.v
    rtl/dsp_post_proc.v
    rtl/dsp_core_top.v
)

echo "=== [1/4] Verilator strict lint: Default Profile ==="
verilator --lint-only -Wall --top-module dsp_core_top "${RTL_FILES[@]}"

echo "=== [2/4] Verilator strict lint: Combinational Profile ==="
verilator --lint-only -Wall --top-module dsp_core_top \
    -GREG_A_STAGES=0 -GREG_B_STAGES=0 -GREG_C_EN=0 -GREG_D_EN=0 \
    -GREG_AD_EN=0 -GREG_M_EN=0 -GREG_P_EN=0 -GREG_CTRL_EN=0 \
    "${RTL_FILES[@]}"

echo "=== [3/4] Verilator strict lint: Low-Latency Rounding + Pattern + Cascade + Async Reset ==="
verilator --lint-only -Wall --top-module dsp_core_top \
    -GDATA_A_WIDTH=16 -GDATA_B_WIDTH=12 -GDATA_C_WIDTH=32 -GDATA_D_WIDTH=16 \
    -GREG_A_STAGES=1 -GREG_B_STAGES=1 -GREG_AD_EN=0 \
    -GA_INPUT_SRC='"CASCADE"' -GB_INPUT_SRC='"CASCADE"' \
    -GROUND_SHIFT=8 -GPATTERN_VAL=48\'h000000001234 -GPATTERN_MASK=48\'h00000000000F \
    -GSYNC_RESET=0 \
    "${RTL_FILES[@]}"

echo "=== [4/4] Verilator strict lint: ALU-Only Profile (USE_MULT=NONE) ==="
verilator --lint-only -Wall --top-module dsp_core_top \
    -GREG_A_STAGES=1 -GREG_B_STAGES=1 -GREG_AD_EN=0 -GREG_M_EN=0 \
    -GUSE_MULT='"NONE"' \
    "${RTL_FILES[@]}"

echo "=== Verilator strict lint PASSED with ZERO warnings across all 4 profiles ==="
