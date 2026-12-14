`timescale 1ns/1ps
`default_nettype none

// ============================================================================
// Module      : dsp_pre_adder
// Project     : TDP-DSP-48E-001 (Rev 1.0) - Reconfigurable DSP Block
// Description : Stage 2 - 27-bit configurable pre-adder/subtractor (D +/- A)
//               controlled by inmode[3:0] with optional AD_REG pipeline stage.
// ============================================================================
module dsp_pre_adder #(
    parameter integer REG_AD_EN  = 1,
    parameter integer SYNC_RESET = 1
) (
    input  wire        clk,
    input  wire        rst_n,
    input  wire        ce_ad,
    input  wire [3:0]  inmode_ad,
    input  wire [26:0] a1_in,
    input  wire [26:0] a2_in,
    input  wire [26:0] d_in,
    output wire [26:0] ad_out
);

    wire        a_sel_stage1 = inmode_ad[0];
    wire        a_gate_zero  = inmode_ad[1];
    wire        d_gate_en    = inmode_ad[2];
    wire        ad_sub       = inmode_ad[3];

    wire [26:0] a_selected   = a_sel_stage1 ? a1_in : a2_in;
    wire [26:0] a_gated      = a_gate_zero  ? 27'd0 : a_selected;
    wire [26:0] d_gated      = d_gate_en    ? d_in  : 27'd0;

    reg  [26:0] ad_comb;

    always @(*) begin
        ad_comb = 27'd0;
        if (ad_sub) begin
            ad_comb = d_gated - a_gated;
        end else begin
            ad_comb = d_gated + a_gated;
        end
    end

    generate
        if (REG_AD_EN != 0) begin : gen_ad_reg
            reg [26:0] ad_reg;

            if (SYNC_RESET != 0) begin : gen_ad_sync
                always @(posedge clk) begin
                    if (!rst_n) begin
                        ad_reg <= 27'd0;
                    end else if (ce_ad) begin
                        ad_reg <= ad_comb;
                    end
                end
            end else begin : gen_ad_async
                always @(posedge clk or negedge rst_n) begin
                    if (!rst_n) begin
                        ad_reg <= 27'd0;
                    end else if (ce_ad) begin
                        ad_reg <= ad_comb;
                    end
                end
            end

            assign ad_out = ad_reg;
        end else begin : gen_ad_bypass
            assign ad_out = ad_comb;
        end
    endgenerate

    /* verilator lint_off UNUSEDSIGNAL */
    wire _unused_pre_adder = &{1'b0, clk, rst_n, ce_ad};
    /* verilator lint_on UNUSEDSIGNAL */

endmodule

`default_nettype wire
