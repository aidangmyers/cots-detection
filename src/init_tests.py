"""

This file assumes everything is alr synth'd
Also assumes there are identified testing nodes from the AI pipeline

"""
from designs import *
from testing import *
import json

def generate_init_test_scripts(top_info):
    #rares = top_info["get_rares"]()

    with open(top_info["matched_file"], "r") as file:
        rares = json.load(file)

    rare_refrence = {}
    for rare_net in rares:
        rare_refrence[rare_net] = True

    gen_testgen_script(
        netlist        = top_info["scan_netlist"],
        library        = top_info["library"],
        top            = top_info["top"], 
        path           = top_info["testgen_path"], 
        spf            = top_info["procedure_file"],
        rare_refrence  = rare_refrence,
        results_path   = top_info["init_test_path"]
    )

def generate_init_tests(core_info):
    run_tcl_script(core_info["testgen_path"])

if __name__ == "__main__":

    if do_aes:
        generate_init_test_scripts(aes_info)
        generate_init_tests(aes_info)

    if do_alu:
        generate_init_test_scripts(alu_info)
        generate_init_tests(alu_info)

    if do_dsp:
        generate_init_test_scripts(dsp_info)
        generate_init_tests(dsp_info)


