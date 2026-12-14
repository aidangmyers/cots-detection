#!/usr/bin/env python3
"""
Match RTL trigger signals from aes_top to exact wires in flattened aes_top_flat.v.

Usage:
    python3 match_rtl_to_netlist.py aes_top_flat.v --out rtl_to_netlist_map.csv
"""

import argparse
import csv
import re
from collections import defaultdict

RTL_TARGETS = [
    # Top-level ports
    ("port", "key_in[127:0]", r"^key_in(\[\d+\])?$"),
    ("port", "key_len[1:0]", r"^key_len(\[\d+\])?$"),
    ("port", "zeroize", r"^zeroize$"),
    ("port", "scan_en", r"^scan_en$"),
    ("port", "enc_dec", r"^enc_dec$"),
    ("port", "key_valid", r"^key_valid$"),
    ("port", "data_in[127:0]", r"^data_in(\[\d+\])?$"),
    ("port", "data_in_valid", r"^data_in_valid$"),
    ("port", "data_out_ready", r"^data_out_ready$"),
    ("port", "key_exp_done", r"^key_exp_done$"),
    ("port", "data_out[127:0]", r"^data_out(\[\d+\])?$"),
    # aes_ctrl registers & control nets
    ("ctrl_reg", "u_ctrl.state_q", r"u_ctrl\.state_q\b|fsm_state\b"),
    ("ctrl_reg", "u_ctrl.scan_en_d", r"u_ctrl\.scan_en_d\b"),
    ("ctrl_reg", "u_ctrl.key_exp_done_q", r"u_ctrl\.key_exp_done_q\b"),
    ("ctrl_reg", "u_ctrl.key_len_q", r"u_ctrl\.key_len_q\b|key_len_r\b"),
    ("ctrl_reg", "u_ctrl.enc_dec_q", r"u_ctrl\.enc_dec_q\b|enc_dec_r\b"),
    ("ctrl_reg", "u_ctrl.round_cnt_q", r"u_ctrl\.round_cnt_q\b|round_cnt\b"),
    ("ctrl_comb", "u_ctrl.scan_scrub", r"u_ctrl\.scan_scrub\b"),
    ("ctrl_comb", "scrub_en", r"(^|\.)scrub_en\b"),
    ("ctrl_comb", "key_load", r"(^|\.)key_load\b"),
    ("ctrl_comb", "key_exp_en", r"(^|\.)key_exp_en\b"),
    ("ctrl_comb", "key_exp_last", r"(^|\.)key_exp_last\b"),
    ("ctrl_comb", "data_load", r"(^|\.)data_load\b"),
    ("ctrl_comb", "out_clear", r"(^|\.)out_clear\b"),
    ("ctrl_comb", "rf_we", r"(^|\.)rf_we\b"),
    ("ctrl_comb", "rf_waddr", r"(^|\.)rf_waddr\b"),
    ("ctrl_comb", "rf_re", r"(^|\.)rf_re\b"),
    ("ctrl_comb", "rf_raddr", r"(^|\.)rf_raddr\b"),
    # aes_key_exp registers & nets
    ("kexp_reg", "u_key_exp.kw0..kw3", r"u_key_exp\.kw[0-3]\b"),
    ("kexp_reg", "u_key_exp.kw4..kw7", r"u_key_exp\.kw[4-7]\b"),
    ("kexp_reg", "u_key_exp.rcon", r"u_key_exp\.rcon\b"),
    ("kexp_reg", "u_key_exp.phase_192", r"u_key_exp\.phase_192\b"),
    ("kexp_comb", "kexp_sbox_en", r"kexp_sbox_en\b|u_key_exp\.sbox_en\b"),
    # aes_key_rf register file
    ("key_rf", "u_key_rf.rk_mem[11..14]", r"u_key_rf\.rk_mem\[(1[1-4])\]"),
    ("key_rf", "u_key_rf.rk_mem[0..10]", r"u_key_rf\.rk_mem\[([0-9]|10)\]"),
    ("key_rf", "rf_rdata", r"(^|\.)rf_rdata\b|u_key_rf\.rdata\b"),
    # aes_round_dp registers & S-Box nets
    ("dp_reg", "u_round_dp.data_in_buf", r"u_round_dp\.data_in_buf\b"),
    ("dp_reg", "u_round_dp.state_reg", r"u_round_dp\.state_reg\b"),
    ("dp_reg", "u_round_dp.data_out_reg", r"u_round_dp\.data_out_reg\b"),
    ("dp_comb", "u_round_dp.sbox_is_inv", r"u_round_dp\.sbox_is_inv\b"),
    ("dp_comb", "u_round_dp.in_round_exec", r"u_round_dp\.in_round_exec\b"),
    ("dp_comb", "u_round_dp.sbox_in_bus", r"u_round_dp\.sbox_in_bus\b"),
    ("dp_comb", "u_round_dp.sbox_out_bus", r"u_round_dp\.sbox_out_bus\b"),
    ("dp_comb", "u_round_dp.mix_out", r"u_round_dp\.mix_out\b"),
    ("sbox_comb", "gen_sbox[*].u_sbox.inv_in", r"gen_sbox\[\d+\]\.u_sbox\.inv_in\b"),
    ("sbox_comb", "gen_sbox[*].u_sbox.inv_out", r"gen_sbox\[\d+\]\.u_sbox\.inv_out\b"),
]

OUT_PINS = {"Y", "Z", "ZN", "O", "OUT", "X", "Q", "QN", "Q_N"}


