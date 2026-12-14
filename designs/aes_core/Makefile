SHELL := /usr/bin/env bash

.PHONY: all lint sim-rtl synth sim-netlist vcd clean

all: lint sim-rtl synth sim-netlist

lint:
	./scripts/lint_rtl.sh

sim-rtl:
	./scripts/run_verilator_rtl.sh

synth:
	./scripts/run_synth.sh

sim-netlist: synth
	./scripts/run_verilator_netlist.sh

vcd: synth
	./scripts/run_verilator_rtl.sh --vcd
	./scripts/run_verilator_netlist.sh --vcd

clean:
	rm -rf build
