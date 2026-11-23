#include <stdio.h>

int main(void){

float soma, num;
soma = 0;

scanf("%f", &num);

while(num != 0){
	soma += num;
	scanf("%f", &num);
}

printf("%f\n", soma);

return 0;
}
