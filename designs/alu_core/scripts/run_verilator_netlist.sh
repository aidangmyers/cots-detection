#!/usr/bin/env bash
# =============================================================================
# Script      : scripts/run_verilator_netlist.sh
# Project     : TDP-ALU-GEN-001 (Rev 1.0)
# Description : Post-synthesis gate-level verification using Verilator against
#               Yosys generic std_cell netlists (\$_AND_, \$_SDFFE_PN0P_, etc.),
#               linking Yosys's simcells.v simulation library via -v.
# Environment : NUM_RAND (default 20000)
# =============================================================================
set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
ROOT_DIR="$(cd "${SCRIPT_DIR}/.." && pwd)"
cd "${ROOT_DIR}"

NUM_RAND="${NUM_RAND:-20000}"
BUILD_DIR="build/verilator_netlist"
mkdir -p "${BUILD_DIR}"

if [[ ! -f build/netlist/alu_core_top_unmapped.v || ! -f build/netlist/alu_core_top_flat.v ]]; then
    echo "INFO: Netlists not found; running scripts/run_yosys.sh first..."
    ./scripts/run_yosys.sh
fi

# Locate Yosys generic standard-cell simulation library (simcells.v)
SIMCELLS_V=""
if command -v yosys-config >/dev/null 2>&1; then
    YOSYS_DATDIR="$(yosys-config --datdir)"
    if [[ -f "${YOSYS_DATDIR}/simcells.v" ]]; then
        SIMCELLS_V="${YOSYS_DATDIR}/simcells.v"
    fi
fi
if [[ -z "${SIMCELLS_V}" && -f "/usr/share/yosys/simcells.v" ]]; then
    SIMCELLS_V="/usr/share/yosys/simcells.v"
fi
if [[ -z "${SIMCELLS_V}" && -f "/usr/local/share/yosys/simcells.v" ]]; then
    SIMCELLS_V="/usr/local/share/yosys/simcells.v"
fi
if [[ -z "${SIMCELLS_V}" ]]; then
    SIMCELLS_V="synth/yosys_simcells_fallback.v"
fi
echo "INFO: Using generic std_cell simulation library: ${SIMCELLS_V}"

VFLAGS_NET=(
    --binary
    --timing
    --timescale 1ns/1ps
    --timescale-override 1ns/1ps
    -DNETLIST_SIM
    -Irtl
    -Itb
    -v "${SIMCELLS_V}"
    -Wno-UNUSEDSIGNAL
    -Wno-UNUSEDPARAM
    -Wno-WIDTHEXPAND
    -Wno-WIDTHTRUNC
    -Wno-BLKSEQ
    -Wno-DECLFILENAME
    -Wno-PROCASSINIT
    -j 0
)

echo "=== [1/2] Simulating Unmapped Generic Std-Cell Netlist (alu_core_top_unmapped.v) ==="
verilator "${VFLAGS_NET[@]}" \
    --Mdir "${BUILD_DIR}/obj_unmapped" \
    --top-module tb_alu_core_top \
    build/netlist/alu_core_top_unmapped.v tb/tb_alu_core_top.sv
"${BUILD_DIR}/obj_unmapped/Vtb_alu_core_top" "+NUM_RAND=${NUM_RAND}"

echo "=== [2/2] Simulating Flattened Generic Std-Cell Netlist (alu_core_top_flat.v) ==="
verilator "${VFLAGS_NET[@]}" \
    --Mdir "${BUILD_DIR}/obj_flat" \
    --top-module tb_alu_core_top \
    build/netlist/alu_core_top_flat.v tb/tb_alu_core_top.sv
"${BUILD_DIR}/obj_flat/Vtb_alu_core_top" "+NUM_RAND=${NUM_RAND}"

echo "=== ALL POST-SYNTHESIS NETLIST SIMULATIONS PASSED ==="
