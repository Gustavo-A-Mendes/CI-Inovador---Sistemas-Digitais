module ula (
    input   logic unsigned  [7:0]   A,  // Primeiro operando
    input   logic unsigned  [7:0]   B,  // Segundo operando
    input   logic                   M,  // Modo: 1 = lógico; 0 = aritmético
    input   logic           [2:0]   S,  // Seleção de operação
    output  logic           [7:0]   F   // Resultado
);
    
    typedef enum logic [2:0] { 
        OP_0    =   3'd0,
        OP_1    =   3'd1,
        OP_2    =   3'd2,
        OP_3    =   3'd3,
        OP_4    =   3'd4,
        OP_5    =   3'd5,
        OP_6    =   3'd6,
        OP_7    =   3'd7
    } ula_op_t;
    
    always_comb begin
        F = 8'd0;
        case(ula_op_t'(S))
            OP_0: begin
                if (M)    F = ( ~A );             // (M=1) -> not(A);
                else        F = ( A + B );        // (M=0) -> A + B
            end  
            OP_1: begin
                if (M)    F = ( ~(A | B) );     // (M=1) -> not(A or B);
                else        F = ( A - B );        // (M=0) -> A - B
            end  
            OP_2: begin
                if (M)    F = ( ~(A & B) );     // (M=1) -> not(A and B);
                else        F = ( A * B );        // (M=0) -> A * B
            end  
            OP_3: begin
                if (M)    F = ( ~(A ^ B) );     // (M=1) -> not(A xor B);
                else begin                              // (M=0) -> A / B
                    if (B == 8'd0)    // Tratativa para divisão por ZERO
                        F = 8'hFF;
                    else
                        F = ( A / B );
                end       
            end  
            OP_4: begin
                if (M)    F = ( A & B );        // (M=1) -> (A and B);
                else        F = ( A - 8'd1 );          // (M=0) -> A - 1
            end  
            OP_5: begin
                if (M)    F = ( A | B );        // (M=1) -> (A or B);
                else        F = ( B - 8'd1 );          // (M=0) -> B - 1
            end  
            OP_6: begin
                if (M)    F = ( A ^ B );        // (M=1) -> (A xor B);
                else        F = ( A + ~B );       // (M=0) -> A + not(B)
            end  
            OP_7: begin
                if (M)    F = ( ~B );             // (M=1) -> not(B);
                else        F = ( ~A + B );       // (M=0) -> not(A) + B
            end  
        endcase
    end
endmodule
