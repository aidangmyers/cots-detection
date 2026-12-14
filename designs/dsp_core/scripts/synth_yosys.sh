#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "${ROOT_DIR}"

mkdir -p build/synth

echo "=== [1/4] Synthesizing Default Profile to generic std_cells + JSON ==="
yosys -l build/synth/synth_default.log -s synth/synth_default.ys

echo "=== [2/4] Synthesizing Combinational Profile to generic std_cells + JSON ==="
yosys -l build/synth/synth_comb.log -s synth/synth_comb.ys

echo "=== [3/4] Synthesizing Round/Pattern/Cascade/Async Profile to generic std_cells + JSON ==="
yosys -l build/synth/synth_round_pat.log -s synth/synth_round_pat.ys

echo "=== [4/4] Synthesizing ALU-Only Profile to generic std_cells + JSON ==="
yosys -l build/synth/synth_alu_only.log -s synth/synth_alu_only.ys

echo "=== Yosys synthesis complete. Generated files in build/synth/: ==="
ls -lh build/synth/*.v build/synth/*.json
