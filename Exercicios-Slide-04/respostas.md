## Questoes Slides 04

Disciplina: Linguagem de Programacao I - UERJ

## Questao 01

```c
#include<stdio.h>

int eh_primo(int n){
if(n <= 1){
return 0;
}
for(int i = 2; i*i  <= n; i++){
	if(n % i == 0){
		return 0;
	}
}

return 1;
}


int main(void){

int n;
scanf("%d", &n);

if(eh_primo(n)){
	printf("Primo\n");
} else {
	printf("Nao primo\n");
}



return 0;
}
```


## Questao 02

```c
#include<stdio.h>

int eh_primo(int n){
if(n <= 1){
return 0;
}
for(int i = 2; i*i  <= n; i++){
	if(n % i == 0){
		return 0;
	}
}

return 1;
}


int main(void){

int max;
scanf("%d", &max);

for(int i = 1; i <= max; i++){
	if(eh_primo(i)){printf("%d ", i);}
}
printf("\n");
return 0;
}
```