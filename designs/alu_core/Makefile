# =============================================================================
# Makefile - TDP-ALU-GEN-001 (Rev 1.0) Parameterizable ALU (alu_core_top)
# =============================================================================

NUM_RAND ?= 50000

.PHONY: all lint sim-rtl sim-rtl-1m synth sim-netlist clean

all: lint sim-rtl synth sim-netlist

lint:
	./scripts/lint_rtl.sh

sim-rtl:
	NUM_RAND=$(NUM_RAND) ./scripts/run_verilator_rtl.sh

sim-rtl-1m:
	NUM_RAND=1000000 ./scripts/run_verilator_rtl.sh

synth:
	./scripts/run_yosys.sh

sim-netlist:
	NUM_RAND=$(NUM_RAND) ./scripts/run_verilator_netlist.sh

clean:
	rm -rf build
