from designs import *
import subprocess

def make_swap_script(core_info):

    db_file = core_info["db"]
    top     = core_info["top"]
    in_net  = core_info["netlist"]
    out_net = core_info["scan_netlist"]
    spf     = core_info["procedure_file"]

    script = [
        f"set target_library [list \"{db_file}\"]",
        f"set link_library   [concat \"*\" $target_library]",

        f"set top_module     \"{top}\"",
        f"set input_netlist  \"{in_net}\"",
        f"set output_netlist \"{out_net}\"",
        f"set output_spf     \"{spf}\"",

        f"read_verilog $input_netlist",
        f"current_design $top_module",
        f"link",

        f"set verilogout_no_tri true",
        f"set_scan_element true [all_registers]",
        f"set_dft_insertion_configuration -preserve_design_name true -synthesis_optimization none",
        f"set_scan_configuration -style multiplexed_flip_flop -chain_count 1",

        f"create_port -direction in  scan_en",
        f"create_port -direction in  scan_in",
        f"create_port -direction out scan_out",

        f"set_dft_signal -view existing_dft -type ScanClock -port clk -timing [list 45 55]",
        f"set_dft_signal -view spec -type ScanEnable  -port scan_en  -active_state 1",
        f"set_dft_signal -view spec -type ScanDataIn  -port scan_in",
        f"set_dft_signal -view spec -type ScanDataOut -port scan_out",

        f"create_test_protocol",
        f"dft_drc",
        f"insert_dft",
        f"dft_drc",
        f"report_scan_path -view existing_dft -chain all",

        f"change_names -rules verilog -hierarchy",
        f"write -format verilog -hierarchy -output $output_netlist",
        f"write_test_protocol -output $output_spf",
        f"exit",
    ]

    with open(core_info["scan_script"], "w") as file:
        for line in script:
            file.write(line + "\n")

def run_dc_script(path):
    return subprocess.run(["dc_shell", "-f", path]).returncode

if __name__ == "__main__":
    if do_aes:
        make_swap_script(aes_info)
        run_dc_script(aes_info["scan_script"])

    if do_alu:
        make_swap_script(alu_info)
        run_dc_script(alu_info["scan_script"])

    if do_dsp:
        make_swap_script(dsp_info)
        run_dc_script(dsp_info["scan_script"])

