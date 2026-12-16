import subprocess

from random import randint, shuffle


"""

This file is originally from exLatent, grafting due to time requirements

"""

# deletes a file
def delete_file(
    path : str, #  INPUT: path of file to delete
)       -> int: # OUTPUT: status of deletion
    return subprocess.run(["rm", path]).returncode

# vcs -full64 tb/tb_npu_top.v outputs/npu_top.v pdks/sky130/sky130_fd_sc_hd_tmax.v pdks/sky130/primitives.v -top tb_npu_top
def run_tb(
    library   : list, #  INPUT: list of library file paths
    testbench : str,  #  INPUT: testbench file path
    top       : str,  #  INPUT: top module name
    netlist   : str,  #  INPUT: gate level netlist path 
    output    = "stdout",
    simfile   = "simv",
    proc_id   = "_main"
)            -> None: # OUTPUT: Nothing, side effect: testbench is run

    cmd = [
        f"vcs",
        f"-full64",
        f"{testbench}",
        f"{netlist}"
    ]

    for lib in library:
        cmd.append(f"{lib}")

    cmd.extend([
        f"-o",
        f"{simfile}"
    ])

    # custom build dir
    if proc_id != "_main":
        cmd.extend([
            f"-Mdir=build/proc{proc_id}"
        ])
    #cmd.extend([
    #    f"-gui"
    #])

    try:
        subprocess.run(cmd, stdout=subprocess.DEVNULL)
        #subprocess.run(cmd)
    except:
        print(f"\033[31m FAILD: {cmd} \033[0m")
        return

    cmd = [
        f"./{simfile}",
        "+vcs+nostdout", 
        "-l", 
        output
    ]

    try:
        subprocess.run(cmd, stdout=subprocess.DEVNULL)
        #subprocess.run(cmd)
    except:
        print(f"\033[31m FAILD: {cmd} \033[0m")
        return
        
    #if output == "stdout":
    #    subprocess.run([f"./{simfile}"], stdout=subprocess.DEVNULL)
    #else:
    #    subprocess.run([f"./{simfile}", "+vcs+nostdout", "-l", output])

def run_stil(
    library   : list,   #  INPUT: list of library file paths
    stil_tb   : str,    #  INPUT: stil file path
    netlist   : str,    #  INPUT: netlist file path
    proc_id   = "main",#  INPUT: main if cpu run, if subprocess then it'll be an int
    mode      = "normal"#  INPUT: normal, validation. coverage, (# fails, # total tests)
)            -> bool:   # OUTPUT: True if testbench had no errors, False otherwise

    simfile = "simv" + str(proc_id)

    # takes path  : "outputs/example_test_final.stil"
    name_base  = stil_tb.split("/")[-1].split(".")[0] + f"_{proc_id}"
    verilog_tb = "tb/" + name_base + "_tb"
    # should look : "tb/example_test_final_tb"

    cmd = [
        f"stil2verilog",
        f"{stil_tb}",
        f"{verilog_tb}",
        f"-replace"
    ]

    #print(f"\033[32m {mode} stil2verilog {stil_tb} {verilog_tb} \033[0m")

    subprocess.run(cmd, stdout=subprocess.DEVNULL)
    #subprocess.run(cmd)

    # can add to below function, have param to write to file not std out
    log_path = "mp-scratch/" + name_base + ".log"
    run_tb(
        library   = library,
        testbench = verilog_tb + ".v",
        top       = "does not matter",
        netlist   = netlist,
        output    = log_path,
        simfile   = simfile,
        proc_id   = proc_id
    )

    with open(log_path, "r") as file:
        lines = file.readlines()

        size = len(lines)
        for i in range(size):
            line = lines[size - i - 1]
            ll = line.split()
            if len(ll) < 7:
                continue

            if ll[0] == "XTB:":
                if mode == "coverage":
                    return (int(ll[3]), int(ll[7]))

                return ll[7] == str('0')

TMAX = "tmax" # TetraMAX executable instance
# runs a tcl script
def run_tcl_script(
    path : str  #  INPUT: path to tcl scrip to run with TetraMAX
)       -> int: # OUTPUT: status of run
    #return subprocess.run([TMAX, "-shell", "-tcl", path], stdout=subprocess.DEVNULL).returncode
    return subprocess.run([TMAX, "-shell", "-tcl", path]).returncode
    #try:
    #    return subprocess.run([TMAX, "-shell", "-tcl", path]).returncode
    #except:
    #    return None