def parse_wires_and_cells(path: str):
    with open(path, "r", encoding="utf-8") as f:
        text = re.sub(r"/\*.*?\*/", "", f.read(), flags=re.S)
        text = re.sub(r"//.*", "", text)

    # Collect declared wire/port identifiers (including Verilog escaped \... names)
    decl_re = re.compile(
        r"\b(?:input|output|inout|wire|reg)\s+(?:wire\s+|reg\s+)?(?:\[\s*\d+\s*:\s*\d+\s*\]\s*)?(\\[^\s;]+|[A-Za-z_][A-Za-z0-9_$]*)\s*;"
    )
    wires = sorted(set(decl_re.findall(text)))

    # Parse cell instances for structural cone recovery
    inst_re = re.compile(
        r"([\\A-Za-z_][^\s(]*)\s+([\\A-Za-z_][^\s(]*)\s*\(([^;]*?)\)\s*;", flags=re.S
    )
    pin_re = re.compile(r"\.([A-Za-z0-9_]+)\s*\(\s*([^)]*?)\s*\)")
    keywords = {"module", "endmodule", "input", "output", "inout", "wire", "reg", "assign"}

    cells = []
    fanout = defaultdict(list)
    driver = {}

    for m in inst_re.finditer(text):
        ctype, iname, body = m.groups()
        if ctype in keywords or "." not in body:
            continue
        pins = {p.upper(): n.strip() for p, n in pin_re.findall(body)}
        out_pin = next((p for p in pins if p in OUT_PINS), None)
        if not out_pin:
            continue
        out_net = pins[out_pin]
        in_nets = {n for p, n in pins.items() if p != out_pin}
        cell = {"type": ctype, "inst": iname, "out": out_net, "in": in_nets, "pins": pins}
        cells.append(cell)
        driver[out_net] = cell
        for n in in_nets:
            fanout[n].append(cell)

    return wires, cells, driver, fanout


def structural_fallback(cells, fanout):
    """Locate key absorbed combinational triggers directly from gate connectivity."""
    found = []

    # 1. scan_en_d DFF (D == scan_en) and scan_scrub gate (fanout of both scan_en & scan_en_d)
    scan_dffs = [c for c in cells if "DFF" in c["type"].upper() and c["pins"].get("D") == "scan_en"]
    for dff in scan_dffs:
        q = dff["out"]
        found.append(("structural_dff", "u_ctrl.scan_en_d (inferred)", q, dff["type"]))
        # Find 1-hop or 2-hop gate combining scan_en and q (or ~q)
        q_cone = {q} | {c["out"] for c in fanout[q]}
        for c in fanout["scan_en"]:
            if c["in"] & q_cone:
                found.append(("structural_comb", "u_ctrl.scan_scrub (inferred)", c["out"], c["type"]))

    # 2. key_len == 2'b11 detector (gate taking both key_len[0] and key_len[1])
    for c in fanout["key_len[0]"]:
        if "key_len[1]" in c["in"]:
            found.append(("structural_comb", "key_len == 2'b11 decode (inferred)", c["out"], c["type"]))

    # 3. key_valid & data_in_valid priority collision gate
    for c in fanout["key_valid"]:
        if "data_in_valid" in c["in"]:
            found.append(("structural_comb", "key_valid/data_in_valid collision", c["out"], c["type"]))

    # 4. zeroize OR scan_scrub -> scrub_en candidate gates
    for c in fanout["zeroize"]:
        found.append(("structural_comb", "zeroize -> scrub_en cone", c["out"], c["type"]))

    # 5. Ignored AES-128 key_in[127:0] load fanout (registers latching lower 128 key bits)
    low_key_sinks = sorted({
        c["out"]
        for b in range(128)
        for c in fanout[f"key_in[{b}]"]
    })
    if low_key_sinks:
        found.append((
            "structural_cone",
            "key_in[127:0] first-level sinks",
            f"{len(low_key_sinks)} nets (e.g. {', '.join(low_key_sinks[:5])})",
            "MIXED",
        ))

    return found


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("netlist", help="Path to flattened aes_top_flat.v")
    ap.add_argument("--out", default="rtl_to_netlist_map.csv")
    args = ap.parse_args()

    wires, cells, driver, fanout = parse_wires_and_cells(args.netlist)
    named_wires = [w for w in wires if not re.match(r"^_\d+_$", w)]
    print(f"Total declared wires: {len(wires)} | Named (non-_xxxxx_): {len(named_wires)} | Cells: {len(cells)}")

    rows = []
    for category, rtl_name, pattern in RTL_TARGETS:
        rx = re.compile(pattern)
        matches = [w for w in named_wires if rx.search(w.lstrip("\\"))]
        if matches:
            for m in matches:
                rows.append({
                    "category": category,
                    "rtl_signal": rtl_name,
                    "match_type": "name_match",
                    "netlist_wire": m,
                    "driver_cell": driver[m]["type"] if m in driver else "PORT/BUS",
                })
        else:
            rows.append({
                "category": category,
                "rtl_signal": rtl_name,
                "match_type": "NOT_NAMED (absorbed or enumerated)",
                "netlist_wire": "",
                "driver_cell": "",
            })

    for cat, desc, wire, ctype in structural_fallback(cells, fanout):
        rows.append({
            "category": cat,
            "rtl_signal": desc,
            "match_type": "structural_cone",
            "netlist_wire": wire,
            "driver_cell": ctype,
        })

    with open(args.out, "w", newline="", encoding="utf-8") as f:
        w = csv.DictWriter(f, fieldnames=["category", "rtl_signal", "match_type", "netlist_wire", "driver_cell"])
        w.writeheader()
        w.writerows(rows)

    matched_rtl = sum(1 for r in rows if r["match_type"] == "name_match")
    print(f"Wrote {len(rows)} mapping entries ({matched_rtl} direct name matches) to {args.out}")


if __name__ == "__main__":
    main()
