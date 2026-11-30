# Simulado — respostas de múltipla escolha

## Questão 01 — alternativa b

O `else` pertence ao `if` sem `else` mais próximo: `if (b > 5)`. Como `a > 5` é verdadeiro e `b > 5` é falso, são exibidos `Y` e depois `Z`, cada um em sua linha.

## Questão 02 — alternativa c

O `switch` entra no `case 2`, soma 2 e continua no `case 3` por não haver `break` entre eles. Soma mais 3 e encontra o `break`. Assim, `t` vale 5.

## Questão 05 — alternativa d

Em C, os argumentos são passados por valor. A função troca apenas as cópias locais `a` e `b`; as variáveis `x` e `y` continuam valendo 3 e 7. A saída é `3 7`.

## Questão 06 — alternativa a

`f(4) = 4 + f(3) = 4 + 3 + f(2) = 4 + 3 + 2 + f(1) = 4 + 3 + 2 + 1 = 10`.

## Questão 10 — alternativa c

Os índices começam em zero: `m[0][2]` é 3, `m[1][1]` é 5 e `m[2][0]` é 7. A soma é 15.

## Questão 11 — alternativa b, com ressalva

Após a concatenação, a string é `PROVA2026` e possui 9 caracteres. O terminador nulo ocupa espaço no vetor, mas não é contado por `strlen()`. A saída pretendida é `9 PROVA2026`.

O trecho do enunciado usa `%d` com `strlen`, que retorna `size_t`; em C, isso não corresponde ao tipo esperado por `%d` e pode causar comportamento indefinido. A forma correta é `printf("%zu %s\n", strlen(s), s);`, com `#include <stdio.h>` e `#include <string.h>`.

## Questão 16 — alternativa c

`b = a` copia os valores da estrutura. Depois, `b.x = 9` modifica apenas a cópia; `a.x` continua 1. A saída é `1 9`.

## Questão 17 — alternativa d, no ambiente usual indicado

Os membros de uma `union` compartilham memória. O maior membro ocupa 8 bytes, então no ambiente usual com o alinhamento correspondente a união ocupa 8 bytes. Em geral, o padrão de C também permite bytes adicionais de preenchimento para atender ao alinhamento; os tamanhos dos membros, isoladamente, não especificam esse alinhamento.
