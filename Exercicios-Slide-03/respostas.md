# Questões — Slide 03
Disciplina: Linguagem de Programação I — UERJ

## Questão 01

1) Um tipo de dado é a **natureza** ou **classificação** do dado.

2) Os tipos de dados servem para recusar operações inválidas,
documentar o código, especificar o tamanho da variável com a
qual vamos trabalhar e melhorar o desempenho.

## Questão 02

Considere o código:

```c
#include <stdio.h>
void main (void) {
    printf("Soma = %d\n", 100-"10");
}
```

1) O esperado é que apareça uma mensagem de erro. Isso porque
a linguagem C é uma linguagem de programação de tipagem
estática e, sendo assim, não permite operações com tipos
incompatíveis.

2) Os tipos envolvidos na subtração são:

- Inteiro: `100`;
- String/caractere: `"10"`.

3) Mensagem de erro na compilação:

```
invalid operands to binary - (have 'int' and 'char *')
```

Essa mensagem de erro diz que o operador `-` (subtração)
possui operandos inválidos, ou seja, os elementos que
escolhemos para subtrair possuem tipos incompatíveis.

Dentro dos parênteses, a mensagem de erro especifica os
tipos envolvidos.

## Questão 03

1) Código em C que imprime o número de temperaturas acima
da média:

```c
#include<stdio.h>

int main(void){

    int num_temp = 50;
    int temp[num_temp];

    int soma = 0;

    for(int i = 0; i < num_temp; i++){
        scanf("%d", &temp[i]);
        soma += temp[i];
    }

    float media = soma / (float) num_temp;

    int ans = 0;

    for(int i = 0; i < num_temp; i++){
        if(temp[i] > media){
            ans++;
        }
    }

    printf("%d\n", ans);

    return 0;
}
```

2) Como nos é pedido para utilizar o tamanho mais econômico
possível, vamos observar os limites fornecidos para as
temperaturas.

Veja que as temperaturas estão entre $-100$ e $100$, o que
pode ser facilmente representado em 1 byte, tamanho
que o tipo `char` nos garante.

Portanto, o código modificado fica:

```c
#include<stdio.h>

int main(void){

    int num_temp = 50;
    signed char temp[num_temp];

    int soma = 0;

    for(int i = 0; i < num_temp; i++){
        scanf("%hhd", &temp[i]);
        soma += temp[i];
    }

    float media = soma / (float) num_temp;

    int ans = 0;

    for(int i = 0; i < num_temp; i++){
        if(temp[i] > media){
            ans++;
        }
    }

    printf("%d\n", ans);

    return 0;
}
```

## Questão 04

1) A diferença entre **tipagem estática** e **tipagem dinâmica**
está no momento em que os tipos são verificados.

Em linguagens de tipagem estática, os tipos são verificados
antes da execução (em C, pelo compilador). Já em linguagens
de tipagem dinâmica, os tipos vêm dos valores atribuídos
às variáveis e são verificados em tempo de execução.

2) Linguagem que utiliza **tipagem estática**: Java.

Linguagem que utiliza **tipagem dinâmica**: Ruby.

3) A tipagem estática é, tipicamente, mais rápida que a
tipagem dinâmica, pois a verificação dos tipos e das operações
é feita previamente, diminuindo o tempo de execução.

**Exemplo:**

```c
int a = 33;
int b = 34;
int c = a + b;
```

Em C, por exemplo, o compilador já sabe que $a$ e $b$ são
inteiros, então sabe que a operação $a+b$ será válida.

```python
a = 33
b = 34
c = a + b
```

Em Python, por exemplo, o programa deve, durante a execução,
buscar os valores atribuídos a $a$ e $b$ e verificar se
seus tipos são compatíveis para realizar a operação $a+b$.