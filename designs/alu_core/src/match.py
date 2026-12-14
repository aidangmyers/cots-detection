#!/usr/bin/env python3
"""
Match RTL Hardware Trojan trigger candidate nets from TDP-ALU-GEN-001
(alu_core_top) to anonymized internal nets in a flattened Yosys netlist
(e.g., alu_core_top_flat.v) via bit-parallel functional signature matching.

Zero external dependencies (Python 3.10+ standard library only).
"""

# python3 src/match.py build/netlist/alu_core_top_flat.v --json-out work/trojan_net_map.json

from __future__ import annotations

import argparse
import json
import random
import re
import sys
from collections import defaultdict, deque
from dataclasses import dataclass
from pathlib import Path
from typing import Dict, List, Optional, Set, Tuple

# -----------------------------------------------------------------------------
# Architectural Opcodes & SIMD Modes (from alu_defs.svh, W=32)
# -----------------------------------------------------------------------------
GRP_ARITH = 0b00
GRP_LOGIC = 0b01
GRP_SHIFT = 0b10
GRP_BITMANIP = 0b11

OP_ADD, OP_ADC, OP_SUB, OP_SBB = 0x00, 0x01, 0x02, 0x03
OP_RSUB, OP_NEG, OP_INC, OP_DEC = 0x04, 0x05, 0x06, 0x07
OP_ABS, OP_MIN, OP_MAX, OP_ADD_SAT = 0x08, 0x09, 0x0A, 0x0B
OP_SUB_SAT, OP_AVG, OP_PASS_A, OP_PASS_B = 0x0C, 0x0D, 0x0E, 0x0F

OP_AND, OP_OR, OP_XOR, OP_NOT = 0x10, 0x11, 0x12, 0x13
OP_NAND, OP_NOR, OP_XNOR, OP_ANDN = 0x14, 0x15, 0x16, 0x17
OP_ORN, OP_SLT, OP_SLTU, OP_SEQ = 0x18, 0x19, 0x1A, 0x1B
OP_SNE, OP_SGE, OP_SGEU = 0x1C, 0x1D, 0x1E

OP_SLL, OP_SRL, OP_SRA, OP_ROL = 0x20, 0x21, 0x22, 0x23
OP_ROR, OP_RCL, OP_RCR = 0x24, 0x25, 0x26

OP_CLZ, OP_CTZ, OP_POPCNT, OP_BREV = 0x30, 0x31, 0x32, 0x33
OP_BSWAP, OP_SEXT_B, OP_SEXT_H, OP_BSET = 0x34, 0x35, 0x36, 0x37
OP_BCLR, OP_BINV, OP_BEXT = 0x38, 0x39, 0x3A

SIMD_FULL, SIMD_HALF, SIMD_QUARTER, SIMD_BYTE = 0b00, 0b01, 0b10, 0b11

MASK32 = 0xFFFFFFFF


# -----------------------------------------------------------------------------
# Bit Helpers
# -----------------------------------------------------------------------------
def bit_reverse(val: int, width: int) -> int:
    out = 0
    for i in range(width):
        if (val >> i) & 1:
            out |= 1 << (width - 1 - i)
    return out


def lzc32(val: int) -> int:
    val &= MASK32
    return 32 if val == 0 else (32 - val.bit_length())


def sext(val: int, bits: int) -> int:
    mask = (1 << bits) - 1
    v = val & mask
    if v & (1 << (bits - 1)):
        return (v | ~mask) & MASK32
    return v


def pack_bits(bits: List[int]) -> int:
    """Pack a list of 0/1 ints into a single Python bigint (bits[i] -> bit i)."""
    return int("".join("1" if b else "0" for b in reversed(bits)), 2)


# -----------------------------------------------------------------------------
# Yosys Flattened Netlist Parser & Bit-Parallel Simulator
# -----------------------------------------------------------------------------
@dataclass
class Gate:
    cell_type: str
    inst_name: str
    output: str
    inputs: Dict[str, str]


@dataclass
class Netlist:
    gates: List[Gate]
    assigns: List[Tuple[str, str]]  # (dst, src)
    ff_d_to_q: Dict[str, List[str]]
    ff_q_to_d: Dict[str, str]
    all_wires: Set[str]


_VERILOG_KEYWORDS = {
    "module", "endmodule", "input", "output", "inout", "wire", "reg", "assign"
}

_COMB_OUTPUT_PORTS = ("Y", "O", "Z", "ZN", "X")


def _clean_sig(sig: str) -> str:
    return re.sub(r"\s+", "", sig.strip())


def _split_concat(expr: str) -> List[str]:
    expr = expr.strip()
    if expr.startswith("{") and expr.endswith("}"):
        return [_clean_sig(x) for x in expr[1:-1].split(",") if x.strip()]
    return [_clean_sig(expr)]


