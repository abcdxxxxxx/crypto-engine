module aes_tb;
logic        clk, reset, start, done;
logic [127:0] plaintext, key, ciphertext;
int pass_count = 0;
int fail_count = 0;

always #5 clk = ~clk;

aes_top dut(
    .clk(clk), .reset(reset),
    .start(start),
    .plaintext(plaintext),
    .key(key),
    .ciphertext(ciphertext),
    .done(done)
);

task run_test(
    input [127:0] pt, k, expected,
    input string name
);
    plaintext = pt; key = k;
    start = 1; #10; start = 0;
    wait(done); #10;
    if (ciphertext === expected) begin
        $display("PASS: %s", name);
        pass_count++;
    end else begin
        $display("FAIL: %s", name);
        $display("  Got:      %h", ciphertext);
        $display("  Expected: %h", expected);
        fail_count++;
    end
endtask

initial begin
    clk=0; reset=1; start=0;
    #20; reset=0;

    $display("=== NIST AES-128 KAT Tests ===");

    // Test 1: All zeros
    run_test(
        128'h00000000000000000000000000000000,
        128'h00000000000000000000000000000000,
        128'h66e94bd4ef8a2c3b884cfa59ca342b2e,
        "NIST KAT-1: key=0 pt=0"
    );

    // Test 2: NIST FIPS-197 Appendix B
    run_test(
        128'h3243f6a8885a308d313198a2e0370734,
        128'h2b7e151628aed2a6abf7158809cf4f3c,
        128'h3925841d02dc09fbdc118597196a0b32,
        "NIST FIPS-197 AppB"
    );

    $display("=== Results: %0d PASS, %0d FAIL ===",
             pass_count, fail_count);
    if (fail_count == 0)
        $display("ALL NIST TESTS PASSED! ✅");
    $finish;
end
endmodule
