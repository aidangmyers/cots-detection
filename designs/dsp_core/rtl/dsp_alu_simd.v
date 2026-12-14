`timescale 1ns/1ps
`default_nettype none

// ============================================================================
// Module      : dsp_alu_simd
// Project     : TDP-DSP-48E-001 (Rev 1.0) - Reconfigurable DSP Block
// Description : Stages 4 & 5 - X/Y/Z operand multiplexers, carry-in mux,
//               4-lane 12-bit carry-chain-segmented 48-bit 3-input ALU
//               (Single-48 / Dual-24 / Quad-12 SIMD) and bitwise logic unit.
// ============================================================================
module dsp_alu_simd #(
    parameter integer ROUND_SHIFT = 0
) (
    input  wire [6:0]  opmode,
    input  wire [3:0]  alumode,
    input  wire [2:0]  carryinsel,
    input  wire [1:0]  simd_mode,
    input  wire        signed_mode,

    input  wire [47:0] m_ext,
    input  wire [47:0] p_fb,
    input  wire [47:0] ab_concat,
    input  wire [47:0] c_in_pipe,
    input  wire [47:0] pcin,
    input  wire        carry_in,
    input  wire        carry_cas_in,
    input  wire        carry_cas_fb,
    input  wire        mult_sign,

    output wire [47:0] alu_res,
    output wire [3:0]  alu_carry_out,
    output wire        z_sign,
    output wire        xy_sign,
    output wire [3:0]  alumode_norm
);

    localparam integer SHIFT_AMT  = (ROUND_SHIFT > 0) ? (ROUND_SHIFT - 1) : 0;
    localparam [47:0]  ROUND_BIAS = (ROUND_SHIFT > 0) ? (48'd1 << SHIFT_AMT) : 48'd0;

    // ------------------------------------------------------------------------
    // Stage 4: X, Y, Z Operand Multiplexers
    // ------------------------------------------------------------------------
    reg  [47:0] x_op;
    reg  [47:0] y_op;
    reg  [47:0] z_op;

    wire [47:0] p_fb_shr17 = signed_mode
                             ? {{17{p_fb[47]}}, p_fb[47:17]}
                             : {17'd0, p_fb[47:17]};

    wire [47:0] pcin_shr17 = signed_mode
                             ? {{17{pcin[47]}}, pcin[47:17]}
                             : {17'd0, pcin[47:17]};

    always @(*) begin
        x_op = 48'd0;
        case (opmode[1:0])
            2'b00:   x_op = 48'h0000_0000_0000;
            2'b01:   x_op = m_ext;
            2'b10:   x_op = p_fb;
            2'b11:   x_op = ab_concat;
            default: x_op = 48'h0000_0000_0000;
        endcase
    end

    always @(*) begin
        y_op = 48'd0;
        case (opmode[3:2])
            2'b00:   y_op = 48'h0000_0000_0000;
            2'b01:   y_op = c_in_pipe;
            2'b10:   y_op = 48'hFFFF_FFFF_FFFF;
            2'b11:   y_op = ROUND_BIAS;
            default: y_op = 48'h0000_0000_0000;
        endcase
    end

    always @(*) begin
        z_op = 48'd0;
        case (opmode[6:4])
            3'b000:  z_op = 48'h0000_0000_0000;
            3'b001:  z_op = pcin;
            3'b010:  z_op = p_fb;
            3'b011:  z_op = c_in_pipe;
            3'b100:  z_op = p_fb_shr17;
            3'b101:  z_op = pcin_shr17;
            default: z_op = 48'h0000_0000_0000;
        endcase
    end

    // ------------------------------------------------------------------------
    // Carry-In Multiplexer
    // ------------------------------------------------------------------------
    reg alu_cin;

    always @(*) begin
        alu_cin = 1'b0;
        case (carryinsel)
            3'b000:  alu_cin = carry_in;
            3'b001:  alu_cin = ~pcin[47];
            3'b010:  alu_cin = carry_cas_in;
            3'b011:  alu_cin = pcin[47];
            3'b100:  alu_cin = carry_cas_fb;
            3'b101:  alu_cin = ~p_fb[47];
            3'b110:  alu_cin = mult_sign;
            3'b111:  alu_cin = p_fb[47];
            default: alu_cin = 1'b0;
        endcase
    end

    // ------------------------------------------------------------------------
    // Normalize alumode (Unallocated values safely default to 4'b0000 Add)
    // ------------------------------------------------------------------------
    reg [3:0] alumode_eff;

    always @(*) begin
        alumode_eff = 4'b0000;
        case (alumode)
            4'b0000,
            4'b0001,
            4'b0010,
            4'b0011,
            4'b0100,
            4'b0101,
            4'b1100,
            4'b1101,
            4'b1110,
            4'b1111: alumode_eff = alumode;
            default: alumode_eff = 4'b0000;
        endcase
    end

    assign alumode_norm = alumode_eff;

    wire is_inv_z   = (alumode_eff == 4'b0001);
    wire is_inv_sum = (alumode_eff == 4'b0010);
    wire is_sub     = (alumode_eff == 4'b0011);
    wire is_logic   = alumode_eff[2];

    // ------------------------------------------------------------------------
    // Stage 5: 4-Lane 12-Bit Segmented 3-Input Adder
    //   Add / InvZ / InvSum : Z' + X + Y + C_in        (carry-in = {0, C_in})
    //   Subtract            : Z + ~X + ~Y + (2 - C_in) (exact 3-input borrow)
    // ------------------------------------------------------------------------
    wire [47:0] z_alu = is_inv_z ? ~z_op : z_op;
    wire [47:0] x_alu = is_sub   ? ~x_op : x_op;
    wire [47:0] y_alu = is_sub   ? ~y_op : y_op;

    wire [1:0]  cin_init = is_sub
                           ? (alu_cin ? 2'd1 : 2'd2)
                           : {1'b0, alu_cin};

    wire break_l1 = (simd_mode == 2'b10);
    wire break_l2 = (simd_mode == 2'b01) || (simd_mode == 2'b10);
    wire break_l3 = (simd_mode == 2'b10);

    // Lane 0: [11:0]
    wire [13:0] sum_l0 = {2'b00, z_alu[11:0]} + {2'b00, x_alu[11:0]}
                       + {2'b00, y_alu[11:0]} + {12'd0, cin_init};
    wire [1:0]  c_l0   = sum_l0[13:12];

    // Lane 1: [23:12]
    wire [1:0]  cin_l1 = break_l1 ? cin_init : c_l0;
    wire [13:0] sum_l1 = {2'b00, z_alu[23:12]} + {2'b00, x_alu[23:12]}
                       + {2'b00, y_alu[23:12]} + {12'd0, cin_l1};
    wire [1:0]  c_l1   = sum_l1[13:12];

    // Lane 2: [35:24]
    wire [1:0]  cin_l2 = break_l2 ? cin_init : c_l1;
    wire [13:0] sum_l2 = {2'b00, z_alu[35:24]} + {2'b00, x_alu[35:24]}
                       + {2'b00, y_alu[35:24]} + {12'd0, cin_l2};
    wire [1:0]  c_l2   = sum_l2[13:12];

    // Lane 3: [47:36]
    wire [1:0]  cin_l3 = break_l3 ? cin_init : c_l2;
    wire [13:0] sum_l3 = {2'b00, z_alu[47:36]} + {2'b00, x_alu[47:36]}
                       + {2'b00, y_alu[47:36]} + {12'd0, cin_l3};
    wire [1:0]  c_l3   = sum_l3[13:12];

    wire [47:0] arith_raw = {sum_l3[11:0], sum_l2[11:0], sum_l1[11:0], sum_l0[11:0]};
    wire [47:0] arith_res = is_inv_sum ? ~arith_raw : arith_raw;

    wire co_l0 = is_sub ? c_l0[1] : (|c_l0);
    wire co_l1 = is_sub ? c_l1[1] : (|c_l1);
    wire co_l2 = is_sub ? c_l2[1] : (|c_l2);
    wire co_l3 = is_sub ? c_l3[1] : (|c_l3);

    // ------------------------------------------------------------------------
    // Bitwise Logic Unit
    // ------------------------------------------------------------------------
    reg [47:0] logic_res;

    always @(*) begin
        logic_res = 48'd0;
        case (alumode_eff)
            4'b0100: logic_res = (x_op ^ z_op);
            4'b0101: logic_res = ~(x_op ^ z_op);
            4'b1100: logic_res = (x_op & z_op);
            4'b1101: logic_res = ~(x_op & z_op);
            4'b1110: logic_res = (x_op | z_op);
            4'b1111: logic_res = ~(x_op | z_op);
            default: logic_res = 48'd0;
        endcase
    end

    // ------------------------------------------------------------------------
    // ALU Result & Per-Lane Carry-Out Vector
    // ------------------------------------------------------------------------
    assign alu_res = is_logic ? logic_res : arith_res;

    reg [3:0] carry_out_comb;

    always @(*) begin
        carry_out_comb = 4'b0000;
        if (!is_logic) begin
            case (simd_mode)
                2'b01:   carry_out_comb = {co_l3, 1'b0, co_l1, 1'b0};
                2'b10:   carry_out_comb = {co_l3, co_l2, co_l1, co_l0};
                default: carry_out_comb = {co_l3, 3'b000};
            endcase
        end
    end

    assign alu_carry_out = carry_out_comb;

    // Sign flags for Stage 6 signed overflow/underflow calculation
    wire [47:0] xy_sum = x_op + y_op;
    assign z_sign      = z_op[47];
    assign xy_sign     = xy_sum[47];

    /* verilator lint_off UNUSEDSIGNAL */
    wire _unused_alu = &{1'b0, xy_sum[46:0]};
    /* verilator lint_on UNUSEDSIGNAL */

endmodule

`default_nettype wire
