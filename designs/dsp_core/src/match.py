#!/usr/bin/env python3
"""
match_dsp_trojan_nets.py

Matches RTL Hardware Trojan trigger candidate nets from TDP-DSP-48E-001
against a Yosys gate-level synthesized netlist (e.g., dsp_core_default_synth.v).

Zero external dependencies (Python 3.10+ standard library only).
"""

# python3 src/match.py build/synth/dsp_core_default_synth.v -v --json work/dsp_trigger_matches.json

from __future__ import annotations

import argparse
import csv
import json
import re
import sys
from collections import defaultdict, deque
from dataclasses import asdict, dataclass, field
from pathlib import Path
from typing import Callable


# ---------------------------------------------------------------------------
# Data Structures
# ---------------------------------------------------------------------------

@dataclass
class Cell:
    name: str
    cell_type: str
    base_type: str
    is_seq: bool
    inputs: dict[str, str]   # pin_name -> single-bit net
    outputs: dict[str, str]  # pin_name -> single-bit net


@dataclass
class MatchRecord:
    category: str
    rtl_signal: str
    status: str  # DIRECT_MATCH | ALIAS_MATCH | FUNCTIONAL_MATCH | STRUCTURAL_MATCH | FLOATING_PORT | PRUNED
    netlist_nets: list[str] = field(default_factory=list)
    polarity: str = "positive"  # positive | inverted | bus | n/a
    details: str = ""


# ---------------------------------------------------------------------------
# Verilog Gate-Level Parser
# ---------------------------------------------------------------------------

ESC_SLICE_RE = re.compile(r"(\\[^\s\[\];,()]+)\s+(\[\d+(?::\d+)?\])")
DECL_RE = re.compile(
    r"^\s*(input|output|inout|wire)\s+(?:(?:wire|reg|signed)\s+)*"
    r"(?:\[\s*(\d+)\s*:\s*(\d+)\s*\]\s*)?(.+)$",
    re.DOTALL,
)
ASSIGN_RE = re.compile(r"^\s*assign\s+(.+?)\s*=\s*(.+)$", re.DOTALL)
CELL_RE = re.compile(
    r"^\s*(\\?[^\s()]+)\s+(\\?[^\s()]+)\s*\((.*)\)\s*$",
    re.DOTALL,
)
PIN_RE = re.compile(r"\.\s*(\w+)\s*\(([^()]*)\)")
SLICE_RE = re.compile(r"^(.+)\[(\d+)(?::(\d+))?\]$")
CONST_RE = re.compile(r"^(\d+)'([bBhHdD])([0-9a-fA-FxXzZ_]+)$")

SEQ_PREFIXES = ("DFF", "SDFF", "DLH", "DLL", "$_DFF", "$_SDFF", "$_DFFE", "$_DLATCH")
OUTPUT_PIN_NAMES = {"Y", "Z", "ZN", "Q", "QN", "CO", "S"}  # Note: S is select on MUX, sum on HA/FA


def normalize_token(tok: str) -> str:
    """Normalize escaped Verilog identifiers and strip extra whitespace."""
    tok = tok.strip()
    tok = ESC_SLICE_RE.sub(r"\1\2", tok)
    tok = re.sub(r"\s+\[", "[", tok)
    return tok.strip()


def normalize_cell_base(cell_type: str) -> str:
    """Strip drive-strength suffixes like _X1, _X2 from standard cell names."""
    ct = cell_type.lstrip("\\").upper()
    ct = re.sub(r"_X\d+[A-Z0-9_]*$", "", ct)
    return ct


def is_sequential_cell(cell_type: str) -> bool:
    ct = cell_type.lstrip("\\").upper()
    return ct.startswith(SEQ_PREFIXES)


def strip_comments_and_attrs(text: str) -> str:
    text = re.sub(r"/\*.*?\*/", " ", text, flags=re.DOTALL)
    text = re.sub(r"\(\*.*?\*\)", " ", text, flags=re.DOTALL)
    text = re.sub(r"//[^\n]*", " ", text)
    return text


def split_top_level(text: str, sep: str = ",") -> list[str]:
    parts: list[str] = []
    depth_paren = 0
    depth_brace = 0
    buf: list[str] = []
    for ch in text:
        if ch == "(":
            depth_paren += 1
        elif ch == ")":
            depth_paren -= 1
        elif ch == "{":
            depth_brace += 1
        elif ch == "}":
            depth_brace -= 1
        if ch == sep and depth_paren == 0 and depth_brace == 0:
            item = "".join(buf).strip()
            if item:
                parts.append(item)
            buf = []
        else:
            buf.append(ch)
    tail = "".join(buf).strip()
    if tail:
        parts.append(tail)
    return parts


