#include<stdio.h>

void troca(int* p1, int* p2){
    int aux = *p2;
    *p2 = *p1;

    *p1 = aux ;

}

int main(void){

    int x = 10, y = 20;

    printf("x antes: %d\n", x);
    printf("y antes: %d\n", y);

    troca(&x, &y);

    printf("x depois: %d\n", x);
    printf("y depois: %d\n", y);

    return 0;
}