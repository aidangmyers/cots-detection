#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "${ROOT_DIR}"

mkdir -p build/netlist build/reports

echo "[SYNTH] Running Yosys generic unmapped FLATTENED synthesis..."
yosys -q -l build/reports/yosys_flat.log -s synth/synth_generic_flat.ys

echo "[SYNTH] Running Yosys generic unmapped HIERARCHICAL synthesis..."
yosys -q -l build/reports/yosys_hier.log -s synth/synth_generic_hier.ys

echo "-----------------------------------------------------"
echo "[SYNTH] Flattened Netlist Summary (build/reports/synth_flat_stat.txt):"
echo "-----------------------------------------------------"
cat build/reports/synth_flat_stat.txt
echo "[SYNTH] Artifacts:"
echo "  - build/netlist/aes_top_flat.v"
echo "  - build/netlist/aes_top_flat.json"
echo "  - build/netlist/aes_top_hier.v"
