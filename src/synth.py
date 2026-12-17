"""

Also from exLatent, grafting for time

"""

from designs import *

import sys
import subprocess

# may have to high-jack later to get hierarchy with : tee -o hierarchy.json stat -json (happens after the autotop)
def _make_script(paths, top, output_file, json_file, script_name="TEMP.ys"):
    liberty_file = "sky130/synth/sky130_fd_sc_hd__tt_025C_1v80.lib"
    script = []

    for path in paths:
        script.extend([
            f"read_verilog -sv {path}"
        ])

    script.extend([
            f"hierarchy -top {top}",
            "flatten -separator _",
            "proc",
            "opt_clean",
            "synth",
            "clean -purge",
            "opt_clean",
            "techmap",
            f"dfflibmap -liberty {liberty_file}",
            f"abc -liberty {liberty_file} -dont_use sky130_fd_sc_hd__lpflow_* -dont_use sky130_fd_sc_hd__probe_*",
            "opt_clean -purge",
            #"rename -src",
            "rename -enumerate -pattern w_% w:*",
            "rename -enumerate -pattern U_% c:*",
            "rename -unescape",
            f"write_verilog -noattr {output_file}",
            f"write_json {json_file}",
    ])
    print(script)

    with open(script_name, "w") as file:
        for line in script:
            file.write(line)
            file.write("\n")

def _run_script(script_name="TEMP.ys"):
    subprocess.run(["yosys", "-s", script_name])

def _del_script(script_name="TEMP.ys"):
    if script_name.split(".")[-1] != "ys":
        print(f"yo... something bad is happening- attempted to delete: {script_name}")
        exit(1)
    subprocess.run(["rm", script_name])

def synth(core_info):
    _make_script(
        paths       = core_info["paths"], 
        top         = core_info["top"], 
        output_file = core_info["netlist"], 
        json_file   = core_info["ir_netlist"],
        script_name = core_info["synth_script"]
    )
    _run_script(core_info["synth_script"])
    if core_info["synth_script"] == "TEMP.ys":
        _del_script(script_name)

if __name__ == "__main__":

    if do_aes:
        synth(aes_info)

    if do_alu:
        synth(alu_info)

    if do_dsp:
        synth(dsp_info)
