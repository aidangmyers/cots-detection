`timescale 1ns/1ps
// =============================================================================
// File        : synth/yosys_simcells_fallback.v
// Project     : TDP-ALU-GEN-001 (Rev 1.0)
// Description : Fallback behavioral simulation models for Yosys generic 1-bit
//               standard cells ($_*_). scripts/run_verilator_netlist.sh uses
//               Yosys's installed $(yosys-config --datdir)/simcells.v first
//               and falls back to this file only if simcells.v is unavailable.
// =============================================================================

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
    assign Y = A & (~B);
endmodule

module \$_ORNOT_ (input A, input B, output Y);
    assign Y = A | (~B);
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

module \$_DFF_P_ (input D, input C, output reg Q);
    always @(posedge C) Q <= D;
endmodule

module \$_DFFE_PP_ (input D, input C, input E, output reg Q);
    always @(posedge C) if (E) Q <= D;
endmodule

module \$_DFF_PN0_ (input D, input C, input R, output reg Q);
    always @(posedge C or negedge R) begin
        if (!R) Q <= 1'b0;
        else    Q <= D;
    end
endmodule

module \$_DFF_PN1_ (input D, input C, input R, output reg Q);
    always @(posedge C or negedge R) begin
        if (!R) Q <= 1'b1;
        else    Q <= D;
    end
endmodule

module \$_DFFE_PN0P_ (input D, input C, input R, input E, output reg Q);
    always @(posedge C or negedge R) begin
        if (!R)     Q <= 1'b0;
        else if (E) Q <= D;
    end
endmodule

module \$_DFFE_PN1P_ (input D, input C, input R, input E, output reg Q);
    always @(posedge C or negedge R) begin
        if (!R)     Q <= 1'b1;
        else if (E) Q <= D;
    end
endmodule

module \$_SDFF_PN0_ (input D, input C, input R, output reg Q);
    always @(posedge C) begin
        if (!R) Q <= 1'b0;
        else    Q <= D;
    end
endmodule

module \$_SDFF_PN1_ (input D, input C, input R, output reg Q);
    always @(posedge C) begin
        if (!R) Q <= 1'b1;
        else    Q <= D;
    end
endmodule

module \$_SDFFE_PN0P_ (input D, input C, input R, input E, output reg Q);
    always @(posedge C) begin
        if (!R)     Q <= 1'b0;
        else if (E) Q <= D;
    end
endmodule

module \$_SDFFE_PN1P_ (input D, input C, input R, input E, output reg Q);
    always @(posedge C) begin
        if (!R)     Q <= 1'b1;
        else if (E) Q <= D;
    end
endmodule

module \$_SDFFCE_PN0P_ (input D, input C, input R, input E, output reg Q);
    always @(posedge C) begin
        if (E) begin
            if (!R) Q <= 1'b0;
            else    Q <= D;
        end
    end
endmodule

module \$_SDFFCE_PN1P_ (input D, input C, input R, input E, output reg Q);
    always @(posedge C) begin
        if (E) begin
            if (!R) Q <= 1'b1;
            else    Q <= D;
        end
    end
endmodule
