`timescale 1ns/1ns
module tb_pipelin_std;
    reg clk;
    reg rst;
    reg d;
    wire q1, q2, q3, q4;

    pipeline uut (
        .clk(clk),
        .rst(rst),
        .d(d),
        .q1(q1),
        .q2(q2),
        .q3(q3),
        .q4(q4)
    );

    initial begin
        clk = 1'b0;
        forever #5 clk = ~clk; // 10ns clock period (posedge at 5, 15, 25...)
    end

    initial begin
        $dumpfile("sim_out.vcd");
        $dumpvars(0, tb_pipeline);

        rst = 1'b1;
        d   = 1'b0;
        #6;
        @(negedge clk) rst = 1'b0; // 避開 posedge 切換 reset

        // 每個測試向量維持 2 個 clock 週期（20ns），對齊 negedge 改變 d
        @(negedge clk) d = 1'b1;
        #7;
        @(negedge clk) d = 1'b0;
        #8;
        @(negedge clk) d = 1'b1;
        #9;
        @(negedge clk) d = 1'b0;

        // 多給 6 個 clock 週期，讓最後一筆資料完整推到 q4
        #60;
        $display("Simulation finished.");
        $finish;
    end

    always @(posedge clk) begin
        $display("t=%0t | rst=%b d=%b | q1=%b q2=%b q3=%b q4=%b",
                 $time, rst, d, q1, q2, q3, q4);
    end
endmodule
