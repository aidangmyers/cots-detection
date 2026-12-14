"""

This file assumes everything is alr synth'd
Also assumes there are identified testing nodes from the AI pipeline

"""

from testing import *
from source_nets import get_aes, get_alu, get_dsp

aes_info = {
    "netlist"        : "./designs/aes_core/build/netlist/aes_top_flat.v",
    "library"        : ["./global_files/simcells.v"],
    "top"            : "aes_top",
    "testgen_path"   : "./work/aes/scripts/get_init_tests.tcl",
    "get_rares"      : get_aes,
    "init_test_path" : "./work/aes/tests/init_tests.stil"
}

alu_info = {
    "netlist"        : "./designs/aes_core/build/netlist/alu_core_top_flat.v",
    "library"        : ["./global_files/simcells.v"],
    "top"            : "alu_core_top",
    "testgen_path"   : "./work/alu/scripts/get_init_tests.tcl",
    "get_rares"      : get_alu,
    "init_test_path" : "./work/alu/tests/init_tests.stil"
}

dsp_info = {
    "netlist"        : "./designs/aes_core/build/synth/dsp_core_default_synth.v",
    "library"        : ["./global_files/simcells.v"],
    "top"            : "dsp_core_top",
    "testgen_path"   : "./work/dsp/scripts/get_init_tests.tcl",
    "get_rares"      : get_dsp,
    "init_test_path" : "./work/dsp/tests/init_tests.stil"
}

def generate_init_test_scripts(top_info):
    rare_refrence = {}
    rares = top_info["get_rares"]()
    for rare_net in rares:
        rare_refrence[rare_net] = True

    gen_testgen_script(
        netlist        = top_info["netlist"],
        library        = top_info["library"],
        top            = top_info["top"], 
        path           = top_info["testgen_path"], 
        rare_refrence = rare_refrence,
        results_path   = top_info["init_test_path"]
    )

if __name__ == "__main__":
    do_aes = True
    do_alu = True
    do_dsp = True

    if do_aes:
        generate_init_test_scripts(aes_info)

    if do_alu:
        generate_init_test_scripts(alu_info)

    if do_dsp:
        generate_init_test_scripts(dsp_info)


