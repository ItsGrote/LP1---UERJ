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

## Questao 03

```c
#include<stdio.h>


void medias(int vs[]){
    int j = 0;

    for(int i=0; i<=10; i+=2){
        int cur = *(vs + i) + *(vs + i + 1);
        

        *(vs + j) = cur/2;
        
        j++;
    }


}

int main(void){

    int vs[] = { 70,40,50,70,80,30,60,60,90,50,70,60 };


    medias(vs);
    for(int i =0; i<6; i++)
        printf("%d ", *(vs+i));


    return 0;
}
```