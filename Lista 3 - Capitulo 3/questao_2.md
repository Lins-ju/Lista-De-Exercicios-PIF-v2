Questão 02. Escopo e Tempo de Vida de Variáveis de Bloco — Um estudante escreveu o
programa abaixo com o intuito de calcular a soma dos quadrados dos números inteiros de 1 a 9,
mas encontrou falhas durante a compilação e execução:
#include <stdio.h>

Cesar School | Programação Imperativa e Funcional | Página 2

#include <stdlib.h>
int main() {
int i;
for (i = 1; i < 10; i++) {
int soma = 0;
soma += i * i;
}
printf("Soma final = %d\n", soma);
system("PAUSE");
return 0;
}

a) Por que o compilador emitirá um erro de sintaxe/declaração na instrução printf final?
R: Por que soma foi definido no escopo do laço for. O resto da função não possui acesso a esse valor que já teria sido descartado pelo programa.

b) Mesmo que a instrução printf fosse movida para dentro do bloco do laço for, por que o
valor impresso para soma estaria conceitualmente incorreto a cada iteração?
R: soma está sempre recebendo 0. Existe um erro lógico aí pois soma não está funcionando como um acumulador, em vez disso apenas guarda (ao final do loop) o resultado de i * i e logo depois no próximo loop, é definido como 0.

c) Apresente o código corrigido e explique o conceito de visibilidade, escopo de bloco e tempo
de vida de variáveis na linguagem C.

Código corrigido:

#include <stdio.h>

Cesar School | Programação Imperativa e Funcional | Página 2

#include <stdlib.h>
int main() {
int i;
int soma = 0;
for (i = 1; i < 10; i++) {
    soma += i * i;
}

printf("Soma final = %d\n", soma);
system("PAUSE");
return 0;
}