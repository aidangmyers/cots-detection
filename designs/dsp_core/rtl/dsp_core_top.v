`timescale 1ns/1ps
`default_nettype none

// ============================================================================
// Module      : dsp_core_top
// Project     : TDP-DSP-48E-001 (Rev 1.0) - Reconfigurable DSP Block
// Description : Top-level standalone synthesizable fixed-point DSP engine.
//               Integrates Stage 1 (Input Conditioning), Stage 2 (Pre-Adder),
//               Stage 3 (27x18 Multiplier), Stages 4-5 (48-bit 3-Input ALU &
//               SIMD Engine), and Stages 6-7 (Rounding, Saturation, Pattern
//               Detection, and Output/Cascade Register).
// ============================================================================
module dsp_core_top #(
    parameter integer DATA_A_WIDTH = 27,
    parameter integer DATA_B_WIDTH = 18,
    parameter integer DATA_C_WIDTH = 48,
    parameter integer DATA_D_WIDTH = 27,
    parameter integer ACC_WIDTH    = 48,
    parameter integer REG_A_STAGES = 2,
    parameter integer REG_B_STAGES = 2,
    parameter integer REG_C_EN     = 1,
    parameter integer REG_D_EN     = 1,
    parameter integer REG_AD_EN    = 1,
    parameter integer REG_M_EN     = 1,
    parameter integer REG_P_EN     = 1,
    parameter integer REG_CTRL_EN  = 1,
    parameter [63:0]  A_INPUT_SRC  = {16'd0, "DIRECT"},
    parameter [63:0]  B_INPUT_SRC  = {16'd0, "DIRECT"},
    parameter [63:0]  USE_MULT     = {8'd0, "DYNAMIC"},
    parameter integer ROUND_SHIFT  = 0,
    parameter [47:0]  PATTERN_VAL  = 48'h0000_0000_0000,
    parameter [47:0]  PATTERN_MASK = 48'h0000_0000_0000,
    parameter integer SYNC_RESET   = 1
) (
    // 3.1 Clock, Reset, and Clock Enables
    input  wire                    clk,
    input  wire                    rst_n,
    input  wire                    ce_a1,
    input  wire                    ce_a2,
    input  wire                    ce_b1,
    input  wire                    ce_b2,
    input  wire                    ce_c,
    input  wire                    ce_d,
    input  wire                    ce_ad,
    input  wire                    ce_m,
    input  wire                    ce_p,
    input  wire                    ce_ctrl,

    // 3.2 Primary Data Inputs
    input  wire [DATA_A_WIDTH-1:0] a_in,
    input  wire [DATA_B_WIDTH-1:0] b_in,
    input  wire [DATA_C_WIDTH-1:0] c_in,
    input  wire [DATA_D_WIDTH-1:0] d_in,
    input  wire                    carry_in,

    // 3.3 Cascade Interface
    input  wire [DATA_A_WIDTH-1:0] acin,
    input  wire [DATA_B_WIDTH-1:0] bcin,
    input  wire [ACC_WIDTH-1:0]    pcin,
    input  wire                    carry_cas_in,
    output wire [DATA_A_WIDTH-1:0] acout,
    output wire [DATA_B_WIDTH-1:0] bcout,
    output wire [ACC_WIDTH-1:0]    pcout,
    output wire                    carry_cas_out,

    // 3.4 Dynamic Control Inputs
    input  wire [4:0]              inmode,
    input  wire [6:0]              opmode,
    input  wire [3:0]              alumode,
    input  wire [2:0]              carryinsel,
    input  wire [1:0]              simd_mode,
    input  wire                    signed_mode,
    input  wire [1:0]              round_mode,
    input  wire                    sat_en,

    // 3.5 Primary Data Outputs & Status Flags
    output wire [ACC_WIDTH-1:0]    p_out,
    output wire [3:0]              carry_out,
    output wire                    overflow,
    output wire                    underflow,
    output wire                    pattern_detect,
    output wire                    pattern_b_detect
);

    localparam [63:0] SRC_DIRECT    = {16'd0, "DIRECT"};
    localparam [63:0] SRC_CASCADE   = {8'd0,  "CASCADE"};
    localparam [63:0] MULT_MULTIPLY = "MULTIPLY";
    localparam [63:0] MULT_DYNAMIC  = {8'd0,  "DYNAMIC"};
    localparam [63:0] MULT_NONE     = {32'd0, "NONE"};

    // ------------------------------------------------------------------------
    // Parameter Validation (Elaboration / Simulation Time)
    // ------------------------------------------------------------------------
`ifndef SYNTHESIS
    initial begin
        if (DATA_A_WIDTH < 1 || DATA_A_WIDTH > 27)
            $fatal(1, "dsp_core_top: DATA_A_WIDTH (%0d) out of range [1..27]", DATA_A_WIDTH);
        if (DATA_B_WIDTH < 1 || DATA_B_WIDTH > 18)
            $fatal(1, "dsp_core_top: DATA_B_WIDTH (%0d) out of range [1..18]", DATA_B_WIDTH);
        if (DATA_C_WIDTH < 1 || DATA_C_WIDTH > 48)
            $fatal(1, "dsp_core_top: DATA_C_WIDTH (%0d) out of range [1..48]", DATA_C_WIDTH);
        if (DATA_D_WIDTH < 1 || DATA_D_WIDTH > 27)
            $fatal(1, "dsp_core_top: DATA_D_WIDTH (%0d) out of range [1..27]", DATA_D_WIDTH);
        if (ACC_WIDTH != 48)
            $fatal(1, "dsp_core_top: ACC_WIDTH (%0d) must be 48", ACC_WIDTH);
        if (REG_A_STAGES < 0 || REG_A_STAGES > 2)
            $fatal(1, "dsp_core_top: REG_A_STAGES (%0d) out of range [0..2]", REG_A_STAGES);
        if (REG_B_STAGES < 0 || REG_B_STAGES > 2)
            $fatal(1, "dsp_core_top: REG_B_STAGES (%0d) out of range [0..2]", REG_B_STAGES);
        if (REG_C_EN != 0 && REG_C_EN != 1)
            $fatal(1, "dsp_core_top: REG_C_EN (%0d) must be 0 or 1", REG_C_EN);
        if (REG_D_EN != 0 && REG_D_EN != 1)
            $fatal(1, "dsp_core_top: REG_D_EN (%0d) must be 0 or 1", REG_D_EN);
        if (REG_AD_EN != 0 && REG_AD_EN != 1)
            $fatal(1, "dsp_core_top: REG_AD_EN (%0d) must be 0 or 1", REG_AD_EN);
        if (REG_M_EN != 0 && REG_M_EN != 1)
            $fatal(1, "dsp_core_top: REG_M_EN (%0d) must be 0 or 1", REG_M_EN);
        if (REG_P_EN != 0 && REG_P_EN != 1)
            $fatal(1, "dsp_core_top: REG_P_EN (%0d) must be 0 or 1", REG_P_EN);
        if (REG_CTRL_EN != 0 && REG_CTRL_EN != 1)
            $fatal(1, "dsp_core_top: REG_CTRL_EN (%0d) must be 0 or 1", REG_CTRL_EN);
        if (A_INPUT_SRC != SRC_DIRECT && A_INPUT_SRC != SRC_CASCADE)
            $fatal(1, "dsp_core_top: A_INPUT_SRC must be DIRECT or CASCADE");
        if (B_INPUT_SRC != SRC_DIRECT && B_INPUT_SRC != SRC_CASCADE)
            $fatal(1, "dsp_core_top: B_INPUT_SRC must be DIRECT or CASCADE");
        if (USE_MULT != MULT_MULTIPLY && USE_MULT != MULT_DYNAMIC && USE_MULT != MULT_NONE)
            $fatal(1, "dsp_core_top: USE_MULT must be MULTIPLY, DYNAMIC, or NONE");
        if (ROUND_SHIFT < 0 || ROUND_SHIFT > 46)
            $fatal(1, "dsp_core_top: ROUND_SHIFT (%0d) out of range [0..46]", ROUND_SHIFT);
        if (SYNC_RESET != 0 && SYNC_RESET != 1)
            $fatal(1, "dsp_core_top: SYNC_RESET (%0d) must be 0 or 1", SYNC_RESET);
    end
`endif

    // ------------------------------------------------------------------------
    // Dynamic Control Pipeline Registers (Section 5.2)
    // ------------------------------------------------------------------------
    wire [4:0] inmode_eff;
    wire [6:0] opmode_eff;
    wire [3:0] alumode_eff;
    wire [2:0] carryinsel_eff;
    wire [1:0] simd_mode_eff;
    wire       signed_mode_eff;
    wire [1:0] round_mode_eff;
    wire       sat_en_eff;

    generate
        if (REG_CTRL_EN != 0) begin : gen_ctrl_reg
            reg [4:0] inmode_q;
            reg [6:0] opmode_q;
            reg [3:0] alumode_q;
            reg [2:0] carryinsel_q;
            reg [1:0] simd_mode_q;
            reg       signed_mode_q;
            reg [1:0] round_mode_q;
            reg       sat_en_q;

            if (SYNC_RESET != 0) begin : gen_ctrl_sync
                always @(posedge clk) begin
                    if (!rst_n) begin
                        inmode_q      <= 5'd0;
                        opmode_q      <= 7'd0;
                        alumode_q     <= 4'd0;
                        carryinsel_q  <= 3'd0;
                        simd_mode_q   <= 2'd0;
                        signed_mode_q <= 1'b0;
                        round_mode_q  <= 2'd0;
                        sat_en_q      <= 1'b0;
                    end else if (ce_ctrl) begin
                        inmode_q      <= inmode;
                        opmode_q      <= opmode;
                        alumode_q     <= alumode;
                        carryinsel_q  <= carryinsel;
                        simd_mode_q   <= simd_mode;
                        signed_mode_q <= signed_mode;
                        round_mode_q  <= round_mode;
                        sat_en_q      <= sat_en;
                    end
                end
            end else begin : gen_ctrl_async
                always @(posedge clk or negedge rst_n) begin
                    if (!rst_n) begin
                        inmode_q      <= 5'd0;
                        opmode_q      <= 7'd0;
                        alumode_q     <= 4'd0;
                        carryinsel_q  <= 3'd0;
                        simd_mode_q   <= 2'd0;
                        signed_mode_q <= 1'b0;
                        round_mode_q  <= 2'd0;
                        sat_en_q      <= 1'b0;
                    end else if (ce_ctrl) begin
                        inmode_q      <= inmode;
                        opmode_q      <= opmode;
                        alumode_q     <= alumode;
                        carryinsel_q  <= carryinsel;
                        simd_mode_q   <= simd_mode;
                        signed_mode_q <= signed_mode;
                        round_mode_q  <= round_mode;
                        sat_en_q      <= sat_en;
                    end
                end
            end

            assign inmode_eff      = inmode_q;
            assign opmode_eff      = opmode_q;
            assign alumode_eff     = alumode_q;
            assign carryinsel_eff  = carryinsel_q;
            assign simd_mode_eff   = simd_mode_q;
            assign signed_mode_eff = signed_mode_q;
            assign round_mode_eff  = round_mode_q;
            assign sat_en_eff      = sat_en_q;
        end else begin : gen_ctrl_bypass
            assign inmode_eff      = inmode;
            assign opmode_eff      = opmode;
            assign alumode_eff     = alumode;
            assign carryinsel_eff  = carryinsel;
            assign simd_mode_eff   = simd_mode;
            assign signed_mode_eff = signed_mode;
            assign round_mode_eff  = round_mode;
            assign sat_en_eff      = sat_en;
        end
    endgenerate

    // ------------------------------------------------------------------------
    // Internal Interconnect Wires
    // ------------------------------------------------------------------------
    wire [26:0] a1_out;
    wire [26:0] a2_out;
    wire [17:0] b1_out;
    wire [17:0] b2_out;
    wire [47:0] c_pipe;
    wire [26:0] d_pipe;
    wire [47:0] ab_concat;

    wire [26:0] ad_out;
    wire [17:0] b_mult_in = inmode_eff[4] ? b1_out : b2_out;

    wire [47:0] m_ext;
    wire        mult_sign_out;

    wire [47:0] p_fb;
    wire        carry_cas_fb;

    wire [47:0] alu_res;
    wire [3:0]  alu_carry_out;
    wire        z_sign;
    wire        xy_sign;
    wire [3:0]  alumode_norm;

    // ------------------------------------------------------------------------
    // Stage 1: Input Conditioning & Pipeline Alignment
    // ------------------------------------------------------------------------
    dsp_input_stage #(
        .DATA_A_WIDTH (DATA_A_WIDTH),
        .DATA_B_WIDTH (DATA_B_WIDTH),
        .DATA_C_WIDTH (DATA_C_WIDTH),
        .DATA_D_WIDTH (DATA_D_WIDTH),
        .REG_A_STAGES (REG_A_STAGES),
        .REG_B_STAGES (REG_B_STAGES),
        .REG_C_EN     (REG_C_EN),
        .REG_D_EN     (REG_D_EN),
        .A_INPUT_SRC  (A_INPUT_SRC),
        .B_INPUT_SRC  (B_INPUT_SRC),
        .SYNC_RESET   (SYNC_RESET)
    ) u_input_stage (
        .clk          (clk),
        .rst_n        (rst_n),
        .ce_a1        (ce_a1),
        .ce_a2        (ce_a2),
        .ce_b1        (ce_b1),
        .ce_b2        (ce_b2),
        .ce_c         (ce_c),
        .ce_d         (ce_d),
        .signed_mode  (signed_mode),
        .a_in         (a_in),
        .b_in         (b_in),
        .c_in         (c_in),
        .d_in         (d_in),
        .acin         (acin),
        .bcin         (bcin),
        .a1_out       (a1_out),
        .a2_out       (a2_out),
        .b1_out       (b1_out),
        .b2_out       (b2_out),
        .c_out        (c_pipe),
        .d_out        (d_pipe),
        .acout        (acout),
        .bcout        (bcout),
        .ab_concat    (ab_concat)
    );

    // ------------------------------------------------------------------------
    // Stage 2: 27-Bit Pre-Adder (AD Unit)
    // ------------------------------------------------------------------------
    dsp_pre_adder #(
        .REG_AD_EN    (REG_AD_EN),
        .SYNC_RESET   (SYNC_RESET)
    ) u_pre_adder (
        .clk          (clk),
        .rst_n        (rst_n),
        .ce_ad        (ce_ad),
        .inmode_ad    (inmode_eff[3:0]),
        .a1_in        (a1_out),
        .a2_in        (a2_out),
        .d_in         (d_pipe),
        .ad_out       (ad_out)
    );

    // ------------------------------------------------------------------------
    // Stage 3: Unified 27x18 Multiplier (M Unit)
    // ------------------------------------------------------------------------
    dsp_multiplier #(
        .USE_MULT     (USE_MULT),
        .REG_M_EN     (REG_M_EN),
        .SYNC_RESET   (SYNC_RESET)
    ) u_multiplier (
        .clk          (clk),
        .rst_n        (rst_n),
        .ce_m         (ce_m),
        .signed_mode  (signed_mode_eff),
        .ad_mult_in   (ad_out),
        .b_mult_in    (b_mult_in),
        .m_ext        (m_ext),
        .mult_sign_out(mult_sign_out)
    );

    // ------------------------------------------------------------------------
    // Stages 4 & 5: X/Y/Z Operand Muxes, 48-Bit 3-Input ALU & SIMD Engine
    // ------------------------------------------------------------------------
    dsp_alu_simd #(
        .ROUND_SHIFT  (ROUND_SHIFT)
    ) u_alu_simd (
        .opmode       (opmode_eff),
        .alumode      (alumode_eff),
        .carryinsel   (carryinsel_eff),
        .simd_mode    (simd_mode_eff),
        .signed_mode  (signed_mode_eff),
        .m_ext        (m_ext),
        .p_fb         (p_fb),
        .ab_concat    (ab_concat),
        .c_in_pipe    (c_pipe),
        .pcin         (pcin),
        .carry_in     (carry_in),
        .carry_cas_in (carry_cas_in),
        .carry_cas_fb (carry_cas_fb),
        .mult_sign    (mult_sign_out),
        .alu_res      (alu_res),
        .alu_carry_out(alu_carry_out),
        .z_sign       (z_sign),
        .xy_sign      (xy_sign),
        .alumode_norm (alumode_norm)
    );

    // ------------------------------------------------------------------------
    // Stages 6 & 7: Rounding, Saturation, Pattern Detection & Output Register
    // ------------------------------------------------------------------------
    dsp_post_proc #(
        .REG_P_EN     (REG_P_EN),
        .ROUND_SHIFT  (ROUND_SHIFT),
        .PATTERN_VAL  (PATTERN_VAL),
        .PATTERN_MASK (PATTERN_MASK),
        .SYNC_RESET   (SYNC_RESET)
    ) u_post_proc (
        .clk             (clk),
        .rst_n           (rst_n),
        .ce_p            (ce_p),
        .alumode_norm    (alumode_norm),
        .simd_mode       (simd_mode_eff),
        .signed_mode     (signed_mode_eff),
        .round_mode      (round_mode_eff),
        .y_is_round_bias (opmode_eff[3:2] == 2'b11),
        .sat_en          (sat_en_eff),
        .alu_res         (alu_res),
        .alu_carry_out   (alu_carry_out),
        .z_sign          (z_sign),
        .xy_sign         (xy_sign),
        .p_out           (p_out),
        .p_fb            (p_fb),
        .pcout           (pcout),
        .carry_out       (carry_out),
        .carry_cas_out   (carry_cas_out),
        .carry_cas_fb    (carry_cas_fb),
        .overflow        (overflow),
        .underflow       (underflow),
        .pattern_detect  (pattern_detect),
        .pattern_b_detect(pattern_b_detect)
    );

    /* verilator lint_off UNUSEDSIGNAL */
    wire _unused_top = &{1'b0, ce_ctrl};
    /* verilator lint_on UNUSEDSIGNAL */

endmodule

`default_nettype wire
