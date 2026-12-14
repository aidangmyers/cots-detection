`timescale 1ns/1ps
`include "alu_defs.svh"

// =============================================================================
// Testbench   : tb_alu_unit_tests
// Project     : TDP-ALU-GEN-001 (Rev 1.0)
// Description : Explicit, human-readable directed assertions verifying every
//               critical architectural corner case in TDP-ALU-GEN-001 (Rev 1.0).
// =============================================================================
module tb_alu_unit_tests;

    logic        clk;
    logic        rst_n;
    logic        ce;
    logic        valid_in;
    logic        valid_out;
    logic [31:0] op_a, op_b, result;
    logic [5:0]  opcode;
    logic        carry_in, signed_mode, round_avg;
    logic [1:0]  simd_mode;
    logic        flag_z, flag_n, flag_c, flag_v, flag_p, flag_sat, invalid_op;
    logic [3:0]  simd_z, simd_c;

    integer errs;
    integer tests;

    always #5 clk = ~clk;

    alu_core_top #(
        .DATA_WIDTH(32), .PIPE_STAGES(0), .ENABLE_BITMANIP(1),
        .ENABLE_SIMD(1), .ENABLE_SAT(1), .ADDER_ARCH("AUTO"),
        .PARITY_MODE("BYTE"), .SYNC_RESET(1)
    ) u_dut (
        .clk(clk), .rst_n(rst_n), .ce(ce), .valid_in(valid_in), .valid_out(valid_out),
        .op_a(op_a), .op_b(op_b), .opcode(opcode), .carry_in(carry_in),
        .signed_mode(signed_mode), .simd_mode(simd_mode), .round_avg(round_avg),
        .result(result), .flag_z(flag_z), .flag_n(flag_n), .flag_c(flag_c),
        .flag_v(flag_v), .flag_p(flag_p), .flag_sat(flag_sat),
        .simd_z(simd_z), .simd_c(simd_c), .invalid_op(invalid_op)
    );

    task automatic check_case(
        input string       name,
        input logic [31:0] a,
        input logic [31:0] b,
        input logic [5:0]  op,
        input logic        cin,
        input logic        sm,
        input logic [1:0]  simd,
        input logic        ravg,
        input logic [31:0] exp_r,
        input logic        exp_c,
        input logic        exp_v,
        input logic        exp_sat,
        input logic        exp_inv
    );
        logic exp_z, exp_n, exp_p;
        op_a        = a;
        op_b        = b;
        opcode      = op;
        carry_in    = cin;
        signed_mode = sm;
        simd_mode   = simd;
        round_avg   = ravg;
        valid_in    = 1'b1;
        #2;
        tests = tests + 1;
        exp_z = (exp_r == 32'd0);
        exp_n = exp_r[31];
        exp_p = ~(^exp_r[7:0]);
        if ((valid_out !== 1'b1) || (result !== exp_r) ||
            (flag_z !== exp_z) || (flag_n !== exp_n) || (flag_p !== exp_p) ||
            (flag_c !== exp_c) || (flag_v !== exp_v) ||
            (flag_sat !== exp_sat) || (invalid_op !== exp_inv)) begin
            errs = errs + 1;
            $display("UNIT FAIL [%s]: GOT res=%08h Z=%0b N=%0b P=%0b C=%0b V=%0b SAT=%0b INV=%0b VOUT=%0b",
                     name, result, flag_z, flag_n, flag_p, flag_c, flag_v, flag_sat, invalid_op, valid_out);
            $display("                EXP res=%08h Z=%0b N=%0b P=%0b C=%0b V=%0b SAT=%0b INV=%0b VOUT=1",
                     exp_r, exp_z, exp_n, exp_p, exp_c, exp_v, exp_sat, exp_inv);
        end
    endtask

    initial begin
        clk         = 1'b0;
        rst_n       = 1'b1;
        ce          = 1'b1;
        valid_in    = 1'b0;
        op_a        = 32'd0;
        op_b        = 32'd0;
        opcode      = 6'd0;
        carry_in    = 1'b0;
        signed_mode = 1'b0;
        simd_mode   = `SIMD_FULL;
        round_avg   = 1'b0;
        errs        = 0;
        tests       = 0;

        // 1. ARM/RISC SUB carry-out (1 = no borrow, 0 = borrow)
        check_case("SUB_NO_BORROW",  32'd10, 32'd3, `OP_SUB, 1'b0, 1'b0, `SIMD_FULL, 1'b0, 32'd7,          1'b1, 1'b0, 1'b0, 1'b0);
        check_case("SUB_BORROW",     32'd3, 32'd10, `OP_SUB, 1'b0, 1'b0, `SIMD_FULL, 1'b0, 32'hFFFF_FFF9,  1'b0, 1'b0, 1'b0, 1'b0);

        // 2. NEG(INT_MIN) wraps with V=1; ABS(INT_MIN) saturates to INT_MAX with SAT=1, V=1
        check_case("NEG_INT_MIN",    32'h8000_0000, 32'd0, `OP_NEG, 1'b0, 1'b1, `SIMD_FULL, 1'b0, 32'h8000_0000, 1'b0, 1'b1, 1'b0, 1'b0);
        check_case("ABS_INT_MIN",    32'h8000_0000, 32'd0, `OP_ABS, 1'b0, 1'b1, `SIMD_FULL, 1'b0, 32'h7FFF_FFFF, 1'b0, 1'b1, 1'b1, 1'b0);

        // 3. Saturating Add/Sub (Signed & Unsigned)
        check_case("ADD_SAT_S_POS",  32'h7FFF_FFFF, 32'd1, `OP_ADD_SAT, 1'b0, 1'b1, `SIMD_FULL, 1'b0, 32'h7FFF_FFFF, 1'b0, 1'b1, 1'b1, 1'b0);
        check_case("ADD_SAT_S_NEG",  32'h8000_0000, 32'hFFFF_FFFF, `OP_ADD_SAT, 1'b0, 1'b1, `SIMD_FULL, 1'b0, 32'h8000_0000, 1'b1, 1'b1, 1'b1, 1'b0);
        check_case("ADD_SAT_U_OVF",  32'hFFFF_FFFE, 32'd5, `OP_ADD_SAT, 1'b0, 1'b0, `SIMD_FULL, 1'b0, 32'hFFFF_FFFF, 1'b1, 1'b0, 1'b1, 1'b0);
        check_case("SUB_SAT_U_UDF",  32'd2,         32'd5, `OP_SUB_SAT, 1'b0, 1'b0, `SIMD_FULL, 1'b0, 32'd0,         1'b0, 1'b0, 1'b1, 1'b0);

        // 4. Overflow-free AVG (Signed & Unsigned, floor & round-up)
        check_case("AVG_U_MAX_FLR",  32'hFFFF_FFFF, 32'hFFFF_FFFF, `OP_AVG, 1'b0, 1'b0, `SIMD_FULL, 1'b0, 32'hFFFF_FFFF, 1'b0, 1'b0, 1'b0, 1'b0);
        check_case("AVG_U_ODD_RND",  32'd3,         32'd4,         `OP_AVG, 1'b0, 1'b0, `SIMD_FULL, 1'b1, 32'd4,         1'b0, 1'b0, 1'b0, 1'b0);
        check_case("AVG_S_MIN_MIN",  32'h8000_0000, 32'h8000_0000, `OP_AVG, 1'b0, 1'b1, `SIMD_FULL, 1'b0, 32'h8000_0000, 1'b0, 1'b0, 1'b0, 1'b0);
        check_case("AVG_S_MAX_MAX",  32'h7FFF_FFFF, 32'h7FFF_FFFF, `OP_AVG, 1'b0, 1'b1, `SIMD_FULL, 1'b1, 32'h7FFF_FFFF, 1'b0, 1'b0, 1'b0, 1'b0);

        // 5. SIMD Byte-lane carry isolation (0xFF + 0x01 in lane 0 must NOT carry into lane 1)
        check_case("SIMD_BYTE_ADD",  32'h0000_00FF, 32'h0000_0001, `OP_ADD, 1'b0, 1'b0, `SIMD_BYTE, 1'b0, 32'h0000_0000, 1'b0, 1'b0, 1'b0, 1'b0);
        if (simd_c !== 4'b0001 || simd_z !== 4'b1111) begin
            errs = errs + 1;
            $display("UNIT FAIL [SIMD_BYTE_ADD_FLAGS]: simd_c=%04b (exp 0001) simd_z=%04b (exp 1111)", simd_c, simd_z);
        end

        // 6. Shifter & Rotator edge cases (shamt==0 preserves carry_in; SLL/ROL shamt==1 sets V)
        check_case("SLL_SH0_CIN1",   32'h1234_5678, 32'd0, `OP_SLL, 1'b1, 1'b0, `SIMD_FULL, 1'b0, 32'h1234_5678, 1'b1, 1'b0, 1'b0, 1'b0);
        check_case("SLL_SH1_V1",     32'h4000_0000, 32'd1, `OP_SLL, 1'b0, 1'b0, `SIMD_FULL, 1'b0, 32'h8000_0000, 1'b0, 1'b1, 1'b0, 1'b0);
        check_case("RCL_SH1",        32'h8000_0001, 32'd1, `OP_RCL, 1'b1, 1'b0, `SIMD_FULL, 1'b0, 32'h0000_0003, 1'b1, 1'b0, 1'b0, 1'b0);
        check_case("RCR_SH1",        32'h0000_0001, 32'd1, `OP_RCR, 1'b1, 1'b0, `SIMD_FULL, 1'b0, 32'h8000_0000, 1'b1, 1'b0, 1'b0, 1'b0);

        // 7. Bit-Manipulation edge cases
        check_case("CLZ_ZERO",       32'h0000_0000, 32'd0, `OP_CLZ,    1'b0, 1'b0, `SIMD_FULL, 1'b0, 32'd32,        1'b0, 1'b0, 1'b0, 1'b0);
        check_case("CTZ_ZERO",       32'h0000_0000, 32'd0, `OP_CTZ,    1'b0, 1'b0, `SIMD_FULL, 1'b0, 32'd32,        1'b0, 1'b0, 1'b0, 1'b0);
        check_case("POPCNT_ALL1",    32'hFFFF_FFFF, 32'd0, `OP_POPCNT, 1'b0, 1'b0, `SIMD_FULL, 1'b0, 32'd32,        1'b0, 1'b0, 1'b0, 1'b0);
        check_case("BSWAP_TEST",     32'h1234_5678, 32'd0, `OP_BSWAP,  1'b0, 1'b0, `SIMD_FULL, 1'b0, 32'h7856_3412, 1'b0, 1'b0, 1'b0, 1'b0);
        check_case("SEXT_B_NEG",     32'h0000_0080, 32'd0, `OP_SEXT_B, 1'b0, 1'b0, `SIMD_FULL, 1'b0, 32'hFFFF_FF80, 1'b0, 1'b0, 1'b0, 1'b0);
        check_case("SEXT_H_NEG",     32'h0000_8001, 32'd0, `OP_SEXT_H, 1'b0, 1'b0, `SIMD_FULL, 1'b0, 32'hFFFF_8001, 1'b0, 1'b0, 1'b0, 1'b0);

        // 8. Reserved opcode triggers invalid_op=1 and zeros result
        check_case("RESERVED_G01",   32'hFFFF_FFFF, 32'hFFFF_FFFF, 6'b01_1111, 1'b1, 1'b1, `SIMD_FULL, 1'b1, 32'd0, 1'b0, 1'b0, 1'b0, 1'b1);
        check_case("RESERVED_G10",   32'hFFFF_FFFF, 32'hFFFF_FFFF, 6'b10_1111, 1'b1, 1'b1, `SIMD_FULL, 1'b1, 32'd0, 1'b0, 1'b0, 1'b0, 1'b1);
        check_case("RESERVED_G11",   32'hFFFF_FFFF, 32'hFFFF_FFFF, 6'b11_1111, 1'b1, 1'b1, `SIMD_FULL, 1'b1, 32'd0, 1'b0, 1'b0, 1'b0, 1'b1);

        $display("=====================================================================");
        $display("tb_alu_unit_tests COMPLETE: %0d directed tests, %0d errors", tests, errs);
        $display("=====================================================================");
        if (errs != 0) begin
            $fatal(1, "tb_alu_unit_tests FAILED with %0d errors", errs);
        end
        $finish;
    end

endmodule
