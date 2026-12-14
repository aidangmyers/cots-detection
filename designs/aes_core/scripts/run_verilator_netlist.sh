#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "${ROOT_DIR}"

DUMP_VCD=0
USE_YOSYS_SIMCELLS=0
NETLIST="build/netlist/aes_top_flat.v"

for arg in "$@"; do
  case "${arg}" in
    --vcd) DUMP_VCD=1 ;;
    --yosys-simcells) USE_YOSYS_SIMCELLS=1 ;;
    --hier) NETLIST="build/netlist/aes_top_hier.v" ;;
    *)
      echo "Usage: $0 [--vcd] [--hier] [--yosys-simcells]" >&2
      exit 1
      ;;
  esac
done

if [[ ! -f "${NETLIST}" ]]; then
  echo "[SIM-NETLIST] Netlist ${NETLIST} not found; running synthesis first..."
  ./scripts/run_synth.sh
fi

if [[ "${USE_YOSYS_SIMCELLS}" -eq 1 ]]; then
  SIMCELLS="$(yosys-config --datdir)/simcells.v"
else
  SIMCELLS="synth/yosys_simcells.v"
fi

OBJ_DIR="build/obj_netlist"
mkdir -p "${OBJ_DIR}" build/waves

echo "[SIM-NETLIST] Compiling ${NETLIST} + ${SIMCELLS} + tb_aes_netlist.sv with Verilator..."
verilator --binary --timing --trace \
  -Wno-DECLFILENAME -Wno-UNUSED -Wno-UNOPTFLAT -Wno-SPECIFYIGN -Wno-TIMESCALEMOD \
  --Mdir "${OBJ_DIR}" \
  --top-module tb_aes_netlist \
  "${SIMCELLS}" \
  "${NETLIST}" \
  tb/tb_aes_netlist.sv

echo "[SIM-NETLIST] Executing flattened netlist simulation..."
if [[ "${DUMP_VCD}" -eq 1 ]]; then
  "./${OBJ_DIR}/Vtb_aes_netlist" "+vcd=build/waves/aes_netlist.vcd"
  echo "[SIM-NETLIST] Waveform saved to build/waves/aes_netlist.vcd"
else
  "./${OBJ_DIR}/Vtb_aes_netlist"
fi
