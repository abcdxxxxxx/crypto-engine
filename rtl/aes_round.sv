module aes_round(
    input  logic        clk,
    input  logic        reset,
    input  logic        start,
    input  logic        last_round,
    input  logic [127:0] state_in,
    input  logic [127:0] round_key,
    output logic [127:0] state_out,
    output logic         done
);

    // State as 4x4 bytes
    logic [7:0] s [0:3][0:3];
    logic [7:0] sb[0:3][0:3]; // after SubBytes
    logic [7:0] sr[0:3][0:3]; // after ShiftRows
    logic [7:0] mc[0:3][0:3]; // after MixColumns
    logic [7:0] rk[0:3][0:3]; // round key

    // Unpack state
    genvar r, c;
    generate
        for (r = 0; r < 4; r++) begin
            for (c = 0; c < 4; c++) begin
                assign s[r][c] = state_in[127-(r+4*c)*8 -: 8];
                assign rk[r][c] = round_key[127-(r+4*c)*8 -: 8];
            end
        end
    endgenerate

    // SubBytes — 16 parallel S-boxes
    generate
        for (r = 0; r < 4; r++) begin
            for (c = 0; c < 4; c++) begin
                sbox sbox_inst(
                    .in(s[r][c]),
                    .out(sb[r][c])
                );
            end
        end
    endgenerate

    // ShiftRows
    always_comb begin
        sr[0] = sb[0];
        sr[1] = '{sb[1][1], sb[1][2], sb[1][3], sb[1][0]};
        sr[2] = '{sb[2][2], sb[2][3], sb[2][0], sb[2][1]};
        sr[3] = '{sb[3][3], sb[3][0], sb[3][1], sb[3][2]};
    end

    // MixColumns (skip for last round)
    logic [7:0] xtime [0:3][0:3];
    generate
        for (r = 0; r < 4; r++) begin
            for (c = 0; c < 4; c++) begin
                assign xtime[r][c] = {sr[r][c][6:0],1'b0} ^
                                     (sr[r][c][7] ? 8'h1b : 8'h00);
            end
        end
    endgenerate

    always_comb begin
        for (int col = 0; col < 4; col++) begin
            mc[0][col] = xtime[0][col] ^ (xtime[1][col]^sr[1][col]) ^
                         sr[2][col] ^ sr[3][col];
            mc[1][col] = sr[0][col] ^ xtime[1][col] ^
                         (xtime[2][col]^sr[2][col]) ^ sr[3][col];
            mc[2][col] = sr[0][col] ^ sr[1][col] ^
                         xtime[2][col] ^ (xtime[3][col]^sr[3][col]);
            mc[3][col] = (xtime[0][col]^sr[0][col]) ^ sr[1][col] ^
                         sr[2][col] ^ xtime[3][col];
        end
    end

    // AddRoundKey + output
    logic [7:0] ark[0:3][0:3];
    always_comb begin
        for (int row = 0; row < 4; row++) begin
            for (int col = 0; col < 4; col++) begin
                ark[row][col] = (last_round ? sr[row][col] : mc[row][col])
                                ^ rk[row][col];
            end
        end
    end

    // Pack output
    always_ff @(posedge clk) begin
        if (reset) begin
            state_out <= 128'h0;
            done      <= 1'b0;
        end else if (start) begin
            for (int row = 0; row < 4; row++)
                for (int col = 0; col < 4; col++)
                    state_out[127-(row+4*col)*8 -: 8] <= ark[row][col];
            done <= 1'b1;
        end else begin
            done <= 1'b0;
        end
    end
endmodule
