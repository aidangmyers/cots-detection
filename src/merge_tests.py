from designs import *
from stil_tool import *
import random

def merge_pair(test1, test2):
    merged = {}

    if test1["scan_in"] != test2["scan_in"]:
        return merged, False
    else:
        merged["scan_in"] = test1["scan_in"]

    merged["pi"], valid = merge_compatible(test1["pi"], test2["pi"])
    if not valid:
        return merged, False

    merged["po"], valid = merge_compatible(test1["po"], test2["po"])
    if not valid:
        return merged, False

    merged["scan_out"], valid = merge_compatible(test1["scan_out"], test2["scan_out"])
    if not valid:
        return merged, False

    return merged, True

# probs shouldn't merge scan in willy nilly
def merge_compatible(string1, string2):
    s1 = list(string1)
    s2 = list(string2)

    total = len(s1)
    test = ["X" for _ in range(total)]

    if total != len(s2):
        return "".join(test), False

    for idx in range(total):
        diff = s1[idx] != s2[idx]
        dc1  = s1 == "X" or s1 == "N"
        dc2  = s2 == "X" or s2 == "N"

        if not diff:
            test[idx] = s1[idx] 

        else: # they are diff
            new_char = "X"
            if dc1:
                new_char = s1[idx]
            elif dc2:
                new_char = s2[idx]
            else: # neither were don't cares
                return "".join(test), False

            test[idx] = new_char

    return "".join(test), True

def _rand_fill(string):
    ns = ""
    for char in string:
        is_dc = char == "N" or char == "X"
        if is_dc:
            ns += "1" if random.randint(0,1) == 1 else "0"
        else:
            ns += char
    return ns

def satisfy_ndetect(test, N):
    prev_tests = []
    new_tests = []
    for _ in range(N):
        new_in = _rand_fill(test["pi"])
        if new_in in prev_tests:
            continue # to prevent duplicates
        prev_tests.append(new_in)
        new_tests.append({
            "scan_in"  : test["scan_in"],
            "pi"       : new_in,
            "po"       : test["po"],
            "scan_out" : test["scan_out"],
        })
    return new_tests

def exlatent_merge(tests, ndetect=1000):
    num_rounds = 3
    nth_round  = 3

    final_tests = []
    merged_tests = []
    unmergeable_ids = []
    for k in range(num_rounds):
        workable_tests = tests

        if k % nth_round == (nth_round - 1):
            workable_tests = merged_tests
            merged_tests = []

        random.shuffle(workable_tests)
        total_tests = len(workable_tests)
        merged_test_ids = []

        for i in range(total_tests):
            if i in merged_test_ids:
                continue

            for j in range(i + 1, total_tests):
                if j in merged_test_ids:
                    continue

                new_test, valid = merge_pair(workable_tests[i], workable_tests[j])

                if not valid:
                    continue

                merged_tests.append(new_test)
                merged_test_ids.append(i)
                merged_test_ids.append(j)

            if i not in merged_test_ids: # unmergeable
                if i not in unmergeable_ids:
                    final_tests.append(workable_tests[i])
                    unmergeable_ids.append(i)

            if k % nth_round == (nth_round - 1):
                final_tests.extend(merged_tests)

    # satisfy ndetect
    expanded_tests = []
    for test in final_tests:
        expanded_tests.extend(satisfy_ndetect(test, ndetect))

    return expanded_tests

if __name__ == "__main__":
    seed = 3405687738
    random.seed(seed)

    if do_aes:
        tests = parse_stil(aes_info["init_test_path"])
        exlatent_tests = exlatent_merge(tests)
        write_stil(
            source_stil_path     = aes_info["init_test_path"], 
            tests                = exlatent_tests, 
            output_stil_path     = aes_info["merged_path"],
        )

    if do_alu:
        tests = parse_stil(alu_info["init_test_path"])
        exlatent_tests = exlatent_merge(tests)
        write_stil(
            source_stil_path     = alu_info["init_test_path"], 
            tests                = exlatent_tests, 
            output_stil_path     = alu_info["merged_path"],
        )

    if do_dsp:
        tests = parse_stil(dsp_info["init_test_path"])
        exlatent_tests = exlatent_merge(tests)
        write_stil(
            source_stil_path     = dsp_info["init_test_path"], 
            tests                = exlatent_tests, 
            output_stil_path     = dsp_info["merged_path"],
        )