def gen_testgen_script(
    netlist       : str,  #  INPUT: path to gate level netlist
    library       : list, #  INPUT: list of relevant libraries from synthesis
    top           : str,  #  INPUT: top module name 
    path          : str,  #  INPUT: path to where testgen script will be made
    rare_refrence : dict, #  INPUT: {netname : bool if rare}
    results_path  : str,  #  INPUT: path to where tests are generated
)                -> str:  # OUTPUT: path to where tests are generated
    script = []
    for lib_file in library:
        script.append(f"read_netlist {lib_file} -library")

    script.extend([
        f"read_netlist {netlist}",
        f"set_build -nodelete_unused_gates -merge noglobal_tie_propagate",
        f"run_build_model {top}",
        #f"set_pindata -scoap_data",
        f"set_pindata -seq_sim_data",
        f"run_drc",
        f"set_atpg -capture_cycles 10 -full_seq_atpg",
        #f"add_cell_constraints 0 -all",
        f"set_faults -model stuck"
    ])

    for key, value in rare_refrence.items():
        sanitized_key = key.replace("\\", "\\\\")
        if value == 1:
            script.append("add_faults " + f"{sanitized_key}" + "")
            # -full_sequential -set { %s 1 } -verbose -store
            #script.append(f"run_justification -set {{ {sanitized_key} 1 }}")
            #script.append(f"run_justification -set {{ {sanitized_key} 0 }}")
         
    form = results_path.split(".")[-1]
    script.extend([
        #f"report_faults -all > atpg_faults.rpt",
        #f"set_patterns -internal",
        f"set_atpg -merge off -fill X -abort_limit 1",
        f"run_atpg",
        f"write_patterns {results_path} -format {form} -replace",
        f"exit"
    ])

    try: 
        with open(path, "w") as file:
            for line in script:
                file.write(line + "\n")
        return path
    except:
        return None

def parse_testgen_result(
    test_file : str   #  INPUT: path to the test file
)            -> list: # OUTPUT: [ (inputs, outputs), ... ]
    if test_file.split(".")[-1] != "stil":
        return []

    all_tests = []
    with open(test_file, "r") as file:
        pattern_section = False
        call_section    = False
        current_pair    = [None, None]
        for line in file.readlines():
            if "Pattern \"_pattern_\"" in line:
                pattern_section = True
                continue

            if pattern_section == True:
                if "Call" in line:
                    call_section = True
                    continue

                if call_section == True:
                    if "_pi" in line and "_po" in line:
                        l = line.split(";")
                        test = l[0].split("=")[1]
                        current_pair[0] = test

                        result = l[1].split("=")[1]
                        current_pair[1] = result

                    elif "_pi" in line:
                        test = line.split("=")[1]
                        test = test.split(";")[0]
                        current_pair[0] = test

                    elif "_po" in line:
                        result = line.split("=")[1]
                        result = result.split(";")[0]
                        current_pair[1] = result

                    if "}" in line:
                        all_tests.append(tuple(current_pair))
                        call_section = False

        return all_tests

def comb_test(
    test1 : str, #  INPUT: first test
    test2 : str  #  INPUT: second test
)        -> str: # OUTPUT: combined test if can, "" otherwise
    # verify same length
    size = len(test1)
    if len(test2) != size:
        return ""

    comb = ""
    # can be parallelized with outputs
    for bit_idx in range(size):
        # STIL sometimes uses N as sequential tests
        x1 = (test1[bit_idx] == "X")
        n1 = (test1[bit_idx] == "N")

        x2 = (test2[bit_idx] == "X")
        n2 = (test2[bit_idx] == "N")

        if test1[bit_idx] == test2[bit_idx]:
            comb += test1[bit_idx]
        elif x1 and not n2:
            comb += test2[bit_idx]
        elif x2 and not n1:
            comb += test1[bit_idx]
        elif n1 and not x2:
            comb += test2[bit_idx]
        elif n2 and not x1:
            comb += test1[bit_idx]
        else:
            return ""

    return comb

def merge_pair(
    test1 : tuple, #  INPUT: 1st test pair (inputs, outputs)
    test2 : tuple  #  INPUT: 2nd test pair (inputs, outputs)
)        -> tuple: # OUTPUT: test pair if can be merged, () otherwise

    pis = comb_test(test1[0], test2[0])
    if pis == "":
        return ()

    pos = comb_test(test1[1], test2[1])
    if pos == "":
        return ()

    return (pis, pos)