def parse_yosys_netlist(path: Path) -> Netlist:
    text = path.read_text(encoding="utf-8", errors="replace")
    # Strip /* ... */ and // ... comments
    text = re.sub(r"/\*.*?\*/", "", text, flags=re.DOTALL)
    text = re.sub(r"//.*", "", text)

    gates: List[Gate] = []
    assigns: List[Tuple[str, str]] = []
    ff_d_to_q: Dict[str, List[str]] = defaultdict(list)
    ff_q_to_d: Dict[str, str] = {}
    all_wires: Set[str] = set()

    # Parse assign statements
    for m in re.finditer(r"\bassign\s+([^=;]+?)\s*=\s*([^;]+?)\s*;", text):
        lhs = _split_concat(m.group(1))
        rhs = _split_concat(m.group(2))
        if len(lhs) == len(rhs):
            for d, s in zip(lhs, rhs):
                assigns.append((d, s))
                all_wires.add(d)
                all_wires.add(s)

    # Parse gate/cell instantiations
    cell_re = re.compile(
        r"(\\?[A-Za-z0-9_$]+)\s+(\\?[A-Za-z0-9_$]+)\s*\(([^;]*?)\)\s*;",
        flags=re.DOTALL,
    )
    port_re = re.compile(r"\.([A-Za-z0-9_]+)\s*\(\s*([^)]+?)\s*\)")

    for m in cell_re.finditer(text):
        raw_type = m.group(1).lstrip("\\")
        inst_name = m.group(2).lstrip("\\")
        if raw_type in _VERILOG_KEYWORDS:
            continue

        ports = {pm.group(1): _clean_sig(pm.group(2)) for pm in port_re.finditer(m.group(3))}
        if not ports:
            continue

        all_wires.update(ports.values())

        # Separate sequential cells (FFs/latches) from combinational primitives
        upper_type = raw_type.upper()
        if any(tok in upper_type for tok in ("DFF", "LATCH", "SR_")):
            if "D" in ports and "Q" in ports:
                ff_d_to_q[ports["D"]].append(ports["Q"])
                ff_q_to_d[ports["Q"]] = ports["D"]
            continue

        out_port = next((p for p in _COMB_OUTPUT_PORTS if p in ports), None)
        if out_port is None:
            raise ValueError(f"Unknown output port on cell {raw_type} {inst_name}: {ports}")

        out_sig = ports[out_port]
        in_ports = {k: v for k, v in ports.items() if k != out_port}
        gates.append(Gate(raw_type, inst_name, out_sig, in_ports))

    return Netlist(gates, assigns, dict(ff_d_to_q), ff_q_to_d, all_wires)


def _eval_gate(cell_type: str, inp: Dict[str, int], mask: int) -> int:
    t = cell_type.upper()
    if t in ("$_NOT_", "NOT", "INV"):
        return mask ^ inp["A"]
    if t in ("$_BUF_", "BUF"):
        return inp["A"]
    if t in ("$_AND_", "AND", "AND2"):
        return inp["A"] & inp["B"]
    if t in ("$_NAND_", "NAND", "NAND2"):
        return mask ^ (inp["A"] & inp["B"])
    if t in ("$_OR_", "OR", "OR2"):
        return inp["A"] | inp["B"]
    if t in ("$_NOR_", "NOR", "NOR2"):
        return mask ^ (inp["A"] | inp["B"])
    if t in ("$_XOR_", "XOR", "XOR2"):
        return inp["A"] ^ inp["B"]
    if t in ("$_XNOR_", "XNOR", "XNOR2"):
        return mask ^ (inp["A"] ^ inp["B"])
    if t == "$_ANDNOT_":
        return inp["A"] & (mask ^ inp["B"])
    if t == "$_ORNOT_":
        return inp["A"] | (mask ^ inp["B"])
    if t in ("$_MUX_", "MUX", "MUX2"):
        s = inp["S"]
        return ((mask ^ s) & inp["A"]) | (s & inp["B"])
    if t == "$_NMUX_":
        s = inp["S"]
        return mask ^ (((mask ^ s) & inp["A"]) | (s & inp["B"]))
    if t == "$_AOI3_":
        return mask ^ ((inp["A"] & inp["B"]) | inp["C"])
    if t == "$_OAI3_":
        return mask ^ ((inp["A"] | inp["B"]) & inp["C"])
    if t == "$_AOI4_":
        return mask ^ ((inp["A"] & inp["B"]) | (inp["C"] & inp["D"]))
    if t == "$_OAI4_":
        return mask ^ ((inp["A"] | inp["B"]) & (inp["C"] | inp["D"]))
    raise NotImplementedError(f"Unsupported combinational primitive: {cell_type}")


def simulate_netlist(
    nl: Netlist,
    pi_values: Dict[str, int],
    n_vectors: int,
) -> Dict[str, int]:
    """Topologically evaluate all combinational nets in bit-parallel fashion."""
    mask = (1 << n_vectors) - 1
    values: Dict[str, int] = dict(pi_values)
    values["1'b0"] = 0
    values["1'h0"] = 0
    values["1'b1"] = mask
    values["1'h1"] = mask

    # Build dependency graph of combinational drivers (gates + assigns)
    driver_of: Dict[str, Tuple[str, object]] = {}
    fanout: Dict[str, List[str]] = defaultdict(list)
    indegree: Dict[str, int] = {}

    for g in nl.gates:
        driver_of[g.output] = ("gate", g)
        deps = {s for s in g.inputs.values() if s not in values}
        indegree[g.output] = len(deps)
        for s in deps:
            fanout[s].append(g.output)

    for dst, src in nl.assigns:
        if dst in driver_of:
            continue
        driver_of[dst] = ("assign", src)
        if src in values:
            indegree[dst] = 0
        else:
            indegree[dst] = 1
            fanout[src].append(dst)

    # Remove dependencies that are external/undriven (e.g., FF Q pins if any)
    for dst, (_, obj) in driver_of.items():
        if isinstance(obj, Gate):
            deps = {s for s in obj.inputs.values() if s not in values and s in driver_of}
        else:
            src = str(obj)
            deps = {src} if (src not in values and src in driver_of) else set()
        indegree[dst] = len(deps)

    queue = deque(dst for dst, deg in indegree.items() if deg == 0)
    evaluated = 0

    while queue:
        sig = queue.popleft()
        kind, obj = driver_of[sig]
        if kind == "gate":
            g: Gate = obj  # type: ignore[assignment]
            inp_vals = {p: values.get(s, 0) for p, s in g.inputs.items()}
            values[sig] = _eval_gate(g.cell_type, inp_vals, mask)
        else:
            values[sig] = values.get(str(obj), 0)
        evaluated += 1

        for nxt in fanout.get(sig, ()):
            indegree[nxt] -= 1
            if indegree[nxt] == 0:
                queue.append(nxt)

    if evaluated != len(driver_of):
        remaining = len(driver_of) - evaluated
        print(
            f"[WARN] {remaining} combinational drivers were not reached in topo sort "
            "(possible combinational loop or missing primary input).",
            file=sys.stderr,
        )

    return values


