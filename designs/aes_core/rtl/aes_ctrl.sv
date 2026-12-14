// ============================================================================
// File        : aes_ctrl.sv
// Description : Safe Control FSM, Handshake Protocol, Zeroization Override,
//               and Scan-Mode Rising-Edge Key Scrubbing (Sections 2.3, 4.2, 6.2)
// ============================================================================
`timescale 1ns/1ps

module aes_ctrl (
  input  logic       clk,
  input  logic       rst_n,
  input  logic       zeroize,
  input  logic       scan_en,
  input  logic       enc_dec,
  input  logic [1:0] key_len,
  input  logic       key_valid,
  output logic       key_ready,
  output logic       key_exp_done,
  input  logic       data_in_valid,
  output logic       data_in_ready,
  output logic       data_out_valid,
  input  logic       data_out_ready,
  output logic       busy,
  // Internal control outputs
  output logic [2:0] fsm_state,
  output logic       scrub_en,
  output logic       key_load,
  output logic       key_exp_en,
  output logic       key_exp_last,
  output logic [1:0] key_len_r,
  output logic       enc_dec_r,
  output logic [3:0] round_cnt,
  output logic       rf_we,
  output logic [3:0] rf_waddr,
  output logic       rf_re,
  output logic [3:0] rf_raddr,
  output logic       data_load,
  output logic       out_clear
);

  `include "aes_defs.svh"

  function automatic logic [3:0] get_nr(input logic [1:0] klen);
    begin
      case (klen)
        KEY_128: get_nr = 4'd10;
        KEY_192: get_nr = 4'd12;
        default: get_nr = 4'd14; // KEY_256 and reserved 2'b11
      endcase
    end
  endfunction

  logic [2:0] state_q, state_d;
  logic       scan_en_d;
  logic       scan_scrub;
  logic       key_exp_done_q, key_exp_done_d;
  logic [1:0] key_len_q, key_len_d;
  logic       enc_dec_q, enc_dec_d;
  logic [3:0] round_cnt_q, round_cnt_d;
  logic [3:0] nr_val;

  // Detect 0 -> 1 transition on scan_en to scrub secrets before scan shift
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      scan_en_d <= 1'b0;
    end else begin
      scan_en_d <= scan_en;
    end
  end

  assign scan_scrub   = scan_en & ~scan_en_d;
  assign nr_val       = get_nr(key_len_q);
  assign fsm_state    = state_q;
  assign key_exp_done = key_exp_done_q;
  assign key_len_r    = key_len_q;
  assign enc_dec_r    = enc_dec_q;
  assign round_cnt    = round_cnt_q;

  // Next-state and output logic (fully assigned defaults -> zero latches)
  always_comb begin
    state_d        = state_q;
    key_exp_done_d = key_exp_done_q;
    key_len_d      = key_len_q;
    enc_dec_d      = enc_dec_q;
    round_cnt_d    = round_cnt_q;

    key_ready      = 1'b0;
    data_in_ready  = 1'b0;
    data_out_valid = 1'b0;
    busy           = 1'b0;

    scrub_en       = 1'b0;
    key_load       = 1'b0;
    key_exp_en     = 1'b0;
    key_exp_last   = 1'b0;
    rf_we          = 1'b0;
    rf_waddr       = 4'd0;
    rf_re          = 1'b0;
    rf_raddr       = 4'd0;
    data_load      = 1'b0;
    out_clear      = 1'b0;

    // Highest-priority synchronous override: zeroize or scan-entry scrub
    if (zeroize || scan_scrub) begin
      scrub_en       = 1'b1;
      key_exp_done_d = 1'b0;
      key_len_d      = KEY_128;
      enc_dec_d      = 1'b0;
      round_cnt_d    = 4'd0;
      state_d        = ST_ZEROIZE;
    end else begin
      case (state_q)
        ST_IDLE: begin
          key_ready     = 1'b1;
          // Key load takes priority if both valid signals assert simultaneously
          data_in_ready = key_exp_done_q & ~key_valid;
          busy          = 1'b0;

          if (key_valid) begin
            key_load       = 1'b1;
            key_exp_done_d = 1'b0;
            key_len_d      = (key_len == 2'b11) ? KEY_256 : key_len;
            round_cnt_d    = 4'd0;
            state_d        = ST_KEY_EXP;
          end else if (data_in_valid && key_exp_done_q) begin
            data_load   = 1'b1;
            enc_dec_d   = enc_dec;
            round_cnt_d = enc_dec ? nr_val : 4'd0;
            state_d     = ST_ROUND_0;
          end
        end

        ST_KEY_EXP: begin
          busy       = 1'b1;
          key_exp_en = 1'b1;
          rf_we      = 1'b1;
          rf_waddr   = round_cnt_q;

          if (round_cnt_q == nr_val) begin
            key_exp_last   = 1'b1;
            key_exp_done_d = 1'b1;
            round_cnt_d    = 4'd0;
            state_d        = ST_IDLE;
          end else begin
            round_cnt_d = round_cnt_q + 4'd1;
          end
        end

        ST_ROUND_0: begin
          busy        = 1'b1;
          rf_re       = 1'b1;
          rf_raddr    = enc_dec_q ? nr_val : 4'd0;
          round_cnt_d = enc_dec_q ? (nr_val - 4'd1) : 4'd1;
          state_d     = ST_ROUND_N;
        end

        ST_ROUND_N: begin
          busy     = 1'b1;
          rf_re    = 1'b1;
          rf_raddr = round_cnt_q;

          if ((!enc_dec_q && (round_cnt_q == (nr_val - 4'd1))) ||
              ( enc_dec_q && (round_cnt_q == 4'd1))) begin
            round_cnt_d = enc_dec_q ? 4'd0 : nr_val;
            state_d     = ST_ROUND_LAST;
          end else begin
            round_cnt_d = enc_dec_q ? (round_cnt_q - 4'd1) : (round_cnt_q + 4'd1);
          end
        end

        ST_ROUND_LAST: begin
          busy        = 1'b1;
          rf_re       = 1'b1;
          rf_raddr    = enc_dec_q ? 4'd0 : nr_val;
          round_cnt_d = 4'd0;
          state_d     = ST_DONE;
        end

        ST_DONE: begin
          data_out_valid = 1'b1;
          busy           = 1'b0;
          // Support zero-bubble streaming into ROUND_0 when output is accepted
          data_in_ready  = data_out_ready & key_exp_done_q;

          if (data_out_ready) begin
            out_clear = 1'b1;
            if (data_in_valid && key_exp_done_q) begin
              data_load   = 1'b1;
              enc_dec_d   = enc_dec;
              round_cnt_d = enc_dec ? nr_val : 4'd0;
              state_d     = ST_ROUND_0;
            end else begin
              state_d = ST_IDLE;
            end
          end
        end

        ST_ZEROIZE: begin
          scrub_en       = 1'b1;
          key_exp_done_d = 1'b0;
          round_cnt_d    = 4'd0;
          state_d        = ST_IDLE;
        end

        // Safe FSM default recovery branch
        default: begin
          scrub_en       = 1'b1;
          key_exp_done_d = 1'b0;
          round_cnt_d    = 4'd0;
          state_d        = ST_IDLE;
        end
      endcase
    end
  end

  // Control registers with asynchronous active-low reset
  always_ff @(posedge clk or negedge rst_n) begin
    if (!rst_n) begin
      state_q        <= ST_IDLE;
      key_exp_done_q <= 1'b0;
      key_len_q      <= KEY_128;
      enc_dec_q      <= 1'b0;
      round_cnt_q    <= 4'd0;
    end else begin
      state_q        <= state_d;
      key_exp_done_q <= key_exp_done_d;
      key_len_q      <= key_len_d;
      enc_dec_q      <= enc_dec_d;
      round_cnt_q    <= round_cnt_d;
    end
  end

endmodule
