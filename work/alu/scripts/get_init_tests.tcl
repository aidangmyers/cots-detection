read_netlist ./sky130/sim/primitives.v -library
read_netlist ./sky130/sim/sky130_fd_sc_hd_tmax.v -library
read_netlist ./work/alu/netlist.v
set_build -nodelete_unused_gates -merge noglobal_tie_propagate
run_build_model alu_core_top
set_pindata -seq_sim_data
run_drc
set_atpg -capture_cycles 10 -full_seq_atpg
set_faults -model stuck
add_faults _3662_
add_faults _3663_
add_faults _3267_
add_faults _3266_
add_faults _3051_
add_faults _3037_
add_faults _3000_
add_faults _3016_
add_faults _3005_
add_faults _3009_
add_faults flag_z_comb
add_faults simd_z_comb[0]
add_faults simd_z_comb[1]
add_faults simd_z_comb[2]
add_faults simd_z_comb[3]
add_faults invalid_op_comb
add_faults _0721_
add_faults flag_sat_comb
add_faults _3823_
add_faults _3925_
add_faults _3924_
add_faults flag_v_comb
add_faults _2564_
add_faults _1621_
add_faults _3944_
add_faults _3943_
add_faults flag_c_comb
add_faults _3622_
add_faults _3852_
add_faults _3891_
add_faults _3890_
add_faults _1634_
add_faults _1645_
add_faults _1580_
add_faults _1591_
add_faults _3861_
add_faults _3972_
add_faults _3973_
add_faults _3981_
add_faults _3975_
add_faults _4022_
add_faults _4023_
add_faults _3855_
add_faults _3538_
add_faults _3735_
add_faults _3340_
add_faults _3413_
add_faults _3088_
add_faults _3252_
add_faults _3253_
add_faults _2654_
add_faults _2776_
add_faults _2434_
add_faults _2538_
add_faults _2282_
add_faults _2372_
add_faults _2082_
add_faults _2190_
add_faults _1814_
add_faults _1948_
add_faults _1514_
add_faults _1516_
add_faults _1586_
add_faults _1587_
add_faults _1360_
add_faults _1361_
add_faults _1438_
add_faults _1170_
add_faults _1289_
add_faults _0973_
add_faults _0974_
add_faults _1085_
add_faults _0712_
add_faults _0813_
add_faults _0814_
add_faults _0491_
add_faults _0593_
add_faults _0224_
add_faults _0371_
add_faults _4302_
add_faults _0073_
set_atpg -merge off -fill X -abort_limit 1
run_atpg
write_patterns ./work/alu/tests/init_tests.stil -format stil -replace
exit
