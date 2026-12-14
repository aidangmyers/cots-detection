#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "${ROOT_DIR}"

mkdir -p build/rtl_default build/rtl_comb build/rtl_round_pat build/rtl_alu_only

RTL_FILES=(
    rtl/dsp_input_stage.v
    rtl/dsp_pre_adder.v
    rtl/dsp_multiplier.v
    rtl/dsp_alu_simd.v
    rtl/dsp_post_proc.v
    rtl/dsp_core_top.v
)

TRACE_FLAGS=()
RUN_ARGS=()
if [[ "${1:-}" == "--trace" ]]; then
    TRACE_FLAGS=(--trace)
    RUN_ARGS=(--trace)
fi

echo "=== Building & Running Behavioral RTL: Default Profile ==="
verilator -Wall --cc --exe --build -j 0 "${TRACE_FLAGS[@]}" \
    --top-module dsp_core_top \
    --Mdir build/rtl_default \
    -CFLAGS "-std=c++17 -O2 -Wall -Wextra -I${ROOT_DIR}/tb" \
    "${RTL_FILES[@]}" tb/tb_dsp_core.cpp
./build/rtl_default/Vdsp_core_top "${RUN_ARGS[@]}"

echo "=== Building & Running Behavioral RTL: Combinational Profile ==="
verilator -Wall --cc --exe --build -j 0 \
    --top-module dsp_core_top \
    --Mdir build/rtl_comb \
    -GREG_A_STAGES=0 -GREG_B_STAGES=0 -GREG_C_EN=0 -GREG_D_EN=0 \
    -GREG_AD_EN=0 -GREG_M_EN=0 -GREG_P_EN=0 -GREG_CTRL_EN=0 \
    -CFLAGS "-std=c++17 -O2 -Wall -Wextra -I${ROOT_DIR}/tb -DPROFILE_COMB" \
    "${RTL_FILES[@]}" tb/tb_dsp_profiles.cpp
./build/rtl_comb/Vdsp_core_top

echo "=== Building & Running Behavioral RTL: Round/Pattern/Cascade/Async Profile ==="
verilator -Wall --cc --exe --build -j 0 \
    --top-module dsp_core_top \
    --Mdir build/rtl_round_pat \
    -GDATA_A_WIDTH=16 -GDATA_B_WIDTH=12 -GDATA_C_WIDTH=32 -GDATA_D_WIDTH=16 \
    -GREG_A_STAGES=1 -GREG_B_STAGES=1 -GREG_AD_EN=0 \
    -GA_INPUT_SRC='"CASCADE"' -GB_INPUT_SRC='"CASCADE"' \
    -GROUND_SHIFT=8 -GPATTERN_VAL=48\'h000000001234 -GPATTERN_MASK=48\'h00000000000F \
    -GSYNC_RESET=0 \
    -CFLAGS "-std=c++17 -O2 -Wall -Wextra -I${ROOT_DIR}/tb -DPROFILE_ROUND_PAT" \
    "${RTL_FILES[@]}" tb/tb_dsp_profiles.cpp
./build/rtl_round_pat/Vdsp_core_top

echo "=== Building & Running Behavioral RTL: ALU-Only Profile ==="
verilator -Wall --cc --exe --build -j 0 \
    --top-module dsp_core_top \
    --Mdir build/rtl_alu_only \
    -GREG_A_STAGES=1 -GREG_B_STAGES=1 -GREG_AD_EN=0 -GREG_M_EN=0 \
    -GUSE_MULT='"NONE"' \
    -CFLAGS "-std=c++17 -O2 -Wall -Wextra -I${ROOT_DIR}/tb -DPROFILE_ALU_ONLY" \
    "${RTL_FILES[@]}" tb/tb_dsp_profiles.cpp
./build/rtl_alu_only/Vdsp_core_top

echo "=== ALL Behavioral RTL Verilator tests PASSED ==="
