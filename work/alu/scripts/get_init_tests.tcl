read_netlist ./sky130/sim/primitives.v -library
read_netlist ./sky130/sim/sky130_fd_sc_hd_tmax.v -library
read_netlist ./sky130/sim/sky130_tmax_seq.v -library
read_netlist ./work/alu/netlist.v
set_build -nodelete_unused_gates -merge noglobal_tie_propagate
run_build_model alu_core_top
set_pindata -seq_sim_data
add_clocks 0 clk
set_scan_ability on -all
run_drc
set_faults -model stuck
add_faults U_3175/Q
add_faults U_3177/Q
add_faults U_3178/Q
add_faults U_3179/Q
add_faults U_3180/Q
add_faults U_3181/Q
add_faults U_3182/Q
add_faults U_3183/Q
add_faults U_3184/Q
add_faults U_3185/Q
add_faults U_3187/Q
add_faults U_3188/Q
add_faults U_3189/Q
add_faults U_3190/Q
add_faults U_3191/Q
add_faults U_3192/Q
add_faults U_3193/Q
add_faults U_3194/Q
add_faults U_3195/Q
add_faults U_3196/Q
add_faults U_3197/Q
add_faults U_3198/Q
add_faults U_3199/Q
add_faults U_3200/Q
add_faults U_3201/Q
add_faults U_3202/Q
add_faults U_3203/Q
add_faults U_3204/Q
add_faults U_3206/Q
add_faults U_3207/Q
add_faults U_3208/Q
add_faults U_3209/Q
add_faults U_3210/Q
add_faults U_3211/Q
add_faults U_3213/Q
add_faults U_3215/Q
add_faults U_3216/Q
add_faults U_3217/Q
add_faults U_3218/Q
add_faults U_3219/Q
add_faults U_3220/Q
add_faults U_3221/Q
add_faults U_3223/Q
add_faults U_3224/Q
add_faults U_3225/Q
add_faults U_3226/Q
set_atpg -capture_cycles 10 -full_seq_atpg -merge off -fill X -abort_limit 1
run_atpg
write_patterns ./work/alu/tests/init_tests.stil -format stil -replace