class NetlistGraph:
    def __init__(self, path: Path) -> None:
        self.path = path
        self.module_name: str = ""
        self.ports: dict[str, tuple[str, int, int]] = {}  # name -> (dir, msb, lsb)
        self.wires: dict[str, tuple[int, int]] = {}       # name -> (msb, lsb)
        self.cells: list[Cell] = []
        self.comb_cells: list[Cell] = []
        self.seq_cells: list[Cell] = []

        self.driver: dict[str, tuple[Cell, str]] = {}     # net -> (cell, output_pin)
        self.fanout: dict[str, list[tuple[Cell, str]]] = defaultdict(list)
        self.dff_by_q: dict[str, Cell] = {}
        self.assign_alias: dict[str, str] = {}            # dst_bit -> src_bit
        self.topo_comb: list[Cell] = []

        self._parse(path.read_text(encoding="utf-8", errors="replace"))
        self._build_graph()

    def expand_expr(self, expr: str) -> list[str]:
        """Expand a Verilog net/slice/concatenation expression to MSB..LSB bit names."""
        expr = expr.strip()
        if expr.startswith("{") and expr.endswith("}"):
            bits: list[str] = []
            for item in split_top_level(expr[1:-1], ","):
                bits.extend(self.expand_expr(item))
            return bits

        expr = normalize_token(expr)

        m_const = CONST_RE.match(expr)
        if m_const:
            width = int(m_const.group(1))
            base_ch = m_const.group(2).lower()
            digits = m_const.group(3).replace("_", "")
            base = {"b": 2, "h": 16, "d": 10}[base_ch]
            val = int(digits, base)
            return [f"1'b{(val >> i) & 1}" for i in range(width - 1, -1, -1)]

        m_slice = SLICE_RE.match(expr)
        if m_slice:
            base = m_slice.group(1).strip()
            msb = int(m_slice.group(2))
            lsb = int(m_slice.group(3)) if m_slice.group(3) is not None else msb
            step = -1 if msb >= lsb else 1
            return [f"{base}[{i}]" for i in range(msb, lsb + step, step)]

        if expr in self.wires:
            msb, lsb = self.wires[expr]
            if msb == 0 and lsb == 0 and expr not in self._vector_names:
                return [expr]
            step = -1 if msb >= lsb else 1
            return [f"{expr}[{i}]" for i in range(msb, lsb + step, step)]

        if expr in self.ports:
            _, msb, lsb = self.ports[expr]
            if msb == 0 and lsb == 0 and expr not in self._vector_names:
                return [expr]
            step = -1 if msb >= lsb else 1
            return [f"{expr}[{i}]" for i in range(msb, lsb + step, step)]

        return [expr]

    def _parse(self, raw_text: str) -> None:
        self._vector_names: set[str] = set()
        clean = strip_comments_and_attrs(raw_text)
        assign_counter = 0

        for stmt in clean.split(";"):
            stmt = stmt.strip()
            if not stmt or stmt.startswith("endmodule"):
                continue
            if stmt.startswith("module "):
                m_mod = re.match(r"module\s+(\\?\S+)", stmt)
                if m_mod:
                    self.module_name = m_mod.group(1).split("(")[0]
                continue

            m_decl = DECL_RE.match(stmt)
            if m_decl:
                kind, msb_s, lsb_s, names_s = m_decl.groups()
                is_vec = msb_s is not None
                msb = int(msb_s) if is_vec else 0
                lsb = int(lsb_s) if is_vec else 0
                for raw_name in split_top_level(names_s, ","):
                    name = normalize_token(raw_name.split("=")[0])
                    if not name:
                        continue
                    if is_vec:
                        self._vector_names.add(name)
                    if kind in ("input", "output", "inout"):
                        self.ports[name] = (kind, msb, lsb)
                        if name not in self.wires:
                            self.wires[name] = (msb, lsb)
                    else:
                        self.wires[name] = (msb, lsb)
                continue

            m_assign = ASSIGN_RE.match(stmt)
            if m_assign:
                lhs_bits = self.expand_expr(m_assign.group(1))
                rhs_bits = self.expand_expr(m_assign.group(2))
                if len(lhs_bits) == len(rhs_bits):
                    for dst, src in zip(lhs_bits, rhs_bits):
                        self.assign_alias[dst] = src
                        cell = Cell(
                            name=f"__assign_{assign_counter}",
                            cell_type="BUF_ASSIGN",
                            base_type="BUF",
                            is_seq=False,
                            inputs={"A": src},
                            outputs={"Y": dst},
                        )
                        assign_counter += 1
                        self.cells.append(cell)
                continue

            m_cell = CELL_RE.match(stmt)
            if m_cell:
                ctype, iname, body = m_cell.groups()
                ctype = ctype.strip()
                iname = iname.strip()
                base = normalize_cell_base(ctype)
                seq = is_sequential_cell(ctype)
                inputs: dict[str, str] = {}
                outputs: dict[str, str] = {}

                for pin, conn in PIN_RE.findall(body):
                    pin_u = pin.upper()
                    net = normalize_token(conn)
                    # Determine pin direction
                    if seq:
                        if pin_u in ("Q", "QN"):
                            outputs[pin_u] = net
                        else:
                            inputs[pin_u] = net
                    else:
                        is_out = pin_u in ("Y", "Z", "ZN", "CO") or (
                            pin_u == "S" and base in ("FA", "HA")
                        )
                        if is_out:
                            outputs[pin_u] = net
                        else:
                            inputs[pin_u] = net

                self.cells.append(
                    Cell(
                        name=iname,
                        cell_type=ctype,
                        base_type=base,
                        is_seq=seq,
                        inputs=inputs,
                        outputs=outputs,
                    )
                )

    def _build_graph(self) -> None:
        for cell in self.cells:
            if cell.is_seq:
                self.seq_cells.append(cell)
                for pin, net in cell.outputs.items():
                    self.driver[net] = (cell, pin)
                    if pin == "Q":
                        self.dff_by_q[net] = cell
                for pin, net in cell.inputs.items():
                    self.fanout[net].append((cell, pin))
            else:
                self.comb_cells.append(cell)
                for pin, net in cell.outputs.items():
                    self.driver[net] = (cell, pin)
                for pin, net in cell.inputs.items():
                    self.fanout[net].append((cell, pin))

        # Topological sort of combinational cells (Kahn's algorithm)
        indeg: dict[int, int] = {}
        comb_id_by_net: dict[str, int] = {}
        for idx, cell in enumerate(self.comb_cells):
            for net in cell.outputs.values():
                comb_id_by_net[net] = idx

        adj: dict[int, list[int]] = defaultdict(list)
        for idx, cell in enumerate(self.comb_cells):
            deps = {
                comb_id_by_net[net]
                for net in cell.inputs.values()
                if net in comb_id_by_net and comb_id_by_net[net] != idx
            }
            indeg[idx] = len(deps)
            for d in deps:
                adj[d].append(idx)

        q = deque(idx for idx, deg in indeg.items() if deg == 0)
        while q:
            u = q.popleft()
            self.topo_comb.append(self.comb_cells[u])
            for v in adj[u]:
                indeg[v] -= 1
                if indeg[v] == 0:
                    q.append(v)

    def resolve_alias(self, net: str) -> str:
        """Follow pure assign-buffer chains back to the canonical source bit."""
        seen: set[str] = set()
        cur = net
        while cur in self.assign_alias and cur not in seen:
            seen.add(cur)
            cur = self.assign_alias[cur]
        return cur

    def bus_bits(self, name: str) -> list[str]:
        """Return LSB..MSB bit names for a declared vector, or [name] for a scalar."""
        if name in self.wires:
            msb, lsb = self.wires[name]
            if name not in self._vector_names and msb == 0 and lsb == 0:
                return [name]
            lo, hi = min(msb, lsb), max(msb, lsb)
            return [f"{name}[{i}]" for i in range(lo, hi + 1)]
        if name in self.ports:
            _, msb, lsb = self.ports[name]
            if name not in self._vector_names and msb == 0 and lsb == 0:
                return [name]
            lo, hi = min(msb, lsb), max(msb, lsb)
            return [f"{name}[{i}]" for i in range(lo, hi + 1)]
        return []

    def total_fanout(self, name: str) -> int:
        bits = self.bus_bits(name) or [name]
        return sum(len(self.fanout.get(b, [])) for b in bits)

    def backward_cone_nets(self, start_net: str, max_depth: int | None = None) -> set[str]:
        """Return all combinational nets in the backward fanin cone (stopping at DFFs/ports)."""
        visited: set[str] = {start_net}
        queue: deque[tuple[str, int]] = deque([(start_net, 0)])
        while queue:
            net, depth = queue.popleft()
            if max_depth is not None and depth >= max_depth:
                continue
            drv = self.driver.get(net)
            if not drv:
                continue
            cell, _ = drv
            if cell.is_seq:
                continue
            for inp in cell.inputs.values():
                if inp not in visited:
                    visited.add(inp)
                    queue.append((inp, depth + 1))
        return visited


# ---------------------------------------------------------------------------
# Bitwise Standard-Cell Evaluator
# ---------------------------------------------------------------------------