# -----------------------------------------------------------------------------
# Hybrid Random + Targeted Rare-Event Test Vector Generator
# -----------------------------------------------------------------------------
@dataclass(frozen=True)
class Vector:
    op_a: int
    op_b: int
    opcode: int
    carry_in: int
    signed_mode: int
    simd_mode: int
    round_avg: int
    valid_in: int = 1


def generate_vectors(n_random: int, seed: int) -> List[Vector]:
    rng = random.Random(seed)
    vecs: List[Vector] = []

    def rand_ctrl(opcode: Optional[int] = None) -> Tuple[int, int, int, int, int]:
        return (
            rng.randrange(64) if opcode is None else opcode,
            rng.randrange(2),
            rng.randrange(2),
            rng.randrange(4),
            rng.randrange(2),
        )

    # 1. All 64 opcodes with edge-case operands (isolates opcode decoders & invalid_op)
    edge_vals = [
        0x00000000, 0xFFFFFFFF, 0x80000000, 0x7FFFFFFF,
        0x00000001, 0xFFFFFFFE, 0x80008000, 0x7FFF7FFF,
        0x80808080, 0x7F7F7F7F, 0x0000FFFF, 0xFFFF0000,
        0x000000FF, 0x0000FF00, 0x00FF0000, 0xFF000000,
        0x40000000, 0xC0000000, 0x55555555, 0xAAAAAAAA,
    ]
    for op in range(64):
        for _ in range(16):
            a = rng.choice(edge_vals) if rng.random() < 0.6 else rng.getrandbits(32)
            b = a if rng.random() < 0.25 else (rng.choice(edge_vals) if rng.random() < 0.5 else rng.getrandbits(32))
            _, cin, sm, simd, ravg = rand_ctrl(op)
            vecs.append(Vector(a, b, op, cin, sm, simd, ravg))

    # 2. Targeted equality & bitwise-complement pairs (isolates cmp_eq & prefix propagate)
    for _ in range(512):
        a = rng.getrandbits(32)
        op, cin, sm, simd, ravg = rand_ctrl()
        # Exact equality
        vecs.append(Vector(a, a, op, cin, sm, simd, ravg))
        # Exact bitwise complement
        vecs.append(Vector(a, a ^ MASK32, op, cin, sm, simd, ravg))
        # Near-miss differing in 1 random bit (eliminates partial-width aliases!)
        bit = 1 << rng.randrange(32)
        vecs.append(Vector(a, a ^ bit, op, cin, sm, simd, ravg))

    # 3. Targeted LZC & POPCNT rare events (all-0, all-1, 1-bit-off, byte/half all-1s)
    for k in range(32):
        for op in (OP_CLZ, OP_CTZ, OP_POPCNT, OP_BSET, OP_BCLR, OP_BINV, OP_BEXT, OP_ADD, OP_SUB):
            _, cin, sm, simd, ravg = rand_ctrl(op)
            vecs.append(Vector(0, k, op, cin, sm, simd, ravg))
            vecs.append(Vector(MASK32, k, op, cin, sm, simd, ravg))
            vecs.append(Vector(1 << k, k, op, cin, sm, simd, ravg))
            vecs.append(Vector(MASK32 ^ (1 << k), k, op, cin, sm, simd, ravg))

    for byte_mask in range(1, 16):
        val = 0
        for b in range(4):
            if (byte_mask >> b) & 1:
                val |= 0xFF << (b * 8)
            else:
                val |= (rng.randrange(255)) << (b * 8)
        for _ in range(12):
            op, cin, sm, simd, ravg = rand_ctrl()
            vecs.append(Vector(val, rng.getrandbits(32), op, cin, sm, simd, ravg))

    # 4. Targeted saturation, overflow, and unary corner cases across SIMD modes
    sat_ops = (OP_ADD_SAT, OP_SUB_SAT, OP_ABS, OP_INC, OP_DEC, OP_NEG, OP_ADD, OP_SUB, OP_MIN, OP_MAX, OP_AVG)
    for op in sat_ops:
        for simd in range(4):
            for sm in range(2):
                for _ in range(12):
                    a = rng.choice(edge_vals)
                    b = rng.choice(edge_vals) if rng.random() < 0.7 else rng.getrandbits(32)
                    vecs.append(Vector(a, b, op, rng.randrange(2), sm, simd, rng.randrange(2)))

    # 5. Targeted shifter corner cases (shamt == 0, 1, 2..31 across all shift/rot ops & SIMD modes)
    for op in (OP_SLL, OP_SRL, OP_SRA, OP_ROL, OP_ROR, OP_RCL, OP_RCR):
        for simd in range(4):
            for shamt in (0, 1, 2, 7, 8, 15, 16, 31):
                for _ in range(4):
                    a = rng.getrandbits(32)
                    b = (rng.getrandbits(27) << 5) | shamt
                    vecs.append(Vector(a, b, op, rng.randrange(2), rng.randrange(2), simd, rng.randrange(2)))

    # 6. Bulk uniform random vectors
    for _ in range(n_random):
        op, cin, sm, simd, ravg = rand_ctrl()
        vecs.append(Vector(rng.getrandbits(32), rng.getrandbits(32), op, cin, sm, simd, ravg))

    return vecs


