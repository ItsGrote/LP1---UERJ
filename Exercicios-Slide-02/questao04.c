#include <stdio.h>

int main(void){
float limite_superior, limite_inferior, conversao, velocidade_atual, velocidade_atual_em_kph;

conversao = 1.6; //unidade: km/milha
limite_superior = 100.0; //km/h
limite_inferior = 80.0; //km/h

scanf("%f", &velocidade_atual);

velocidade_atual_em_kph = velocidade_atual * conversao;

if(velocidade_atual_em_kph > limite_superior){
	printf("DESACELERE\n");
	
} else if(velocidade_atual_em_kph < limite_inferior){
	printf("ACELERE\n");
	
} else {
	printf("MANTENHA\n");
}

return 0;
}