def eval_cell(cell: Cell, pin_vals: dict[str, int], mask: int) -> dict[str, int] | None:
    """Evaluate a combinational cell over bitwise integer truth tables."""
    bt = cell.base_type
    v = pin_vals

    def get_all(*keys: str) -> list[int]:
        return [v[k] for k in keys if k in v]

    if bt in ("INV", "NOT", "$_NOT_"):
        a = v.get("A", v.get("I"))
        if a is None:
            return None
        return {next(iter(cell.outputs)): (~a) & mask}

    if bt in ("BUF", "CLKBUF", "$_BUF_"):
        a = v.get("A", v.get("I"))
        if a is None:
            return None
        return {next(iter(cell.outputs)): a & mask}

    if bt.startswith("AND") or bt == "$_AND_":
        vals = list(v.values())
        res = mask
        for x in vals:
            res &= x
        return {next(iter(cell.outputs)): res}

    if bt.startswith("NAND") or bt == "$_NAND_":
        vals = list(v.values())
        res = mask
        for x in vals:
            res &= x
        return {next(iter(cell.outputs)): (~res) & mask}

    if bt.startswith("OR") or bt == "$_OR_":
        res = 0
        for x in v.values():
            res |= x
        return {next(iter(cell.outputs)): res & mask}

    if bt.startswith("NOR") or bt == "$_NOR_":
        res = 0
        for x in v.values():
            res |= x
        return {next(iter(cell.outputs)): (~res) & mask}

    if bt.startswith("XOR") or bt == "$_XOR_":
        res = 0
        for x in v.values():
            res ^= x
        return {next(iter(cell.outputs)): res & mask}

    if bt.startswith("XNOR") or bt == "$_XNOR_":
        res = 0
        for x in v.values():
            res ^= x
        return {next(iter(cell.outputs)): (~res) & mask}

    if bt.startswith("MUX2") or bt == "$_MUX_":
        a, b, s = v["A"], v["B"], v["S"]
        res = ((~s & a) | (s & b)) & mask
        return {next(iter(cell.outputs)): res}

    if bt == "AOI21":
        if "A1" in v and "A2" in v and "B" in v:
            res = (~((v["A1"] & v["A2"]) | v["B"])) & mask
        elif "B1" in v and "B2" in v and "A" in v:
            res = (~((v["B1"] & v["B2"]) | v["A"])) & mask
        else:
            return None
        return {next(iter(cell.outputs)): res}

    if bt == "OAI21":
        if "A1" in v and "A2" in v and "B" in v:
            res = (~((v["A1"] | v["A2"]) & v["B"])) & mask
        elif "B1" in v and "B2" in v and "A" in v:
            res = (~((v["B1"] | v["B2"]) & v["A"])) & mask
        else:
            return None
        return {next(iter(cell.outputs)): res}

    if bt == "AO21":
        if "A1" in v and "A2" in v and "B" in v:
            res = ((v["A1"] & v["A2"]) | v["B"]) & mask
        elif "B1" in v and "B2" in v and "A" in v:
            res = ((v["B1"] & v["B2"]) | v["A"]) & mask
        else:
            return None
        return {next(iter(cell.outputs)): res}

    if bt == "OA21":
        if "A1" in v and "A2" in v and "B" in v:
            res = ((v["A1"] | v["A2"]) & v["B"]) & mask
        elif "B1" in v and "B2" in v and "A" in v:
            res = ((v["B1"] | v["B2"]) & v["A"]) & mask
        else:
            return None
        return {next(iter(cell.outputs)): res}

    if bt == "AOI22":
        res = (~((v["A1"] & v["A2"]) | (v["B1"] & v["B2"]))) & mask
        return {next(iter(cell.outputs)): res}

    if bt == "OAI22":
        res = (~((v["A1"] | v["A2"]) & (v["B1"] | v["B2"]))) & mask
        return {next(iter(cell.outputs)): res}

    if bt == "AOI211":
        if "A1" in v:
            res = (~((v["A1"] & v["A2"]) | v["B"] | v["C"])) & mask
        elif "C1" in v:
            res = (~((v["C1"] & v["C2"]) | v["A"] | v["B"])) & mask
        else:
            return None
        return {next(iter(cell.outputs)): res}

    if bt == "OAI211":
        if "A1" in v:
            res = (~((v["A1"] | v["A2"]) & v["B"] & v["C"])) & mask
        elif "C1" in v:
            res = (~((v["C1"] | v["C2"]) & v["A"] & v["B"])) & mask
        else:
            return None
        return {next(iter(cell.outputs)): res}

    if bt == "FA":
        a, b, ci = v["A"], v["B"], v.get("CI", v.get("CIN", 0))
        return {"CO": ((a & b) | (b & ci) | (a & ci)) & mask, "S": (a ^ b ^ ci) & mask}

    if bt == "HA":
        a, b = v["A"], v["B"]
        return {"CO": (a & b) & mask, "S": (a ^ b) & mask}

    return None


def make_seed_tables(seed_nets: list[str]) -> tuple[dict[str, int], int]:
    """Build exact 2^N bitwise truth tables for N seed nets."""
    n = len(seed_nets)
    rows = 1 << n
    mask = (1 << rows) - 1
    tables: dict[str, int] = {"1'b0": 0, "1'b1": mask}
    for idx, net in enumerate(seed_nets):
        tt = 0
        for row in range(rows):
            if (row >> idx) & 1:
                tt |= 1 << row
        tables[net] = tt
    return tables, mask


def propagate_truth_tables(
    graph: NetlistGraph,
    seed_nets: list[str],
    restrict_cells: list[Cell] | None = None,
) -> tuple[dict[str, int], int]:
    """Propagate truth tables forward across combinational cells purely fed by seed_nets."""
    values, mask = make_seed_tables(seed_nets)
    cells = restrict_cells if restrict_cells is not None else graph.topo_comb
    for cell in cells:
        if all(inp in values for inp in cell.inputs.values()):
            pin_vals = {p: values[net] for p, net in cell.inputs.items()}
            res = eval_cell(cell, pin_vals, mask)
            if res is None:
                continue
            for out_pin, out_net in cell.outputs.items():
                if out_pin in res and out_net not in values:
                    values[out_net] = res[out_pin]
    return values, mask


def build_target_tt(n_vars: int, fn: Callable[[tuple[int, ...]], int]) -> int:
    tt = 0
    for row in range(1 << n_vars):
        bits = tuple((row >> i) & 1 for i in range(n_vars))
        if fn(bits):
            tt |= 1 << row
    return tt


def find_tt_matches(
    values: dict[str, int],
    mask: int,
    target_tt: int,
    exclude: set[str] | None = None,
) -> tuple[list[str], list[str]]:
    """Return (positive_matches, inverted_matches) excluding constants/specified nets."""
    excl = {"1'b0", "1'b1"} | (exclude or set())
    inv_tt = (~target_tt) & mask
    pos = sorted(n for n, v in values.items() if n not in excl and v == target_tt)
    neg = sorted(n for n, v in values.items() if n not in excl and v == inv_tt)
    return pos, neg


# ---------------------------------------------------------------------------
# Structural / Symbolic Cut Matchers
# ---------------------------------------------------------------------------

