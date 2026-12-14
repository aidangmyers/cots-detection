// ============================================================================
// File        : tb_aes_rtl.sv
// Description : Self-checking SystemVerilog RTL testbench for aes_top
// ============================================================================
`timescale 1ns/1ps

module tb_aes_rtl;

  logic         clk;
  logic         rst_n;
  logic         zeroize;
  logic         enc_dec;
  logic [1:0]   key_len;
  logic [255:0] key_in;
  logic         key_valid;
  logic         key_ready;
  logic         key_exp_done;
  logic [127:0] data_in;
  logic         data_in_valid;
  logic         data_in_ready;
  logic [127:0] data_out;
  logic         data_out_valid;
  logic         data_out_ready;
  logic         busy;
  logic         scan_en;

  int    err_cnt;
  int    gate_err_cnt;
  string vcd_path;

  aes_top dut (
    .clk            (clk),
    .rst_n          (rst_n),
    .zeroize        (zeroize),
    .enc_dec        (enc_dec),
    .key_len        (key_len),
    .key_in         (key_in),
    .key_valid      (key_valid),
    .key_ready      (key_ready),
    .key_exp_done   (key_exp_done),
    .data_in        (data_in),
    .data_in_valid  (data_in_valid),
    .data_in_ready  (data_in_ready),
    .data_out       (data_out),
    .data_out_valid (data_out_valid),
    .data_out_ready (data_out_ready),
    .busy           (busy),
    .scan_en        (scan_en)
  );

  // 100 MHz clock (10 ns period)
  initial clk = 1'b0;
  always #5 clk = ~clk;

  // Optional VCD waveform dump via +vcd=<path>
  initial begin
    if ($value$plusargs("vcd=%s", vcd_path)) begin
      $display("[INFO] Dumping VCD waveform to %s", vcd_path);
      $dumpfile(vcd_path);
      $dumpvars(0, tb_aes_rtl);
    end
  end

  // Continuous output-gating monitor (Section 6.1) in procedural TB process
  initial begin
    gate_err_cnt = 0;
    forever begin
      @(posedge clk);
      #1;
      if (rst_n && !data_out_valid && (data_out !== 128'h0)) begin
        $error("[FAIL] data_out non-zero while data_out_valid=0: %032h", data_out);
        gate_err_cnt++;
      end
    end
  end

  // Race-free key load + exact key expansion latency verification
  task automatic load_key(
    input logic [1:0]   klen,
    input logic [255:0] key_val,
    input int           exp_cycles,
    input string        label
  );
    int cyc;
    @(negedge clk);
    key_len   = klen;
    key_in    = key_val;
    key_valid = 1'b1;
    #1;
    while (!key_ready) begin
      @(negedge clk);
      #1;
    end
    @(posedge clk); // Handshake edge
    @(negedge clk);
    key_valid = 1'b0;

    cyc = 0;
    while (!key_exp_done) begin
      if (!busy) begin
        $error("[FAIL] %s: busy deasserted during KEY_EXP (cyc=%0d)", label, cyc);
        err_cnt++;
      end
      @(posedge clk);
      #1;
      cyc++;
      if (cyc > 32) begin
        $error("[FAIL] %s: key expansion timeout", label);
        err_cnt++;
        return;
      end
    end
    if (cyc !== exp_cycles || busy !== 1'b0) begin
      $error("[FAIL] %s: key expansion latency=%0d (exp %0d), busy=%b",
             label, cyc, exp_cycles, busy);
      err_cnt++;
    end else begin
      $display("[PASS] %s: key expanded in %0d cycles", label, cyc);
    end
  endtask

  // Race-free single-block run with latency & backpressure verification
  task automatic run_block(
    input logic         is_dec,
    input logic [127:0] din,
    input logic [127:0] expected,
    input int           exp_cycles,
    input int           stall_cycles,
    input string        label
  );
    int cyc;
    @(negedge clk);
    enc_dec        = is_dec;
    data_in        = din;
    data_in_valid  = 1'b1;
    data_out_ready = (stall_cycles == 0);
    #1;
    while (!data_in_ready) begin
      @(negedge clk);
      #1;
    end
    @(posedge clk); // Input handshake edge
    @(negedge clk);
    data_in_valid  = 1'b0;

    cyc = 0;
    while (!data_out_valid) begin
      if (!busy) begin
        $error("[FAIL] %s: busy deasserted during cipher execution (cyc=%0d)", label, cyc);
        err_cnt++;
      end
      @(posedge clk);
      #1;
      cyc++;
      if (cyc > 32) begin
        $error("[FAIL] %s: block execution timeout", label);
        err_cnt++;
        return;
      end
    end

    if (cyc !== exp_cycles || busy !== 1'b0) begin
      $error("[FAIL] %s: latency=%0d (exp %0d), busy=%b", label, cyc, exp_cycles, busy);
      err_cnt++;
    end
    if (data_out !== expected) begin
      $error("[FAIL] %s: got %032h, expected %032h", label, data_out, expected);
      err_cnt++;
    end

    // Hold backpressure and verify output remains valid & stable
    for (int s = 0; s < stall_cycles; s++) begin
      @(posedge clk);
      #1;
      if (!data_out_valid || (data_out !== expected)) begin
        $error("[FAIL] %s: output unstable during stall %0d (valid=%b, data=%032h)",
               label, s, data_out_valid, data_out);
        err_cnt++;
      end
    end

    // Complete output handshake
    @(negedge clk);
    data_out_ready = 1'b1;
    @(posedge clk);
    #1;
    if (data_out_valid !== 1'b0 || data_out !== 128'h0) begin
      $error("[FAIL] %s: output not cleared after handshake (valid=%b, data=%032h)",
             label, data_out_valid, data_out);
      err_cnt++;
    end else begin
      $display("[PASS] %s (latency=%0d cyc, stalls=%0d)", label, cyc, stall_cycles);
    end
  endtask

  // Zero-bubble back-to-back streaming test (ST_DONE -> ST_ROUND_0)
  task automatic run_streaming_pair(
    input logic         is_dec1,
    input logic [127:0] din1,
    input logic [127:0] exp1,
    input logic         is_dec2,
    input logic [127:0] din2,
    input logic [127:0] exp2,
    input int           exp_cycles,
    input string        label
  );
    int cyc1, cyc2;
    @(negedge clk);
    enc_dec        = is_dec1;
    data_in        = din1;
    data_in_valid  = 1'b1;
    data_out_ready = 1'b1;
    #1;
    while (!data_in_ready) begin
      @(negedge clk);
      #1;
    end
    @(posedge clk);
    @(negedge clk);
    data_in_valid  = 1'b0;

    cyc1 = 0;
    while (!data_out_valid) begin
      @(posedge clk);
      #1;
      cyc1++;
    end
    if (cyc1 !== exp_cycles || data_out !== exp1) begin
      $error("[FAIL] %s (block 1): cyc=%0d (exp %0d), data=%032h (exp %032h)",
             label, cyc1, exp_cycles, data_out, exp1);
      err_cnt++;
    end

    // Present block 2 during ST_DONE before rising edge -> zero-bubble transition
    @(negedge clk);
    enc_dec        = is_dec2;
    data_in        = din2;
    data_in_valid  = 1'b1;
    data_out_ready = 1'b1;
    #1;
    if (!data_in_ready) begin
      $error("[FAIL] %s: data_in_ready not asserted during ST_DONE for zero-bubble streaming", label);
      err_cnt++;
    end
    @(posedge clk);
    @(negedge clk);
    data_in_valid  = 1'b0;

    cyc2 = 0;
    while (!data_out_valid) begin
      @(posedge clk);
      #1;
      cyc2++;
    end
    if (cyc2 !== exp_cycles || data_out !== exp2) begin
      $error("[FAIL] %s (block 2): cyc=%0d (exp %0d), data=%032h (exp %032h)",
             label, cyc2, exp_cycles, data_out, exp2);
      err_cnt++;
    end else begin
      $display("[PASS] %s (zero-bubble pair: %0d + %0d cyc)", label, cyc1, cyc2);
    end

    @(posedge clk);
    #1;
  endtask

  // White-box verification of internal secret register scrubbing
  task automatic check_all_scrubbed(input string label);
    for (int i = 0; i < 15; i++) begin
      if (dut.u_key_rf.rk_mem[i] !== 128'h0) begin
        $error("[FAIL] %s: rk_mem[%0d] not zeroed: %032h", label, i, dut.u_key_rf.rk_mem[i]);
        err_cnt++;
      end
    end
    if (dut.u_round_dp.state_reg !== 128'h0) begin
      $error("[FAIL] %s: state_reg not zeroed: %032h", label, dut.u_round_dp.state_reg);
      err_cnt++;
    end
    if (dut.u_round_dp.data_in_buf !== 128'h0) begin
      $error("[FAIL] %s: data_in_buf not zeroed: %032h", label, dut.u_round_dp.data_in_buf);
      err_cnt++;
    end
    if (key_exp_done !== 1'b0 || data_out_valid !== 1'b0 || busy !== 1'b0) begin
      $error("[FAIL] %s: control flags not cleared (key_exp_done=%b, data_out_valid=%b, busy=%b)",
             label, key_exp_done, data_out_valid, busy);
      err_cnt++;
    end
    $display("[PASS] %s: all internal key & state registers scrubbed to 0", label);
  endtask

  initial begin
    err_cnt        = 0;
    rst_n          = 1'b0;
    zeroize        = 1'b0;
    enc_dec        = 1'b0;
    key_len        = 2'b00;
    key_in         = 256'h0;
    key_valid      = 1'b0;
    data_in        = 128'h0;
    data_in_valid  = 1'b0;
    data_out_ready = 1'b1;
    scan_en        = 1'b0;

    repeat (3) @(posedge clk);
    @(negedge clk);
    rst_n = 1'b1;
    @(posedge clk);

    // 1. FIPS 197 Appendix B (AES-128) Enc, Dec + Backpressure, Zero-Bubble Streaming
    load_key(2'b00, {128'h2b7e151628aed2a6abf7158809cf4f3c, 128'h0}, 11, "AES-128 App. B");
    run_block(1'b0, 128'h3243f6a8885a308d313198a2e0370734,
                    128'h3925841d02dc09fbdc118597196a0b32, 11, 0, "FIPS 197 App. B Enc");
    run_block(1'b1, 128'h3925841d02dc09fbdc118597196a0b32,
                    128'h3243f6a8885a308d313198a2e0370734, 11, 3, "FIPS 197 App. B Dec + Backpressure");
    run_streaming_pair(
      1'b0, 128'h3243f6a8885a308d313198a2e0370734, 128'h3925841d02dc09fbdc118597196a0b32,
      1'b1, 128'h3925841d02dc09fbdc118597196a0b32, 128'h3243f6a8885a308d313198a2e0370734,
      11, "AES-128 Zero-Bubble Enc->Dec Stream"
    );

    // 2. FIPS 197 Appendix C.1 (AES-128)
    load_key(2'b00, {128'h000102030405060708090a0b0c0d0e0f, 128'h0}, 11, "AES-128 App. C.1");
    run_block(1'b0, 128'h00112233445566778899aabbccddeeff,
                    128'h69c4e0d86a7b0430d8cdb78070b4c55a, 11, 0, "FIPS 197 App. C.1 Enc");
    run_block(1'b1, 128'h69c4e0d86a7b0430d8cdb78070b4c55a,
                    128'h00112233445566778899aabbccddeeff, 11, 0, "FIPS 197 App. C.1 Dec");

    // 3. FIPS 197 Appendix C.2 (AES-192)
    load_key(2'b01, {192'h000102030405060708090a0b0c0d0e0f1011121314151617, 64'h0}, 13, "AES-192 App. C.2");
    run_block(1'b0, 128'h00112233445566778899aabbccddeeff,
                    128'hdda97ca4864cdfe06eaf70a0ec0d7191, 13, 0, "FIPS 197 App. C.2 Enc");
    run_block(1'b1, 128'hdda97ca4864cdfe06eaf70a0ec0d7191,
                    128'h00112233445566778899aabbccddeeff, 13, 2, "FIPS 197 App. C.2 Dec + Backpressure");

    // 4. FIPS 197 Appendix C.3 (AES-256) + Reserved key_len=2'b11 fallback
    load_key(2'b10, 256'h000102030405060708090a0b0c0d0e0f101112131415161718191a1b1c1d1e1f, 15, "AES-256 App. C.3");
    run_block(1'b0, 128'h00112233445566778899aabbccddeeff,
                    128'h8ea2b7ca516745bfeafc49904b496089, 15, 0, "FIPS 197 App. C.3 Enc");
    run_block(1'b1, 128'h8ea2b7ca516745bfeafc49904b496089,
                    128'h00112233445566778899aabbccddeeff, 15, 0, "FIPS 197 App. C.3 Dec");

    load_key(2'b11, 256'h000102030405060708090a0b0c0d0e0f101112131415161718191a1b1c1d1e1f, 15, "Reserved key_len=2'b11");
    run_block(1'b0, 128'h00112233445566778899aabbccddeeff,
                    128'h8ea2b7ca516745bfeafc49904b496089, 15, 0, "Reserved key_len=2'b11 -> AES-256 Enc");

    // 5. Mid-Cipher Zeroization Override Test
    @(negedge clk);
    enc_dec       = 1'b0;
    data_in       = 128'h00112233445566778899aabbccddeeff;
    data_in_valid = 1'b1;
    @(posedge clk);
    @(negedge clk);
    data_in_valid = 1'b0;
    repeat (4) @(posedge clk);
    @(negedge clk);
    zeroize = 1'b1;
    @(posedge clk);
    @(negedge clk);
    zeroize = 1'b0;
    @(posedge clk);
    #1;
    check_all_scrubbed("Mid-round zeroize");

    // 6. Scan-Mode Rising-Edge Key Scrubbing Test (Section 6.2)
    load_key(2'b00, {128'h2b7e151628aed2a6abf7158809cf4f3c, 128'h0}, 11, "Pre-scan AES-128");
    @(negedge clk);
    scan_en = 1'b1;
    @(posedge clk);
    @(posedge clk);
    #1;
    check_all_scrubbed("Scan-en 0->1 scrub");
    @(negedge clk);
    scan_en = 1'b0;
    @(posedge clk);

    // 7. Post-scrub recovery sanity test
    load_key(2'b00, {128'h2b7e151628aed2a6abf7158809cf4f3c, 128'h0}, 11, "Post-scrub recovery");
    run_block(1'b0, 128'h3243f6a8885a308d313198a2e0370734,
                    128'h3925841d02dc09fbdc118597196a0b32, 11, 0, "Post-scrub AES-128 Enc");

    if ((err_cnt + gate_err_cnt) == 0) begin
      $display("=====================================================");
      $display(" RTL VERIFICATION PASSED! (0 errors)");
      $display("=====================================================");
    end else begin
      $display("=====================================================");
      $display(" RTL VERIFICATION FAILED WITH %0d ERRORS", err_cnt + gate_err_cnt);
      $display("=====================================================");
      $fatal(1, "RTL testbench failed");
    end
    $finish;
  end

endmodule
