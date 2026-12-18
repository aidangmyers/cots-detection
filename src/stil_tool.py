import re
from pathlib import Path
from typing import Dict, List, Optional, Tuple

_REPEAT_RE = re.compile(r"\\r(\d+)\s+([01LHXNZP]+)")
_ASSIGN_RE = re.compile(r'"([^"]+)"\s*=\s*([^;]+);')
_TOKEN_RE = re.compile(
    r"(?P<block_comment>/\*.*?\*/)"
    r"|(?P<line_comment>//[^\n]*)"
    r'|(?P<ann>Ann\s*\{\*(?P<ann_body>.*?)\*\})'
    r'|(?P<call>(?:"(?P<label>[^"]+)"\s*:\s*)?Call\s+"(?P<proc>[^"]+)"\s*\{(?P<call_body>[^}]*)\})',
    re.DOTALL,
)


def _normalize_vector(raw: str) -> str:
    """Expand STIL \\rN repeat notation and remove whitespace/line wraps."""
    expanded = _REPEAT_RE.sub(lambda m: m.group(2) * int(m.group(1)), raw)
    return re.sub(r"\s+", "", expanded)


def _find_pattern_block(stil_text: str) -> Tuple[int, int, int]:
    """
    Locate the Pattern "<name>" { ... } block while ignoring comments and quotes.
    Returns (block_start, body_start, body_end), where body_end is the index of '}'.
    """
    m = re.search(r'\bPattern\s+"[^"]+"\s*\{', stil_text)
    if not m:
        raise ValueError("Could not find a Pattern block in the STIL file.")

    body_start = m.end()
    depth = 1
    i = body_start
    n = len(stil_text)
    in_string = False

    while i < n and depth > 0:
        ch = stil_text[i]
        nxt = stil_text[i + 1] if i + 1 < n else ""

        if not in_string:
            if ch == "/" and nxt == "/":
                nl = stil_text.find("\n", i + 2)
                i = n if nl == -1 else nl + 1
                continue
            if ch == "/" and nxt == "*":
                end = stil_text.find("*/", i + 2)
                i = n if end == -1 else end + 2
                continue

        if ch == '"' and (i == 0 or stil_text[i - 1] != "\\"):
            in_string = not in_string
        elif not in_string:
            if ch == "{":
                depth += 1
            elif ch == "}":
                depth -= 1
                if depth == 0:
                    return m.start(), body_start, i
        i += 1

    raise ValueError("Unmatched '{' in Pattern block.")


def _detect_scan_signals(stil_text: str) -> Tuple[str, str]:
    """Detect ScanIn / ScanOut signal names from ScanStructures, defaulting to scan_in / scan_out."""
    scan_in_m = re.search(r'\bScanIn\s+"([^"]+)"\s*;', stil_text)
    scan_out_m = re.search(r'\bScanOut\s+"([^"]+)"\s*;', stil_text)
    return (
        scan_in_m.group(1) if scan_in_m else "scan_in",
        scan_out_m.group(1) if scan_out_m else "scan_out",
    )


def _iter_pattern_tokens(pattern_body: str):
    """Yield annotation and Call tokens with exact offsets while skipping comments."""
    for m in _TOKEN_RE.finditer(pattern_body):
        if m.group("block_comment") is not None or m.group("line_comment") is not None:
            continue
        if m.group("ann") is not None:
            yield ("ann", m.group("ann_body").strip(), m.start())
        else:
            assignments = {
                am.group(1): _normalize_vector(am.group(2))
                for am in _ASSIGN_RE.finditer(m.group("call_body"))
            }
            yield ("call", m.group("label") or "", m.group("proc"), assignments, m.start())


def _parse_stil_components(
    stil_text: str,
) -> Tuple[Optional[Dict[str, str]], List[Dict[str, str]], int, int, int, str, str]:
    """
    Internal parser that separates the initial chain_test from regular tests and
    records the exact slice positions needed to rebuild the STIL file.
    """
    scan_in_sig, scan_out_sig = _detect_scan_signals(stil_text)
    _, body_start, body_end = _find_pattern_block(stil_text)
    pattern_body = stil_text[body_start:body_end]

    chain_test: Optional[Dict[str, str]] = None
    tests: List[Dict[str, str]] = []
    pending_test: Optional[Dict[str, str]] = None
    pending_is_chain = False

    first_pat_rel_idx: Optional[int] = None
    first_chain_ann_idx: Optional[int] = None

    def _finalize(test: Dict[str, str], is_chain: bool) -> None:
        nonlocal chain_test
        if is_chain and chain_test is None:
            chain_test = test
        else:
            tests.append(test)

    for token in _iter_pattern_tokens(pattern_body):
        if token[0] == "ann":
            _, ann_text, start_idx = token
            if ann_text == "chain_test":
                pending_is_chain = True
                if first_pat_rel_idx is None:
                    first_chain_ann_idx = start_idx
            continue

        _, _label, proc_name, assignments, start_idx = token
        if first_pat_rel_idx is None:
            first_pat_rel_idx = (
                first_chain_ann_idx if first_chain_ann_idx is not None else start_idx
            )

        if proc_name == "load_unload":
            # Shifts out the previous test's captured state...
            if pending_test is not None:
                pending_test["scan_out"] = assignments.get(scan_out_sig, "")
                _finalize(pending_test, pending_is_chain)
                pending_test = None
                pending_is_chain = False

            # ...and simultaneously shifts in the next test's starting state.
            if scan_in_sig in assignments:
                pending_test = {
                    "scan_in": assignments[scan_in_sig],
                    "pi": "",
                    "po": "",
                    "scan_out": "",
                    "capture_proc": "",
                }
        else:
            # Capture procedure (e.g., "multiclock_capture", "capture")
            if pending_test is None:
                pending_test = {
                    "scan_in": "",
                    "pi": "",
                    "po": "",
                    "scan_out": "",
                    "capture_proc": "",
                }

            pending_test["pi"] = assignments.get("_pi", "")
            pending_test["po"] = assignments.get("_po", "")
            pending_test["capture_proc"] = proc_name

    # Keep a trailing test if the file ended without a final unload call
    if pending_test is not None and (pending_test["pi"] or pending_test["po"]):
        _finalize(pending_test, pending_is_chain)

    if first_pat_rel_idx is None:
        first_pat_rel_idx = len(pattern_body)

    return (
        chain_test,
        tests,
        body_start,
        body_end,
        first_pat_rel_idx,
        scan_in_sig,
        scan_out_sig,
    )


