#include <stdio.h>

int main(void){

float num_1, num_2;

scanf("%f %f", &num_1, &num_2);

if(num_1 > num_2){
	printf("%f\n", num_1);
} else {
	printf("%f\n", num_2);
}

return 0;
}
