do_aes = False
do_alu = True
do_dsp = False

work_dir     = "./work"

pdk_dir      = "./sky130"
synth_dir    = f"{pdk_dir}/synth"
sim_dir      = f"{pdk_dir}/sim"
db_file      = f"{synth_dir}/sky130_fd_sc_hd__tt_025C_1v80.db"
synth_files  = [ db_file, f"{synth_dir}/sky130_fd_sc_hd__tt_025C_1v80.lib" ]
sim_files    = [ f"{sim_dir}/primitives.v", f"{sim_dir}/sky130_fd_sc_hd_tmax.v", f"{sim_dir}/sky130_tmax_seq.v" ]

aes_src      = f"./designs/aes_core/rtl"
aes_work     = f"{work_dir}/aes"
aes_scripts  = f"{aes_work}/scripts"
aes_tests    = f"{aes_work}/tests"
aes_matches  = f"{aes_work}/matches"
aes_netlists = f"{aes_work}/netlists"
aes_info = {
    "top"            : "aes_top",

    # synth
    "synth_script"   : f"{aes_scripts}/synth.ys",
    "paths"          : [
#        f"{aes_src}/aes_core.f",
        f"{aes_src}/aes_ctrl.sv",
        f"{aes_src}/aes_defs.svh",
        f"{aes_src}/aes_key_exp.sv",
        f"{aes_src}/aes_key_rf.sv",
        f"{aes_src}/aes_round_dp.sv",
        f"{aes_src}/aes_sbox.sv",
        f"{aes_src}/aes_top.sv",
    ],
    "netlist"        : f"{aes_netlists}/netlist.v",
    "ir_netlist"     : f"{aes_netlists}/netlist.json",

    # init test_gen
    "library"        : sim_files,
    "testgen_path"   : f"{aes_scripts}/get_init_tests.tcl",
    "init_test_path" : f"{aes_tests}/init_tests.stil",

    # match rtl to netlist (get target nets)
    "rtl_dir"        : f"{aes_src}",
    "raw_match_file" : f"{aes_matches}/raw_matches.json",
    "matched_file"   : f"{aes_matches}/matches.json",

    # netlist to scan netlist
    "scan_script"    : f"{aes_scripts}/make_scan.tcl",
    "db"             : db_file,
    "scan_netlist"   : f"{aes_netlists}/scan_netlist.v",
    "procedure_file" : f"{aes_netlists}/scan_netlist.spf"

}

alu_src      = f"./designs/alu_core/rtl"
alu_work     = f"{work_dir}/alu"
alu_scripts  = f"{alu_work}/scripts"
alu_tests    = f"{alu_work}/tests"
alu_matches  = f"{alu_work}/matches"
alu_netlists = f"{alu_work}/netlists"
alu_info = {
    "top"            : "alu_core_top",

    # synth
    "synth_script"   : f"{alu_scripts}/synth.ys",
    "paths"          : [
        f"{alu_src}/alu_arith_unit.sv",
        f"{alu_src}/alu_bitmanip.sv",
        f"{alu_src}/alu_core_top.sv",
        f"{alu_src}/alu_defs.svh",
        f"{alu_src}/alu_flag_gen.sv",
        f"{alu_src}/alu_logic_cmp.sv",
        f"{alu_src}/alu_shifter.sv",
    ],
    "netlist"        : f"{alu_netlists}/netlist.v",
    "ir_netlist"     : f"{alu_netlists}/netlist.json",

    # init test_gen
    "library"        : sim_files,
    "testgen_path"   : f"{alu_scripts}/get_init_tests.tcl",
    "init_test_path" : f"{alu_tests}/init_tests.stil",

    # match rtl to netlist (get target nets)
    "rtl_dir"        : f"{alu_src}",
    "raw_match_file" : f"{alu_matches}/raw_matches.json",
    "matched_file"   : f"{alu_matches}/matches.json",

    # netlist to scan netlist
    "scan_script"    : f"{alu_scripts}/make_scan.tcl",
    "db"             : db_file,
    "scan_netlist"   : f"{alu_netlists}/scan_netlist.v",
    "procedure_file" : f"{alu_netlists}/scan_netlist.spf"

}

dsp_src      = f"./designs/dsp_core/rtl"
dsp_work     = f"{work_dir}/dsp"
dsp_scripts  = f"{dsp_work}/scripts"
dsp_tests    = f"{dsp_work}/tests"
dsp_matches  = f"{dsp_work}/matches"
dsp_netlists = f"{dsp_work}/netlists"
dsp_info = {
    "top"            : "dsp_core_top",

    # synth
    "synth_script"   : f"{dsp_scripts}/synth.ys",
    "paths"          : [
        f"{dsp_src}/dsp_alu_simd.v",
        f"{dsp_src}/dsp_core_top.v",
        f"{dsp_src}/dsp_input_stage.v",
        f"{dsp_src}/dsp_multiplier.v",
        f"{dsp_src}/dsp_post_proc.v",
        f"{dsp_src}/dsp_pre_adder.v",
    ],
    "netlist"        : f"{dsp_netlists}/netlist.v",
    "ir_netlist"     : f"{dsp_netlists}/netlist.json",

    # init test_gen
    "library"        : sim_files,
    "testgen_path"   : f"{dsp_scripts}/get_init_tests.tcl",
    "init_test_path" : f"{dsp_tests}/init_tests.stil",

    # match rtl to netlist (get target nets)
    "rtl_dir"        : f"{dsp_src}",
    "raw_match_file" : f"{dsp_matches}/raw_matches.json",
    "matched_file"   : f"{dsp_matches}/matches.json",

    # netlist to scan netlist
    "scan_script"    : f"{dsp_scripts}/make_scan.tcl",
    "db"             : db_file,
    "scan_netlist"   : f"{dsp_netlists}/scan_netlist.v",
    "procedure_file" : f"{dsp_netlists}/scan_netlist.spf"

}
