# Technical Data Package (TDP): Parameterizable Arithmetic Logic Unit (`alu_core_top`)

| Document Attribute | Specification |
| :--- | :--- |
| **Document ID** | `TDP-ALU-GEN-001` |
| **Revision** | 1.0 |
| **Scope** | Standalone, RTL-ready architectural and microarchitectural specification for a fully featured, synthesizable Arithmetic Logic Unit (ALU) IP core. |
| **Integration Boundary** | Excludes system bus wrappers (AXI, AHB, APB, Wishbone) and memory-mapped control/status registers (CSRs). All static configurations are exposed as Verilog parameters; all dynamic controls, operands, results, and status flags are exposed as cycle-accurate top-level ports. |

---

## 1. Architectural Overview

`alu_core_top` is a parameterizable, high-speed fixed-point Arithmetic Logic Unit designed for general-purpose processor execution pipelines, microcontrollers, and custom ASIC/FPGA datapaths. It combines integer arithmetic, bitwise logic, logarithmic barrel shifting/rotation, magnitude comparison, bit-manipulation (Zbb-class), saturating arithmetic, and optional sub-word SIMD parallelism within a single unified datapath.

### Core Capabilities

- **Parameterizable Word Width:** Supports power-of-2 datapath widths (`DATA_WIDTH` = 8, 16, 32, 64, or 128 bits; default 32-bit).
- **Arithmetic Execution Engine:** Supports signed/unsigned addition, subtraction, reverse subtraction, add-with-carry, subtract-with-borrow, unary negate/increment/decrement/absolute value, min/max, halving average, and saturating add/sub.
- **Bitwise Logic Engine:** Full complement of 2-operand and 1-operand logical primitives (`AND`, `OR`, `XOR`, `NOT`, `NAND`, `NOR`, `XNOR`, `ANDN`, `ORN`).
- **Logarithmic Barrel Shifter & Rotator:** Single-cycle logical left/right shift, arithmetic right shift, circular rotate left/right, and rotate-through-carry left/right with accurate shift-out carry capture.
- **Comparison & Set-On-Condition Unit:** Signed and unsigned relational predicates (`SLT`, `SLTU`, `SEQ`, `SNE`, `SGE`, `SGEU`) producing canonical 1-bit Boolean results (zero-extended to `DATA_WIDTH`) alongside full architectural condition flags.
- **Bit-Manipulation Unit (Compile-Time Optional):** Count leading zeros (`CLZ`), count trailing zeros (`CTZ`), population count (`POPCNT`), bit-reverse (`BREV`), byte-swap (`BSWAP`), sign-extension (`SEXT_B`, `SEXT_H`), and single-bit set/clear/invert/extract (`BSET`, `BCLR`, `BINV`, `BEXT`).
- **Sub-Word SIMD Engine (Compile-Time Optional):** Dynamically partitions `DATA_WIDTH` into 1, 2, 4, or byte-wide independent parallel lanes with internal carry-chain segmentation.
- **Full Architectural Flag Generation:** Cycle-accurate Zero (`Z`), Negative (`N`), Carry/Borrow (`C`), Signed Overflow (`V`), Even Parity (`P`), and Saturation (`SAT`) flags, plus optional per-lane SIMD status vectors.
- **Configurable Pipeline Depth:** Compile-time selectable 0-stage (purely combinational), 1-stage (registered output), or 2-stage (registered input/mid-stage + registered output) latency with `valid_in`/`valid_out` tracking and clock enable gating.

---

## 2. Compile-Time Parameters

All parameters must be declared in the top-level Verilog module header (`alu_core_top`). Invalid parameter combinations must trigger compile-time or elaboration-time assertion errors.

