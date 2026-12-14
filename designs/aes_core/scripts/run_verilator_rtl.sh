#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "${ROOT_DIR}"

DUMP_VCD=0
for arg in "$@"; do
  case "${arg}" in
    --vcd) DUMP_VCD=1 ;;
    *)
      echo "Usage: $0 [--vcd]" >&2
      exit 1
      ;;
  esac
done

OBJ_DIR="build/obj_rtl"
mkdir -p "${OBJ_DIR}" build/waves

echo "[SIM-RTL] Compiling RTL + tb_aes_rtl.sv with Verilator..."
verilator --binary --timing --trace \
  -Wall -Wno-DECLFILENAME \
  --Mdir "${OBJ_DIR}" \
  --top-module tb_aes_rtl \
  -f rtl/aes_core.f \
  tb/tb_aes_rtl.sv

echo "[SIM-RTL] Executing RTL simulation..."
if [[ "${DUMP_VCD}" -eq 1 ]]; then
  "./${OBJ_DIR}/Vtb_aes_rtl" "+vcd=build/waves/aes_rtl.vcd"
  echo "[SIM-RTL] Waveform saved to build/waves/aes_rtl.vcd"
else
  "./${OBJ_DIR}/Vtb_aes_rtl"
fi
