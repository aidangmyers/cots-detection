set target_library [list "./sky130/synth/sky130_fd_sc_hd__tt_025C_1v80.db"]
set link_library   [concat "*" $target_library]
set top_module     "alu_core_top"
set input_netlist  "./work/alu/netlists/netlist.v"
set output_netlist "./work/alu/netlists/scan_netlist.v"
set output_spf     "./work/alu/netlists/scan_netlist.spf"
read_verilog $input_netlist
current_design $top_module
link
set verilogout_no_tri true
set_scan_element true [all_registers]
set_dft_insertion_configuration -preserve_design_name true -synthesis_optimization none
set_scan_configuration -style multiplexed_flip_flop -chain_count 1
create_port -direction in  scan_en
create_port -direction in  scan_in
create_port -direction out scan_out
set_dft_signal -view existing_dft -type ScanClock -port clk -timing [list 45 55]
set_dft_signal -view spec -type ScanEnable  -port scan_en  -active_state 1
set_dft_signal -view spec -type ScanDataIn  -port scan_in
set_dft_signal -view spec -type ScanDataOut -port scan_out
create_test_protocol
dft_drc
insert_dft
dft_drc
report_scan_path -view existing_dft -chain all
change_names -rules verilog -hierarchy
write -format verilog -hierarchy -output $output_netlist
write_test_protocol -output $output_spf
exit
