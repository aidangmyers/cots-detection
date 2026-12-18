from designs import *
from json_repair import repair_json
from openai import OpenAI
from pathlib import Path
import argparse
import json
import os
import re

BASE_URL = "https://api.ai.it.ufl.edu/"
HDL_EXTENSIONS = {".v", ".sv", ".vh", ".svh"}


def get_client() -> OpenAI:
    api_key = os.environ.get("OPENAI_API_KEY")
    if not api_key:
        raise RuntimeError("Set the NAVIGATOR_API_KEY environment variable first.")
    return OpenAI(api_key=api_key, base_url=BASE_URL)


def load_verilog_dir(design_dir: Path) -> str:
    blocks = []
    for path in sorted(design_dir.rglob("*")):
        if path.is_file() and path.suffix.lower() in HDL_EXTENSIONS:
            rel_path = path.relative_to(design_dir)
            content = path.read_text(encoding="utf-8", errors="replace")
            blocks.append(f"--- FILE: {rel_path} ---\n{content}")
    if not blocks:
        raise ValueError(f"No Verilog/SystemVerilog files found in {design_dir}")
    return "\n\n".join(blocks)


def load_netlist(netlist_path: Path, max_chars: int = 250_000) -> str:
    content = netlist_path.read_text(encoding="utf-8", errors="replace")
    if len(content) > max_chars:
        print(
            f"[Warning] Netlist is {len(content):,} chars; truncating to {max_chars:,} chars. "
            "Consider filtering or chunking for large designs."
        )
        content = content[:max_chars] + "\n... [TRUNCATED]"
    return f"--- NETLIST: {netlist_path.name} ---\n{content}"

#####
DECL_RE = re.compile(
    r"^\s*(?:wire|reg|logic|input|output|inout)\b[^;]*;",
    re.MULTILINE,
)
# Matches escaped Verilog identifiers (\foo.bar[0] ) or standard identifiers
IDENT_RE = re.compile(r"\\[^\s;,]+|\b[A-Za-z_][A-Za-z0-9_$]*\b")
KEYWORDS = {"wire", "reg", "logic", "input", "output", "inout", "signed", "unsigned"}
AUTO_NET_RE = re.compile(r"^_\d+_$")


def load_netlist_names(netlist_path: Path, drop_auto_nets: bool = True) -> str:
    content = netlist_path.read_text(encoding="utf-8", errors="replace")
    nets = []
    seen = set()

    for decl in DECL_RE.findall(content):
        # Remove bit-width ranges like [31:0] so numbers aren't parsed
        cleaned = re.sub(r"\[[^\]]+\]", " ", decl)
        for ident in IDENT_RE.findall(cleaned):
            if ident in KEYWORDS:
                continue
            if drop_auto_nets and AUTO_NET_RE.match(ident):
                continue
            if ident not in seen:
                seen.add(ident)
                nets.append(ident)

    header = f"--- NETLIST NET NAMES ({len(nets)} nets from {netlist_path.name}) ---"
    return f"{header}\n" + "\n".join(nets)
###

def main():
    parser = argparse.ArgumentParser(description="Query UF NaviGator AI about a Verilog design and netlist.")
    parser.add_argument("--list-models", action="store_true", help="List available models and exit.")
    parser.add_argument("--rtl-dir", type=Path, help="Path to folder containing Verilog/SV files.")
    parser.add_argument("--netlist", type=Path, help="Path to synthesized netlist file.")
    parser.add_argument("--prompt", type=str, help="Question or analysis request.")
    parser.add_argument("--model", type=str, default="llama-3.1-70b-instruct", help="Model ID from NaviGator AI.")
    parser.add_argument("--temperature", type=float, default=0.1, help="Sampling temperature (low for technical tasks).")
    args = parser.parse_args()

    client = get_client()

    if args.list_models:
        models = client.models.list()
        for m in sorted(models.data, key=lambda x: x.id):
            print(m.id)
        return

    if not args.rtl_dir or not args.prompt:
        parser.error("--rtl-dir and --prompt are required unless using --list-models.")

    context_parts = [load_verilog_dir(args.rtl_dir)]
    if args.netlist:
        context_parts.append(load_netlist(args.netlist))

    full_context = "\n\n".join(context_parts)

    messages = [
        {
            "role": "system",
            "content": (
                "You are an expert digital design and hardware verification engineer, with the goal of securing a design. "
                "Analyze the provided Verilog/SystemVerilog RTL and netlist accurately. "
                "Determine which variable names in the RTL could be used as triggers for a Hardware Trojan. "
                "Cite a list of exact net names in the netlist that should have increased assurance measures implemented."
                "Format your response as a JSON: [ { \"RTL Name\" : name, \"Netlist Name\" : name }, ... ]."
            ),
        },
        {
            "role": "user",
            "content": f"{full_context}\n\n=== QUESTION ===\n{args.prompt}",
        },
    ]

    response = client.chat.completions.create(
        model=args.model,
        messages=messages,
        temperature=args.temperature,
    )

    print(response.choices[0].message.content)


