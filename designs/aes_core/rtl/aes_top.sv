// ============================================================================
// File        : aes_top.sv
// Description : Top-Level AES-128/192/256 Hardware Cryptographic Core
// Document    : TDP-IC-AES-001 Rev 1.0 (Production Baseline)
// ============================================================================
`timescale 1ns/1ps

module aes_top (
  input  logic         clk,
  input  logic         rst_n,
  input  logic         zeroize,
  input  logic         enc_dec,
  input  logic [1:0]   key_len,
  input  logic [255:0] key_in,
  input  logic         key_valid,
  output logic         key_ready,
  output logic         key_exp_done,
  input  logic [127:0] data_in,
  input  logic         data_in_valid,
  output logic         data_in_ready,
  output logic [127:0] data_out,
  output logic         data_out_valid,
  input  logic         data_out_ready,
  output logic         busy,
  input  logic         scan_en
);

  // Internal interconnect
  logic [2:0]   fsm_state;
  logic         scrub_en;
  logic         key_load;
  logic         key_exp_en;
  logic         key_exp_last;
  logic [1:0]   key_len_r;
  logic         enc_dec_r;
  logic [3:0]   round_cnt;

  logic         rf_we;
  logic [3:0]   rf_waddr;
  logic [127:0] rf_wdata;
  logic         rf_re;
  logic [3:0]   rf_raddr;
  logic [127:0] rf_rdata;

  logic         kexp_sbox_en;
  logic [31:0]  kexp_sbox_in;
  logic [31:0]  kexp_sbox_out;

  logic         data_load;
  logic         out_clear;

  // 1. Control FSM
  aes_ctrl u_ctrl (
    .clk            (clk),
    .rst_n          (rst_n),
    .zeroize        (zeroize),
    .scan_en        (scan_en),
    .enc_dec        (enc_dec),
    .key_len        (key_len),
    .key_valid      (key_valid),
    .key_ready      (key_ready),
    .key_exp_done   (key_exp_done),
    .data_in_valid  (data_in_valid),
    .data_in_ready  (data_in_ready),
    .data_out_valid (data_out_valid),
    .data_out_ready (data_out_ready),
    .busy           (busy),
    .fsm_state      (fsm_state),
    .scrub_en       (scrub_en),
    .key_load       (key_load),
    .key_exp_en     (key_exp_en),
    .key_exp_last   (key_exp_last),
    .key_len_r      (key_len_r),
    .enc_dec_r      (enc_dec_r),
    .round_cnt      (round_cnt),
    .rf_we          (rf_we),
    .rf_waddr       (rf_waddr),
    .rf_re          (rf_re),
    .rf_raddr       (rf_raddr),
    .data_load      (data_load),
    .out_clear      (out_clear)
  );

  // 2. 15 x 128-bit Round-Key Register File
  aes_key_rf u_key_rf (
    .clk      (clk),
    .rst_n    (rst_n),
    .scrub_en (scrub_en),
    .we       (rf_we),
    .waddr    (rf_waddr),
    .wdata    (rf_wdata),
    .re       (rf_re),
    .raddr    (rf_raddr),
    .rdata    (rf_rdata)
  );

  // 3. Key Expansion Engine
  aes_key_exp u_key_exp (
    .clk           (clk),
    .rst_n         (rst_n),
    .scrub_en      (scrub_en),
    .key_load      (key_load),
    .key_exp_en    (key_exp_en),
    .key_exp_last  (key_exp_last),
    .key_len_in    (key_len),
    .key_len_r     (key_len_r),
    .key_in        (key_in),
    .round_cnt     (round_cnt),
    .sbox_en       (kexp_sbox_en),
    .sbox_in_word  (kexp_sbox_in),
    .sbox_out_word (kexp_sbox_out),
    .rk_wdata      (rf_wdata)
  );

  // 4. Cipher Round Datapath
  aes_round_dp u_round_dp (
    .clk            (clk),
    .rst_n          (rst_n),
    .scrub_en       (scrub_en),
    .fsm_state      (fsm_state),
    .enc_dec_r      (enc_dec_r),
    .data_load      (data_load),
    .out_clear      (out_clear),
    .data_out_valid (data_out_valid),
    .data_in        (data_in),
    .rk_rdata       (rf_rdata),
    .kexp_sbox_en   (kexp_sbox_en),
    .kexp_sbox_in   (kexp_sbox_in),
    .kexp_sbox_out  (kexp_sbox_out),
    .data_out       (data_out)
  );

endmodule
