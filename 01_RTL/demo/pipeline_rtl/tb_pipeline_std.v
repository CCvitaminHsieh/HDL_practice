`timescale 1ns/1ps

module tb_pipeline_std;

    localparam CLK_PERIOD = 10; // 100 MHz 等效 10ns 週期

    reg clk;
    reg rst;
    reg d;

    wire q1;
    wire q2;
    wire q3;
    wire q4;

    // 黃金參考模型：追蹤每個時脈正緣應出現的預期值
    reg exp_q1;
    reg exp_q2;
    reg exp_q3;
    reg exp_q4;

    integer seed;
    integer err_cnt;
    integer cyc;

    pipeline uut (
        .clk (clk),
        .rst (rst),
        .d   (d),
        .q1  (q1),
        .q2  (q2),
        .q3  (q3),
        .q4  (q4)
    );

    // 1. 產生穩定時脈
    initial begin
        clk = 1'b0;
        forever #(CLK_PERIOD / 2) clk = ~clk;
    end

    // 2. 產生貼近真實情況的激勵（重位、突發、隨機序列、運作中重位）
    initial begin
        $dumpfile("sim_out_std.vcd");
        $dumpvars(0, tb_pipeline_std);

        seed    = 32'h2026_1208;
        err_cnt = 0;
        rst     = 1'b1;
        d       = 1'b0;

        // 情境 A：初始重位維持 3 個 clock（30ns），於下降緣釋放
        repeat (3) @(posedge clk);
        @(negedge clk) rst = 1'b0;

        // 情境 B：連續切換與突發脈衝（模擬真實控制/資料訊號）
        @(negedge clk) d = 1'b1;
        @(negedge clk) d = 1'b1; // 連續 1
        @(negedge clk) d = 1'b0;
        @(negedge clk) d = 1'b1;
        @(negedge clk) d = 1'b0;
        @(negedge clk) d = 1'b0; // 連續 0

        // 情境 C：偽隨機輸入序列（30 個 clock）
        for (cyc = 0; cyc < 30; cyc = cyc + 1) begin
            @(negedge clk);
            d = (($random(seed) & 32'h1) != 32'd0);
        end

        // 情境 D：模擬運作中途突發 Reset（檢查是否能正確清除管線內殘留資料）
        @(negedge clk) d = 1'b1;
        @(posedge clk);
        #2 rst = 1'b1; // 刻意在 posedge 後 2ns 拉起 rst 測試非同步/邊緣行為
        repeat (2) @(posedge clk);
        @(negedge clk) rst = 1'b0;
        @(negedge clk) d = 1'b0;

        // 情境 E：尾端清空（flush），讓最後輸入完整流過 4 級管線
        repeat (6) @(posedge clk);

        if (err_cnt == 0) begin
            $display("[PASS] Simulation finished with 0 mismatches.");
        end else begin
            $display("[FAIL] Simulation finished with %0d mismatch(es).", err_cnt);
        end
        $finish;
    end

    // 3. 黃金模型與自動比對（假設同步高電位 reset：rst == 1 時 q1~q4 歸 0）
    always @(posedge clk) begin
        if (rst) begin
            exp_q1 <= 1'b0;
            exp_q2 <= 1'b0;
            exp_q3 <= 1'b0;
            exp_q4 <= 1'b0;
        end else begin
            exp_q1 <= d;
            exp_q2 <= exp_q1;
            exp_q3 <= exp_q2;
            exp_q4 <= exp_q3;
        end

        // 延後 1 個微小時間單位（#1）取樣，避開同時間點 NBA 更新競爭
        #1;
        if ((q1 !== exp_q1) || (q2 !== exp_q2) || (q3 !== exp_q3) || (q4 !== exp_q4)) begin
            $display("[ERR ] t=%0t rst=%b d=%b | got(q1..q4)=%b%b%b%b | exp(q1..q4)=%b%b%b%b",
                     $time, rst, d, q1, q2, q3, q4, exp_q1, exp_q2, exp_q3, exp_q4);
            err_cnt <= err_cnt + 1;
        end else begin
            $display("[OK  ] t=%10t rst=%b d=%b | q1..q4=%b%b%b%b",
                     $time, rst, d, q1, q2, q3, q4);
        end
    end

endmodule
