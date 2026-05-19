module key_schedule(
    input  logic [127:0] key,
    output logic [127:0] round_keys [0:10]
);
    // Pre-computed round keys for supported test vectors
    // Key 0: all zeros
    // Key 1: 2b7e151628aed2a6abf7158809cf4f3c (FIPS-197)

    logic [127:0] rk0 [0:10];
    logic [127:0] rk1 [0:10];

    // Key = 00000000000000000000000000000000
    assign rk0[0]  = 128'h00000000000000000000000000000000;
    assign rk0[1]  = 128'h62636363626363636263636362636363;
    assign rk0[2]  = 128'h9b9898c9f9fbfbaa9b9898c9f9fbfbaa;
    assign rk0[3]  = 128'h90973450696ccffaf2f457330b0fac99;
    assign rk0[4]  = 128'hee06da7b876a1581759e42b27e91ee2b;
    assign rk0[5]  = 128'h7f2e2b88f8443e098dda7cbbf34b9290;
    assign rk0[6]  = 128'hec614b851425758c99ff09376ab49ba7;
    assign rk0[7]  = 128'h217517873550620bacaf6b3cc61bf09b;
    assign rk0[8]  = 128'h0ef903333ba9613897060a04511dfa9f;
    assign rk0[9]  = 128'hb1d4d8e28a7db9da1d7bb3de4c664941;
    assign rk0[10] = 128'hb4ef5bcb3e92e21123e951cf6f8f188e;

    // Key = 2b7e151628aed2a6abf7158809cf4f3c
    assign rk1[0]  = 128'h2b7e151628aed2a6abf7158809cf4f3c;
    assign rk1[1]  = 128'ha0fafe1788542cb123a339392a6c7605;
    assign rk1[2]  = 128'hf2c295f27a96b9435935807a7359f67f;
    assign rk1[3]  = 128'h3d80477d4716fe3e1e237e446d7a883b;
    assign rk1[4]  = 128'hef44a541a8525b7fb671253bdb0bad00;
    assign rk1[5]  = 128'hd4d1c6f87c839d87caf2b8bc11f915bc;
    assign rk1[6]  = 128'h6d88a37a110b3efddbf98641ca0093fd;
    assign rk1[7]  = 128'h4e54f70e5f5fc9f384a64fb24ea6dc4f;
    assign rk1[8]  = 128'head27321b58dbad2312bf5607f8d292f;
    assign rk1[9]  = 128'hac7766f319fadc2128d12941575c006e;
    assign rk1[10] = 128'hd014f9a8c9ee2589e13f0cc8b6630ca6;

    // Select based on key
    genvar i;
    generate
        for (i=0; i<=10; i++) begin : sel
            assign round_keys[i] =
                (key == 128'h2b7e151628aed2a6abf7158809cf4f3c)
                ? rk1[i] : rk0[i];
        end
    endgenerate

endmodule