def match_design(core_info):
    client = get_client()

    context_parts = [load_verilog_dir(Path(core_info["rtl_dir"]))]
    context_parts.append(load_netlist_names(Path(core_info["netlist"])))

    full_context = "\n\n".join(context_parts)

#    matching_prompt = """Determine which variable names in the RTL could be used as triggers for a Hardware Trojan (Top 50 most susceptible). 
#Cite a list of exact net names in the netlist that should have increased assurance measures implemented. 
#Include any internal net names that should also be included in increased assurance measures. 
#Importnatly, each net is ONE BIT, not an entire bus, if a bus is important you must list all sub nets one by one.
#Format your response only as a JSON: [ { \"RTL Name\" : name, \"Netlist Name\" : name }, ... ]."""

    matching_prompt = """
You have been provided an RTL design that implements an IP core.
You have also been provided a list of names of nets in the gate level netlist.
The design core needs to be protected against Hardware Trojans.
Please identify only the top 50 to 100 wire names from across the RTL level and gate level implementations that need additional protection against becoming a trigger for a Hardware Trojan.
Format your response only as a JSON: [ { \"RTL Name\" : name, \"Netlist Name\" : name }, ... ].
"""

    messages = [
        {
            "role": "system",
            "content": (
                "You are an expert digital design and hardware verification engineer, with the goal of securing a design. "
                "Analyze the provided Verilog/SystemVerilog RTL and netlist accurately. "
            ),
        },
        {
            "role": "user",
            "content": f"{full_context}\n\n=== QUESTION ===\n{matching_prompt}",
        },
    ]

    response = client.chat.completions.create(
        model="nemotron-3-super-120b-a12b",
        messages=messages,
        temperature=0.01,
        extra_body={"chat_template_kwargs": {"enable_thinking": False}},
    )

    result = response.choices[0].message.content

    try: 
        data = json.loads(repair_json(result, indent=4))
        with open(core_info["raw_match_file"], "w", encoding="utf-8") as file:
            json.dump(data, file, indent=4)
    except:
        with open(core_info["raw_match_file"], "w", encoding="utf-8") as file:
            file.write(repair_json(result, indent=4))

    #print(result)

def truncate_matched_json(core_info):
    with open(core_info["raw_match_file"], "r", encoding="utf-8") as file:
        matched = json.load(file)

    netnames = []
    for net in matched:
        netnames.append(net["Netlist Name"])

    found = set()
    with open(core_info["netlist"], "r", encoding="utf-8") as file:
        for line in file:
            for netname in netnames:
                if netname in line:
                    found.add(netname)

            netnames = [ net for net in netnames if net not in found ]

    with open(core_info["netname_file"], "w", encoding="utf-8") as file:
        json.dump(list(found), file, indent=4)

    found = netnames_to_uport(core_info, list(found))

    with open(core_info["matched_file"], "w", encoding="utf-8") as file:
        json.dump(found, file, indent=4)

    #print()
    #print(f"removed: {netnames}")

def netnames_to_uport(core_info, netnames):

    with open(core_info["ir_netlist"], "r", encoding="utf-8") as file:
        ir_netlist = json.load(file)
    top = core_info["top"]

    uport = []

    targets = []
    total = 0
    for netname in netnames:
        net_data = ir_netlist["modules"][top]["netnames"][netname]
        targets.extend(net_data["bits"])
        total += 1
    #print(len(targets))

    total = 0
    for gate_name, gate_data in ir_netlist["modules"][top]["cells"].items():
        for port_name, bits in gate_data["connections"].items():
            if port_name not in ["X", "Y", "Q"]:
                continue

            valid = False
            for bit in bits:
                if bit in targets:
                    valid = True
                    total += 1
                    break

            if valid:
                uport.append(f"{gate_name}/{port_name}")
    #print(total)

    return uport

if __name__ == "__main__":
    #main() # cli mode

    if do_aes:
        match_design(aes_info)
        truncate_matched_json(aes_info)

    if do_alu:
        match_design(alu_info)
        truncate_matched_json(alu_info)

    if do_dsp:
        match_design(dsp_info)
        truncate_matched_json(dsp_info)

