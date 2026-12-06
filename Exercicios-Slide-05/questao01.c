#include<stdio.h>

int main(void){
    int a, b;

    scanf("%d %d", &a, &b);

    printf("a: %d b: %d\n", a, b);

    int* p_maior;

    if(a > b){
        p_maior = &a;
    }else{
        p_maior = &b;
    }

    *p_maior -= 50;

    printf("a: %d b: %d\n", a, b);
    return 0;
}