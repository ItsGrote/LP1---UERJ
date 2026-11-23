#include <stdio.h>

int main(void){

int limite_superior, soma;
soma = 0;

scanf("%d", &limite_superior);

for(int i = 1; i <= limite_superior; i++){
	soma += (i*i);	
}

printf("%d\n", soma);
return 0;
}