# -----------------------------------------------------------------------------
# Bit-Exact Golden RTL Model (DATA_WIDTH=32, SIMD=1, SAT=1, BITMANIP=1)
# -----------------------------------------------------------------------------
def _eval_lane_shifter(
    la: int,
    lsh: int,
    width: int,
    carry_in: int,
    is_left: int,
    is_sra: int,
    is_rot: int,
    is_rotc: int,
    is_left_v_op: int,
) -> Tuple[int, int, int]:
    mask_w = (1 << width) - 1
    mask_wp1 = (1 << (width + 1)) - 1
    log_w = width.bit_length() - 1

    la_in = bit_reverse(la, width) if is_left else la
    lfill = ((la >> (width - 1)) & 1) if is_sra else 0
    lcur_s = la_in
    lcur_e = (carry_in << width) | la_in

    for s in range(log_w):
        if (lsh >> s) & 1:
            amt = 1 << s
            if is_rot:
                lcur_s = ((lcur_s >> amt) | (lcur_s << (width - amt))) & mask_w
            elif lfill:
                lcur_s = ((lcur_s >> amt) | (mask_w << (width - amt))) & mask_w
            else:
                lcur_s = (lcur_s >> amt) & mask_w
            lcur_e = ((lcur_e >> amt) | (lcur_e << (width + 1 - amt))) & mask_wp1

    lraw = (lcur_e & mask_w) if is_rotc else lcur_s
    lres = bit_reverse(lraw, width) if is_left else lraw
    lc_sh = carry_in if lsh == 0 else ((la_in >> ((lsh - 1) & (width - 1))) & 1)
    lc = ((lcur_e >> width) & 1) if is_rotc else lc_sh
    lv = (((lres >> (width - 1)) & 1) ^ lc) if (is_left_v_op and lsh == 1) else 0
    return lres, lc, lv


