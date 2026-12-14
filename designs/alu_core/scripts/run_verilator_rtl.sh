#!/usr/bin/env bash
# =============================================================================
# Script      : scripts/run_verilator_rtl.sh
# Project     : TDP-ALU-GEN-001 (Rev 1.0)
# Description : Builds and runs all RTL Verilator testbenches:
#                 1) tb_alu_unit_tests    (directed architectural assertions)
#                 2) tb_alu_core_top      (directed + constrained-random)
#                 3) tb_alu_params_sweep  (multi-width/pipeline/feature matrix)
# Environment : NUM_RAND (default 50000; set NUM_RAND=1000000 for 1M sign-off)
# =============================================================================
set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT_DIR="$(cd "${SCRIPT_DIR}/.." && pwd)"
cd "${ROOT_DIR}"

NUM_RAND="${NUM_RAND:-50000}"
BUILD_DIR="build/verilator_rtl"
mkdir -p "${BUILD_DIR}"

RTL_FILES=(
    rtl/alu_arith_unit.sv
    rtl/alu_logic_cmp.sv
    rtl/alu_shifter.sv
    rtl/alu_bitmanip.sv
    rtl/alu_flag_gen.sv
    rtl/alu_core_top.sv
)

VFLAGS=(
    --binary
    --timing
    -Wall
    --timescale 1ns/1ps
    -Irtl
    -Itb
    -j 0
)

echo "=== [1/3] Building & Running tb_alu_unit_tests ==="
verilator "${VFLAGS[@]}" \
    --Mdir "${BUILD_DIR}/obj_unit" \
    --top-module tb_alu_unit_tests \
    "${RTL_FILES[@]}" tb/tb_alu_unit_tests.sv
"${BUILD_DIR}/obj_unit/Vtb_alu_unit_tests"

echo "=== [2/3] Building & Running tb_alu_core_top (NUM_RAND=${NUM_RAND}) ==="
verilator "${VFLAGS[@]}" \
    --Mdir "${BUILD_DIR}/obj_top" \
    --top-module tb_alu_core_top \
    "${RTL_FILES[@]}" tb/tb_alu_core_top.sv
"${BUILD_DIR}/obj_top/Vtb_alu_core_top" "+NUM_RAND=${NUM_RAND}"

echo "=== [3/3] Building & Running tb_alu_params_sweep ==="
verilator "${VFLAGS[@]}" \
    --Mdir "${BUILD_DIR}/obj_sweep" \
    --top-module tb_alu_params_sweep \
    "${RTL_FILES[@]}" tb/alu_cfg_checker.sv tb/tb_alu_params_sweep.sv
"${BUILD_DIR}/obj_sweep/Vtb_alu_params_sweep"

echo "=== ALL VERILATOR RTL SIMULATIONS PASSED ==="
