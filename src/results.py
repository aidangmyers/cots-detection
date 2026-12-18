from designs import *
from pathlib import Path
from testing import *
import re

def merged_results(core_info, netlist, log_file, tcl_name):
    run_stil(
        core_info   = core_info,
        netlist     = netlist,
        spf_file    = core_info["procedure_file"],
        stil_file   = core_info["merged_path"],
        log_file    = log_file,
        script_name = tcl_name
    )

    log_text = Path(core_info["merged_log"]).read_text(encoding="utf-8")
    m = re.search(r"#patterns=(\d+)(?:/(\d+))?,\s*#fail_pats=(\d+)", log_text)

    if m:
        total_done = int(m.group(1))
        total_in_stil = int(m.group(2)) if m.group(2) else total_done
        failing = int(m.group(3))
        passing = total_done - failing
        #print(f"Passing: {passing}, Failing: {failing}, Done: {total_done}/{total_in_stil}")
        return passing, failing, total_done == total_in_stil

    else:
        log_path = core_info["merged_log"]
        raise RuntimeError(f"Malformed merged log: {log_path}")

if __name__ == "__main__":
    if do_aes:
        pass

    if do_alu:
        _, total_failed, all_completed = merged_results(
            core_info = alu_info
            netlist   = alu_info["scan_netlist"],
            log_file  = alu_info["merged_log"],
            tcl_name  = alu_info["merged_tcl"]
        )

        # loop through trojans


    if do_dsp:
        pass
