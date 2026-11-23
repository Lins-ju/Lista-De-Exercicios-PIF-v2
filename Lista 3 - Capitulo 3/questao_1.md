Questão 01. Diferenças Fundamentais e Tempo de Avaliação de Laços — A linguagem C
disponibiliza três estruturas de controle para execução iterativa de código: for, while e do-while.
Analise o funcionamento dessas estruturas e responda:
a) Qual é a diferença essencial entre as estruturas while e do-while em relação ao número
mínimo de execuções do bloco de código e ao momento em que a condição de teste é
avaliada?
R: "While" é avaliado em cima. Ou seja, se a condição é alcançada, o mesmo não rodará mais. O "do while" checa no final, depois de rodar o código. Ou seja, ele roda mais uma vez comparado ao "while" quando a condição é alcançada. portanto, o número mínimo para o "while" rodar é 0, enquanto o "do while" é 1.

b) Em que situações de programação cada uma das três estruturas (for, while e do-while) se
apresenta como a escolha mais elegante, legível e adequada?
R:
1. "For" é apropriado quando: 
- Quando o número de repetições é previsível.
- Quando você quer controlar os passos do loop através do índice.

2. "While" é apropriado quando:
- Quando o número de repetições é indeterminado.

3. "Do While" é apropriado quando:
- Quando você precisa rodar o laço ao menos uma vez.


c) Análise de código: O trecho 'while (condicao);' (com ponto-e-vírgula ao final) é um erro de
compilação ou um erro de lógica? Explique detalhadamente o que ocorre durante a execução
se condicao for verdadeira.
R: Erro lógico. Não acarreta em erro sintático, mas pode trazer bugs e travar sua aplicação de forma inesperada. O trecho de código no texto pode rodar interminavelmente sem nenhum trecho de código dentro de si mesmo. Ou seja, não há tratamento para parar o loop de forma segura.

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