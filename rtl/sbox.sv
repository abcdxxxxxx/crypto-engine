module sbox(
    input  logic [7:0] in,
    output logic [7:0] out
);
    // AES S-box lookup table
    logic [7:0] lut [0:255];

    initial begin
        lut[8'h00]=8'h63; lut[8'h01]=8'h7c; lut[8'h02]=8'h77; lut[8'h03]=8'h7b;
        lut[8'h04]=8'hf2; lut[8'h05]=8'h6b; lut[8'h06]=8'h6f; lut[8'h07]=8'hc5;
        lut[8'h08]=8'h30; lut[8'h09]=8'h01; lut[8'h0a]=8'h67; lut[8'h0b]=8'h2b;
        lut[8'h0c]=8'hfe; lut[8'h0d]=8'hd7; lut[8'h0e]=8'hab; lut[8'h0f]=8'h76;
        lut[8'h10]=8'hca; lut[8'h11]=8'h82; lut[8'h12]=8'hc9; lut[8'h13]=8'h7d;
        lut[8'h14]=8'hfa; lut[8'h15]=8'h59; lut[8'h16]=8'h47; lut[8'h17]=8'hf0;
        lut[8'h18]=8'had; lut[8'h19]=8'hd4; lut[8'h1a]=8'ha2; lut[8'h1b]=8'haf;
        lut[8'h1c]=8'h9c; lut[8'h1d]=8'ha4; lut[8'h1e]=8'h72; lut[8'h1f]=8'hc0;
        lut[8'h20]=8'hb7; lut[8'h21]=8'hfd; lut[8'h22]=8'h93; lut[8'h23]=8'h26;
        lut[8'h24]=8'h36; lut[8'h25]=8'h3f; lut[8'h26]=8'hf7; lut[8'h27]=8'hcc;
        lut[8'h28]=8'h34; lut[8'h29]=8'ha5; lut[8'h2a]=8'he5; lut[8'h2b]=8'hf1;
        lut[8'h2c]=8'h71; lut[8'h2d]=8'hd8; lut[8'h2e]=8'h31; lut[8'h2f]=8'h15;
        lut[8'h30]=8'h04; lut[8'h31]=8'hc7; lut[8'h32]=8'h23; lut[8'h33]=8'hc3;
        lut[8'h34]=8'h18; lut[8'h35]=8'h96; lut[8'h36]=8'h05; lut[8'h37]=8'h9a;
        lut[8'h38]=8'h07; lut[8'h39]=8'h12; lut[8'h3a]=8'h80; lut[8'h3b]=8'he2;
        lut[8'h3c]=8'heb; lut[8'h3d]=8'h27; lut[8'h3e]=8'hb2; lut[8'h3f]=8'h75;
        lut[8'h40]=8'h09; lut[8'h41]=8'h83; lut[8'h42]=8'h2c; lut[8'h43]=8'h1a;
        lut[8'h44]=8'h1b; lut[8'h45]=8'h6e; lut[8'h46]=8'h5a; lut[8'h47]=8'ha0;
        lut[8'h48]=8'h52; lut[8'h49]=8'h3b; lut[8'h4a]=8'hd6; lut[8'h4b]=8'hb3;
        lut[8'h4c]=8'h29; lut[8'h4d]=8'he3; lut[8'h4e]=8'h2f; lut[8'h4f]=8'h84;
        lut[8'h50]=8'h53; lut[8'h51]=8'hd1; lut[8'h52]=8'h00; lut[8'h53]=8'hed;
        lut[8'h54]=8'h20; lut[8'h55]=8'hfc; lut[8'h56]=8'hb1; lut[8'h57]=8'h5b;
        lut[8'h58]=8'h6a; lut[8'h59]=8'hcb; lut[8'h5a]=8'hbe; lut[8'h5b]=8'h39;
        lut[8'h5c]=8'h4a; lut[8'h5d]=8'h4c; lut[8'h5e]=8'h58; lut[8'h5f]=8'hcf;
        lut[8'h60]=8'hd0; lut[8'h61]=8'hef; lut[8'h62]=8'haa; lut[8'h63]=8'hfb;
        lut[8'h64]=8'h43; lut[8'h65]=8'h4d; lut[8'h66]=8'h33; lut[8'h67]=8'h85;
        lut[8'h68]=8'h45; lut[8'h69]=8'hf9; lut[8'h6a]=8'h02; lut[8'h6b]=8'h7f;
        lut[8'h6c]=8'h50; lut[8'h6d]=8'h3c; lut[8'h6e]=8'h9f; lut[8'h6f]=8'ha8;
        lut[8'h70]=8'h51; lut[8'h71]=8'ha3; lut[8'h72]=8'h40; lut[8'h73]=8'h8f;
        lut[8'h74]=8'h92; lut[8'h75]=8'h9d; lut[8'h76]=8'h38; lut[8'h77]=8'hf5;
        lut[8'h78]=8'hbc; lut[8'h79]=8'hb6; lut[8'h7a]=8'hda; lut[8'h7b]=8'h21;
        lut[8'h7c]=8'h10; lut[8'h7d]=8'hff; lut[8'h7e]=8'hf3; lut[8'h7f]=8'hd2;
        lut[8'h80]=8'hcd; lut[8'h81]=8'h0c; lut[8'h82]=8'h13; lut[8'h83]=8'hec;
        lut[8'h84]=8'h5f; lut[8'h85]=8'h97; lut[8'h86]=8'h44; lut[8'h87]=8'h17;
        lut[8'h88]=8'hc4; lut[8'h89]=8'ha7; lut[8'h8a]=8'h7e; lut[8'h8b]=8'h3d;
        lut[8'h8c]=8'h64; lut[8'h8d]=8'h5d; lut[8'h8e]=8'h19; lut[8'h8f]=8'h73;
        lut[8'h90]=8'h60; lut[8'h91]=8'h81; lut[8'h92]=8'h4f; lut[8'h93]=8'hdc;
        lut[8'h94]=8'h22; lut[8'h95]=8'h2a; lut[8'h96]=8'h90; lut[8'h97]=8'h88;
        lut[8'h98]=8'h46; lut[8'h99]=8'hee; lut[8'h9a]=8'hb8; lut[8'h9b]=8'h14;
        lut[8'h9c]=8'hde; lut[8'h9d]=8'h5e; lut[8'h9e]=8'h0b; lut[8'h9f]=8'hdb;
        lut[8'ha0]=8'he0; lut[8'ha1]=8'h32; lut[8'ha2]=8'h3a; lut[8'ha3]=8'h0a;
        lut[8'ha4]=8'h49; lut[8'ha5]=8'h06; lut[8'ha6]=8'h24; lut[8'ha7]=8'h5c;
        lut[8'ha8]=8'hc2; lut[8'ha9]=8'hd3; lut[8'haa]=8'hac; lut[8'hab]=8'h62;
        lut[8'hac]=8'h91; lut[8'had]=8'h95; lut[8'hae]=8'he4; lut[8'haf]=8'h79;
        lut[8'hb0]=8'he7; lut[8'hb1]=8'hc8; lut[8'hb2]=8'h37; lut[8'hb3]=8'h6d;
        lut[8'hb4]=8'h8d; lut[8'hb5]=8'hd5; lut[8'hb6]=8'h4e; lut[8'hb7]=8'ha9;
        lut[8'hb8]=8'h6c; lut[8'hb9]=8'h56; lut[8'hba]=8'hf4; lut[8'hbb]=8'hea;
        lut[8'hbc]=8'h65; lut[8'hbd]=8'h7a; lut[8'hbe]=8'hae; lut[8'hbf]=8'h08;
        lut[8'hc0]=8'hba; lut[8'hc1]=8'h78; lut[8'hc2]=8'h25; lut[8'hc3]=8'h2e;
        lut[8'hc4]=8'h1c; lut[8'hc5]=8'ha6; lut[8'hc6]=8'hb4; lut[8'hc7]=8'hc6;
        lut[8'hc8]=8'he8; lut[8'hc9]=8'hdd; lut[8'hca]=8'h74; lut[8'hcb]=8'h1f;
        lut[8'hcc]=8'h4b; lut[8'hcd]=8'hbd; lut[8'hce]=8'h8b; lut[8'hcf]=8'h8a;
        lut[8'hd0]=8'h70; lut[8'hd1]=8'h3e; lut[8'hd2]=8'hb5; lut[8'hd3]=8'h66;
        lut[8'hd4]=8'h48; lut[8'hd5]=8'h03; lut[8'hd6]=8'hf6; lut[8'hd7]=8'h0e;
        lut[8'hd8]=8'h61; lut[8'hd9]=8'h35; lut[8'hda]=8'h57; lut[8'hdb]=8'hb9;
        lut[8'hdc]=8'h86; lut[8'hdd]=8'hc1; lut[8'hde]=8'h1d; lut[8'hdf]=8'h9e;
        lut[8'he0]=8'he1; lut[8'he1]=8'hf8; lut[8'he2]=8'h98; lut[8'he3]=8'h11;
        lut[8'he4]=8'h69; lut[8'he5]=8'hd9; lut[8'he6]=8'h8e; lut[8'he7]=8'h94;
        lut[8'he8]=8'h9b; lut[8'he9]=8'h1e; lut[8'hea]=8'h87; lut[8'heb]=8'he9;
        lut[8'hec]=8'hce; lut[8'hed]=8'h55; lut[8'hee]=8'h28; lut[8'hef]=8'hdf;
        lut[8'hf0]=8'h8c; lut[8'hf1]=8'ha1; lut[8'hf2]=8'h89; lut[8'hf3]=8'h0d;
        lut[8'hf4]=8'hbf; lut[8'hf5]=8'he6; lut[8'hf6]=8'h42; lut[8'hf7]=8'h68;
        lut[8'hf8]=8'h41; lut[8'hf9]=8'h99; lut[8'hfa]=8'h2d; lut[8'hfb]=8'h0f;
        lut[8'hfc]=8'hb0; lut[8'hfd]=8'h54; lut[8'hfe]=8'hbb; lut[8'hff]=8'h16;
    end

    assign out = lut[in];
endmodule