def unwrap_dff_comb_input(
    graph: NetlistGraph,
    q_port: str,
    rst_net: str,
    ce_net: str,
    extra_wrapper_nets: list[str] | None = None,
    expected_fn: Callable[[tuple[int, ...]], int] | None = None,
    max_depth: int = 6,
) -> tuple[list[tuple[str, str]], list[str]]:
    """
    Back-trace from the DFF driving `q_port` and find the combinational net `x`
    such that D == expected_fn(rst_n, ce, q, *extra_wrapper_nets, x).

    Returns:
        (exact_matches [(net, polarity)], fallback_folded_inputs)
    """
    q_canon = graph.resolve_alias(q_port)
    dff = graph.dff_by_q.get(q_canon)
    if dff is None:
        return [], []

    d_net = dff.inputs.get("D")
    if not d_net:
        return [], []

    cone_nets = graph.backward_cone_nets(d_net, max_depth=max_depth)
    cone_cells = [
        c for c in graph.topo_comb
        if any(out in cone_nets for out in c.outputs.values())
    ]

    wrapper = [rst_net, ce_net, q_canon] + (extra_wrapper_nets or [])
    wrapper_set = set(wrapper)

    if expected_fn is None:
        # Default synchronous active-low reset + clock-enable register:
        # D = rst_n & (ce ? x : q)
        def expected_fn(b: tuple[int, ...]) -> int:
            rst_v, ce_v, q_v, x_v = b[0], b[1], b[2], b[-1]
            return 1 if (rst_v and (x_v if ce_v else q_v)) else 0

    def expected_fn_inv(b: tuple[int, ...]) -> int:
        return expected_fn(b[:-1] + (1 - b[-1],))

    n_vars = len(wrapper) + 1
    tt_pos = build_target_tt(n_vars, expected_fn)
    tt_neg = build_target_tt(n_vars, expected_fn_inv)

    # First identify nets purely driven by wrapper signals so we skip them as `x`
    wrap_vals, _ = propagate_truth_tables(graph, wrapper, restrict_cells=cone_cells)
    wrapper_only = set(wrap_vals.keys())

    matches: list[tuple[str, str]] = []
    for cand in sorted(cone_nets - wrapper_only - wrapper_set):
        vals, _ = propagate_truth_tables(graph, wrapper + [cand], restrict_cells=cone_cells)
        if d_net not in vals:
            continue
        if vals[d_net] == tt_pos:
            matches.append((cand, "positive"))
        elif vals[d_net] == tt_neg:
            matches.append((cand, "inverted"))

    if matches:
        return matches, []

    # Fallback when Yosys folds ce_p / enable into the final data gate (e.g., OAI21)
    folded_inputs: list[str] = []
    for net in sorted(cone_nets):
        drv = graph.driver.get(net)
        if not drv or drv[0].is_seq:
            continue
        cell = drv[0]
        inps = list(cell.inputs.values())
        has_wrap = any(i in wrapper_only for i in inps)
        data_inps = [i for i in inps if i not in wrapper_only]
        if has_wrap and data_inps:
            folded_inputs.append(f"{cell.cell_type} {cell.name}: data_inputs={data_inps}")

    return [], folded_inputs


def find_carry_chain_muxes(
    graph: NetlistGraph,
    ctrl_seeds: list[str],
    ctrl_vals: dict[str, int],
    ctrl_mask: int,
    sel_tt: int,
    cin_tt: int,
) -> list[tuple[str, str, str]]:
    """
    Find anonymous lane carry-out nets `x` entering a carry-break mux:
        mux_out == (sel ? cin_init_bit : x)  or  (sel ? cin_init_bit : ~x)
    Returns list of (carry_net, polarity, mux_out_net).
    """
    ctrl_nets = set(ctrl_vals.keys())
    n_ctrl = len(ctrl_seeds)
    n_vars = n_ctrl + 1
    ext_rows = 1 << n_vars
    ext_mask = (1 << ext_rows) - 1

    # Extend precomputed control truth tables (bit n_ctrl = x)
    # Row r has ctrl bits = r & ((1<<n_ctrl)-1), x = (r >> n_ctrl) & 1
    ctrl_rows = 1 << n_ctrl
    def lift(tt: int) -> int:
        return tt | (tt << ctrl_rows)

    sel_lifted = lift(sel_tt)
    cin_lifted = lift(cin_tt)
    x_tt = ((1 << ctrl_rows) - 1) << ctrl_rows

    target_pos = ((sel_lifted & cin_lifted) | ((~sel_lifted & ext_mask) & x_tt)) & ext_mask
    target_neg = ((sel_lifted & cin_lifted) | ((~sel_lifted & ext_mask) & ((~x_tt) & ext_mask))) & ext_mask
    target_pos_inv = (~target_pos) & ext_mask
    target_neg_inv = (~target_neg) & ext_mask

    found: list[tuple[str, str, str]] = []
    for cell in graph.comb_cells:
        ext_inps = [net for net in cell.inputs.values() if net not in ctrl_nets]
        if len(ext_inps) != 1:
            continue
        if not any(net in ctrl_nets for net in cell.inputs.values()):
            continue
        x_net = ext_inps[0]
        pin_vals = {
            p: (x_tt if net == x_net else lift(ctrl_vals[net]))
            for p, net in cell.inputs.items()
        }
        res = eval_cell(cell, pin_vals, ext_mask)
        if not res:
            continue
        for out_pin, out_net in cell.outputs.items():
            ov = res[out_pin]
            if ov == target_pos:
                found.append((x_net, "positive", out_net))
            elif ov == target_neg:
                found.append((x_net, "inverted", out_net))
            elif ov == target_pos_inv:
                found.append((x_net, "positive (mux_out inverted)", out_net))
            elif ov == target_neg_inv:
                found.append((x_net, "inverted (mux_out inverted)", out_net))
    return found


# ---------------------------------------------------------------------------
# Main Matching Pipeline
# ---------------------------------------------------------------------------

