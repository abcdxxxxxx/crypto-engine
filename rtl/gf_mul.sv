module gf_mul(
    input  logic [7:0] a,
    input  logic [7:0] b,
    output logic [7:0] result
);
    // GF(2^8) multiplication
    // Irreducible polynomial: x^8+x^4+x^3+x+1 = 0x11B
    logic [7:0] t [0:7];

    always_comb begin
        t[0] = a;
        t[1] = {a[6:0],1'b0} ^ (a[7] ? 8'h1b : 8'h00);
        t[2] = {t[1][6:0],1'b0} ^ (t[1][7] ? 8'h1b : 8'h00);
        t[3] = {t[2][6:0],1'b0} ^ (t[2][7] ? 8'h1b : 8'h00);
        t[4] = {t[3][6:0],1'b0} ^ (t[3][7] ? 8'h1b : 8'h00);
        t[5] = {t[4][6:0],1'b0} ^ (t[4][7] ? 8'h1b : 8'h00);
        t[6] = {t[5][6:0],1'b0} ^ (t[5][7] ? 8'h1b : 8'h00);
        t[7] = {t[6][6:0],1'b0} ^ (t[6][7] ? 8'h1b : 8'h00);

        result = (b[0] ? t[0] : 8'h00) ^
                 (b[1] ? t[1] : 8'h00) ^
                 (b[2] ? t[2] : 8'h00) ^
                 (b[3] ? t[3] : 8'h00) ^
                 (b[4] ? t[4] : 8'h00) ^
                 (b[5] ? t[5] : 8'h00) ^
                 (b[6] ? t[6] : 8'h00) ^
                 (b[7] ? t[7] : 8'h00);
    end
endmodule
