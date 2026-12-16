// ATPG-safe sequential library for sky130_fd_sc_hd (Synopsys TetraMAX)
// Native TetraMAX primitive signature: _DFF (set, reset, clock, data, q)
// Both set and reset are active-high; clock is rising-edge triggered.

`celldefine

// ============================================================================
// 1. Standard D Flip-Flops (dfxtp, dfxbp)
// ============================================================================
module sky130_fd_sc_hd__dfxtp_1 (input CLK, input D, output Q);
    _DFF u0 (1'b0, 1'b0, CLK, D, Q);
endmodule

module sky130_fd_sc_hd__dfxtp_2 (input CLK, input D, output Q);
    _DFF u0 (1'b0, 1'b0, CLK, D, Q);
endmodule

module sky130_fd_sc_hd__dfxtp_4 (input CLK, input D, output Q);
    _DFF u0 (1'b0, 1'b0, CLK, D, Q);
endmodule

module sky130_fd_sc_hd__dfxbp_1 (input CLK, input D, output Q, output Q_N);
    _DFF u0 (1'b0, 1'b0, CLK, D, Q);
    not  u1 (Q_N, Q);
endmodule

module sky130_fd_sc_hd__dfxbp_2 (input CLK, input D, output Q, output Q_N);
    _DFF u0 (1'b0, 1'b0, CLK, D, Q);
    not  u1 (Q_N, Q);
endmodule

// ============================================================================
// 2. Async Active-Low Reset Flip-Flops (dfrtp, dfrbp, dfrtn)
// ============================================================================
module sky130_fd_sc_hd__dfrtp_1 (input CLK, input D, input RESET_B, output Q);
    wire r;
    not  u0 (r, RESET_B);
    _DFF u1 (1'b0, r, CLK, D, Q);
endmodule

module sky130_fd_sc_hd__dfrtp_2 (input CLK, input D, input RESET_B, output Q);
    wire r;
    not  u0 (r, RESET_B);
    _DFF u1 (1'b0, r, CLK, D, Q);
endmodule

module sky130_fd_sc_hd__dfrtp_4 (input CLK, input D, input RESET_B, output Q);
    wire r;
    not  u0 (r, RESET_B);
    _DFF u1 (1'b0, r, CLK, D, Q);
endmodule

module sky130_fd_sc_hd__dfrbp_1 (input CLK, input D, input RESET_B, output Q, output Q_N);
    wire r;
    not  u0 (r, RESET_B);
    _DFF u1 (1'b0, r, CLK, D, Q);
    not  u2 (Q_N, Q);
endmodule

module sky130_fd_sc_hd__dfrbp_2 (input CLK, input D, input RESET_B, output Q, output Q_N);
    wire r;
    not  u0 (r, RESET_B);
    _DFF u1 (1'b0, r, CLK, D, Q);
    not  u2 (Q_N, Q);
endmodule

module sky130_fd_sc_hd__dfrtn_1 (input CLK_N, input D, input RESET_B, output Q);
    wire clk, r;
    not  u0 (clk, CLK_N);
    not  u1 (r, RESET_B);
    _DFF u2 (1'b0, r, clk, D, Q);
endmodule

// ============================================================================
// 3. Async Active-Low Set Flip-Flops (dfstp, dfsbp)
// ============================================================================
module sky130_fd_sc_hd__dfstp_1 (input CLK, input D, input SET_B, output Q);
    wire s;
    not  u0 (s, SET_B);
    _DFF u1 (s, 1'b0, CLK, D, Q);
endmodule

module sky130_fd_sc_hd__dfstp_2 (input CLK, input D, input SET_B, output Q);
    wire s;
    not  u0 (s, SET_B);
    _DFF u1 (s, 1'b0, CLK, D, Q);
endmodule

module sky130_fd_sc_hd__dfstp_4 (input CLK, input D, input SET_B, output Q);
    wire s;
    not  u0 (s, SET_B);
    _DFF u1 (s, 1'b0, CLK, D, Q);
endmodule

module sky130_fd_sc_hd__dfsbp_1 (input CLK, input D, input SET_B, output Q, output Q_N);
    wire s;
    not  u0 (s, SET_B);
    _DFF u1 (s, 1'b0, CLK, D, Q);
    not  u2 (Q_N, Q);
endmodule

module sky130_fd_sc_hd__dfsbp_2 (input CLK, input D, input SET_B, output Q, output Q_N);
    wire s;
    not  u0 (s, SET_B);
    _DFF u1 (s, 1'b0, CLK, D, Q);
    not  u2 (Q_N, Q);
endmodule

// ============================================================================
// 4. Async Set + Reset Flip-Flops (dfbbp, dfbbn)
// ============================================================================
module sky130_fd_sc_hd__dfbbp_1 (input CLK, input D, input RESET_B, input SET_B, output Q, output Q_N);
    wire s, r;
    not  u0 (s, SET_B);
    not  u1 (r, RESET_B);
    _DFF u2 (s, r, CLK, D, Q);
    not  u3 (Q_N, Q);
endmodule

module sky130_fd_sc_hd__dfbbn_1 (input CLK_N, input D, input RESET_B, input SET_B, output Q, output Q_N);
    wire clk, s, r;
    not  u0 (clk, CLK_N);
    not  u1 (s, SET_B);
    not  u2 (r, RESET_B);
    _DFF u3 (s, r, clk, D, Q);
    not  u4 (Q_N, Q);
endmodule

module sky130_fd_sc_hd__dfbbn_2 (input CLK_N, input D, input RESET_B, input SET_B, output Q, output Q_N);
    wire clk, s, r;
    not  u0 (clk, CLK_N);
    not  u1 (s, SET_B);
    not  u2 (r, RESET_B);
    _DFF u3 (s, r, clk, D, Q);
    not  u4 (Q_N, Q);
endmodule

// ============================================================================
// 5. Data-Enabled Flip-Flops (edfxtp, edfxbp)
// ============================================================================
module sky130_fd_sc_hd__edfxtp_1 (input CLK, input D, input DE, output Q);
    wire de_n, a0, a1, d_mux;
    not  u0 (de_n, DE);
    and  u1 (a0, Q, de_n);
    and  u2 (a1, D, DE);
    or   u3 (d_mux, a0, a1);
    _DFF u4 (1'b0, 1'b0, CLK, d_mux, Q);
endmodule

module sky130_fd_sc_hd__edfxbp_1 (input CLK, input D, input DE, output Q, output Q_N);
    wire de_n, a0, a1, d_mux;
    not  u0 (de_n, DE);
    and  u1 (a0, Q, de_n);
    and  u2 (a1, D, DE);
    or   u3 (d_mux, a0, a1);
    _DFF u4 (1'b0, 1'b0, CLK, d_mux, Q);
    not  u5 (Q_N, Q);
endmodule

// ============================================================================
// 6. Scan Flip-Flops (sdfxtp, sdfxbp, sdfrtp, sdfrbp, sdfrtn, sdfstp, sdfsbp, sdfbbp, sdfbbn)
// ============================================================================
module sky130_fd_sc_hd__sdfxtp_1 (input CLK, input D, input SCD, input SCE, output Q);
    wire sce_n, a0, a1, d_mux;
    not  u0 (sce_n, SCE);
    and  u1 (a0, D, sce_n);
    and  u2 (a1, SCD, SCE);
    or   u3 (d_mux, a0, a1);
    _DFF u4 (1'b0, 1'b0, CLK, d_mux, Q);
endmodule

module sky130_fd_sc_hd__sdfxtp_2 (input CLK, input D, input SCD, input SCE, output Q);
    wire sce_n, a0, a1, d_mux;
    not  u0 (sce_n, SCE);
    and  u1 (a0, D, sce_n);
    and  u2 (a1, SCD, SCE);
    or   u3 (d_mux, a0, a1);
    _DFF u4 (1'b0, 1'b0, CLK, d_mux, Q);
endmodule

module sky130_fd_sc_hd__sdfxtp_4 (input CLK, input D, input SCD, input SCE, output Q);
    wire sce_n, a0, a1, d_mux;
    not  u0 (sce_n, SCE);
    and  u1 (a0, D, sce_n);
    and  u2 (a1, SCD, SCE);
    or   u3 (d_mux, a0, a1);
    _DFF u4 (1'b0, 1'b0, CLK, d_mux, Q);
endmodule

module sky130_fd_sc_hd__sdfxbp_1 (input CLK, input D, input SCD, input SCE, output Q, output Q_N);
    wire sce_n, a0, a1, d_mux;
    not  u0 (sce_n, SCE);
    and  u1 (a0, D, sce_n);
    and  u2 (a1, SCD, SCE);
    or   u3 (d_mux, a0, a1);
    _DFF u4 (1'b0, 1'b0, CLK, d_mux, Q);
    not  u5 (Q_N, Q);
endmodule

module sky130_fd_sc_hd__sdfxbp_2 (input CLK, input D, input SCD, input SCE, output Q, output Q_N);
    wire sce_n, a0, a1, d_mux;
    not  u0 (sce_n, SCE);
    and  u1 (a0, D, sce_n);
    and  u2 (a1, SCD, SCE);
    or   u3 (d_mux, a0, a1);
    _DFF u4 (1'b0, 1'b0, CLK, d_mux, Q);
    not  u5 (Q_N, Q);
endmodule

module sky130_fd_sc_hd__sdfrtp_1 (input CLK, input D, input RESET_B, input SCD, input SCE, output Q);
    wire r, sce_n, a0, a1, d_mux;
    not  u0 (r, RESET_B);
    not  u1 (sce_n, SCE);
    and  u2 (a0, D, sce_n);
    and  u3 (a1, SCD, SCE);
    or   u4 (d_mux, a0, a1);
    _DFF u5 (1'b0, r, CLK, d_mux, Q);
endmodule

module sky130_fd_sc_hd__sdfrtp_2 (input CLK, input D, input RESET_B, input SCD, input SCE, output Q);
    wire r, sce_n, a0, a1, d_mux;
    not  u0 (r, RESET_B);
    not  u1 (sce_n, SCE);
    and  u2 (a0, D, sce_n);
    and  u3 (a1, SCD, SCE);
    or   u4 (d_mux, a0, a1);
    _DFF u5 (1'b0, r, CLK, d_mux, Q);
endmodule

module sky130_fd_sc_hd__sdfrtp_4 (input CLK, input D, input RESET_B, input SCD, input SCE, output Q);
    wire r, sce_n, a0, a1, d_mux;
    not  u0 (r, RESET_B);
    not  u1 (sce_n, SCE);
    and  u2 (a0, D, sce_n);
    and  u3 (a1, SCD, SCE);
    or   u4 (d_mux, a0, a1);
    _DFF u5 (1'b0, r, CLK, d_mux, Q);
endmodule

module sky130_fd_sc_hd__sdfrbp_1 (input CLK, input D, input RESET_B, input SCD, input SCE, output Q, output Q_N);
    wire r, sce_n, a0, a1, d_mux;
    not  u0 (r, RESET_B);
    not  u1 (sce_n, SCE);
    and  u2 (a0, D, sce_n);
    and  u3 (a1, SCD, SCE);
    or   u4 (d_mux, a0, a1);
    _DFF u5 (1'b0, r, CLK, d_mux, Q);
    not  u6 (Q_N, Q);
endmodule

module sky130_fd_sc_hd__sdfrbp_2 (input CLK, input D, input RESET_B, input SCD, input SCE, output Q, output Q_N);
    wire r, sce_n, a0, a1, d_mux;
    not  u0 (r, RESET_B);
    not  u1 (sce_n, SCE);
    and  u2 (a0, D, sce_n);
    and  u3 (a1, SCD, SCE);
    or   u4 (d_mux, a0, a1);
    _DFF u5 (1'b0, r, CLK, d_mux, Q);
    not  u6 (Q_N, Q);
endmodule

module sky130_fd_sc_hd__sdfrtn_1 (input CLK_N, input D, input RESET_B, input SCD, input SCE, output Q);
    wire clk, r, sce_n, a0, a1, d_mux;
    not  u0 (clk, CLK_N);
    not  u1 (r, RESET_B);
    not  u2 (sce_n, SCE);
    and  u3 (a0, D, sce_n);
    and  u4 (a1, SCD, SCE);
    or   u5 (d_mux, a0, a1);
    _DFF u6 (1'b0, r, clk, d_mux, Q);
endmodule

module sky130_fd_sc_hd__sdfstp_1 (input CLK, input D, input SET_B, input SCD, input SCE, output Q);
    wire s, sce_n, a0, a1, d_mux;
    not  u0 (s, SET_B);
    not  u1 (sce_n, SCE);
    and  u2 (a0, D, sce_n);
    and  u3 (a1, SCD, SCE);
    or   u4 (d_mux, a0, a1);
    _DFF u5 (s, 1'b0, CLK, d_mux, Q);
endmodule

module sky130_fd_sc_hd__sdfstp_2 (input CLK, input D, input SET_B, input SCD, input SCE, output Q);
    wire s, sce_n, a0, a1, d_mux;
    not  u0 (s, SET_B);
    not  u1 (sce_n, SCE);
    and  u2 (a0, D, sce_n);
    and  u3 (a1, SCD, SCE);
    or   u4 (d_mux, a0, a1);
    _DFF u5 (s, 1'b0, CLK, d_mux, Q);
endmodule

module sky130_fd_sc_hd__sdfstp_4 (input CLK, input D, input SET_B, input SCD, input SCE, output Q);
    wire s, sce_n, a0, a1, d_mux;
    not  u0 (s, SET_B);
    not  u1 (sce_n, SCE);
    and  u2 (a0, D, sce_n);
    and  u3 (a1, SCD, SCE);
    or   u4 (d_mux, a0, a1);
    _DFF u5 (s, 1'b0, CLK, d_mux, Q);
endmodule

module sky130_fd_sc_hd__sdfsbp_1 (input CLK, input D, input SET_B, input SCD, input SCE, output Q, output Q_N);
    wire s, sce_n, a0, a1, d_mux;
    not  u0 (s, SET_B);
    not  u1 (sce_n, SCE);
    and  u2 (a0, D, sce_n);
    and  u3 (a1, SCD, SCE);
    or   u4 (d_mux, a0, a1);
    _DFF u5 (s, 1'b0, CLK, d_mux, Q);
    not  u6 (Q_N, Q);
endmodule

module sky130_fd_sc_hd__sdfsbp_2 (input CLK, input D, input SET_B, input SCD, input SCE, output Q, output Q_N);
    wire s, sce_n, a0, a1, d_mux;
    not  u0 (s, SET_B);
    not  u1 (sce_n, SCE);
    and  u2 (a0, D, sce_n);
    and  u3 (a1, SCD, SCE);
    or   u4 (d_mux, a0, a1);
    _DFF u5 (s, 1'b0, CLK, d_mux, Q);
    not  u6 (Q_N, Q);
endmodule

module sky130_fd_sc_hd__sdfbbp_1 (input CLK, input D, input RESET_B, input SET_B, input SCD, input SCE, output Q, output Q_N);
    wire s, r, sce_n, a0, a1, d_mux;
    not  u0 (s, SET_B);
    not  u1 (r, RESET_B);
    not  u2 (sce_n, SCE);
    and  u3 (a0, D, sce_n);
    and  u4 (a1, SCD, SCE);
    or   u5 (d_mux, a0, a1);
    _DFF u6 (s, r, CLK, d_mux, Q);
    not  u7 (Q_N, Q);
endmodule

module sky130_fd_sc_hd__sdfbbn_1 (input CLK_N, input D, input RESET_B, input SET_B, input SCD, input SCE, output Q, output Q_N);
    wire clk, s, r, sce_n, a0, a1, d_mux;
    not  u0 (clk, CLK_N);
    not  u1 (s, SET_B);
    not  u2 (r, RESET_B);
    not  u3 (sce_n, SCE);
    and  u4 (a0, D, sce_n);
    and  u5 (a1, SCD, SCE);
    or   u6 (d_mux, a0, a1);
    _DFF u7 (s, r, clk, d_mux, Q);
    not  u8 (Q_N, Q);
endmodule

module sky130_fd_sc_hd__sdfbbn_2 (input CLK_N, input D, input RESET_B, input SET_B, input SCD, input SCE, output Q, output Q_N);
    wire clk, s, r, sce_n, a0, a1, d_mux;
    not  u0 (clk, CLK_N);
    not  u1 (s, SET_B);
    not  u2 (r, RESET_B);
    not  u3 (sce_n, SCE);
    and  u4 (a0, D, sce_n);
    and  u5 (a1, SCD, SCE);
    or   u6 (d_mux, a0, a1);
    _DFF u7 (s, r, clk, d_mux, Q);
    not  u8 (Q_N, Q);
endmodule

`endcelldefine
