#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "${ROOT_DIR}"

./scripts/lint_rtl.sh
./scripts/run_verilator_rtl.sh
./scripts/synth_yosys.sh
./scripts/run_verilator_netlist.sh

echo "=================================================================="
echo "ALL FLOWS PASSED: Lint + Behavioral RTL + Yosys Synth + Netlist"
echo "=================================================================="
