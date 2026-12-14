#!/usr/bin/env bash
# =============================================================================
# Script      : scripts/lint_rtl.sh
# Project     : TDP-ALU-GEN-001 (Rev 1.0)
# Description : Strict Verilator lint sign-off (-Wall) across default and key
#               parameter configurations of alu_core_top.
# =============================================================================
set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT_DIR="$(cd "${SCRIPT_DIR}/.." && pwd)"
cd "${ROOT_DIR}"

RTL_FILES=(
    rtl/alu_arith_unit.sv
    rtl/alu_logic_cmp.sv
    rtl/alu_shifter.sv
    rtl/alu_bitmanip.sv
    rtl/alu_flag_gen.sv
    rtl/alu_core_top.sv
)

run_lint() {
    local label="$1"
    shift
    echo "[LINT] ${label} ..."
    verilator --lint-only -Wall --timing -Irtl --top-module alu_core_top "$@" "${RTL_FILES[@]}"
}

echo "=== Verilator Version ==="
verilator --version

run_lint "Default (W=32, PIPE=1, BM=1, SIMD=1, SAT=1, AUTO, BYTE, SYNC_RST=1)"
run_lint "W=8  Combinational RIPPLE WORD" \
    -GDATA_WIDTH=8 -GPIPE_STAGES=0 -GADDER_ARCH='"RIPPLE"' -GPARITY_MODE='"WORD"'
run_lint "W=16 Async Reset BRENT_KUNG" \
    -GDATA_WIDTH=16 -GPIPE_STAGES=1 -GADDER_ARCH='"BRENT_KUNG"' -GSYNC_RESET=0
run_lint "W=32 Minimal Scalar Stripped (BM=0, SIMD=0, SAT=0) KOGGE_STONE" \
    -GDATA_WIDTH=32 -GPIPE_STAGES=1 -GENABLE_BITMANIP=0 -GENABLE_SIMD=0 -GENABLE_SAT=0 -GADDER_ARCH='"KOGGE_STONE"'
run_lint "W=64 2-Stage Pipeline BRENT_KUNG Scalar" \
    -GDATA_WIDTH=64 -GPIPE_STAGES=2 -GENABLE_SIMD=0 -GADDER_ARCH='"BRENT_KUNG"'
run_lint "W=128 Full SIMD KOGGE_STONE" \
    -GDATA_WIDTH=128 -GPIPE_STAGES=2 -GADDER_ARCH='"KOGGE_STONE"' -GPARITY_MODE='"WORD"'

echo "=== ALL LINT CHECKS PASSED (0 errors, 0 warnings) ==="
