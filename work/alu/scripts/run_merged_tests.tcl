set top_module   "alu_core_top"
set netlist      "./work/alu/netlists/scan_netlist.v"
set stil_file    "./work/alu/tests/merged_tests.stil"
set log_file     "./work/alu/logs/stil_sim.log"
set spf_file     "./work/alu/netlists/scan_netlist.spf"
file mkdir [file dirname $log_file]
set_messages -log $log_file -replace
read_netlist ./sky130/sim/primitives.v -library
read_netlist ./sky130/sim/sky130_fd_sc_hd_tmax.v -library
read_netlist ./sky130/sim/sky130_tmax_seq.v -library
read_netlist $netlist
set_build -nodelete_unused_gates -merge noglobal_tie_propagate
run_build_model $top_module
run_drc $spf_file
report_scan_chains
report_nonscan_cells
set_patterns -external $stil_file
report_patterns -summary
run_simulation -max_fails 1
set_faults -model stuck
set_faults -summary verbose -fault_coverage
add_faults -all
run_fault_sim
report_summaries
quit
