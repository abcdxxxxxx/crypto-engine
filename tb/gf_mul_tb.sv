module gf_mul_tb;
logic [7:0] a, b, result;
int pass_count = 0;
int fail_count = 0;

gf_mul dut(.a(a), .b(b), .result(result));

task check(input [7:0] ia, ib, expected);
    a = ia; b = ib;
    #1;
    if (result === expected) begin
        $display("PASS: GF(0x%02x * 0x%02x) = 0x%02x", ia, ib, result);
        pass_count++;
    end else begin
        $display("FAIL: GF(0x%02x * 0x%02x) = 0x%02x (expected 0x%02x)",
                 ia, ib, result, expected);
        fail_count++;
    end
endtask

initial begin
    // Known GF(2^8) test vectors
    check(8'h02, 8'h03, 8'h06);
    check(8'h53, 8'hca, 8'h01);  // inverse
    check(8'h57, 8'h83, 8'hc1);  // from AES spec
    check(8'h01, 8'hff, 8'hff);  // identity
    check(8'h00, 8'hff, 8'h00);  // zero

    $display("--- Results: %0d PASS, %0d FAIL ---", pass_count, fail_count);
    if (fail_count == 0)
        $display("GF MULTIPLIER ALL PASS! ✅");
    $finish;
end
endmodule
