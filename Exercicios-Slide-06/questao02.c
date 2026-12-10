#include<stdio.h>

int main(){

    int vet[5];

    for(int i = 0; i < 5; i++){
        scanf("%d", (vet + i));
    }

    printf("|");
    for(int i = 0; i < 5; i++){
        printf(" %d |", *(vet+i));
    }
    printf("\n");

    int idx; 

    scanf("%d", &idx);

    *(vet + idx) = *(vet + 4);
    *(vet + 4) = 0;
    printf("|");
    for(int i = 0; i < 5; i++){
        printf(" %d |", *(vet+i));
    }
    printf("\n");
    return 0;
}