| Parameter Name | Type / Range | Default | Description |
| :--- | :--- | :--- | :--- |
| `DATA_WIDTH` | Integer (8, 16, 32, 64, 128) | `32` | Primary operand and result bit width (must be a power of 2, >= 8). |
| `PIPE_STAGES` | Integer (0, 1, 2) | `1` | Pipeline latency in clock cycles: 0 = combinational; 1 = registered output; 2 = input/mid-stage + output registers. |
| `ENABLE_BITMANIP` | Binary (0, 1) | `1` | 1 = include bit-manipulation unit (CLZ/CTZ/POPCNT/BREV/BSWAP/BSET/BCLR/BINV/BEXT/SEXT); 0 = strip to save area. |
| `ENABLE_SIMD` | Binary (0, 1) | `1` | 1 = include sub-word SIMD carry-chain segmentation and per-lane logic; 0 = scalar `DATA_WIDTH` only. |
| `ENABLE_SAT` | Binary (0, 1) | `1` | 1 = include saturating arithmetic (`ADD_SAT`, `SUB_SAT`, `ABS` clamp) hardware; 0 = strip saturation muxes. |
| `ADDER_ARCH` | String (`"AUTO"`, `"KOGGE_STONE"`, `"BRENT_KUNG"`, `"RIPPLE"`) | `"AUTO"` | Selects parallel-prefix adder topology (`"AUTO"` lets synthesis infer optimal Carry-Lookahead/Prefix structure). |
| `PARITY_MODE` | String (`"BYTE"`, `"WORD"`) | `"BYTE"` | Selects scope of `flag_p` (Even Parity): `"BYTE"` = lower 8 bits `result[7:0]` (x86 convention); `"WORD"` = full `DATA_WIDTH`. |
| `SYNC_RESET` | Binary (0, 1) | `1` | 1 = synchronous active-low reset; 0 = asynchronous active-low reset. |

**Derived `localparam`:**

- `SHAMT_WIDTH = $clog2(DATA_WIDTH)` (e.g., 5 bits for 32-bit, 6 bits for 64-bit).
- `MAX_LANES = DATA_WIDTH / 8` (number of 8-bit byte lanes for SIMD carry-chain segmentation).

---

## 3. Top-Level Port Interface Specification

All synchronous ports are sampled on the rising edge of `clk` when `PIPE_STAGES > 0`. When `PIPE_STAGES == 0`, `clk`, `rst_n`, and `ce` are unused (tied off cleanly without lint warnings), and `valid_out` mirrors `valid_in` combinationally. All multi-bit buses use big-endian bit ordering (`[MSB:0]`).

### 3.1 Clock, Reset, and Pipeline Control

| Port Name | Dir | Width | Description |
| :--- | :--- | :--- | :--- |
| `clk` | In | 1 | Primary system clock (rising-edge triggered). |
| `rst_n` | In | 1 | Active-low reset (synchronous or asynchronous per `SYNC_RESET`). |
| `ce` | In | 1 | Global clock enable for all internal pipeline registers (active-high; stalls pipeline when 0). |
| `valid_in` | In | 1 | Input transaction valid strobe (propagates through `PIPE_STAGES` registers to `valid_out`). |
| `valid_out` | Out | 1 | Output result valid strobe aligned with `result` and status flags. |

### 3.2 Data and Control Inputs

| Port Name | Dir | Width | Description |
| :--- | :--- | :--- | :--- |
| `op_a` | In | `DATA_WIDTH` | Primary operand A (minuend for SUB, value to shift/manipulate for unary/shift ops). |
| `op_b` | In | `DATA_WIDTH` | Secondary operand B (subtrahend for SUB, shift amount in `op_b[SHAMT_WIDTH-1:0]` for shifts, bit index for single-bit ops). |
| `opcode` | In | 6 | 6-bit operation selector (see Section 4 for complete encoding table). |
| `carry_in` | In | 1 | External 1-bit carry/borrow input (used by `ADC`, `SBB`, `RCL`, `RCR`). |
| `signed_mode` | In | 1 | 1 = Two's complement signed interpretation; 0 = Unsigned interpretation (applies to `MIN`, `MAX`, `ADD_SAT`, `SUB_SAT`, `AVG`). |
| `simd_mode` | In | 2 | Sub-word SIMD lane width (active when `ENABLE_SIMD == 1`): `2'b00` = Full `DATA_WIDTH`; `2'b01` = Half (`DATA_WIDTH/2`); `2'b10` = Quarter (`DATA_WIDTH/4`); `2'b11` = Byte (8-bit lanes). |
| `round_avg` | In | 1 | Rounding mode for `AVG` instruction: 0 = floor `(A + B) >> 1`; 1 = round-up `(A + B + 1) >> 1`. |

### 3.3 Data Outputs and Architectural Status Flags