def run_matcher(graph: NetlistGraph) -> list[MatchRecord]:
    records: list[MatchRecord] = []

    def add_direct(cat: str, rtl_name: str, net_name: str, note: str = "") -> None:
        if net_name in graph.wires or net_name in graph.ports:
            fo = graph.total_fanout(net_name)
            status = "FLOATING_PORT" if (net_name in graph.ports and graph.ports[net_name][0] == "input" and fo == 0) else "DIRECT_MATCH"
            bits = graph.bus_bits(net_name)
            label = f"{net_name} [{len(bits)}b]" if len(bits) > 1 else net_name
            records.append(
                MatchRecord(
                    category=cat,
                    rtl_signal=rtl_name,
                    status=status,
                    netlist_nets=[label],
                    polarity="bus" if len(bits) > 1 else "positive",
                    details=f"fanout={fo}" + (f"; {note}" if note else ""),
                )
            )
        else:
            records.append(
                MatchRecord(
                    category=cat,
                    rtl_signal=rtl_name,
                    status="PRUNED",
                    polarity="n/a",
                    details=note or "Not present in synthesized netlist",
                )
            )

    def add_alias(cat: str, rtl_name: str, target_net: str, note: str) -> None:
        if target_net in graph.wires or target_net in graph.ports:
            bits = graph.bus_bits(target_net)
            label = f"{target_net} [{len(bits)}b]" if len(bits) > 1 else target_net
            records.append(
                MatchRecord(
                    category=cat,
                    rtl_signal=rtl_name,
                    status="ALIAS_MATCH",
                    netlist_nets=[label],
                    polarity="bus" if len(bits) > 1 else "positive",
                    details=note,
                )
            )
        else:
            records.append(
                MatchRecord(category=cat, rtl_signal=rtl_name, status="PRUNED", polarity="n/a", details=note)
            )

    def add_func_match(
        cat: str,
        rtl_name: str,
        pos: list[str],
        neg: list[str],
        note: str = "",
    ) -> tuple[str | None, str]:
        if pos:
            extra = f" (inverted equivalents: {neg})" if neg else ""
            records.append(
                MatchRecord(
                    category=cat,
                    rtl_signal=rtl_name,
                    status="FUNCTIONAL_MATCH",
                    netlist_nets=pos,
                    polarity="positive",
                    details=(note + extra).strip(),
                )
            )
            return pos[0], "positive"
        if neg:
            records.append(
                MatchRecord(
                    category=cat,
                    rtl_signal=rtl_name,
                    status="FUNCTIONAL_MATCH",
                    netlist_nets=neg,
                    polarity="inverted",
                    details=(f"Matched inverted polarity; {note}").strip("; "),
                )
            )
            return neg[0], "inverted"
        records.append(
            MatchRecord(
                category=cat,
                rtl_signal=rtl_name,
                status="PRUNED",
                polarity="n/a",
                details=note or "No matching combinational node found",
            )
        )
        return None, "n/a"

    # =======================================================================
    # Resolve key control register wire names (handles REG_CTRL_EN=1 or 0)
    # =======================================================================
    alumode_bus = "alumode_eff" if "alumode_eff" in graph.wires else "alumode"
    simd_bus = r"\gen_ctrl_reg.simd_mode_q" if r"\gen_ctrl_reg.simd_mode_q" in graph.wires else "simd_mode"
    opmode_bus = r"\gen_ctrl_reg.opmode_q" if r"\gen_ctrl_reg.opmode_q" in graph.wires else "opmode"
    inmode_bus = r"\gen_ctrl_reg.inmode_q" if r"\gen_ctrl_reg.inmode_q" in graph.wires else "inmode"
    signed_net = r"\gen_ctrl_reg.signed_mode_q" if r"\gen_ctrl_reg.signed_mode_q" in graph.wires else "signed_mode"
    sat_net = r"\gen_ctrl_reg.sat_en_q" if r"\gen_ctrl_reg.sat_en_q" in graph.wires else "sat_en"
    carryinsel_bus = "carryinsel_eff" if "carryinsel_eff" in graph.wires else "carryinsel"

    alumode_bits = [f"{alumode_bus}[{i}]" for i in range(4)]
    simd_bits = [f"{simd_bus}[{i}]" for i in range(2)]
    opmode_bits = [f"{opmode_bus}[{i}]" for i in range(7)]

    # =======================================================================
    # 1. Statistically Rare Internal Nets
    # =======================================================================
    cat1 = "1_Statistically_Rare"

    # Registered status outputs (Stage 7 P_REG)
    add_alias(cat1, "dsp_post_proc.pat_det_reg", "pattern_detect", "Q output of P_REG pattern_detect flip-flop")
    add_alias(cat1, "dsp_post_proc.pat_b_det_reg", "pattern_b_detect", "Q output of P_REG pattern_b_detect flip-flop")
    add_alias(cat1, "dsp_post_proc.ovf_reg", "overflow", "Q output of P_REG overflow flip-flop")
    add_alias(cat1, "dsp_post_proc.udf_reg", "underflow", "Q output of P_REG underflow flip-flop")

    # Combinational status flags via DFF back-trace
    comb_status_map: dict[str, tuple[str | None, str]] = {}
    for rtl_sig, out_port in [
        ("dsp_post_proc.pat_det_comb", "pattern_detect"),
        ("dsp_post_proc.pat_b_det_comb", "pattern_b_detect"),
        ("dsp_post_proc.ovf_comb", "overflow"),
        ("dsp_post_proc.udf_comb", "underflow"),
    ]:
        matches, folded = unwrap_dff_comb_input(graph, out_port, "rst_n", "ce_p")
        if matches:
            pos = [n for n, pol in matches if pol == "positive"]
            neg = [n for n, pol in matches if pol == "inverted"]
            chosen = pos if pos else neg
            pol = "positive" if pos else "inverted"
            comb_status_map[rtl_sig] = (chosen[0], pol)
            records.append(
                MatchRecord(
                    category=cat1,
                    rtl_signal=rtl_sig,
                    status="STRUCTURAL_MATCH",
                    netlist_nets=chosen,
                    polarity=pol,
                    details=f"Unwrapped from {out_port} DFF (rst_n, ce_p)",
                )
            )
        elif folded:
            comb_status_map[rtl_sig] = (None, "n/a")
            records.append(
                MatchRecord(
                    category=cat1,
                    rtl_signal=rtl_sig,
                    status="STRUCTURAL_MATCH",
                    netlist_nets=folded,
                    polarity="folded",
                    details=f"Folded into {out_port} DFF enable cone",
                )
            )
        else:
            comb_status_map[rtl_sig] = (None, "n/a")
            records.append(
                MatchRecord(
                    category=cat1,
                    rtl_signal=rtl_sig,
                    status="PRUNED",
                    polarity="n/a",
                    details=f"Could not trace {out_port} DFF input",
                )
            )

    # Rounding midpoint nets (ROUND_SHIFT == 0 in default synthesis)
    for sig in ("dsp_post_proc.tie_cond", "dsp_post_proc.bit_r_even"):
        records.append(
            MatchRecord(
                category=cat1,
                rtl_signal=sig,
                status="PRUNED",
                polarity="n/a",
                details="Eliminated when ROUND_SHIFT == 0 (gen_no_rounding instantiated)",
            )
        )

    # alumode_eff decoded flags (4-bit exact truth table)
    alu_vals, alu_mask = propagate_truth_tables(graph, alumode_bits)

    def alu_val(b: tuple[int, ...]) -> int:
        return b[0] | (b[1] << 1) | (b[2] << 2) | (b[3] << 3)

    is_inv_z_tt = build_target_tt(4, lambda b: int(alu_val(b) == 0b0001))
    is_inv_sum_tt = build_target_tt(4, lambda b: int(alu_val(b) == 0b0010))
    is_sub_tt = build_target_tt(4, lambda b: int(alu_val(b) == 0b0011))
    is_logic_tt = build_target_tt(4, lambda b: int(alu_val(b) in (0b0100, 0b0101, 0b1100, 0b1101, 0b1110, 0b1111)))
    is_add_eff_tt = build_target_tt(
        4,
        lambda b: int(alu_val(b) not in (0b0001, 0b0010, 0b0011, 0b0100, 0b0101, 0b1100, 0b1101, 0b1110, 0b1111)),
    )

    add_func_match(cat1, "dsp_alu_simd.is_inv_z", *find_tt_matches(alu_vals, alu_mask, is_inv_z_tt), "alumode_eff == 4'b0001")
    add_func_match(cat1, "dsp_alu_simd.is_inv_sum", *find_tt_matches(alu_vals, alu_mask, is_inv_sum_tt), "alumode_eff == 4'b0010")
    is_sub_net, is_sub_pol = add_func_match(cat1, "dsp_alu_simd.is_sub", *find_tt_matches(alu_vals, alu_mask, is_sub_tt), "alumode_eff == 4'b0011")
    is_logic_net, is_logic_pol = add_func_match(cat1, "dsp_alu_simd.is_logic", *find_tt_matches(alu_vals, alu_mask, is_logic_tt), "normalized alumode_eff[2]")

    # simd_mode + alumode_eff (6-bit exact truth table)
    simd_alu_seeds = alumode_bits + simd_bits
    sa_vals, sa_mask = propagate_truth_tables(graph, simd_alu_seeds)
    arith48_tt = build_target_tt(
        6,
        lambda b: int((b[4] == 0 and b[5] == 0) and (alu_val(b[:4]) not in (0b0100, 0b0101, 0b1100, 0b1101, 0b1110, 0b1111))),
    )
    break_l1_tt = build_target_tt(6, lambda b: int(b[4] == 0 and b[5] == 1))
    break_l2_tt = build_target_tt(6, lambda b: int((b[4] ^ b[5]) == 1))

    arith48_net, arith48_pol = add_func_match(cat1, "dsp_post_proc.arith_48_mode", *find_tt_matches(sa_vals, sa_mask, arith48_tt), "simd_mode==2'b00 && !is_logic")
    add_func_match(cat1, "dsp_alu_simd.break_l1 / break_l3", *find_tt_matches(sa_vals, sa_mask, break_l1_tt), "simd_mode == 2'b10 (Quad-12)")
    add_func_match(cat1, "dsp_alu_simd.break_l2", *find_tt_matches(sa_vals, sa_mask, break_l2_tt), "simd_mode inside {2'b01, 2'b10}")

    # alu_cin (8:1 carry-in mux over 9 variables)
    carry_cas_fb_net = graph.resolve_alias("carry_cas_out")
    cin_seeds = [
        f"{carryinsel_bus}[0]",
        f"{carryinsel_bus}[1]",
        f"{carryinsel_bus}[2]",
        "carry_in",
        "pcin[47]",
        "carry_cas_in",
        carry_cas_fb_net,
        "p_out[47]",
        "mult_sign_out",
    ]
    cin_vals, cin_mask = propagate_truth_tables(graph, cin_seeds)

    def alu_cin_fn(b: tuple[int, ...]) -> int:
        sel = b[0] | (b[1] << 1) | (b[2] << 2)
        c_in, pcin47, c_cas_in, c_cas_fb, p47, msign = b[3], b[4], b[5], b[6], b[7], b[8]
        return [c_in, 1 - pcin47, c_cas_in, pcin47, c_cas_fb, 1 - p47, msign, p47][sel]

    alu_cin_tt = build_target_tt(len(cin_seeds), alu_cin_fn)
    alu_cin_net, alu_cin_pol = add_func_match(
        cat1,
        "dsp_alu_simd.alu_cin",
        *find_tt_matches(cin_vals, cin_mask, alu_cin_tt),
        "8:1 mux controlled by carryinsel_eff[2:0]",
    )

    # cin_init[1] = is_sub & ~alu_cin
    cin_init1_net: str | None = None
    if alu_cin_net:
        ci_seeds = alumode_bits + [alu_cin_net]
        ci_vals, ci_mask = propagate_truth_tables(graph, ci_seeds)
        cin_init1_tt = build_target_tt(
            5,
            lambda b: int(
                alu_val(b[:4]) == 0b0011
                and ((1 - b[4]) if alu_cin_pol == "positive" else b[4]) == 1
            ),
        )
        cin_init1_net, cin_init1_pol = add_func_match(
            cat1,
            "dsp_alu_simd.cin_init[1]",
            *find_tt_matches(ci_vals, ci_mask, cin_init1_tt),
            "is_sub && !alu_cin (borrow=2)",
        )
    else:
        cin_init1_pol = "n/a"

    # Lane carry-out bits c_l0[1], c_l1[1], c_l2[1] via carry-break mux matching
    carry_out_cones = {
        i: graph.backward_cone_nets(graph.dff_by_q[f"carry_out[{i}]"].inputs["D"])
        for i in range(4)
        if f"carry_out[{i}]" in graph.dff_by_q and "D" in graph.dff_by_q[f"carry_out[{i}]"].inputs
    }

    if cin_init1_net:
        mux_ctrl_seeds = simd_bits + [cin_init1_net]
        mc_vals, mc_mask = propagate_truth_tables(graph, mux_ctrl_seeds)
        bl1_tt = build_target_tt(3, lambda b: int(b[0] == 0 and b[1] == 1))
        bl2_tt = build_target_tt(3, lambda b: int((b[0] ^ b[1]) == 1))
        c1_tt = build_target_tt(3, lambda b: b[2] if cin_init1_pol == "positive" else (1 - b[2]))

        l1_l3_hits = find_carry_chain_muxes(graph, mux_ctrl_seeds, mc_vals, mc_mask, bl1_tt, c1_tt)
        l2_hits = find_carry_chain_muxes(graph, mux_ctrl_seeds, mc_vals, mc_mask, bl2_tt, c1_tt)

        # Partition break_l1/break_l3 hits using carry_out[0] vs carry_out[2] cones
        c_l0_hits = [h for h in l1_l3_hits if h[0] in carry_out_cones.get(0, set())]
        c_l2_hits = [h for h in l1_l3_hits if h[0] in carry_out_cones.get(2, set()) and h[0] not in carry_out_cones.get(0, set())]
        c_l1_hits = [h for h in l2_hits if h[0] in carry_out_cones.get(1, set())] or l2_hits

        for label, hits in [
            ("dsp_alu_simd.c_l0[1]", c_l0_hits),
            ("dsp_alu_simd.c_l1[1]", c_l1_hits),
            ("dsp_alu_simd.c_l2[1]", c_l2_hits),
        ]:
            if hits:
                records.append(
                    MatchRecord(
                        category=cat1,
                        rtl_signal=label,
                        status="STRUCTURAL_MATCH",
                        netlist_nets=[h[0] for h in hits],
                        polarity=hits[0][1],
                        details=f"Feeds lane carry-break mux output(s) {[h[2] for h in hits]}",
                    )
                )
            else:
                records.append(
                    MatchRecord(category=cat1, rtl_signal=label, status="PRUNED", polarity="n/a", details="Carry-break mux not identified")
                )

    # Per-lane co_l0..co_l3 via carry_out[0..3] DFF back-trace
    if is_logic_net:
        is_logic_pos_bit = 1 if is_logic_pol == "positive" else 0
        carry_specs = [
            (0, "dsp_alu_simd.co_l0", [is_logic_net] + simd_bits,
             lambda b: int(b[0] and (b[2] if not b[1] else ((b[3] != is_logic_pos_bit) and (b[4] == 0 and b[5] == 1) and b[6])))),
            (1, "dsp_alu_simd.co_l1", [is_logic_net] + simd_bits,
             lambda b: int(b[0] and (b[2] if not b[1] else ((b[3] != is_logic_pos_bit) and ((b[4] ^ b[5]) == 1) and b[6])))),
            (2, "dsp_alu_simd.co_l2", [is_logic_net] + simd_bits,
             lambda b: int(b[0] and (b[2] if not b[1] else ((b[3] != is_logic_pos_bit) and (b[4] == 0 and b[5] == 1) and b[6])))),
            (3, "dsp_alu_simd.co_l3", [is_logic_net],
             lambda b: int(b[0] and (b[2] if not b[1] else ((b[3] != is_logic_pos_bit) and b[4])))),
        ]
        for idx, rtl_sig, extra_w, exp_fn in carry_specs:
            matches, folded = unwrap_dff_comb_input(
                graph, f"carry_out[{idx}]", "rst_n", "ce_p", extra_wrapper_nets=extra_w, expected_fn=exp_fn
            )
            if matches:
                pos = [n for n, p in matches if p == "positive"]
                neg = [n for n, p in matches if p == "inverted"]
                records.append(
                    MatchRecord(
                        category=cat1,
                        rtl_signal=rtl_sig,
                        status="STRUCTURAL_MATCH",
                        netlist_nets=pos or neg,
                        polarity="positive" if pos else "inverted",
                        details=f"Unwrapped from carry_out[{idx}] DFF",
                    )
                )
            elif folded:
                records.append(
                    MatchRecord(
                        category=cat1,
                        rtl_signal=rtl_sig,
                        status="STRUCTURAL_MATCH",
                        netlist_nets=folded,
                        polarity="folded",
                        details=f"Folded into carry_out[{idx}] DFF enable gate",
                    )
                )

    # =======================================================================
    # 2. Unallocated & Redundant Control Encodings
    # =======================================================================
    cat2 = "2_Unallocated_Control"

    add_direct(cat2, "dsp_core_top.alumode (port)", "alumode", "Unallocated: 4'b0110..4'b1011")
    add_direct(cat2, "dsp_core_top.alumode_eff (reg)", alumode_bus, "Pre-normalization registered alumode")
    add_direct(cat2, "dsp_core_top.opmode (port)", "opmode", "Unallocated Z-mux: opmode[6:4] in {3'b110, 3'b111}")
    add_direct(cat2, "dsp_core_top.opmode_eff (reg)", opmode_bus, "Registered opmode")
    add_direct(cat2, "dsp_core_top.simd_mode (port)", "simd_mode", "Unallocated: 2'b11 folds to Single-48")
    add_direct(cat2, "dsp_core_top.simd_mode_eff (reg)", simd_bus, "Registered simd_mode")
    add_direct(cat2, "dsp_core_top.round_mode (port)", "round_mode", "Ignored when ROUND_SHIFT == 0; 2'b11 unallocated")
    add_direct(cat2, "dsp_core_top.round_mode_q (reg)", r"\gen_ctrl_reg.round_mode_q", "Pruned when ROUND_SHIFT == 0")
    add_direct(cat2, "dsp_core_top.inmode (port)", "inmode", "Redundant combos when inmode[1]==1")
    add_direct(cat2, "dsp_core_top.inmode_eff (reg)", inmode_bus, "Registered inmode")
    add_direct(cat2, "dsp_pre_adder.a_sel_stage1", r"\u_pre_adder.a_sel_stage1", "Masked when a_gate_zero == 1")
    add_direct(cat2, "dsp_pre_adder.a_gate_zero", r"\u_pre_adder.a_gate_zero", "inmode_ad[1]")
    add_direct(cat2, "dsp_pre_adder.d_gate_en", r"\u_pre_adder.d_gate_en", "inmode_ad[2]")
    add_direct(cat2, "dsp_pre_adder.ad_sub", r"\u_pre_adder.ad_sub", "Don't-care when a_gate_zero==1 && d_gate_en==0")

    # =======================================================================
    # 3. Low-Observability, Masked, & Unused Nets
    # =======================================================================
    cat3 = "3_Low_Observability"

    # z_sign = z_op[47] (exact 7-bit truth table)
    z_seeds = [opmode_bits[4], opmode_bits[5], opmode_bits[6], signed_net, "pcin[47]", "p_out[47]", "c_pipe[47]"]
    z_vals, z_mask = propagate_truth_tables(graph, z_seeds)

    def z_sign_fn(b: tuple[int, ...]) -> int:
        op_z = b[0] | (b[1] << 1) | (b[2] << 2)
        sgn, pcin47, p47, c47 = b[3], b[4], b[5], b[6]
        if op_z == 1:
            return pcin47
        if op_z == 2:
            return p47
        if op_z == 3:
            return c47
        if op_z == 4:
            return p47 if sgn else 0
        if op_z == 5:
            return pcin47 if sgn else 0
        return 0

    z_sign_tt = build_target_tt(7, z_sign_fn)
    z_sign_net, z_sign_pol = add_func_match(
        cat3,
        "dsp_alu_simd.z_sign (z_op[47])",
        *find_tt_matches(z_vals, z_mask, z_sign_tt),
        "Masked unless arith_48_mode && signed_mode",
    )

    # Extract xy_sign and alu_res[47] (s_r) from ovf_comb / udf_comb cones
    ovf_net, _ = comb_status_map.get("dsp_post_proc.ovf_comb", (None, "n/a"))
    udf_net, _ = comb_status_map.get("dsp_post_proc.udf_comb", (None, "n/a"))
    xy_sign_net: str | None = None

    if ovf_net and udf_net:
        ovf_cone = graph.backward_cone_nets(ovf_net, max_depth=8)
        udf_cone = graph.backward_cone_nets(udf_net, max_depth=8)
        shared_cone = ovf_cone & udf_cone

        # Identify xy_sign as the single external net selecting between is_add_eff and is_sub
        # inside the shared overflow/underflow signed logic cone
        xy_candidates: list[tuple[str, str]] = []
        for cell in graph.comb_cells:
            if not any(o in shared_cone for o in cell.outputs.values()):
                continue
            ext = [net for net in cell.inputs.values() if net not in alu_vals]
            if len(ext) != 1 or not any(net in alu_vals for net in cell.inputs.values()):
                continue
            cand = ext[0]
            # Test 5-bit truth table: alumode_bits[0..3] + cand
            vals5, mask5 = propagate_truth_tables(graph, alumode_bits + [cand], restrict_cells=[cell])
            t_pos = build_target_tt(
                5,
                lambda b: int(
                    (alu_val(b[:4]) == 0b0011 and b[4] == 1)
                    or (alu_val(b[:4]) not in (0b0001, 0b0010, 0b0011, 0b0100, 0b0101, 0b1100, 0b1101, 0b1110, 0b1111) and b[4] == 0)
                ),
            )
            t_neg = build_target_tt(
                5,
                lambda b: int(
                    (alu_val(b[:4]) == 0b0011 and b[4] == 0)
                    or (alu_val(b[:4]) not in (0b0001, 0b0010, 0b0011, 0b0100, 0b0101, 0b1100, 0b1101, 0b1110, 0b1111) and b[4] == 1)
                ),
            )
            for out_net in cell.outputs.values():
                v = vals5.get(out_net)
                if v is None:
                    continue
                if v in (t_pos, (~t_pos) & mask5):
                    xy_candidates.append((cand, "positive"))
                elif v in (t_neg, (~t_neg) & mask5):
                    xy_candidates.append((cand, "inverted"))

        # Deduplicate preserving order
        seen_xy: dict[str, str] = {}
        for net, pol in xy_candidates:
            seen_xy.setdefault(net, pol)

        if seen_xy:
            xy_sign_net = next(iter(seen_xy))
            records.append(
                MatchRecord(
                    category=cat3,
                    rtl_signal="dsp_alu_simd.xy_sign (xy_sum[47])",
                    status="STRUCTURAL_MATCH",
                    netlist_nets=list(seen_xy.keys()),
                    polarity=seen_xy[xy_sign_net],
                    details="Matched via signed add/sub select gate inside overflow/underflow cones",
                )
            )
            # Also report the unobserved carry chain cone of xy_sum[46:0]
            xy_cone = graph.backward_cone_nets(xy_sign_net)
            anon_xy = sorted(n for n in xy_cone if re.match(r"^_\d+_$", n))
            records.append(
                MatchRecord(
                    category=cat3,
                    rtl_signal="dsp_alu_simd.xy_sum[46:0] (internal carry cone)",
                    status="STRUCTURAL_MATCH",
                    netlist_nets=anon_xy[:8] + ([f"... (+{len(anon_xy) - 8} more)"] if len(anon_xy) > 8 else []),
                    polarity="n/a",
                    details=f"{len(anon_xy)} anonymous combinational nets in xy_sign fanin cone",
                )
            )
        else:
            records.append(
                MatchRecord(category=cat3, rtl_signal="dsp_alu_simd.xy_sign (xy_sum[47])", status="PRUNED", polarity="n/a")
            )

    records.append(
        MatchRecord(
            category=cat3,
            rtl_signal="dsp_multiplier.prod_full[46:45]",
            status="PRUNED",
            polarity="n/a",
            details="Tied to _unused_prod_hi in RTL; swept by Yosys opt",
        )
    )

    add_direct(cat3, "dsp_multiplier.mult_sign_out (reg)", "mult_sign_out", "Unobserved unless carryinsel == 3'b110")

    # mult_sign_comb = ad_out[26] ^ (inmode_q[4] ? b1_out[17] : bcout[17])
    ms_seeds = ["ad_out[26]", "bcout[17]", "b1_out[17]", f"{inmode_bus}[4]"]
    ms_vals, ms_mask = propagate_truth_tables(graph, ms_seeds)
    ms_tt = build_target_tt(4, lambda b: b[0] ^ (b[2] if b[3] else b[1]))
    add_func_match(cat3, "dsp_multiplier.mult_sign_comb", *find_tt_matches(ms_vals, ms_mask, ms_tt), "ad_out[26] ^ b_mult_in[17]")

    add_direct(cat3, "dsp_input_stage.acin", "acin", "Disconnected under default A_INPUT_SRC='DIRECT'")
    add_direct(cat3, "dsp_input_stage.bcin", "bcin", "Disconnected under default B_INPUT_SRC='DIRECT'")
    add_direct(cat3, "dsp_input_stage.d_out (d_pipe)", "d_pipe", "d_pipe[26:3] masked when d_gate_en == 0")
    add_direct(cat3, "dsp_core_top.signed_mode (unregistered port)", "signed_mode", "Skew vs signed_mode_q detects mode switch / ce_ctrl=0")
    add_direct(cat3, "dsp_core_top.signed_mode_eff (registered)", signed_net, "Compare with unregistered signed_mode port")

    # =======================================================================
    # 4. Pipeline & Temporal Trigger Surfaces
    # =======================================================================
    cat4 = "4_Pipeline_Temporal"

    add_direct(cat4, "dsp_input_stage.a1_out", "a1_out", "Cycle t-1 A pipeline register")
    add_alias(cat4, "dsp_input_stage.a2_out", "acout", "Cycle t-2 A pipeline register (aliased to acout)")
    add_direct(cat4, "dsp_input_stage.b1_out", "b1_out", "Cycle t-1 B pipeline register")
    add_alias(cat4, "dsp_input_stage.b2_out", "bcout", "Cycle t-2 B pipeline register (aliased to bcout)")
    add_direct(cat4, "dsp_core_top.ab_concat", "ab_concat", "{d_pipe[2:0], acout[26:0], bcout[17:0]}")
    add_direct(cat4, "dsp_core_top.ad_out", "ad_out", "Stage 2 pre-adder register")
    add_direct(cat4, "dsp_core_top.m_ext", "m_ext", "Stage 3 48-bit extended multiplier output")
    add_direct(cat4, "dsp_core_top.c_pipe", "c_pipe", "Stage 1 C pipeline register")
    add_alias(cat4, "dsp_post_proc.p_fb", "p_out", "Cycle t-1 accumulator feedback (aliased to p_out)")
    add_alias(cat4, "dsp_post_proc.carry_cas_fb", "carry_cas_out", "Aliased to carry_out[3] / carry_cas_out")
    add_direct(cat4, "dsp_core_top.pcin", "pcin", "48-bit cascade accumulator input")

    # Shift-right-17 Z-mux select lines (opmode[6:4] == 3'b100 / 3'b101)
    opz_seeds = opmode_bits[4:7]
    opz_vals, opz_mask = propagate_truth_tables(graph, opz_seeds)
    shr_pfb_tt = build_target_tt(3, lambda b: int((b[0] | (b[1] << 1) | (b[2] << 2)) == 0b100))
    shr_pcin_tt = build_target_tt(3, lambda b: int((b[0] | (b[1] << 1) | (b[2] << 2)) == 0b101))
    add_func_match(cat4, "dsp_alu_simd.sel_p_fb_shr17", *find_tt_matches(opz_vals, opz_mask, shr_pfb_tt), "opmode_q[6:4] == 3'b100")
    add_func_match(cat4, "dsp_alu_simd.sel_pcin_shr17", *find_tt_matches(opz_vals, opz_mask, shr_pcin_tt), "opmode_q[6:4] == 3'b101")

    for ce in ("ce_a1", "ce_a2", "ce_b1", "ce_b2", "ce_c", "ce_d", "ce_ad", "ce_m", "ce_p", "ce_ctrl"):
        add_direct(cat4, f"dsp_core_top.{ce}", ce, "Independent pipeline clock enable")

    return records


