#!/usr/bin/env bash
set -euo pipefail

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
cd "${ROOT_DIR}"

echo "[LINT] Running Verilator strict lint on aes_top..."
verilator --lint-only -Wall --top-module aes_top -f rtl/aes_core.f
echo "[LINT] Clean sign-off (0 errors, 0 warnings)."