def compute_golden_signatures(
    vecs: List[Vector],
    parity_mode: str = "BYTE",
) -> Tuple[Dict[str, int], Dict[str, int], Dict[str, int], Dict[str, int]]:
    """
    Returns:
      pi_sigs     : packed primary-input bitsets for netlist simulation
      output_sigs : packed expected top-level combinational output bitsets
      target_sigs : packed expected RTL Trojan-trigger candidate net bitsets
      care_masks  : packed observability care-set masks for each target net
    """
    pi_lists: Dict[str, List[int]] = defaultdict(list)
    out_lists: Dict[str, List[int]] = defaultdict(list)
    tgt_lists: Dict[str, List[int]] = defaultdict(list)
    care_lists: Dict[str, List[int]] = defaultdict(list)

    def add_target(name: str, bit: int, care: int = 1) -> None:
        tgt_lists[name].append(bit & 1)
        care_lists[name].append(care & 1)

    for v in vecs:
        a, b, op = v.op_a, v.op_b, v.opcode
        cin, sm, simd, ravg = v.carry_in, v.signed_mode, v.simd_mode, v.round_avg
        grp = (op >> 4) & 0x3
        sub = op & 0xF

        # Record PIs
        for i in range(32):
            pi_lists[f"op_a[{i}]"].append((a >> i) & 1)
            pi_lists[f"op_b[{i}]"].append((b >> i) & 1)
        for i in range(6):
            pi_lists[f"opcode[{i}]"].append((op >> i) & 1)
        pi_lists["carry_in"].append(cin)
        pi_lists["signed_mode"].append(sm)
        pi_lists["simd_mode[0]"].append(simd & 1)
        pi_lists["simd_mode[1]"].append((simd >> 1) & 1)
        pi_lists["round_avg"].append(ravg)
        pi_lists["valid_in"].append(v.valid_in)
        pi_lists["ce"].append(1)
        pi_lists["rst_n"].append(1)
        pi_lists["clk"].append(0)

        # ---- invalid_op_dec ----
        invalid_op = 0
        if grp == GRP_LOGIC and sub == 0xF:
            invalid_op = 1
        elif grp == GRP_SHIFT and sub >= 7:
            invalid_op = 1
        elif grp == GRP_BITMANIP and sub >= 11:
            invalid_op = 1

        # ---- alu_arith_unit (W=32, MAX_LANES=4) ----
        eff_simd = simd if grp == GRP_ARITH else SIMD_FULL
        break_carry = [1, 0, 0, 0]
        is_lane_end = [0, 0, 0, 1]
        lane_a_neg = [0, 0, 0, 0]

        for gb in range(4):
            half_end = 1 if gb < 2 else 3
            qtr_end = gb
            if gb > 0:
                if eff_simd == SIMD_FULL:
                    break_carry[gb] = 0
                elif eff_simd == SIMD_HALF:
                    break_carry[gb] = 1 if gb == 2 else 0
                else:  # SIMD_QUARTER or SIMD_BYTE (both 8-bit lanes at W=32)
                    break_carry[gb] = 1

            if eff_simd == SIMD_FULL:
                is_lane_end[gb] = 1 if gb == 3 else 0
                lane_a_neg[gb] = (a >> 31) & 1
            elif eff_simd == SIMD_HALF:
                is_lane_end[gb] = 1 if gb == half_end else 0
                lane_a_neg[gb] = (a >> (half_end * 8 + 7)) & 1
            else:
                is_lane_end[gb] = 1 if gb == qtr_end else 0
                lane_a_neg[gb] = (a >> (gb * 8 + 7)) & 1

        adder_a = [0] * 4
        adder_b = [0] * 4
        lane_cin = [0] * 4
        for gb in range(4):
            ab = (a >> (gb * 8)) & 0xFF
            bb = (b >> (gb * 8)) & 0xFF
            if grp == GRP_ARITH:
                if op in (OP_ADD, OP_ADD_SAT):
                    adder_a[gb], adder_b[gb], lane_cin[gb] = ab, bb, 0
                elif op == OP_ADC:
                    adder_a[gb], adder_b[gb], lane_cin[gb] = ab, bb, cin
                elif op in (OP_SUB, OP_MIN, OP_MAX, OP_SUB_SAT):
                    adder_a[gb], adder_b[gb], lane_cin[gb] = ab, (~bb) & 0xFF, 1
                elif op == OP_SBB:
                    adder_a[gb], adder_b[gb], lane_cin[gb] = ab, (~bb) & 0xFF, cin
                elif op == OP_RSUB:
                    adder_a[gb], adder_b[gb], lane_cin[gb] = (~ab) & 0xFF, bb, 1
                elif op == OP_NEG:
                    adder_a[gb], adder_b[gb], lane_cin[gb] = (~ab) & 0xFF, 0x00, 1
                elif op == OP_INC:
                    adder_a[gb], adder_b[gb], lane_cin[gb] = ab, 0x00, 1
                elif op == OP_DEC:
                    adder_a[gb], adder_b[gb], lane_cin[gb] = ab, 0xFF, 0
                elif op == OP_ABS:
                    if lane_a_neg[gb]:
                        adder_a[gb], adder_b[gb], lane_cin[gb] = (~ab) & 0xFF, 0x00, 1
                    else:
                        adder_a[gb], adder_b[gb], lane_cin[gb] = ab, 0x00, 0
                elif op == OP_AVG:
                    adder_a[gb], adder_b[gb], lane_cin[gb] = ab, bb, ravg
                else:
                    adder_a[gb], adder_b[gb], lane_cin[gb] = ab, 0x00, 0
            else:
                adder_a[gb], adder_b[gb], lane_cin[gb] = ab, (~bb) & 0xFF, 1

        raw_sum_bytes = [0] * 4
        byte_cout = [0] * 4
        byte_v = [0] * 4
        for gb in range(4):
            bcin = lane_cin[0] if gb == 0 else (lane_cin[gb] if break_carry[gb] else byte_cout[gb - 1])
            s9 = adder_a[gb] + adder_b[gb] + bcin
            raw_sum_bytes[gb] = s9 & 0xFF
            byte_cout[gb] = (s9 >> 8) & 1
            amsb = (adder_a[gb] >> 7) & 1
            bmsb = (adder_b[gb] >> 7) & 1
            smsb = (raw_sum_bytes[gb] >> 7) & 1
            byte_v[gb] = 1 if (amsb == bmsb and smsb != amsb) else 0

        raw_sum = sum(raw_sum_bytes[gb] << (gb * 8) for gb in range(4))

        arith_bytes = [0] * 4
        byte_sat_hit = [0] * 4
        for gb in range(4):
            half_end = 1 if gb < 2 else 3
            if eff_simd == SIMD_FULL:
                end_idx = 3
            elif eff_simd == SIMD_HALF:
                end_idx = half_end
            else:
                end_idx = gb

            lv = byte_v[end_idx]
            lc = byte_cout[end_idx]
            lmsb = (raw_sum_bytes[end_idx] >> 7) & 1
            llt = (lmsb ^ lv) if sm else (1 ^ lc)

            ab = (a >> (gb * 8)) & 0xFF
            bb = (b >> (gb * 8)) & 0xFF
            amsb = (ab >> 7) & 1
            bmsb = (bb >> 7) & 1
            rmsb = (raw_sum_bytes[gb] >> 7) & 1
            avg_ext = (rmsb if (amsb ^ bmsb) else amsb) if sm else byte_cout[gb]

            res_b = raw_sum_bytes[gb]
            sat_b = 0
            if op == OP_MIN:
                res_b = ab if llt else bb
            elif op == OP_MAX:
                res_b = bb if llt else ab
            elif op == OP_AVG:
                if is_lane_end[gb]:
                    res_b = (avg_ext << 7) | (raw_sum_bytes[gb] >> 1)
                else:
                    next_lsb = raw_sum_bytes[gb + 1] & 1
                    res_b = (next_lsb << 7) | (raw_sum_bytes[gb] >> 1)
            elif op == OP_ADD_SAT:
                if sm:
                    if lv:
                        sat_b = is_lane_end[gb]
                        res_b = (0x7F if is_lane_end[gb] else 0xFF) if lmsb else (0x80 if is_lane_end[gb] else 0x00)
                else:
                    if lc:
                        sat_b = is_lane_end[gb]
                        res_b = 0xFF
            elif op == OP_SUB_SAT:
                if sm:
                    if lv:
                        sat_b = is_lane_end[gb]
                        res_b = (0x7F if is_lane_end[gb] else 0xFF) if lmsb else (0x80 if is_lane_end[gb] else 0x00)
                else:
                    if not lc:
                        sat_b = is_lane_end[gb]
                        res_b = 0x00
            elif op == OP_ABS:
                if lv:
                    sat_b = is_lane_end[gb]
                    res_b = 0x7F if is_lane_end[gb] else 0xFF
            elif op == OP_PASS_A:
                res_b = ab
            elif op == OP_PASS_B:
                res_b = bb

            arith_bytes[gb] = res_b
            byte_sat_hit[gb] = sat_b

        arith_res = sum(arith_bytes[gb] << (gb * 8) for gb in range(4))
        arith_cout = byte_cout[3]
        arith_v = byte_v[3]
        arith_sat = 1 if any(byte_sat_hit) else 0
        cmp_lt_signed = ((raw_sum >> 31) & 1) ^ byte_v[3]
        cmp_lt_unsigned = 1 ^ byte_cout[3]
        cmp_eq = 1 if raw_sum == 0 else 0

        # ---- alu_logic_cmp ----
        if op == OP_AND:
            logic_res = a & b
        elif op == OP_OR:
            logic_res = a | b
        elif op == OP_XOR:
            logic_res = a ^ b
        elif op == OP_NOT:
            logic_res = (~a) & MASK32
        elif op == OP_NAND:
            logic_res = (~(a & b)) & MASK32
        elif op == OP_NOR:
            logic_res = (~(a | b)) & MASK32
        elif op == OP_XNOR:
            logic_res = (~(a ^ b)) & MASK32
        elif op == OP_ANDN:
            logic_res = a & ((~b) & MASK32)
        elif op == OP_ORN:
            logic_res = a | ((~b) & MASK32)
        elif op == OP_SLT:
            logic_res = cmp_lt_signed
        elif op == OP_SLTU:
            logic_res = cmp_lt_unsigned
        elif op == OP_SEQ:
            logic_res = cmp_eq
        elif op == OP_SNE:
            logic_res = 1 ^ cmp_eq
        elif op == OP_SGE:
            logic_res = 1 ^ cmp_lt_signed
        elif op == OP_SGEU:
            logic_res = 1 ^ cmp_lt_unsigned
        else:
            logic_res = 0

        # ---- alu_shifter ----
        shamt = b & 0x1F
        is_left = 1 if op in (OP_SLL, OP_ROL, OP_RCL) else 0
        is_sra = 1 if op == OP_SRA else 0
        is_rot = 1 if op in (OP_ROL, OP_ROR) else 0
        is_rotc = 1 if op in (OP_RCL, OP_RCR) else 0
        is_left_v_op = 1 if op in (OP_SLL, OP_ROL) else 0

        full_res, full_c, full_v = _eval_lane_shifter(
            a, shamt, 32, cin, is_left, is_sra, is_rot, is_rotc, is_left_v_op
        )
        half_res = 0
        half_c, half_v = [0, 0], [0, 0]
        for hl in range(2):
            lr, lc, lv = _eval_lane_shifter(
                (a >> (hl * 16)) & 0xFFFF, shamt & 0xF, 16, cin,
                is_left, is_sra, is_rot, is_rotc, is_left_v_op
            )
            half_res |= lr << (hl * 16)
            half_c[hl], half_v[hl] = lc, lv

        byte_res = 0
        byte_c, byte_v_sh = [0] * 4, [0] * 4
        for bl in range(4):
            lr, lc, lv = _eval_lane_shifter(
                (a >> (bl * 8)) & 0xFF, shamt & 0x7, 8, cin,
                is_left, is_sra, is_rot, is_rotc, is_left_v_op
            )
            byte_res |= lr << (bl * 8)
            byte_c[bl], byte_v_sh[bl] = lc, lv

        if simd == SIMD_FULL:
            shift_res, shift_c, shift_v = full_res, full_c, full_v
        elif simd == SIMD_HALF:
            shift_res, shift_c, shift_v = half_res, half_c[1], half_v[1]
        else:  # SIMD_QUARTER and SIMD_BYTE both 8-bit lanes at W=32
            shift_res, shift_c, shift_v = byte_res, byte_c[3], byte_v_sh[3]

        # ---- alu_bitmanip ----
        brev_out = bit_reverse(a, 32)
        bswap_out = (
            ((a & 0x000000FF) << 24)
            | ((a & 0x0000FF00) << 8)
            | ((a & 0x00FF0000) >> 8)
            | ((a & 0xFF000000) >> 24)
        )
        lzc_in = brev_out if op == OP_CTZ else a
        lzc_cnt = lzc32(lzc_in)
        pop8 = [((a >> (pb * 8)) & 0xFF).bit_count() for pb in range(4)]
        s1_0 = pop8[0] + pop8[1]
        s1_1 = pop8[2] + pop8[3]
        popcnt_total = s1_0 + s1_1
        bit_mask = 1 << shamt

        if op in (OP_CLZ, OP_CTZ):
            bm_res = lzc_cnt
        elif op == OP_POPCNT:
            bm_res = popcnt_total
        elif op == OP_BREV:
            bm_res = brev_out
        elif op == OP_BSWAP:
            bm_res = bswap_out
        elif op == OP_SEXT_B:
            bm_res = sext(a, 8)
        elif op == OP_SEXT_H:
            bm_res = sext(a, 16)
        elif op == OP_BSET:
            bm_res = a | bit_mask
        elif op == OP_BCLR:
            bm_res = a & ((~bit_mask) & MASK32)
        elif op == OP_BINV:
            bm_res = a ^ bit_mask
        elif op == OP_BEXT:
            bm_res = (a >> shamt) & 1
        else:
            bm_res = 0

        # ---- Top-level result mux & alu_flag_gen ----
        if invalid_op:
            res_comb = 0
        elif grp == GRP_ARITH:
            res_comb = arith_res
        elif grp == GRP_LOGIC:
            res_comb = logic_res
        elif grp == GRP_SHIFT:
            res_comb = shift_res
        else:
            res_comb = bm_res

        flag_z = 1 if res_comb == 0 else 0
        flag_n = (res_comb >> 31) & 1
        if parity_mode == "WORD":
            flag_p = 1 ^ (res_comb.bit_count() & 1)
        else:
            flag_p = 1 ^ ((res_comb & 0xFF).bit_count() & 1)

        simd_z = [1 if ((res_comb >> (gb * 8)) & 0xFF) == 0 else 0 for gb in range(4)]
        if (not invalid_op) and grp == GRP_ARITH and op not in (OP_PASS_A, OP_PASS_B):
            simd_c = list(byte_cout)
        else:
            simd_c = [0, 0, 0, 0]

        flag_c = flag_v = flag_sat = 0
        if not invalid_op:
            if grp == GRP_ARITH:
                if op <= OP_DEC:
                    flag_c, flag_v = arith_cout, arith_v
                elif op in (OP_ADD_SAT, OP_SUB_SAT):
                    flag_c, flag_v, flag_sat = arith_cout, arith_v, arith_sat
                elif op == OP_ABS:
                    flag_v, flag_sat = arith_v, arith_sat
            elif grp == GRP_SHIFT:
                flag_c, flag_v = shift_c, shift_v

        # Record expected top-level combinational outputs for self-verification
        for i in range(32):
            out_lists[f"result_comb[{i}]"].append((res_comb >> i) & 1)
        out_lists["flag_z_comb"].append(flag_z)
        out_lists["flag_n_comb"].append(flag_n)
        out_lists["flag_c_comb"].append(flag_c)
        out_lists["flag_v_comb"].append(flag_v)
        out_lists["flag_p_comb"].append(flag_p)
        out_lists["flag_sat_comb"].append(flag_sat)
        out_lists["invalid_op_comb"].append(invalid_op)
        for i in range(4):
            out_lists[f"simd_z_comb[{i}]"].append(simd_z[i])
            out_lists[f"simd_c_comb[{i}]"].append(simd_c[i])

        # ---- Record Trojan Trigger Candidate RTL Nets + Observability Care Sets ----
        is_arith = 1 if grp == GRP_ARITH else 0
        is_shift = 1 if (grp == GRP_SHIFT and not invalid_op) else 0
        is_bm = 1 if (grp == GRP_BITMANIP and not invalid_op) else 0
        is_sat_op = 1 if op in (OP_ADD_SAT, OP_SUB_SAT, OP_ABS) else 0

        # Class 1: Statistically Rare Datapath Nets
        add_target("u_arith.cmp_eq", cmp_eq, care=1 if op in (OP_SEQ, OP_SNE) else 0)
        add_target("u_bitmanip.lzc_count[5]", (lzc_cnt >> 5) & 1, care=1 if op in (OP_CLZ, OP_CTZ) else 0)
        add_target("u_bitmanip.popcnt_total[5]", (popcnt_total >> 5) & 1, care=1 if op == OP_POPCNT else 0)
        add_target("u_bitmanip.gen_pop_32.s1_0[4]", (s1_0 >> 4) & 1, care=1 if op == OP_POPCNT else 0)
        add_target("u_bitmanip.gen_pop_32.s1_1[4]", (s1_1 >> 4) & 1, care=1 if op == OP_POPCNT else 0)
        for pb in range(4):
            add_target(f"u_bitmanip.gen_pop8_csa[{pb}].r3", (pop8[pb] >> 3) & 1, care=1 if op == OP_POPCNT else 0)

        full_prop = 1 if all((adder_a[gb] ^ adder_b[gb]) == 0xFF for gb in range(4)) else 0
        add_target("u_arith.full_prop_all", full_prop, care=is_arith)
        for gb in range(4):
            bprop = 1 if (adder_a[gb] ^ adder_b[gb]) == 0xFF else 0
            add_target(f"u_arith.byte_prop_all[{gb}]", bprop, care=is_arith)

        add_target("u_flag_gen.flag_z", flag_z, care=1)
        for gb in range(4):
            add_target(f"u_flag_gen.simd_z[{gb}]", simd_z[gb], care=1)

        # Class 2: Rare Control, Opcode, & Corner-Case Flag Nets
        add_target("invalid_op_dec", invalid_op, care=1)
        add_target("u_arith.arith_sat", arith_sat, care=is_sat_op)
        add_target("u_flag_gen.flag_sat", flag_sat, care=1)
        for gb in range(4):
            add_target(f"u_arith.byte_sat_hit[{gb}]", byte_sat_hit[gb], care=is_sat_op)

        add_target("u_arith.arith_v", arith_v, care=is_arith)
        add_target("u_flag_gen.flag_v", flag_v, care=1)
        for gb in range(4):
            add_target(f"u_arith.byte_v[{gb}]", byte_v[gb], care=is_arith)

        add_target("u_arith.arith_cout", arith_cout, care=is_arith)
        add_target("u_flag_gen.flag_c", flag_c, care=1)
        for gb in range(4):
            add_target(f"u_arith.byte_cout[{gb}]", byte_cout[gb], care=is_arith)

        for gb in (1, 2, 3):
            add_target(f"u_arith.break_carry[{gb}]", break_carry[gb], care=is_arith)
        for gb in (0, 1, 2):
            add_target(f"u_arith.is_lane_end[{gb}]", is_lane_end[gb], care=is_arith)

        add_target("u_shifter.full_v", full_v, care=1 if (is_shift and simd == SIMD_FULL) else 0)
        add_target("u_shifter.shift_v", shift_v, care=is_shift)
        add_target("u_shifter.is_left", is_left, care=is_shift)
        add_target("u_shifter.is_sra", is_sra, care=is_shift)
        add_target("u_shifter.is_rot", is_rot, care=is_shift)
        add_target("u_shifter.is_rotc", is_rotc, care=is_shift)
        add_target("u_shifter.is_left_v_op", is_left_v_op, care=is_shift)

        is_bitmask_op = 1 if op in (OP_BSET, OP_BCLR, OP_BINV) else 0
        for i in range(32):
            add_target(f"u_bitmanip.bit_mask[{i}]", (bit_mask >> i) & 1, care=is_bitmask_op)

        # Class 3: Sunk / Low-Observability Lower-Lane Shifter Flags (usually pruned)
        add_target("u_shifter.half_c_vec[0]", half_c[0], care=is_shift)
        add_target("u_shifter.half_v_vec[0]", half_v[0], care=is_shift)
        for bl in range(3):
            add_target(f"u_shifter.byte_c_vec[{bl}]", byte_c[bl], care=is_shift)
            add_target(f"u_shifter.byte_v_vec[{bl}]", byte_v_sh[bl], care=is_shift)

    return (
        {k: pack_bits(v) for k, v in pi_lists.items()},
        {k: pack_bits(v) for k, v in out_lists.items()},
        {k: pack_bits(v) for k, v in tgt_lists.items()},
        {k: pack_bits(v) for k, v in care_lists.items()},
    )


