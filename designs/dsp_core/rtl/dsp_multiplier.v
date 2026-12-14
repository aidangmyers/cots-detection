`timescale 1ns/1ps
`default_nettype none

// ============================================================================
// Module      : dsp_multiplier
// Project     : TDP-DSP-48E-001 (Rev 1.0) - Reconfigurable DSP Block
// Description : Stage 3 - Unified 27x18 signed/unsigned multiplier using a
//               28x19 signed wrapper, optional M_REG, 48-bit extension, and
//               expected product sign output for convergent rounding.
// ============================================================================
module dsp_multiplier #(
    parameter [63:0]  USE_MULT   = {8'd0, "DYNAMIC"},
    parameter integer REG_M_EN   = 1,
    parameter integer SYNC_RESET = 1
) (
    input  wire        clk,
    input  wire        rst_n,
    input  wire        ce_m,
    input  wire        signed_mode,
    input  wire [26:0] ad_mult_in,
    input  wire [17:0] b_mult_in,
    output wire [47:0] m_ext,
    output wire        mult_sign_out
);

    localparam [63:0] MULT_NONE = {32'd0, "NONE"};

    generate
        if (USE_MULT == MULT_NONE) begin : gen_mult_none
            assign m_ext         = 48'd0;
            assign mult_sign_out = 1'b0;
        end else begin : gen_mult_active
            // Single-bit sign-extension wrapper: 28-bit x 19-bit signed multiply
            // Infers a single unified Radix-4 Booth + Wallace/Dadda tree
            wire signed [27:0] a_ext_s = signed_mode
                                         ? $signed({ad_mult_in[26], ad_mult_in})
                                         : $signed({1'b0, ad_mult_in});
            wire signed [18:0] b_ext_s = signed_mode
                                         ? $signed({b_mult_in[17], b_mult_in})
                                         : $signed({1'b0, b_mult_in});

            wire signed [46:0] prod_full      = a_ext_s * b_ext_s;
            wire        [44:0] m_raw          = prod_full[44:0];
            wire               mult_sign_comb = ad_mult_in[26] ^ b_mult_in[17];

            wire        [44:0] m_val;

            if (REG_M_EN != 0) begin : gen_m_reg
                reg [44:0] m_reg;
                reg        mult_sign_reg;

                if (SYNC_RESET != 0) begin : gen_m_sync
                    always @(posedge clk) begin
                        if (!rst_n) begin
                            m_reg         <= 45'd0;
                            mult_sign_reg <= 1'b0;
                        end else if (ce_m) begin
                            m_reg         <= m_raw;
                            mult_sign_reg <= mult_sign_comb;
                        end
                    end
                end else begin : gen_m_async
                    always @(posedge clk or negedge rst_n) begin
                        if (!rst_n) begin
                            m_reg         <= 45'd0;
                            mult_sign_reg <= 1'b0;
                        end else if (ce_m) begin
                            m_reg         <= m_raw;
                            mult_sign_reg <= mult_sign_comb;
                        end
                    end
                end

                assign m_val         = m_reg;
                assign mult_sign_out = mult_sign_reg;
            end else begin : gen_m_bypass
                assign m_val         = m_raw;
                assign mult_sign_out = mult_sign_comb;
            end

            assign m_ext = signed_mode
                           ? {{3{m_val[44]}}, m_val}
                           : {3'b000, m_val};

            /* verilator lint_off UNUSEDSIGNAL */
            wire _unused_prod_hi = &{1'b0, prod_full[46:45]};
            /* verilator lint_on UNUSEDSIGNAL */
        end
    endgenerate

    /* verilator lint_off UNUSEDSIGNAL */
    wire _unused_mult = &{1'b0, clk, rst_n, ce_m, signed_mode, ad_mult_in, b_mult_in};
    /* verilator lint_on UNUSEDSIGNAL */

endmodule

`default_nettype wire