| Port Name | Dir | Width | Description |
| :--- | :--- | :--- | :--- |
| `result` | Out | `DATA_WIDTH` | Primary ALU computation output. |
| `flag_z` | Out | 1 | Zero flag: 1 when `result == 0` (in SIMD mode, 1 only when all lanes equal zero). |
| `flag_n` | Out | 1 | Negative (Sign) flag: mirrors MSB `result[DATA_WIDTH-1]`. |
| `flag_c` | Out | 1 | Carry / Borrow-out / Shift-out flag (exact semantics per opcode in Section 6). |
| `flag_v` | Out | 1 | Signed two's complement overflow flag. |
| `flag_p` | Out | 1 | Even parity flag: 1 if the number of set bits in the parity scope (`PARITY_MODE`) is even (`~^result[7:0]` or `~^result`). |
| `flag_sat` | Out | 1 | Saturation flag: 1 if result was clamped due to overflow/underflow during saturating operations (`ADD_SAT`, `SUB_SAT`, `ABS`). |
| `simd_z` | Out | `MAX_LANES` | Per-byte-lane zero vector (bit `i` = 1 if byte lane `i` is zero; active when `ENABLE_SIMD == 1`, else tied to 0). |
| `simd_c` | Out | `MAX_LANES` | Per-byte-lane carry-out vector from segmented adder (bit `i` = carry-out of byte lane `i`; active when `ENABLE_SIMD == 1`, else tied to 0). |
| `invalid_op` | Out | 1 | Asserted (1) when `opcode` is unallocated or targets a feature disabled at compile time (e.g., bitmanip op when `ENABLE_BITMANIP == 0`). |

---

## 4. Complete Instruction Set & Opcode Encoding (`opcode[5:0]`)

Opcodes are partitioned by `opcode[5:4]` into four major functional groups to simplify instruction decoding and enable clean submodule multiplexing.

### 4.1 Group 00 (`opcode[5:4] == 2'b00`): Arithmetic Operations

| Opcode | Mnemonic | Mathematical Definition | Notes / Edge Cases |
| :--- | :--- | :--- | :--- |
| `6'b00_0000` | `ADD` | `A + B` | Modulo `2^DATA_WIDTH` addition. |
| `6'b00_0001` | `ADC` | `A + B + carry_in` | Multi-precision add with carry-in. |
| `6'b00_0010` | `SUB` | `A - B` | Computed as `A + ~B + 1`. `flag_c = 1` means NO borrow (ARM/RISC carry-out convention). |
| `6'b00_0011` | `SBB` | `A - B - ~carry_in` | Computed as `A + ~B + carry_in` (multi-precision subtract with carry/borrow). |
| `6'b00_0100` | `RSUB` | `B - A` | Reverse subtract, computed as `~A + B + 1`. |
| `6'b00_0101` | `NEG` | `0 - A` | Two's complement negation (`~A + 1`). If `A == INT_MIN`, result wraps to `INT_MIN` and `flag_v = 1`. |
| `6'b00_0110` | `INC` | `A + 1` | Unary increment. |
| `6'b00_0111` | `DEC` | `A - 1` | Unary decrement. |
| `6'b00_1000` | `ABS` | `(A < 0) ? -A : A` | Signed absolute value. If `A == INT_MIN` and `ENABLE_SAT == 1`, clamp to `INT_MAX` and set `flag_sat = 1`, `flag_v = 1`; else wrap to `INT_MIN` and set `flag_v = 1`. |
| `6'b00_1001` | `MIN` | `(A < B) ? A : B` | Signed if `signed_mode == 1`, else unsigned. |
| `6'b00_1010` | `MAX` | `(A > B) ? A : B` | Signed if `signed_mode == 1`, else unsigned. |
| `6'b00_1011` | `ADD_SAT` | `clamp(A + B)` | Saturating addition (signed or unsigned per `signed_mode`). Sets `flag_sat = 1` on clamp. |
| `6'b00_1100` | `SUB_SAT` | `clamp(A - B)` | Saturating subtraction (signed or unsigned per `signed_mode`). Sets `flag_sat = 1` on clamp. |
| `6'b00_1101` | `AVG` | `(A + B + round_avg) >> 1` | Exact halving average without intermediate overflow (computed using `(DATA_WIDTH+1)`-bit sum). Signed or unsigned per `signed_mode`. |
| `6'b00_1110` | `PASS_A` | `A` | Pass-through operand A (updates Z, N, P flags). |
| `6'b00_1111` | `PASS_B` | `B` | Pass-through operand B (updates Z, N, P flags). |

