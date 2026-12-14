#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "${ROOT_DIR}"

if [[ ! -f build/synth/dsp_core_default_synth.v ]]; then
    echo "Synthesized netlists not found; running scripts/synth_yosys.sh first..."
    ./scripts/synth_yosys.sh
fi

mkdir -p build/net_default build/net_comb build/net_round_pat build/net_alu_only

NET_VFLAGS=(
    --cc --exe --build -j 0
    --top-module dsp_core_top
    --timescale-override 1ns/1ps
    -Wno-UNUSED
    -Wno-UNOPTFLAT
    -Wno-DECLFILENAME
)

echo "=== Building & Running Synthesized Netlist: Default Profile ==="
verilator "${NET_VFLAGS[@]}" \
    --Mdir build/net_default \
    -CFLAGS "-std=c++17 -O2 -Wall -Wextra -I${ROOT_DIR}/tb" \
    lib/std_cells.v build/synth/dsp_core_default_synth.v tb/tb_dsp_core.cpp
./build/net_default/Vdsp_core_top --netlist

echo "=== Building & Running Synthesized Netlist: Combinational Profile ==="
verilator "${NET_VFLAGS[@]}" \
    --Mdir build/net_comb \
    -CFLAGS "-std=c++17 -O2 -Wall -Wextra -I${ROOT_DIR}/tb -DPROFILE_COMB" \
    lib/std_cells.v build/synth/dsp_core_comb_synth.v tb/tb_dsp_profiles.cpp
./build/net_comb/Vdsp_core_top --netlist

echo "=== Building & Running Synthesized Netlist: Round/Pattern/Cascade/Async Profile ==="
verilator "${NET_VFLAGS[@]}" \
    --Mdir build/net_round_pat \
    -CFLAGS "-std=c++17 -O2 -Wall -Wextra -I${ROOT_DIR}/tb -DPROFILE_ROUND_PAT" \
    lib/std_cells.v build/synth/dsp_core_round_pat_synth.v tb/tb_dsp_profiles.cpp
./build/net_round_pat/Vdsp_core_top --netlist

echo "=== Building & Running Synthesized Netlist: ALU-Only Profile ==="
verilator "${NET_VFLAGS[@]}" \
    --Mdir build/net_alu_only \
    -CFLAGS "-std=c++17 -O2 -Wall -Wextra -I${ROOT_DIR}/tb -DPROFILE_ALU_ONLY" \
    lib/std_cells.v build/synth/dsp_core_alu_only_synth.v tb/tb_dsp_profiles.cpp
./build/net_alu_only/Vdsp_core_top --netlist

echo "=== ALL Synthesized Gate-Level Netlist Verilator tests PASSED ==="
