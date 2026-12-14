// ============================================================================
// File        : aes_defs.svh
// Description : Common FSM state and key-length encodings for AES Core
// Standard    : NIST FIPS 197-upd1 / TDP-IC-AES-001 Rev 1.0
// Note        : Intentionally has NO global include guard because these
//               localparams are module-scoped and included inside multiple
//               module bodies within the same compilation unit.
// ============================================================================

/* verilator lint_off UNUSEDPARAM */
  // Safe FSM state encoding (Section 4.2)
  localparam [2:0] ST_IDLE       = 3'd0;
  localparam [2:0] ST_KEY_EXP    = 3'd1;
  localparam [2:0] ST_ROUND_0    = 3'd2;
  localparam [2:0] ST_ROUND_N    = 3'd3;
  localparam [2:0] ST_ROUND_LAST = 3'd4;
  localparam [2:0] ST_DONE       = 3'd5;
  localparam [2:0] ST_ZEROIZE    = 3'd6;

  // Key length encodings (Section 2.1)
  localparam [1:0] KEY_128       = 2'b00;
  localparam [1:0] KEY_192       = 2'b01;
  localparam [1:0] KEY_256       = 2'b10;
/* verilator lint_on UNUSEDPARAM */
