`timescale 1ns/1ps
`default_nettype none

// ============================================================================
// Module      : dsp_input_stage
// Project     : TDP-DSP-48E-001 (Rev 1.0) - Reconfigurable DSP Block
// Description : Stage 1 - Source selection (DIRECT/CASCADE), signed/unsigned
//               width normalization, configurable pipeline registers
//               (A1/A2, B1/B2, C, D), cascade outputs, and 48-bit A:B concat.
// ============================================================================
module dsp_input_stage #(
    parameter integer DATA_A_WIDTH = 27,
    parameter integer DATA_B_WIDTH = 18,
    parameter integer DATA_C_WIDTH = 48,
    parameter integer DATA_D_WIDTH = 27,
    parameter integer REG_A_STAGES = 2,
    parameter integer REG_B_STAGES = 2,
    parameter integer REG_C_EN     = 1,
    parameter integer REG_D_EN     = 1,
    parameter [63:0]  A_INPUT_SRC  = {16'd0, "DIRECT"},
    parameter [63:0]  B_INPUT_SRC  = {16'd0, "DIRECT"},
    parameter integer SYNC_RESET   = 1
) (
    input  wire                    clk,
    input  wire                    rst_n,
    input  wire                    ce_a1,
    input  wire                    ce_a2,
    input  wire                    ce_b1,
    input  wire                    ce_b2,
    input  wire                    ce_c,
    input  wire                    ce_d,
    input  wire                    signed_mode,

    input  wire [DATA_A_WIDTH-1:0] a_in,
    input  wire [DATA_B_WIDTH-1:0] b_in,
    input  wire [DATA_C_WIDTH-1:0] c_in,
    input  wire [DATA_D_WIDTH-1:0] d_in,
    input  wire [DATA_A_WIDTH-1:0] acin,
    input  wire [DATA_B_WIDTH-1:0] bcin,

    output wire [26:0]             a1_out,
    output wire [26:0]             a2_out,
    output wire [17:0]             b1_out,
    output wire [17:0]             b2_out,
    output wire [47:0]             c_out,
    output wire [26:0]             d_out,
    output wire [DATA_A_WIDTH-1:0] acout,
    output wire [DATA_B_WIDTH-1:0] bcout,
    output wire [47:0]             ab_concat
);

    localparam [63:0] SRC_CASCADE = {8'd0, "CASCADE"};

    // ------------------------------------------------------------------------
    // Source Selection (DIRECT vs CASCADE)
    // ------------------------------------------------------------------------
    wire [DATA_A_WIDTH-1:0] a_src;
    wire [DATA_B_WIDTH-1:0] b_src;

    generate
        if (A_INPUT_SRC == SRC_CASCADE) begin : gen_a_cascade
            assign a_src = acin;
        end else begin : gen_a_direct
            assign a_src = a_in;
        end

        if (B_INPUT_SRC == SRC_CASCADE) begin : gen_b_cascade
            assign b_src = bcin;
        end else begin : gen_b_direct
            assign b_src = b_in;
        end
    endgenerate

    // ------------------------------------------------------------------------
    // Width Normalization (Sign-extend if signed_mode=1, else Zero-extend)
    // ------------------------------------------------------------------------
    wire [26:0] a_norm;
    wire [17:0] b_norm;
    wire [47:0] c_norm;
    wire [26:0] d_norm;

    generate
        if (DATA_A_WIDTH < 27) begin : gen_a_ext
            assign a_norm = signed_mode
                            ? {{(27 - DATA_A_WIDTH){a_src[DATA_A_WIDTH-1]}}, a_src}
                            : {{(27 - DATA_A_WIDTH){1'b0}}, a_src};
        end else begin : gen_a_full
            assign a_norm = a_src;
        end

        if (DATA_B_WIDTH < 18) begin : gen_b_ext
            assign b_norm = signed_mode
                            ? {{(18 - DATA_B_WIDTH){b_src[DATA_B_WIDTH-1]}}, b_src}
                            : {{(18 - DATA_B_WIDTH){1'b0}}, b_src};
        end else begin : gen_b_full
            assign b_norm = b_src;
        end

        if (DATA_C_WIDTH < 48) begin : gen_c_ext
            assign c_norm = signed_mode
                            ? {{(48 - DATA_C_WIDTH){c_in[DATA_C_WIDTH-1]}}, c_in}
                            : {{(48 - DATA_C_WIDTH){1'b0}}, c_in};
        end else begin : gen_c_full
            assign c_norm = c_in;
        end

        if (DATA_D_WIDTH < 27) begin : gen_d_ext
            assign d_norm = signed_mode
                            ? {{(27 - DATA_D_WIDTH){d_in[DATA_D_WIDTH-1]}}, d_in}
                            : {{(27 - DATA_D_WIDTH){1'b0}}, d_in};
        end else begin : gen_d_full
            assign d_norm = d_in;
        end
    endgenerate

    // ------------------------------------------------------------------------
    // A Input Pipeline (0, 1, or 2 stages: A1_REG -> A2_REG)
    //   REG_A_STAGES == 2: a_norm -> A1_REG (ce_a1) -> A2_REG (ce_a2)
    //   REG_A_STAGES == 1: bypass A1_REG; a_norm -> A2_REG (ce_a2)
    //   REG_A_STAGES == 0: bypass both A1_REG and A2_REG
    // ------------------------------------------------------------------------
    generate
        if (REG_A_STAGES == 2) begin : gen_a_reg2
            reg [26:0] a1_reg;
            reg [26:0] a2_reg;

            if (SYNC_RESET != 0) begin : gen_a_sync
                always @(posedge clk) begin
                    if (!rst_n) begin
                        a1_reg <= 27'd0;
                        a2_reg <= 27'd0;
                    end else begin
                        if (ce_a1) a1_reg <= a_norm;
                        if (ce_a2) a2_reg <= a1_reg;
                    end
                end
            end else begin : gen_a_async
                always @(posedge clk or negedge rst_n) begin
                    if (!rst_n) begin
                        a1_reg <= 27'd0;
                        a2_reg <= 27'd0;
                    end else begin
                        if (ce_a1) a1_reg <= a_norm;
                        if (ce_a2) a2_reg <= a1_reg;
                    end
                end
            end

            assign a1_out = a1_reg;
            assign a2_out = a2_reg;
        end else if (REG_A_STAGES == 1) begin : gen_a_reg1
            reg [26:0] a2_reg;

            if (SYNC_RESET != 0) begin : gen_a1_sync
                always @(posedge clk) begin
                    if (!rst_n) begin
                        a2_reg <= 27'd0;
                    end else if (ce_a2) begin
                        a2_reg <= a_norm;
                    end
                end
            end else begin : gen_a1_async
                always @(posedge clk or negedge rst_n) begin
                    if (!rst_n) begin
                        a2_reg <= 27'd0;
                    end else if (ce_a2) begin
                        a2_reg <= a_norm;
                    end
                end
            end

            assign a1_out = a_norm;
            assign a2_out = a2_reg;
        end else begin : gen_a_reg0
            assign a1_out = a_norm;
            assign a2_out = a_norm;
        end
    endgenerate

    // ------------------------------------------------------------------------
    // B Input Pipeline (0, 1, or 2 stages: B1_REG -> B2_REG)
    // ------------------------------------------------------------------------
    generate
        if (REG_B_STAGES == 2) begin : gen_b_reg2
            reg [17:0] b1_reg;
            reg [17:0] b2_reg;

            if (SYNC_RESET != 0) begin : gen_b_sync
                always @(posedge clk) begin
                    if (!rst_n) begin
                        b1_reg <= 18'd0;
                        b2_reg <= 18'd0;
                    end else begin
                        if (ce_b1) b1_reg <= b_norm;
                        if (ce_b2) b2_reg <= b1_reg;
                    end
                end
            end else begin : gen_b_async
                always @(posedge clk or negedge rst_n) begin
                    if (!rst_n) begin
                        b1_reg <= 18'd0;
                        b2_reg <= 18'd0;
                    end else begin
                        if (ce_b1) b1_reg <= b_norm;
                        if (ce_b2) b2_reg <= b1_reg;
                    end
                end
            end

            assign b1_out = b1_reg;
            assign b2_out = b2_reg;
        end else if (REG_B_STAGES == 1) begin : gen_b_reg1
            reg [17:0] b2_reg;

            if (SYNC_RESET != 0) begin : gen_b1_sync
                always @(posedge clk) begin
                    if (!rst_n) begin
                        b2_reg <= 18'd0;
                    end else if (ce_b2) begin
                        b2_reg <= b_norm;
                    end
                end
            end else begin : gen_b1_async
                always @(posedge clk or negedge rst_n) begin
                    if (!rst_n) begin
                        b2_reg <= 18'd0;
                    end else if (ce_b2) begin
                        b2_reg <= b_norm;
                    end
                end
            end

            assign b1_out = b_norm;
            assign b2_out = b2_reg;
        end else begin : gen_b_reg0
            assign b1_out = b_norm;
            assign b2_out = b_norm;
        end
    endgenerate

    // ------------------------------------------------------------------------
    // C Input Register (0 or 1 stage)
    // ------------------------------------------------------------------------
    generate
        if (REG_C_EN != 0) begin : gen_c_reg
            reg [47:0] c_reg;

            if (SYNC_RESET != 0) begin : gen_c_sync
                always @(posedge clk) begin
                    if (!rst_n) begin
                        c_reg <= 48'd0;
                    end else if (ce_c) begin
                        c_reg <= c_norm;
                    end
                end
            end else begin : gen_c_async
                always @(posedge clk or negedge rst_n) begin
                    if (!rst_n) begin
                        c_reg <= 48'd0;
                    end else if (ce_c) begin
                        c_reg <= c_norm;
                    end
                end
            end

            assign c_out = c_reg;
        end else begin : gen_c_bypass
            assign c_out = c_norm;
        end
    endgenerate

    // ------------------------------------------------------------------------
    // D Input Register (0 or 1 stage)
    // ------------------------------------------------------------------------
    generate
        if (REG_D_EN != 0) begin : gen_d_reg
            reg [26:0] d_reg;

            if (SYNC_RESET != 0) begin : gen_d_sync
                always @(posedge clk) begin
                    if (!rst_n) begin
                        d_reg <= 27'd0;
                    end else if (ce_d) begin
                        d_reg <= d_norm;
                    end
                end
            end else begin : gen_d_async
                always @(posedge clk or negedge rst_n) begin
                    if (!rst_n) begin
                        d_reg <= 27'd0;
                    end else if (ce_d) begin
                        d_reg <= d_norm;
                    end
                end
            end

            assign d_out = d_reg;
        end else begin : gen_d_bypass
            assign d_out = d_norm;
        end
    endgenerate

    // ------------------------------------------------------------------------
    // Cascade Outputs & 48-Bit Concatenation Bus
    // ------------------------------------------------------------------------
    assign acout     = a2_out[DATA_A_WIDTH-1:0];
    assign bcout     = b2_out[DATA_B_WIDTH-1:0];
    assign ab_concat = {d_out[2:0], a2_out[26:0], b2_out[17:0]};

    /* verilator lint_off UNUSEDSIGNAL */
    wire _unused_input_stage = &{1'b0, clk, rst_n, ce_a1, ce_a2, ce_b1, ce_b2,
                                 ce_c, ce_d, signed_mode, a_in, b_in, acin, bcin};
    /* verilator lint_on UNUSEDSIGNAL */

endmodule

`default_nettype wire