### 4.2 Group 01 (`opcode[5:4] == 2'b01`): Bitwise Logic & Comparisons

| Opcode | Mnemonic | Mathematical Definition | Notes / Edge Cases |
| :--- | :--- | :--- | :--- |
| `6'b01_0000` | `AND` | `A & B` | Bitwise AND. |
| `6'b01_0001` | `OR` | `A | B` | Bitwise OR. |
| `6'b01_0010` | `XOR` | `A ^ B` | Bitwise XOR. |
| `6'b01_0011` | `NOT` | `~A` | Bitwise inversion of A. |
| `6'b01_0100` | `NAND` | `~(A & B)` | Bitwise NAND. |
| `6'b01_0101` | `NOR` | `~(A | B)` | Bitwise NOR. |
| `6'b01_0110` | `XNOR` | `~(A ^ B)` | Bitwise XNOR (equivalence). |
| `6'b01_0111` | `ANDN` | `A & ~B` | Bit-clear (A AND NOT B). |
| `6'b01_1000` | `ORN` | `A | ~B` | A OR NOT B. |
| `6'b01_1001` | `SLT` | `($signed(A) < $signed(B)) ? 1 : 0` | Signed less-than; result zero-extended to `DATA_WIDTH`. |
| `6'b01_1010` | `SLTU` | `(A < B) ? 1 : 0` | Unsigned less-than; result zero-extended to `DATA_WIDTH`. |
| `6'b01_1011` | `SEQ` | `(A == B) ? 1 : 0` | Equal comparison. |
| `6'b01_1100` | `SNE` | `(A != B) ? 1 : 0` | Not-equal comparison. |
| `6'b01_1101` | `SGE` | `($signed(A) >= $signed(B)) ? 1 : 0` | Signed greater-than-or-equal. |
| `6'b01_1110` | `SGEU` | `(A >= B) ? 1 : 0` | Unsigned greater-than-or-equal. |
| `6'b01_1111` | `RESERVED` | `0` | Sets `invalid_op = 1`, `result = 0`. |

### 4.3 Group 10 (`opcode[5:4] == 2'b10`): Barrel Shifter & Rotator Operations

Let `shamt = op_b[SHAMT_WIDTH-1:0]`. Higher bits of `op_b` above `SHAMT_WIDTH-1` are ignored (masked shift convention).

| Opcode | Mnemonic | Mathematical Definition | Carry-Out (`flag_c`) Behavior |
| :--- | :--- | :--- | :--- |
| `6'b10_0000` | `SLL` | `A << shamt` | If `shamt == 0`: `carry_in`; else last bit shifted out `A[DATA_WIDTH - shamt]`. |
| `6'b10_0001` | `SRL` | `A >> shamt` | If `shamt == 0`: `carry_in`; else last bit shifted out `A[shamt - 1]`. |
| `6'b10_0010` | `SRA` | `$signed(A) >>> shamt` | If `shamt == 0`: `carry_in`; else last bit shifted out `A[shamt - 1]`. |
| `6'b10_0011` | `ROL` | `(A << shamt) | (A >> (W - shamt))` | If `shamt == 0`: `carry_in`; else `result[0]` (last bit wrapped from MSB to LSB). |
| `6'b10_0100` | `ROR` | `(A >> shamt) | (A << (W - shamt))` | If `shamt == 0`: `carry_in`; else `result[W-1]` (last bit wrapped from LSB to MSB). |
| `6'b10_0101` | `RCL` | Rotate `{carry_in, A}` left by `shamt` | New carry-out is the bit rotated into bit position `DATA_WIDTH` of `{carry_in, A}`. |
| `6'b10_0110` | `RCR` | Rotate `{A, carry_in}` right by `shamt` | New carry-out is the bit rotated into bit position `0` of `{A, carry_in}`. |
| `6'b10_0111` – `6'b10_1111` | `RESERVED` | `0` | Sets `invalid_op = 1`, `result = 0`. |

### 4.4 Group 11 (`opcode[5:4] == 2'b11`): Bit-Manipulation Operations (`ENABLE_BITMANIP == 1`)

