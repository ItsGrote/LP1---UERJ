#include<stdio.h>

int main(void){

int num_1, num_2, aux;

scanf("%d %d", &num_1, &num_2);

if(num_1 > num_2){
	aux = num_1;
	num_1 = num_2;
	num_2 = aux;
}

for(int i = num_1 + 1; i < num_2; i++ ){
	printf("%d\n", i);
}

return 0;
}