# -----------------------------------------------------------------------------
# Matching Engine & CLI
# -----------------------------------------------------------------------------
def main() -> int:
    parser = argparse.ArgumentParser(
        description="Match TDP-ALU-GEN-001 RTL Trojan trigger nets to a flattened Yosys netlist."
    )
    parser.add_argument("netlist", type=Path, help="Path to flattened Verilog netlist (e.g. alu_core_top_flat.v)")
    parser.add_argument("--random", type=int, default=4096, help="Number of extra uniform random vectors (default: 4096)")
    parser.add_argument("--seed", type=int, default=42, help="PRNG seed (default: 42)")
    parser.add_argument("--parity-mode", choices=("BYTE", "WORD"), default="BYTE", help="PARITY_MODE parameter (default: BYTE)")
    parser.add_argument("--filter", type=str, default="", help="Substring filter for RTL target names")
    parser.add_argument("--json-out", type=Path, default=None, help="Optional path to write JSON match report")
    args = parser.parse_args()

    nl = parse_yosys_netlist(args.netlist)
    print(
        f"[INFO] Parsed {args.netlist.name}: {len(nl.gates)} comb gates, "
        f"{len(nl.assigns)} assigns, {len(nl.ff_q_to_d)} FFs"
    )

    vecs = generate_vectors(n_random=args.random, seed=args.seed)
    n_vec = len(vecs)
    mask = (1 << n_vec) - 1
    print(f"[INFO] Generated {n_vec} hybrid (targeted + random) test vectors")

    pi_sigs, out_sigs, tgt_sigs, care_masks = compute_golden_signatures(vecs, parity_mode=args.parity_mode)
    net_sigs = simulate_netlist(nl, pi_sigs, n_vec)

    # 1. Self-verification against named combinational outputs
    mismatches = []
    for out_name, exp_sig in out_sigs.items():
        if out_name not in net_sigs:
            continue
        if net_sigs[out_name] != exp_sig:
            diff_cnt = (net_sigs[out_name] ^ exp_sig).bit_count()
            mismatches.append((out_name, diff_cnt))

    if mismatches:
        print("[ERROR] Golden RTL model mismatch against netlist outputs:", file=sys.stderr)
        for name, cnt in mismatches[:10]:
            print(f"  {name}: {cnt}/{n_vec} differing vectors", file=sys.stderr)
        return 1
    print(f"[PASS] Self-verification passed: all checked combinational outputs match across {n_vec} vectors.")

    # 2. Index all netlist wire signatures (positive & inverted)
    # Exclude constant literals from candidate index
    consts = {"1'b0", "1'h0", "1'b1", "1'h1"}
    sig_to_wires: Dict[int, List[str]] = defaultdict(list)
    for w, s in net_sigs.items():
        if w in consts:
            continue
        sig_to_wires[s].append(w)

    # 3. Match each RTL target net
    results = []
    header = f"{'RTL Target Net':<34} | {'Match Type':<11} | {'Ones/N':<10} | {'Netlist Wire(s) [Polarity]'}"
    print("\n" + header)
    print("-" * len(header))

    for rtl_name, tsig in tgt_sigs.items():
        if args.filter and args.filter not in rtl_name:
            continue

        ones = tsig.bit_count()
        pos_matches = sorted(sig_to_wires.get(tsig, []))
        neg_matches = sorted(sig_to_wires.get(mask ^ tsig, []))

        match_type = "NONE"
        matched: List[Tuple[str, str]] = []

        if pos_matches or neg_matches:
            match_type = "EXACT"
            matched = [(w, "+") for w in pos_matches] + [(w, "-") for w in neg_matches]
        else:
            # Care-set (observability-scoped) fallback for ODC-optimized nets
            cm = care_masks[rtl_name]
            t_masked = tsig & cm
            if 0 < t_masked < cm:  # Avoid matching constants inside care-set
                t_inv_masked = (mask ^ tsig) & cm
                cs_pos, cs_neg = [], []
                for w, s in net_sigs.items():
                    if w in consts:
                        continue
                    sm = s & cm
                    if sm == t_masked:
                        cs_pos.append(w)
                    elif sm == t_inv_masked:
                        cs_neg.append(w)
                if cs_pos or cs_neg:
                    match_type = "CARE-SET"
                    matched = [(w, "+") for w in sorted(cs_pos)] + [(w, "-") for w in sorted(cs_neg)]

        # Annotate if any matched wire directly feeds an output FF
        formatted = []
        for w, pol in matched[:6]:
            q_list = nl.ff_d_to_q.get(w)
            suffix = f" ->FF({','.join(q_list)})" if q_list else ""
            formatted.append(f"{w} ({pol}){suffix}")
        if len(matched) > 6:
            formatted.append(f"... (+{len(matched) - 6} more)")

        wire_str = ", ".join(formatted) if formatted else "(pruned / absorbed / not instantiated)"
        print(f"{rtl_name:<34} | {match_type:<11} | {ones:>4}/{n_vec:<5} | {wire_str}")

        results.append({
            "rtl_net": rtl_name,
            "match_type": match_type,
            "ones_count": ones,
            "total_vectors": n_vec,
            "matches": [{"wire": w, "polarity": p, "feeds_ff": nl.ff_d_to_q.get(w, [])} for w, p in matched],
        })

    if args.json_out:
        args.json_out.write_text(json.dumps(results, indent=2), encoding="utf-8")
        print(f"\n[INFO] Wrote JSON report to {args.json_out}")

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
