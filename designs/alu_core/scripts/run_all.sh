#!/usr/bin/env bash
# =============================================================================
# Script      : scripts/run_all.sh
# Project     : TDP-ALU-GEN-001 (Rev 1.0)
# Description : End-to-end sign-off flow: Lint -> RTL Sim -> Yosys -> Netlist Sim
# =============================================================================
set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT_DIR="$(cd "${SCRIPT_DIR}/.." && pwd)"
cd "${ROOT_DIR}"

./scripts/lint_rtl.sh
./scripts/run_verilator_rtl.sh
./scripts/run_yosys.sh
./scripts/run_verilator_netlist.sh

echo "====================================================================="
echo "TDP-ALU-GEN-001 (Rev 1.0) FULL SIGN-OFF FLOW PASSED"
echo "====================================================================="
