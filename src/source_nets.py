import csv
import json

# pulls nets out of the designs, returns them as a list



# csv
def get_aes():
    path = "./designs/aes_core/work/rtl_to_netlist_map.csv"

    names = []
    with open(path, mode="r", newline="", encoding="utf-8") as file:
        reader = csv.DictReader(file)
        for row in reader:
            if row["match_type"] == "name_match":
                names.append(row["netlist_wire"])

    return names

# json
def get_alu():
    path = "./designs/alu_core/work/trojan_net_map.json"

    names = []
    with open(path, "r", encoding="utf-8") as file:
        data = json.load(file)

    for elem in data:
        if elem["match_type"] == "EXACT":
            for match in elem["matches"]:
                names.append(match["wire"])

    return names

# json
def get_dsp():
    path = "./designs/dsp_core/work/dsp_trigger_matches.json"

    names = []
    with open(path, "r", encoding="utf-8") as file:
        data = json.load(file)

    for elem in data:
        if elem["status"] == "ALIAS_MATCH":
            names.extend(elem["netlist_nets"])

        elif elem["status"] == "STRUCTURAL_MATCH":
            for part in elem["netlist_nets"]:
                if "[" not in part:
                    names.append(part)
                else:
                    names.extend(json.loads(part.split("=")[-1].replace("'", "\"")))

        elif elem["status"] == "FUNCTIONAL_MATCH":
            names.extend(elem["netlist_nets"])

        elif elem["status"] == "DIRECT_MATCH":
            names.extend(elem["netlist_nets"])

    return names


if __name__ == "__main__":
    #print(get_aes())
    #print(get_alu())
    print(get_dsp())
