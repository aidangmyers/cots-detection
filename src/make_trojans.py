from designs import *
import json
import random

def get_payload_nets(core_info):
    # load netlist json
    with open(core_info["ir_netlist"], "r", encoding="utf-8") as file:
        ir_netlist = json.load(file)

    # loop through all outputs
    outputs = []
    for port_name, port_data in ir_netlist["modules"][core_info["top"]]["ports"].items():
        if port_data["direction"] == "output":
            if len(port_data["bits"]) == 1:
                outputs.append(f"{port_name}")
            else:
                for idx in range(len(port_data["bits"])):
                    outputs.append(f"{port_name}[{idx}]")

    # assume they exist in the scan netlist

    # return the list of matching nets
    return outputs

def make_trojans(core_info):
    # get triggers
    with open(core_info["netname_file"], "r", encoding="utf-8") as file:
        triggers = json.load(file)
    num_valid_triggers = len(triggers)

    if num_valid_triggers <= 5:
        raise RuntimeError("Not enough rare nets were identified")

    # get payloads
    payloads = get_payload_nets(core_info)
    num_valid_payloads = len(payloads)

    # generate trojans
    trojans = []
    for _ in range(core_info["num_trojans"]):
        trig_ins = []
        for _ in range(core_info["trigger_size"]):
            trig_id = random.randint(0, num_valid_triggers)
            trig_ins.append(triggers[trig_id])
        trojans.append({
            "trigger" : trig_ins,
            "payload" : payloads[random.randint(0, num_valid_payloads)]
        })

    # return trojan ds
    return trojans

def format_gate(gate_name:str, gate_id:str, inputs:dict, outputs:dict):
    gate = f"{gate_name} {gate_id} (\n"

    for port_name, net_name in inputs.items():
        gate += f".{port_name}({net_name}),\n"

    # only one output gates are used in auto torj insert
    for port_name, net_name in outputs.items():
        gate += f".{port_name}({net_name}),\n"

    gate = gate.rstrip(",\n") # remove last comma
    gate += ");\n"

    return gate


def write_trojan_netlist(core_info, trojan, path):
    # format trojan
    verilog_trojan = []

    for id in range(len(trojan["trigger"]) - 1):
        verilog_trojan.append(f"wire trigger{id};")
    verilog_trojan.append(f"wire gold_payload;")

    # stitch trojan into new scan design
    # identify the gate that drives payload
    with open(core_info["ir_netlist"], "r", encoding="utf-8") as file:
        ir_netlist = json.load(file)

    # determine payload gate uid and port
    ir_id = None # gets the payloads IR bit id
    for port_name, port_data in ir_netlist["modules"][core_info["top"]]["ports"].items():
        if port_name in trojan["payload"]:
            if len(port_data["bits"]) == 1:
                ir_id = port_data["bits"][0]
            else:
                id = int(trojan["payload"].split("[")[-1].rstrip("]"))
                ir_id = port_data["bits"][id]

    # loop through the netlist gates, when ir_id is output, note gate and port
    # TODO
    
    # load trojan gates
    with open(core_info["trojan_gates"], "r", encoding="utf-8") as file:
        trojan_gates = json.load(file)


    # build trigger gates
    gates = []
    and_gate = trojan_gates["and"]
    in_trig = []
    for i in range(1, len(trojan["trigger"])):
        gate_inputs = {}

        if len(in_trig) == 0:
            gate_inputs[and_gate["ins"][0]] = trojan["trigger"][0]
            gate_inputs[and_gate["ins"][1]] = trojan["trigger"][i]
        else:
            gate_inputs[and_gate["ins"][0]] = trojan["trigger"][i]
            gate_inputs[and_gate["ins"][1]] = in_trig[-1]

        in_trig.append(f"trigger{i-1}")
        gate_outputs = {and_gate["out"] : in_trig[-1]}

        gates.append(format_gate(
            gate_name = and_gate["name"],
            gate_id   = f"tgate{i-1}",
            inputs    = gate_inputs,
            outputs   = gate_outputs
        ))

    # build payload gate
    xor_gate = trojan_gates["xor"]
    gates.append(format_gate(
        gate_name = xor_gate["name"],
        gate_id   = "pgate",
        inputs    = {
            xor_gate["ins"][0] : "gold_payload",
            xor_gate["ins"][1] : in_trig[-1]
        },
        outputs   = {
            xor_gate["out"]    : trojan["payload"]
        }
    ))

    # loop through source netlist, copying to new file
    # replace gate output with 'gold_payload' wire

    with open(core_info["scan_netlist"], "r", encoding="utf-8") as file:
        for line in file:

    # write trojan at bottom of module
    pass

if __name__ == "__main__":
    seed = 3405687738
    random.seed(seed)

    if do_aes:
        pass

    if do_alu:
        trojans = make_trojans(alu_info)
        print(trojans)

    if do_dsp:
        pass