def parse_stil(stil_path: str) -> List[Dict[str, str]]:
    """
    Parse a basic-scan STIL file into a list of test dictionaries, excluding the
    initial scan chain integrity test (chain_test). Each dict pairs its own
    scan_in, pi, po, and resulting scan_out together.
    """
    stil_text = Path(stil_path).read_text(encoding="utf-8")
    _, tests, *_ = _parse_stil_components(stil_text)
    return tests


def write_stil(
    source_stil_path: str,
    tests: List[Dict[str, str]],
    output_stil_path: str,
    default_capture_proc: Optional[str] = None,
) -> None:
    """
    Create a copy of source_stil_path at output_stil_path, automatically keeping
    the source file's initial scan chain integrity test (if present) and replacing
    all subsequent patterns with `tests`.
    """
    source_text = Path(source_stil_path).read_text(encoding="utf-8")
    (
        chain_test,
        source_tests,
        body_start,
        body_end,
        first_pat_rel_idx,
        scan_in_sig,
        scan_out_sig,
    ) = _parse_stil_components(source_text)

    detected_capture_proc = next(
        (t["capture_proc"] for t in source_tests if t.get("capture_proc")),
        chain_test.get("capture_proc") if chain_test else None,
    )
    capture_proc_fallback = (
        default_capture_proc or detected_capture_proc or "multiclock_capture"
    )

    prefix = source_text[: body_start + first_pat_rel_idx].rstrip() + "\n"
    suffix = source_text[body_end:]

    all_tests: List[Tuple[bool, Dict[str, str]]] = []
    if chain_test is not None:
        all_tests.append((True, chain_test))
    for t in tests:
        all_tests.append((False, t))

    lines: List[str] = []
    explicit_xs_emitted = False

    for idx, (is_chain, test) in enumerate(all_tests):
        scan_in = test.get("scan_in", "")
        pi = test.get("pi", "")
        po = test.get("po", "")
        capture_proc = test.get("capture_proc") or capture_proc_fallback

        if is_chain:
            lines.append("   Ann {* chain_test *}")

        # Pipelined load_unload: unload previous test's scan_out + load current test's scan_in
        load_parts: List[str] = []
        if idx > 0:
            _, prev_test = all_tests[idx - 1]
            prev_scan_out = prev_test.get("scan_out", "")
            if not prev_scan_out and prev_test.get("scan_in"):
                prev_scan_out = "X" * len(prev_test["scan_in"])
            if prev_scan_out:
                load_parts.append(f'"{scan_out_sig}"={prev_scan_out};')
        if scan_in:
            load_parts.append(f'"{scan_in_sig}"={scan_in};')

        lines.append(f'   "pattern {idx}": Call "load_unload" {{')
        lines.append(f'      {" ".join(load_parts)} }}')

        if (
            not explicit_xs_emitted
            and not is_chain
            and (
                "N" in scan_in
                or "N" in pi
                or "X" in po
                or "X" in test.get("scan_out", "")
            )
        ):
            lines.append("   Ann {* Xs_are_explicit *}")
            explicit_xs_emitted = True

        lines.append(f'   Call "{capture_proc}" {{')
        if pi:
            lines.append(f'      "_pi"={pi};')
        if po:
            lines.append(f'      "_po"={po};')
        lines[-1] += " }"

    # Final unload for the last test's scan_out
    if all_tests:
        _, last_test = all_tests[-1]
        last_scan_out = last_test.get("scan_out", "")
        if not last_scan_out and last_test.get("scan_in"):
            last_scan_out = "X" * len(last_test["scan_in"])
        if last_scan_out:
            last_idx = len(all_tests) - 1
            lines.append(f'   "end {last_idx} unload": Call "load_unload" {{')
            lines.append(f'      "{scan_out_sig}"={last_scan_out}; }}')

    Path(output_stil_path).write_text(
        prefix + "\n".join(lines) + "\n" + suffix, encoding="utf-8"
    )
