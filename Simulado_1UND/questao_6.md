Questão 6. Escopo de Bloco e Comandos de Desvio (break e continue) (Cap. 3)

a) O compilador emitirá um erro na instrução printf porque a variável soma foi declarada dentro do escopo do laço for. Ao tentar acessá-la fora do bloco, a variável não existe mais na memória.

b) As iterações $i = 1, 2, 3, 4$ são executadas somando seus quadrados. Quando $i = 5$, o comando continue pula a soma e vai para a próxima iteração. Iterações $i = 6, 7$ executam a soma. Quando $i = 8$, o comando break aborta o laço imediatamente.

c) Código corrigido e Resultado:

#include <stdio.h>
#include <stdlib.h>

int main() {
    int i;
    int soma = 0;

    for (i = 1; i <= 10; i++) {
        if (i == 5) continue;
        if (i == 8) break;
        soma += i * i;
    }
    printf("Soma final = %d\n", soma);
    return 0;
}