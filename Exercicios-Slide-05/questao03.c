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