If `ENABLE_BITMANIP == 0`, any opcode in Group 11 must output `result = 0` and assert `invalid_op = 1`.

| Opcode | Mnemonic | Mathematical Definition | Notes / Edge Cases |
| :--- | :--- | :--- | :--- |
| `6'b11_0000` | `CLZ` | Count leading zeros of A | If `A == 0`, returns `DATA_WIDTH`. |
| `6'b11_0001` | `CTZ` | Count trailing zeros of A | If `A == 0`, returns `DATA_WIDTH`. |
| `6'b11_0010` | `POPCNT` | Number of 1-bits in A | Range: 0 to `DATA_WIDTH`. |
| `6'b11_0011` | `BREV` | Bit-reverse A | `result[i] = A[DATA_WIDTH - 1 - i]`. |
| `6'b11_0100` | `BSWAP` | Byte-swap A (endianness conversion) | Reverses order of 8-bit bytes across `DATA_WIDTH`. |
| `6'b11_0101` | `SEXT_B` | Sign-extend `A[7:0]` to `DATA_WIDTH` | `result = {{(DATA_WIDTH-8){A[7]}}, A[7:0]}`. |
| `6'b11_0110` | `SEXT_H` | Sign-extend `A[15:0]` to `DATA_WIDTH` | Valid for `DATA_WIDTH >= 16`; if `DATA_WIDTH == 8`, sets `invalid_op = 1`. |
| `6'b11_0111` | `BSET` | `A | (1 << idx)` | Set single bit at `idx = op_b[SHAMT_WIDTH-1:0]`. |
| `6'b11_1000` | `BCLR` | `A & ~(1 << idx)` | Clear single bit at `idx = op_b[SHAMT_WIDTH-1:0]`. |
| `6'b11_1001` | `BINV` | `A ^ (1 << idx)` | Invert single bit at `idx = op_b[SHAMT_WIDTH-1:0]`. |
| `6'b11_1010` | `BEXT` | `(A >> idx) & 1` | Extract single bit at `idx = op_b[SHAMT_WIDTH-1:0]` into `result[0]`. |
| `6'b11_1011` – `6'b11_1111` | `RESERVED` | `0` | Sets `invalid_op = 1`, `result = 0`. |

---

## 5. Microarchitecture & Datapath Specification

### 5.1 Unified Arithmetic Unit & SIMD Carry-Chain Segmentation

To minimize silicon area, all arithmetic operations (`ADD`, `ADC`, `SUB`, `SBB`, `RSUB`, `NEG`, `INC`, `DEC`, `ABS`, `MIN`, `MAX`, `ADD_SAT`, `SUB_SAT`, `AVG`) and relational comparisons (`SLT`, `SLTU`, `SGE`, `SGEU`) must share a single primary `DATA_WIDTH`-bit adder core:

1. **Operand Pre-Conditioning (`adder_a`, `adder_b`, `adder_cin`):**
   - `ADD`: `adder_a = A`, `adder_b = B`, `adder_cin = 0`
   - `ADC`: `adder_a = A`, `adder_b = B`, `adder_cin = carry_in`
   - `SUB` / `MIN` / `MAX` / `SLT*` / `SGE*` / `SUB_SAT`: `adder_a = A`, `adder_b = ~B`, `adder_cin = 1`
   - `SBB`: `adder_a = A`, `adder_b = ~B`, `adder_cin = carry_in`
   - `RSUB`: `adder_a = ~A`, `adder_b = B`, `adder_cin = 1`
   - `NEG` / `ABS` (when `A[MSB] == 1`): `adder_a = ~A`, `adder_b = 0`, `adder_cin = 1`
   - `INC`: `adder_a = A`, `adder_b = 0`, `adder_cin = 1`
   - `DEC`: `adder_a = A`, `adder_b = all-1s`, `adder_cin = 0`
   - `AVG`: `adder_a = A`, `adder_b = B`, `adder_cin = round_avg`; right-shift the `(DATA_WIDTH+1)`-bit sum by 1 bit, using the exact signed/unsigned carry-out as the new MSB:
     - Unsigned `AVG`: `result = { cout, sum[DATA_WIDTH-1:1] }`
     - Signed `AVG`: `msb_ext = (A[W-1] ^ B[W-1]) ? sum[W-1] : A[W-1]`, `result = { msb_ext, sum[W-1:1] }` (avoids overflow when both operands have the same sign).

