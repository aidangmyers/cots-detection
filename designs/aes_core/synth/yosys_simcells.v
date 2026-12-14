// ============================================================================
// File        : yosys_simcells.v
// Description : Verilator-friendly behavioral simulation library for Yosys
//               generic unmapped internal gate & flip-flop primitives ($_*)
// ============================================================================
`timescale 1ns/1ps

module \$_BUF_ (input A, output Y);
  assign Y = A;
endmodule

module \$_NOT_ (input A, output Y);
  assign Y = ~A;
endmodule

module \$_AND_ (input A, input B, output Y);
  assign Y = A & B;
endmodule

module \$_NAND_ (input A, input B, output Y);
  assign Y = ~(A & B);
endmodule

module \$_OR_ (input A, input B, output Y);
  assign Y = A | B;
endmodule

module \$_NOR_ (input A, input B, output Y);
  assign Y = ~(A | B);
endmodule

module \$_XOR_ (input A, input B, output Y);
  assign Y = A ^ B;
endmodule

module \$_XNOR_ (input A, input B, output Y);
  assign Y = ~(A ^ B);
endmodule

module \$_ANDNOT_ (input A, input B, output Y);
  assign Y = A & ~B;
endmodule

module \$_ORNOT_ (input A, input B, output Y);
  assign Y = A | ~B;
endmodule

module \$_MUX_ (input A, input B, input S, output Y);
  assign Y = S ? B : A;
endmodule

module \$_NMUX_ (input A, input B, input S, output Y);
  assign Y = ~(S ? B : A);
endmodule

module \$_AOI3_ (input A, input B, input C, output Y);
  assign Y = ~((A & B) | C);
endmodule

module \$_OAI3_ (input A, input B, input C, output Y);
  assign Y = ~((A | B) & C);
endmodule

module \$_AOI4_ (input A, input B, input C, input D, output Y);
  assign Y = ~((A & B) | (C & D));
endmodule

module \$_OAI4_ (input A, input B, input C, input D, output Y);
  assign Y = ~((A | B) & (C | D));
endmodule

module \$_DFF_P_ (input C, input D, output reg Q);
  always @(posedge C) Q <= D;
endmodule

module \$_DFF_N_ (input C, input D, output reg Q);
  always @(negedge C) Q <= D;
endmodule

module \$_DFF_PN0_ (input C, input D, input R, output reg Q);
  always @(posedge C or negedge R) begin
    if (!R) Q <= 1'b0;
    else    Q <= D;
  end
endmodule

module \$_DFF_PN1_ (input C, input D, input R, output reg Q);
  always @(posedge C or negedge R) begin
    if (!R) Q <= 1'b1;
    else    Q <= D;
  end
endmodule

module \$_DFF_PP0_ (input C, input D, input R, output reg Q);
  always @(posedge C or posedge R) begin
    if (R) Q <= 1'b0;
    else   Q <= D;
  end
endmodule

module \$_DFF_PP1_ (input C, input D, input R, output reg Q);
  always @(posedge C or posedge R) begin
    if (R) Q <= 1'b1;
    else   Q <= D;
  end
endmodule

module \$_DFFE_PP_ (input C, input D, input E, output reg Q);
  always @(posedge C) begin
    if (E) Q <= D;
  end
endmodule

module \$_DFFE_PN0P_ (input C, input D, input R, input E, output reg Q);
  always @(posedge C or negedge R) begin
    if (!R)     Q <= 1'b0;
    else if (E) Q <= D;
  end
endmodule

module \$_DFFE_PN1P_ (input C, input D, input R, input E, output reg Q);
  always @(posedge C or negedge R) begin
    if (!R)     Q <= 1'b1;
    else if (E) Q <= D;
  end
endmodule

module \$_DFFE_PN0N_ (input C, input D, input R, input E, output reg Q);
  always @(posedge C or negedge R) begin
    if (!R)      Q <= 1'b0;
    else if (!E) Q <= D;
  end
endmodule

module \$_DFFE_PN1N_ (input C, input D, input R, input E, output reg Q);
  always @(posedge C or negedge R) begin
    if (!R)      Q <= 1'b1;
    else if (!E) Q <= D;
  end
endmodule

module \$_SDFF_PN0_ (input C, input D, input R, output reg Q);
  always @(posedge C) begin
    if (!R) Q <= 1'b0;
    else    Q <= D;
  end
endmodule

module \$_SDFF_PN1_ (input C, input D, input R, output reg Q);
  always @(posedge C) begin
    if (!R) Q <= 1'b1;
    else    Q <= D;
  end
endmodule

module \$_SDFF_PP0_ (input C, input D, input R, output reg Q);
  always @(posedge C) begin
    if (R) Q <= 1'b0;
    else   Q <= D;
  end
endmodule

module \$_SDFF_PP1_ (input C, input D, input R, output reg Q);
  always @(posedge C) begin
    if (R) Q <= 1'b1;
    else   Q <= D;
  end
endmodule

module \$_SDFFE_PN0P_ (input C, input D, input R, input E, output reg Q);
  always @(posedge C) begin
    if (!R)     Q <= 1'b0;
    else if (E) Q <= D;
  end
endmodule

module \$_SDFFE_PN1P_ (input C, input D, input R, input E, output reg Q);
  always @(posedge C) begin
    if (!R)     Q <= 1'b1;
    else if (E) Q <= D;
  end
endmodule

module \$_SDFFE_PP0P_ (input C, input D, input R, input E, output reg Q);
  always @(posedge C) begin
    if (R)      Q <= 1'b0;
    else if (E) Q <= D;
  end
endmodule

module \$_SDFFE_PP1P_ (input C, input D, input R, input E, output reg Q);
  always @(posedge C) begin
    if (R)      Q <= 1'b1;
    else if (E) Q <= D;
  end
endmodule
