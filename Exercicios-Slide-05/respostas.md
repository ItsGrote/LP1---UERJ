## Questoes Slide 05

Disciplina: Linguagem de Programacao I - UERJ

## Questao 01

```c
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
```

## Questao 02

```c
#include<stdio.h>

void compra(int* conta, int valor){
    *conta -= valor;
}

int main(void){


    int minha_conta1, minha_conta2;

    printf("Saldo conta 1: ");
    scanf("%d", &minha_conta1);

    printf("Saldo conta 2: ");
    scanf("%d", &minha_conta2);

    int* p_maior;

    if(minha_conta1 > minha_conta2){
        p_maior = &minha_conta1;
    } else {
        p_maior = &minha_conta2;
    }

    compra(p_maior, 500);

    printf("Saldo conta 1: %d\n", minha_conta1);
    printf("Saldo conta 2: %d\n", minha_conta2);

    return 0;
}
```

## Questao 03 

```c
#include<stdio.h>

void compra(int* conta, int valor){
    *conta -= valor;
}

int main(void){


    int minha_conta1, minha_conta2;

    int compras[] = {100, 50, 80, 30, 20};

    printf("Saldo conta 1: ");
    scanf("%d", &minha_conta1);

    printf("Saldo conta 2: ");
    scanf("%d", &minha_conta2);

    int* p_maior;

    for(int i = 0; i < 5; i++){
        if(minha_conta1 > minha_conta2){
            p_maior = &minha_conta1;
        } else {
            p_maior = &minha_conta2;
        }

        compra(p_maior, compras[i]);
    }

    

    printf("Saldo conta 1: %d\n", minha_conta1);
    printf("Saldo conta 2: %d\n", minha_conta2);

    return 0;
}
```

## Questao 04

```c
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

```