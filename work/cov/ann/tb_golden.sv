//      // verilator_coverage annotation
        // 黃金 testbench（人工撰寫，不由 LLM 產生）：全 256 碼 + 連續轉換 + 中途 reset；以行為式比較器模型驅動 cmp。
        `timescale 1ns/1ps
        module tb;
 000001     reg clk = 0, rst_n = 0, start = 0;
 000003     reg [7:0] vin_code;
 000003     wire [7:0] dac, result;
 000514     wire busy, done;
 001161     wire cmp = (vin_code >= dac);
 000001     integer i, errors = 0, lat = 0, maxlat = 0, tested = 0;
        
            sar_ctrl dut (.clk(clk), .rst_n(rst_n), .start(start), .cmp(cmp), .dac(dac), .result(result), .busy(busy), .done(done));
 009788     always #5 clk = ~clk;
        
 000257     task convert(input [7:0] v);
 000257         begin
 000257             vin_code = v; lat = 0;
 000257             @(negedge clk); start = 1; @(negedge clk); start = 0;
 004112             while (!done && lat < 64) begin @(negedge clk); lat = lat + 1; end
%000000             if (!done) begin errors = errors + 1; $display("TIMEOUT vin=%0d", v); end
 000257             else if (result !== v) begin errors = errors + 1; $display("MISMATCH vin=%0d result=%0d", v, result); end
 000001             if (lat + 1 > maxlat) maxlat = lat + 1;
 000257             tested = tested + 1;
 000257             @(negedge clk);
                end
            endtask
        
 000001     initial begin
 000001         vin_code = 0;
 000001         repeat (3) @(negedge clk);
 000001         rst_n = 1;
 000001         for (i = 0; i < 256; i = i + 1) convert(i[7:0]);
                // 中途 reset 後應回到 IDLE 並可再轉換
 000001         vin_code = 8'd77; @(negedge clk); start = 1; @(negedge clk); start = 0; repeat (4) @(negedge clk);
 000001         rst_n = 0; @(negedge clk); rst_n = 1; @(negedge clk);
%000000         if (busy !== 1'b0) begin errors = errors + 1; $display("busy not cleared by reset"); end
 000001         convert(8'd200);
 000001         $display("RESULT codes_tested = %0d", tested);
 000001         $display("RESULT mismatches = %0d", errors);
 000001         $display("RESULT latency_cycles = %0d", maxlat);
 000001         $finish;
            end
        endmodule
        
