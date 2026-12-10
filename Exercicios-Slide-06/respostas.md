## Questoes Slide 06

Disciplina: Linguagem de Programacao I - UERJ

## Questao 01

```c
#include<stdio.h>

void preenche(int* xs, int n){
    for(int i = 0; i < n; i++){
        scanf("%d", (xs + i));
    }
}

float media(int* xs, int n){
    float soma = 0.0;

    for(int i = 0; i < n; i++){
        soma += *(xs + i);
    }

    return soma/n;
}

int main(){

    int vec[100];
    int n;

    scanf("%d", &n);

    preenche(vec, n);

    printf("%.1f\n", media(vec, n));

    return 0;
}
```

## Questao 02

```c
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
```