module aes_top(
    input  logic         clk,
    input  logic         reset,
    input  logic         start,
    input  logic [127:0] plaintext,
    input  logic [127:0] key,
    output logic [127:0] ciphertext,
    output logic         done
);
    logic [127:0] round_keys [0:10];

    key_schedule ks_inst(
        .key(key),
        .round_keys(round_keys)
    );

    typedef enum logic [1:0] {IDLE=2'b00, ROUND=2'b01} state_t;
    state_t state;
    logic [3:0] round_cnt;
    logic [127:0] current_state;
    logic round_start, round_done, last_round;
    logic [127:0] round_out;

    assign last_round = (round_cnt == 4'd9);

    aes_round round_inst(
        .clk(clk), .reset(reset),
        .start(round_start),
        .last_round(last_round),
        .state_in(current_state),
        .round_key(round_keys[round_cnt+1]),
        .state_out(round_out),
        .done(round_done)
    );

    always_ff @(posedge clk) begin
        if (reset) begin
            state <= IDLE; round_cnt <= 0;
            current_state <= 0; round_start <= 0;
            done <= 0; ciphertext <= 0;
        end else begin
            round_start <= 0; done <= 0;
            case (state)
                IDLE: if (start) begin
                    current_state <= plaintext ^ round_keys[0];
                    round_cnt <= 0;
                    state <= ROUND;
                    round_start <= 1;
                end
                ROUND: if (round_done) begin
                    current_state <= round_out;
                    if (round_cnt == 9) begin
                        ciphertext <= round_out;
                        done <= 1; state <= IDLE;
                    end else begin
                        round_cnt <= round_cnt + 1;
                        round_start <= 1;
                    end
                end
                default: state <= IDLE;
            endcase
        end
    end
endmodule
