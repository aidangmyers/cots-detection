read_netlist ./sky130/sim/primitives.v -library
read_netlist ./sky130/sim/sky130_fd_sc_hd_tmax.v -library
read_netlist ./work/dsp/netlist.v
set_build -nodelete_unused_gates -merge noglobal_tie_propagate
run_build_model dsp_core_top
set_pindata -seq_sim_data
run_drc
set_atpg -capture_cycles 10 -full_seq_atpg
set_faults -model stuck
add_faults pattern_detect
add_faults pattern_b_detect
add_faults overflow
add_faults underflow
add_faults _06538_
add_faults _01822_
add_faults _01905_
add_faults _06517_
add_faults _06537_
add_faults _06502_
add_faults _01815_
add_faults _01820_
add_faults _01802_
add_faults _06630_
add_faults _06627_
add_faults _06649_
add_faults _06619_
add_faults _06622_
add_faults _00470_
add_faults _01448_
add_faults _00467_
add_faults _00469_
add_faults _01412_
add_faults _01447_
add_faults _01482_
add_faults _02448_
add_faults _06620_
add_faults _02438_
add_faults _02444_
add_faults _02440_
add_faults _01799_
add_faults _01588_
add_faults _01796_
add_faults alumode [4b]
add_faults alumode_eff [4b]
add_faults opmode [7b]
add_faults \\gen_ctrl_reg.opmode_q [7b]
add_faults simd_mode [2b]
add_faults \\gen_ctrl_reg.simd_mode_q [2b]
add_faults inmode [5b]
add_faults \\gen_ctrl_reg.inmode_q [5b]
add_faults \\u_pre_adder.a_sel_stage1
add_faults \\u_pre_adder.a_gate_zero
add_faults \\u_pre_adder.d_gate_en
add_faults \\u_pre_adder.ad_sub
add_faults _01569_
add_faults mult_sign_out
add_faults _06432_
add_faults d_pipe [27b]
add_faults signed_mode
add_faults \\gen_ctrl_reg.signed_mode_q
add_faults a1_out [27b]
add_faults acout [27b]
add_faults b1_out [18b]
add_faults bcout [18b]
add_faults ab_concat [48b]
add_faults ad_out [27b]
add_faults m_ext [48b]
add_faults c_pipe [48b]
add_faults p_out [48b]
add_faults carry_cas_out
add_faults pcin [48b]
add_faults _06634_
add_faults _06632_
add_faults ce_a1
add_faults ce_a2
add_faults ce_b1
add_faults ce_b2
add_faults ce_c
add_faults ce_d
add_faults ce_ad
add_faults ce_m
add_faults ce_p
add_faults ce_ctrl
set_atpg -merge off -fill X -abort_limit 1
run_atpg
write_patterns ./work/dsp/tests/init_tests.stil -format stil -replace
exit
