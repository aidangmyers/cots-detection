`timescale 1ns/1ps
`default_nettype none

// ============================================================================
// Module      : dsp_post_proc
// Project     : TDP-DSP-48E-001 (Rev 1.0) - Reconfigurable DSP Block
// Description : Stages 6 & 7 - Configurable rounding (truncate, round-half-up,
//               convergent round-half-to-even), signed/unsigned overflow &
//               underflow detection, symmetric saturation clamping, masked
//               48-bit pattern detection, and P_REG output/cascade stage.
// ============================================================================
module dsp_post_proc #(
    parameter integer REG_P_EN     = 1,
    parameter integer ROUND_SHIFT  = 0,
    parameter [47:0]  PATTERN_VAL  = 48'h0000_0000_0000,
    parameter [47:0]  PATTERN_MASK = 48'h0000_0000_0000,
    parameter integer SYNC_RESET   = 1
) (
    input  wire        clk,
    input  wire        rst_n,
    input  wire        ce_p,
    input  wire [3:0]  alumode_norm,
    input  wire [1:0]  simd_mode,
    input  wire        signed_mode,
    input  wire [1:0]  round_mode,
    input  wire        y_is_round_bias,
    input  wire        sat_en,

    input  wire [47:0] alu_res,
    input  wire [3:0]  alu_carry_out,
    input  wire        z_sign,
    input  wire        xy_sign,

    output wire [47:0] p_out,
    output wire [47:0] p_fb,
    output wire [47:0] pcout,
    output wire [3:0]  carry_out,
    output wire        carry_cas_out,
    output wire        carry_cas_fb,
    output wire        overflow,
    output wire        underflow,
    output wire        pattern_detect,
    output wire        pattern_b_detect
);

    // ------------------------------------------------------------------------
    // Stage 6A: Rounding Logic (active only when simd_mode == 2'b00 & R > 0)
    // ------------------------------------------------------------------------
    wire [47:0] p_rounded;

    generate
        if (ROUND_SHIFT > 0) begin : gen_rounding
            localparam [47:0] ROUND_BIAS = (48'd1 << (ROUND_SHIFT - 1));

            wire [47:0] s_biased   = y_is_round_bias ? alu_res : (alu_res + ROUND_BIAS);
            wire        tie_cond   = (s_biased[ROUND_SHIFT-1:0] == {ROUND_SHIFT{1'b0}});
            wire        bit_r_even = s_biased[ROUND_SHIFT] & (~tie_cond);

            wire [47:0] p_rhu  = {s_biased[47:ROUND_SHIFT], {ROUND_SHIFT{1'b0}}};
            wire [47:0] p_conv = {s_biased[47:ROUND_SHIFT+1], bit_r_even, {ROUND_SHIFT{1'b0}}};

            reg [47:0] p_rnd_comb;

            always @(*) begin
                p_rnd_comb = alu_res;
                if (simd_mode == 2'b00) begin
                    case (round_mode)
                        2'b01:   p_rnd_comb = p_rhu;
                        2'b10:   p_rnd_comb = p_conv;
                        default: p_rnd_comb = alu_res;
                    endcase
                end
            end

            assign p_rounded = p_rnd_comb;
        end else begin : gen_no_rounding
            assign p_rounded = alu_res;
        end
    endgenerate

    // ------------------------------------------------------------------------
    // Stage 6B: Overflow / Underflow Detection & Symmetric Saturation Clamping
    // ------------------------------------------------------------------------
    wire s_r           = alu_res[47];
    wire arith_48_mode = (simd_mode == 2'b00) && (alumode_norm[3:2] == 2'b00);

    reg  ovf_comb;
    reg  udf_comb;

    always @(*) begin
        ovf_comb = 1'b0;
        udf_comb = 1'b0;
        if (arith_48_mode) begin
            if (signed_mode) begin
                if (alumode_norm == 4'b0000) begin
                    ovf_comb = (~z_sign) & (~xy_sign) & s_r;
                    udf_comb = z_sign & xy_sign & (~s_r);
                end else if (alumode_norm == 4'b0011) begin
                    ovf_comb = (~z_sign) & xy_sign & s_r;
                    udf_comb = z_sign & (~xy_sign) & (~s_r);
                end
            end else begin
                if (alumode_norm == 4'b0000) begin
                    ovf_comb = alu_carry_out[3];
                    udf_comb = 1'b0;
                end else if (alumode_norm == 4'b0011) begin
                    ovf_comb = 1'b0;
                    udf_comb = ~alu_carry_out[3];
                end
            end
        end
    end

    reg [47:0] p_next;

    always @(*) begin
        p_next = p_rounded;
        if (sat_en) begin
            if (ovf_comb) begin
                p_next = signed_mode ? 48'h7FFF_FFFF_FFFF : 48'hFFFF_FFFF_FFFF;
            end else if (udf_comb) begin
                p_next = signed_mode ? 48'h8000_0000_0000 : 48'h0000_0000_0000;
            end
        end
    end

    // ------------------------------------------------------------------------
    // Stage 6C: Masked 48-Bit Pattern Detection (continuous on p_next)
    // ------------------------------------------------------------------------
    wire pat_det_comb   = &((~(p_next ^ PATTERN_VAL))  | PATTERN_MASK);
    wire pat_b_det_comb = &((~(p_next ^ ~PATTERN_VAL)) | PATTERN_MASK);

    // ------------------------------------------------------------------------
    // Stage 7: Output Register (P_REG) & Cascade Drivers
    // ------------------------------------------------------------------------
    generate
        if (REG_P_EN != 0) begin : gen_p_reg
            reg [47:0] p_reg;
            reg [3:0]  carry_out_reg;
            reg        ovf_reg;
            reg        udf_reg;
            reg        pat_det_reg;
            reg        pat_b_det_reg;

            if (SYNC_RESET != 0) begin : gen_p_sync
                always @(posedge clk) begin
                    if (!rst_n) begin
                        p_reg         <= 48'd0;
                        carry_out_reg <= 4'b0000;
                        ovf_reg       <= 1'b0;
                        udf_reg       <= 1'b0;
                        pat_det_reg   <= 1'b0;
                        pat_b_det_reg <= 1'b0;
                    end else if (ce_p) begin
                        p_reg         <= p_next;
                        carry_out_reg <= alu_carry_out;
                        ovf_reg       <= ovf_comb;
                        udf_reg       <= udf_comb;
                        pat_det_reg   <= pat_det_comb;
                        pat_b_det_reg <= pat_b_det_comb;
                    end
                end
            end else begin : gen_p_async
                always @(posedge clk or negedge rst_n) begin
                    if (!rst_n) begin
                        p_reg         <= 48'd0;
                        carry_out_reg <= 4'b0000;
                        ovf_reg       <= 1'b0;
                        udf_reg       <= 1'b0;
                        pat_det_reg   <= 1'b0;
                        pat_b_det_reg <= 1'b0;
                    end else if (ce_p) begin
                        p_reg         <= p_next;
                        carry_out_reg <= alu_carry_out;
                        ovf_reg       <= ovf_comb;
                        udf_reg       <= udf_comb;
                        pat_det_reg   <= pat_det_comb;
                        pat_b_det_reg <= pat_b_det_comb;
                    end
                end
            end

            assign p_out            = p_reg;
            assign p_fb             = p_reg;
            assign carry_out        = carry_out_reg;
            assign carry_cas_fb     = carry_out_reg[3];
            assign overflow         = ovf_reg;
            assign underflow        = udf_reg;
            assign pattern_detect   = pat_det_reg;
            assign pattern_b_detect = pat_b_det_reg;
        end else begin : gen_p_bypass
            assign p_out            = p_next;
            assign p_fb             = 48'd0;
            assign carry_out        = alu_carry_out;
            assign carry_cas_fb     = 1'b0;
            assign overflow         = ovf_comb;
            assign underflow        = udf_comb;
            assign pattern_detect   = pat_det_comb;
            assign pattern_b_detect = pat_b_det_comb;
        end
    endgenerate

    assign pcout         = p_out;
    assign carry_cas_out = carry_out[3];

    /* verilator lint_off UNUSEDSIGNAL */
    wire _unused_post_proc = &{1'b0, clk, rst_n, ce_p, round_mode, y_is_round_bias};
    /* verilator lint_on UNUSEDSIGNAL */

endmodule

`default_nettype wire