2. **SIMD Carry-Chain Segmentation (`ENABLE_SIMD == 1`):**
   - Partition the adder into `MAX_LANES = DATA_WIDTH / 8` chained 8-bit adder blocks (`byte_lane[0]` to `byte_lane[MAX_LANES-1]`).
   - At each byte boundary `k` (between byte `k-1` and byte `k`, for `k = 1 .. MAX_LANES-1`), insert a 2:1 carry-break multiplexer:
     - `break_carry[k] == 1`: inject `adder_cin` into byte `k` instead of `byte_cout[k-1]`.
     - `simd_mode == 2'b00` (Full): all `break_carry[k] = 0`.
     - `simd_mode == 2'b01` (Half): `break_carry[MAX_LANES/2] = 1`, all others 0.
     - `simd_mode == 2'b10` (Quarter): `break_carry` asserted at every `MAX_LANES/4` boundary (if `DATA_WIDTH >= 32`; falls back to byte lanes if `DATA_WIDTH < 32`).
     - `simd_mode == 2'b11` (Byte): all `break_carry[k] = 1`.
   - Expose `byte_cout[MAX_LANES-1:0]` directly on `simd_c`.

3. **Saturation Logic (`ENABLE_SAT == 1`):**
   - Performed independently per active SIMD lane (or on the full word in scalar mode):
   - **Signed Saturation (`signed_mode == 1`):**
     - Positive overflow (`v_lane == 1` and `sum_msb == 1`): clamp lane to `{1'b0, {(LANE_W-1){1'b1}}}` (`INT_MAX`).
     - Negative overflow (`v_lane == 1` and `sum_msb == 0`): clamp lane to `{1'b1, {(LANE_W-1){1'b0}}}` (`INT_MIN`).
   - **Unsigned Saturation (`signed_mode == 0`):**
     - `ADD_SAT`: if `cout_lane == 1`, clamp lane to `{LANE_W{1'b1}}` (`UINT_MAX`).
     - `SUB_SAT`: if `cout_lane == 0` (borrow occurred), clamp lane to `{LANE_W{1'b0}}` (`0`).

### 5.2 Logarithmic Barrel Shifter & Rotator (`alu_shifter`)

- Implement as a `SHAMT_WIDTH`-stage logarithmic multiplexer network (stage 0 shifts by 1, stage 1 by 2, ..., stage `k` by `2^k`).
- **Area Optimization:** Use a unified right-shift/rotate funnel shifter by pre-reversing and post-reversing `op_a` for left shifts/rotates (`SLL`, `ROL`, `RCL`), reducing shifter mux area by ~45% at the cost of zero additional logic depth (bit reversal is wire-only routing).
- **Rotate Through Carry (`RCL`/`RCR`):** Form a `(DATA_WIDTH + 1)`-bit extended vector `{carry_in, op_a}` (or `{op_a, carry_in}`), perform circular rotation modulo `(DATA_WIDTH + 1)` using `shamt`, and extract `result` and `flag_c`.
- **SIMD Shift Behavior (`ENABLE_SIMD == 1`):** When `simd_mode != 2'b00`, mask `shamt` to `$clog2(LANE_WIDTH)` bits and isolate shift/fill boundaries between active lanes so bits do not bleed across lanes.

### 5.3 Bit-Manipulation Unit (`alu_bitmanip`, when `ENABLE_BITMANIP == 1`)

- **CLZ / CTZ:** Implement as a binary divide-and-conquer tree (`O(log2(DATA_WIDTH))` gate depth) rather than a ripple priority encoder to meet high-frequency timing targets. Share the single LZC tree between `CLZ` and `CTZ` by feeding bit-reversed `op_a` into the LZC for `CTZ`.
- **POPCNT:** Implement using a hierarchical 3:2 Carry-Save Adder (CSA) / Wallace compressor tree summing 1-bit inputs into a `($clog2(DATA_WIDTH)+1)`-bit binary count.
- **BREV / BSWAP / SEXT:** Pure combinational wire routing (zero gate delay).
- **BSET / BCLR / BINV / BEXT:** Decode `op_b[SHAMT_WIDTH-1:0]` into a one-hot `DATA_WIDTH`-bit mask (`1 << idx`) shared across `BSET`, `BCLR`, and `BINV`, and reuse the barrel shifter or a dedicated `DATA_WIDTH:1` mux for `BEXT`.