# ---------------------------------------------------------------------------
# Output Formatting & CLI
# ---------------------------------------------------------------------------

def print_table(records: list[MatchRecord], verbose: bool = False) -> None:
    by_cat: dict[str, list[MatchRecord]] = defaultdict(list)
    for r in records:
        by_cat[r.category].append(r)

    for cat, items in by_cat.items():
        print(f"\n=== {cat} ===")
        col1 = max(len(r.rtl_signal) for r in items)
        col2 = max(len(r.status) for r in items)
        for r in items:
            nets_str = ", ".join(r.netlist_nets) if r.netlist_nets else "-"
            pol_str = f"[{r.polarity}]" if r.polarity not in ("n/a", "bus") else ""
            line = f"  {r.rtl_signal:<{col1}}  {r.status:<{col2}}  {nets_str} {pol_str}".rstrip()
            print(line)
            if verbose and r.details:
                print(f"    -> {r.details}")


def main() -> int:
    ap = argparse.ArgumentParser(
        description="Match TDP-DSP-48E-001 RTL Trojan trigger candidates to a Yosys synthesized netlist."
    )
    ap.add_argument("netlist", type=Path, help="Path to synthesized gate-level Verilog netlist (e.g. dsp_core_default_synth.v)")
    ap.add_argument("--json", type=Path, default=None, help="Optional JSON output path")
    ap.add_argument("--csv", type=Path, default=None, help="Optional CSV output path")
    ap.add_argument("-v", "--verbose", action="store_true", help="Print match details and fanout info")
    args = ap.parse_args()

    if not args.netlist.exists():
        print(f"Error: netlist not found: {args.netlist}", file=sys.stderr)
        return 1

    graph = NetlistGraph(args.netlist)
    print(
        f"Parsed module '{graph.module_name}': "
        f"{len(graph.ports)} ports, {len(graph.wires)} wires, "
        f"{len(graph.comb_cells)} comb cells, {len(graph.seq_cells)} seq cells."
    )

    records = run_matcher(graph)
    print_table(records, verbose=args.verbose)

    if args.json:
        args.json.write_text(
            json.dumps([asdict(r) for r in records], indent=2),
            encoding="utf-8",
        )
        print(f"\nWrote JSON report to {args.json}")

    if args.csv:
        with args.csv.open("w", newline="", encoding="utf-8") as fh:
            writer = csv.writer(fh)
            writer.writerow(["category", "rtl_signal", "status", "polarity", "netlist_nets", "details"])
            for r in records:
                writer.writerow([r.category, r.rtl_signal, r.status, r.polarity, ";".join(r.netlist_nets), r.details])
        print(f"Wrote CSV report to {args.csv}")

    return 0


if __name__ == "__main__":
    raise SystemExit(main())
