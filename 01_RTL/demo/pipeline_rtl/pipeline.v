`timescale 1ns/1ns
module pipeline(
    input clk,
    input rst,
    input d,
    output reg q1,
    output reg q2,
    output reg q3,
    output reg q4
);
    always @(posedge clk) begin
        if (rst) begin
            q1 <= 0;
            q2 <= 0;
            q3 <= 0;
            q4 <= 0;
        end else begin
            q1 <= d;
            q2 <= q1;
            q3 <= q2;
            q4 <= q3;
        end
    end
endmodule