def satisfy_ndetect(
    test    : str,  #  INPUT: the test to mutate
    ndetect : int   #  INPUT: N for ndetect
)          -> list: # OUTPUT: list of tests that will satisfy ndetectability
    results = []
    for sentry in range(ndetect):
        value = 0
        new_test = ""
        for char in test[0]:
            if char != "0" and char != "1":
                new_test += str(randint(0,1))
                #new_test += str(value % 2)
            else:
                new_test += str(char)
            value += 1
        results.append((new_test, test[1]))
    return results

def merge_tests(
    src_test_pairs : list, #  INPUT: [ (inputs, outputs), ... ] (of unmerged tests)
    ndetect        : int   #  INPUT: N as it relates to the N-detect principle
)                 -> list: # OUTPUT: [ (inputs, outputs), ... ] (of merged tests)

    merged_tests = []
    final_tests = src_test_pairs
    #historic_tests = []
    for k in range(3):
        workable_tests = src_test_pairs

        if k % 3 == 2:
            workable_tests = merged_tests
            merged_tests = []
        shuffle(workable_tests)

        total_tests = len(workable_tests)
        merged_test_ids = []
        stems = 1
        mods = [None] * stems
        
        for i in range(total_tests):
            if i in merged_test_ids:
                continue
            merged_test_ids.append(i)
            pos = 0
            #for k in range(stems):
            #    mods[k] = workable_tests[i]

            active = ()
            for j in range(i + 1, total_tests):
                #mods[k] = workable_tests[i]
                if j in merged_test_ids:
                    continue
                merged_test_ids.append(j)
                #new_test = merge_pair(mods[pos], workable_tests[j])
                new_test = merge_pair(workable_tests[i], workable_tests[j])

                if new_test == ():
                    continue
                #mods[k] = new_test
                pos = (pos + 1) % stems

                merged_tests.append(new_test)

            if k % 3 == 2:
                final_tests.extend(merged_tests)

            #merged_tests.extend(mods)
            #final_tests.extend(mods)
        #shuffle(merged_tests)

    #print(merged_tests)
    #print(len(final_tests))
    results = []
    for test in final_tests:
        results.extend(satisfy_ndetect(test, ndetect))
        #results.extend([test])

    return results

    #total_tests = len(merged_tests)
    #merged_test_ids = []
    #final_tests = []
    #for i in range(total_tests):
    #    if i in merged_test_ids:
    #        continue
    #    merged_test_ids.append(i)
    #    active = merged_tests[i]
    #    for j in range(i+1, total_tests):
    #        if j in merged_test_ids:
    #            continue
    #        new_test = merge_pair(active, merged_tests[j])
    #        #print(f"\n{active} \n{merged_tests[j]}\n{new_test}")
    #        if new_test == ():
    #            continue
    #        #print(f"merged {active} and {merged_tests[j]} to get {new_test}")
    #        active = new_test
    #        merged_test_ids.append(j)
    #        break

    #    final_tests.append(active)
        

def write_tests(
    src_path  : str,  #  INPUT: Path to temp file containing original tests
    dest_path : str,  #  INPUT: Path to result file
    tests     : list, #  INPUT: Merged tests
)            -> str:  # OUTPUT: Path to result file on success

    with open(src_path, "r") as src:
        pattern_section = False
        io_start = False
        io_end = False

        with open(dest_path, "w") as dest:
            for line in src.readlines():
                if "Pattern \"_pattern_\"" in line:
                    pattern_section = True
                    dest.write(line)
                    continue

                if pattern_section == True:
                    if "precondition all Signals" in line:
                        dest.write(line)
                        io_start = True
                        continue

                if io_start == True:
                    if "}" in line:
                        dest.write(line)
                        io_end = True
                        continue

                if io_end:
                    for tidx in range(len(tests)):
                        test = tests[tidx]
                        cmd = [
                            f"   \"pattern {tidx}\": Call \"capture\" {{\n",
                            f"      \"_pi\"={test[0]};\n",
                            f"      \"_po\"={test[1]}; }}\n"
                        ]

                        for l in cmd:
                            dest.write(l)
                    dest.write("}")
                    return dest_path 
                else:
                    dest.write(line)

    # THE FILE FAILED TO PROPERLLY WRITE
    return None
