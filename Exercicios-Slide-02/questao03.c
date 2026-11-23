#include <stdio.h>

int main(void){
float limite, cotacao, valor_em_dolar, valor_em_real;
cotacao = 3.17;
limite = 1000.00;

scanf("%f", &valor_em_dolar);

valor_em_real = valor_em_dolar * cotacao;



if(valor_em_real <= limite){
printf("BOM NEGOCIO\n");
} 

return 0;
}