---

## 6. Architectural Flag Generation Specification

All flags are computed from the post-operation, post-saturation result (except where arithmetic pre-saturation overflow/carry is explicitly required):

| Flag | Arithmetic Ops (`ADD`/`ADC`/`SUB`/`SBB`/`RSUB`/`NEG`/`INC`/`DEC`/`ADD_SAT`/`SUB_SAT`) | Logic Ops (`AND`..`ORN`, `PASS_*`) | Shift / Rotate Ops (`SLL`..`RCR`) | Comparison & Bitmanip Ops |
| :--- | :--- | :--- | :--- | :--- |
| `flag_z` | `result == 0` | `result == 0` | `result == 0` | `result == 0` |
| `flag_n` | `result[W-1]` | `result[W-1]` | `result[W-1]` | `result[W-1]` |
| `flag_c` | MSB carry-out of adder (1 = no borrow on SUB) | `0` | Last bit shifted/rotated out (or `carry_in` if `shamt == 0`) | `0` |
| `flag_v` | Signed overflow: `(a_eff[W-1] == b_eff[W-1]) && (sum[W-1] != a_eff[W-1])` | `0` | For `SLL`/`ROL` with `shamt == 1`: `result[W-1] ^ flag_c`; else `0` | `0` |
| `flag_p` | Even parity of `result[7:0]` (`BYTE`) or `result` (`WORD`) | Even parity | Even parity | Even parity |
| `flag_sat` | 1 only if `ADD_SAT`, `SUB_SAT`, or `ABS(INT_MIN)` clamped the output | `0` | `0` | `0` |

*Note on `a_eff` and `b_eff` for `flag_v`:* Use the actual inputs fed into the adder (`b_eff = ~B` for `SUB`/`SBB`, `a_eff = ~A` for `RSUB`/`NEG`). This guarantees a single unified overflow equation across all addition and subtraction variants.

---

## 7. Timing, Pipelining, and Reset Requirements

*(Reconstructed from specification baseline for Sections 7–8; verify against the original Google Doc if exact paragraph-level wording is required.)*

### 7.1 Pipeline Stage Mapping (`PIPE_STAGES`)

| `PIPE_STAGES` | Latency (Cycles) | Architectural Mapping | `valid_out` Behavior |
| :--- | :--- | :--- | :--- |
| `0` | 0 (Combinational) | Purely combinational datapath from inputs to outputs; no flip-flops instantiated. | Mirrors `valid_in` combinationally (`assign valid_out = valid_in;`). |
| `1` | 1 (Registered Output) | Combinational execution across functional units followed by a single registered output stage (`result`, architectural flags, `simd_z`, `simd_c`, `invalid_op`, `valid_out`). | Delayed by 1 clock cycle from `valid_in` when `ce == 1`. |
| `2` | 2 (Input/Mid + Output) | Stage 1 registers input operands/controls (or mid-datapath pre-mux results) for high-frequency closure on 64/128-bit widths; Stage 2 registers final muxed `result`, flags, and `valid_out`. | Delayed by 2 clock cycles from `valid_in` when `ce == 1`. |

### 7.2 Reset Policy & Clock Enable Conventions

- **Reset Polarity (`rst_n`):** Active-low reset governed by `SYNC_RESET`:
  - `SYNC_RESET == 1`: Synchronous active-low reset (`always @(posedge clk) if (!rst_n) ...`).
  - `SYNC_RESET == 0`: Asynchronous active-low reset (`always @(posedge clk or negedge rst_n) if (!rst_n) ...`).
- **Reset State:** Upon reset assertion, `valid_out`, `result`, all architectural status flags (`flag_z`, `flag_n`, `flag_c`, `flag_v`, `flag_p`, `flag_sat`), `simd_z`, `simd_c`, and `invalid_op` clear deterministically to `0` (no X-state propagation on control or output ports).
- **Clock Enable (`ce`):** Active-high global pipeline stall control. When `ce == 0` (and `rst_n == 1`), all internal pipeline registers hold their current values, enabling clean Integrated Clock Gating (ICG) inference in ASIC synthesis (`if (ce) reg_q <= reg_d;`).

---

