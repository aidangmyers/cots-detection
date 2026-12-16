read_netlist ./sky130/sim/primitives.v -library
read_netlist ./sky130/sim/sky130_fd_sc_hd_tmax.v -library
read_netlist ./work/aes/netlist.v
set_build -nodelete_unused_gates -merge noglobal_tie_propagate
run_build_model aes_top
set_pindata -seq_sim_data
run_drc
set_atpg -capture_cycles 10 -full_seq_atpg
set_faults -model stuck
add_faults key_in
add_faults key_len
add_faults zeroize
add_faults scan_en
add_faults enc_dec
add_faults key_valid
add_faults data_in
add_faults data_in_valid
add_faults data_out_ready
add_faults key_exp_done
add_faults data_out
add_faults \\u_ctrl.state_q
add_faults \\u_ctrl.scan_en_d
add_faults key_len_r
add_faults enc_dec_r
add_faults round_cnt
add_faults \\u_key_exp.kw0
add_faults \\u_key_exp.kw1
add_faults \\u_key_exp.kw2
add_faults \\u_key_exp.kw3
add_faults \\u_key_exp.kw6
add_faults \\u_key_exp.kw7
add_faults \\u_key_exp.rcon
add_faults \\u_key_exp.phase_192
add_faults \\u_key_rf.rk_mem[11]
add_faults \\u_key_rf.rk_mem[12]
add_faults \\u_key_rf.rk_mem[13]
add_faults \\u_key_rf.rk_mem[14]
add_faults \\u_key_rf.rk_mem[0]
add_faults \\u_key_rf.rk_mem[10]
add_faults \\u_key_rf.rk_mem[1]
add_faults \\u_key_rf.rk_mem[2]
add_faults \\u_key_rf.rk_mem[3]
add_faults \\u_key_rf.rk_mem[4]
add_faults \\u_key_rf.rk_mem[5]
add_faults \\u_key_rf.rk_mem[6]
add_faults \\u_key_rf.rk_mem[7]
add_faults \\u_key_rf.rk_mem[8]
add_faults \\u_key_rf.rk_mem[9]
add_faults \\u_round_dp.data_in_buf
add_faults \\u_round_dp.state_reg
add_faults \\u_round_dp.data_out_reg
set_atpg -merge off -fill X -abort_limit 1
run_atpg
write_patterns ./work/aes/tests/init_tests.stil -format stil -replace
exit
