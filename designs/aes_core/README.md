# AES-128/192/256 Hardware Cryptographic Core (`TDP-IC-AES-001` Rev 1.0)

Standalone synchronous SystemVerilog AES cryptographic core implementing NIST FIPS 197-upd1 with runtime-selectable 128/192/256-bit keys, shared GF(2^8) inversion S-Boxes, shared MixColumns/InvMixColumns datapath, valid/ready handshaking, zero-bubble streaming, synchronous single-cycle `zeroize`, and `scan_en` rising-edge key scrubbing.

## Quick Start

```bash
make all      # Lint RTL -> Simulate RTL -> Yosys Generic Synth -> Simulate Flattened Netlist
make vcd      # Dump both RTL and flattened-netlist VCD traces under build/waves/
```
