Questão 06. Laço Sem Corpo e Incremento Pós-fixado — Analise o trecho de código abaixo
que utiliza um laço de repetição com corpo vazio:
int x = 0;
while (x++ < 5);
printf("Valor final de x = %d\n", x);
a) Qual é o valor final da variável x que será impresso pela instrução printf?
R: Valor final de X = 6


b) Explique passo a passo a sequência de incrementos e comparações lógicas que ocorrem
durante a execução do teste 'x++ < 5'.
R: Ele primeiro faz a execução da comparação de se x é menor que 5. Depois incrementa a variável (post incrementer) e isso se repete até alcançar 6, que seria menor que 5.

c) Reescreva esse código de forma explícita e clara (sem corpo vazio), mantendo exatamente o
mesmo resultado final de x.
R: 
int x = 0;

while(x < 6)
{
    x++;
}

printf("Valor final de x = %d\n", x);