## 8. RTL Implementation, Synthesis, and Verification Plan

### 8.1 Recommended 6-Module Verilog Hierarchy

To maintain clean synthesis boundaries, parameter scalability, and lint cleanliness, partition the RTL into six hierarchical modules:

1. `alu_core_top`: Top-level wrapper, compile-time parameter validation (generate/elaboration checks), opcode group decode, output multiplexing, and configurable `PIPE_STAGES` registers.
2. `alu_arith_unit`: Shared `DATA_WIDTH`-bit adder core with operand pre-conditioning, `ADDER_ARCH` selection, SIMD byte-lane carry-chain segmentation (`ENABLE_SIMD`), halving average (`AVG`), and saturation clamping (`ENABLE_SAT`).
3. `alu_logic_cmp`: Bitwise logical primitives (`AND` through `ORN`), pass-through ops (`PASS_A`/`PASS_B`), and relational comparison predicate generation (`SLT`, `SLTU`, `SEQ`, `SNE`, `SGE`, `SGEU`).
4. `alu_shifter`: Logarithmic funnel barrel shifter/rotator with bit-reversal sharing for left/right operations, `(DATA_WIDTH+1)`-bit rotate-through-carry (`RCL`/`RCR`), shift-out carry capture, and SIMD lane isolation.
5. `alu_bitmanip`: Compile-time optional (`ENABLE_BITMANIP == 1`) divide-and-conquer LZC tree (`CLZ`/`CTZ`), CSA/Wallace `POPCNT` tree, wire-only `BREV`/`BSWAP`/`SEXT_*`, and one-hot mask `BSET`/`BCLR`/`BINV`/`BEXT` logic.
6. `alu_flag_gen`: Post-operation / post-saturation architectural flag generator (`flag_z`, `flag_n`, `flag_c`, `flag_v`, `flag_p` per `PARITY_MODE`, `flag_sat`, `simd_z`, `simd_c`, and `invalid_op`).

### 8.2 RTL Coding, Synthesis & Sign-Off Guidelines

- **Language Standard:** Strict synthesizable Verilog-2005 (IEEE 1364-2005) or SystemVerilog-2012 (IEEE 1800-2012).
- **Latch & Width Safety:** Assign default values at the top of every combinational block; avoid mixed signed/unsigned expressions without explicit `$signed()` casting; prevent unused-port lint warnings when `PIPE_STAGES == 0` or optional features are disabled.
- **Lint Sign-Off:** Zero errors and zero unwaived warnings across Verilator (`--lint-only -Wall`), SpyGlass, or equivalent RTL lint flows across all parameter matrix combinations.
- **Timing & Synthesis Sign-Off:** Verify timing closure across representative ASIC standard-cell libraries and FPGA targets for `DATA_WIDTH` in `{8, 16, 32, 64, 128}` and `PIPE_STAGES` in `{0, 1, 2}`, confirming dead-logic elimination when `ENABLE_BITMANIP`, `ENABLE_SIMD`, or `ENABLE_SAT` are set to `0`.

### 8.3 Verification & Regression Plan

- **Golden Reference Model:** Cycle-accurate bit-exact reference model checking `result`, all 6 architectural flags, `simd_z`, `simd_c`, `invalid_op`, and `valid_out` on every cycle.
- **Directed Corner-Case Suite:** Exhaustive boundary testing covering `0`, `all-1s`, `INT_MIN`, `INT_MAX`, `UINT_MAX`, `ABS(INT_MIN)` saturation vs. wrap, `SUB`/`SBB` carry-out borrow semantics, `shamt == 0` and `shamt == DATA_WIDTH-1` shift/rotate carry behavior, `AVG` overflow-free rounding (`round_avg` = 0/1, signed/unsigned), `CLZ`/`CTZ`/`POPCNT` all-zero and all-one inputs, `SEXT_H` invalid-op on `DATA_WIDTH == 8`, SIMD lane carry isolation across all four `simd_mode` encodings, `ce` pipeline stalls, and synchronous/asynchronous reset assertions.
- **Constrained-Random Regression:** Minimum **1,000,000 randomized transactions** per configuration sweeping opcodes, operands, flags, SIMD modes, and back-to-back pipeline stalls, achieving 100% functional opcode coverage and 100% toggle/branch coverage across active RTL features.
