#!/usr/bin/env bash
# =============================================================================
# Script      : scripts/run_yosys.sh
# Project     : TDP-ALU-GEN-001 (Rev 1.0)
# Description : Runs Yosys generic std_cell synthesis (unmapped, ABC-flattened,
#               and multi-configuration parameter sweep).
# =============================================================================
set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT_DIR="$(cd "${SCRIPT_DIR}/.." && pwd)"
cd "${ROOT_DIR}"

mkdir -p build/netlist build/reports

echo "=== Yosys Version ==="
yosys -V

echo "=== [1/3] Running Unmapped Generic Std-Cell Synthesis (synth/synth_alu_unmapped.ys) ==="
yosys -l build/reports/yosys_unmapped.log -s synth/synth_alu_unmapped.ys

echo "=== [2/3] Running Flattened ABC Generic Std-Cell Synthesis (synth/synth_alu_flattened.ys) ==="
yosys -l build/reports/yosys_flattened.log -s synth/synth_alu_flattened.ys

echo "=== [3/3] Running Multi-Config Synthesis Sweep (synth/synth_alu_configs.ys) ==="
yosys -l build/reports/yosys_configs.log -s synth/synth_alu_configs.ys

echo "=== Generic Std-Cell Instance Counts (\\\$_*_) ==="
grep -c '\\\$_' build/netlist/alu_core_top_unmapped.v build/netlist/alu_core_top_flat.v

echo "=== YOSYS SYNTHESIS COMPLETE ==="
ls -lh build/netlist/
