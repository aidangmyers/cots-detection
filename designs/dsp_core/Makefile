.PHONY: all lint sim-rtl synth sim-netlist clean

all: lint sim-rtl synth sim-netlist

lint:
	./scripts/lint_rtl.sh

sim-rtl:
	./scripts/run_verilator_rtl.sh

synth:
	./scripts/synth_yosys.sh

sim-netlist:
	./scripts/run_verilator_netlist.sh

clean:
	rm -rf build
