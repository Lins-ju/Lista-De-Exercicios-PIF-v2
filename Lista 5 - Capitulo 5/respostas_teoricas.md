# Lista 5 — Capítulo 5: Funções

## Questão 01 — Anatomia de uma função e protótipo

**a)** O protótipo é `float celsius(float);`, antes da `main()`: ele declara o nome, o tipo de retorno e o tipo do parâmetro. A chamada é `c = celsius(f);`: ela passa o valor de `f` à função e atribui o resultado a `c`. A definição é o bloco `float celsius(float fahr) { ... }`: nela está a implementação do cálculo.

**b)** O protótipo informa ao compilador como a função deve ser chamada, permitindo verificar a quantidade e os tipos dos argumentos e tratar o retorno corretamente. Se ele for omitido e a definição estiver depois da chamada, o compilador não terá essa declaração ao analisar a chamada. Em C moderno, uma chamada sem declaração deve gerar diagnóstico; em versões antigas, uma declaração implícita podia impedir essa verificação e produzir erros ou comportamento indefinido.

**c)** A função retorna `float`. O tipo escrito antes do nome indica o tipo do valor devolvido ao chamador; os parâmetros descrevem as entradas e são parte do tipo completo da função, mas não determinam seu tipo de retorno. Assim, uma função pode receber um `int` e retornar um `float`, por exemplo.

## Questão 02 — O comando return

**a)** Uma execução de `return` devolve um único valor de uma expressão, ou nenhum valor em uma função `void`. O programador aparentemente queria devolver soma e média, mas `return soma, media;` usa o operador vírgula: as duas expressões são avaliadas e o resultado da expressão é o valor de `media`. Logo, apenas a média é devolvida.

**b)** `return;` encerra imediatamente a função `void`, sem devolver valor; quando `erro < 0`, impede que a mensagem seguinte seja impressa. Ele não é obrigatório no final de uma função `void`: chegar ao fechamento da função também encerra sua execução.

**c)** Uma possibilidade é:

```c
int calcularMedia(int a, int b, int c)
{
    return (a + b + c) / 3;
}

int calcularSoma(int a, int b, int c)
{
    return a + b + c;
}
```

A média acima usa divisão inteira, portanto a parte fracionária é descartada. Quando se deseja obter cada resultado separadamente usando apenas valores escalares retornados por `return`, podem ser usadas duas funções. C também permite devolver vários dados agrupados em uma única `struct`, ou escrever resultados por meio de ponteiros; não são múltiplos valores independentes retornados pelo mesmo `return`.

## Questão 03 — Funções void, parâmetros e assinaturas

**a)** `void exibe_mensagem(char *msg)` recebe um ponteiro para `char` e não retorna valor. `int obter_codigo(void)` não recebe parâmetros e retorna um `int`. `void limpar_tela(void)` não recebe parâmetros e não retorna valor.

**b)** Uma função com retorno fornece um valor que pode ser armazenado, exibido ou usado em outra expressão, como uma função que calcula uma média. Uma função `void` realiza uma ação sem fornecer valor de retorno, como exibir uma mensagem. Ambas podem receber parâmetros e executar outras ações.

**c)** Não. `limpar_tela()` tem tipo de retorno `void`, portanto sua chamada não produz valor que possa ser atribuído a `x`. A chamada isolada `limpar_tela();` é válida se a função estiver definida adequadamente.

## Questão 04 — Recursão

**a)** O caso base é `n == 0`, que retorna `1`. O passo recursivo é `n * fatorial(n - 1)`. Sem o caso base, para uma entrada como `4` as chamadas continuariam sem parar até ocorrer uma falha, normalmente por esgotamento da pilha; também poderiam surgir outros problemas, como overflow ao decrementar o inteiro.

**b)** Empilhamento:

```text
fatorial(4) = 4 * fatorial(3)
fatorial(3) = 3 * fatorial(2)
fatorial(2) = 2 * fatorial(1)
fatorial(1) = 1 * fatorial(0)
fatorial(0) = 1
```

Desempilhamento:

```text
fatorial(0) retorna 1
fatorial(1) retorna 1 * 1 = 1
fatorial(2) retorna 2 * 1 = 2
fatorial(3) retorna 3 * 2 = 6
fatorial(4) retorna 4 * 6 = 24
```

**c)** Em uma implementação usual, cada chamada mantém na pilha informações próprias, como seu parâmetro e o ponto ao qual a execução deve retornar. As chamadas aguardam as chamadas internas terminarem e depois são encerradas na ordem inversa. Uma recursão que não atinge o caso base pode consumir toda a pilha disponível e provocar falha. Mesmo com caso base, entradas inadequadas ou grandes demais também podem causar problemas.

## Questão 05 — define e macros

**a)** `SQR(2+3)` resulta em `25`, pois se expande para `((2+3)*(2+3))`. `DOBRO(2+3)` resulta em `8`, pois se expande para `2+3*2`: a multiplicação é feita antes da soma. Os parênteses protegem os argumentos e a expressão da macro contra alterações de precedência.

**b)** `#define` é uma diretiva do pré-processador, e não uma instrução C encerrada por ponto e vírgula. Se um ponto e vírgula for colocado no fim, ele fará parte do texto de substituição. Letras maiúsculas são uma convenção para destacar macros e constantes simbólicas; não são uma exigência da linguagem.

**c)** O espaço entre `PRN` e `(` faz com que ela seja definida como macro sem argumentos, cujo texto de substituição começa por `(n)`; não é uma macro que recebe `n`. Uma definição adequada é:

```c
#define PRN(n) printf("%d", (n))
```

Uma macro expande texto antes da compilação; uma função recebe argumentos e executa código quando chamada. Argumentos de macros podem ser avaliados mais de uma vez se aparecerem repetidamente na expansão, diferentemente da avaliação dos argumentos de uma chamada de função.

## Questão 06 — include, undef e compilação condicional

**a)** `#include <stdio.h>` é a forma normalmente usada para cabeçalhos da biblioteca padrão ou fornecidos pelo ambiente; a busca segue os locais de inclusão da implementação. `#include "areas.h"` é comum para um cabeçalho do projeto e normalmente procura primeiro junto ao arquivo que inclui, seguindo depois outros caminhos configurados. A ordem e os locais exatos dependem da implementação.

**b)** `#undef SOMA` remove a definição da macro `SOMA` para o restante do pré-processamento, a menos que ela seja definida novamente. A diretiva recebe somente o nome da macro: `#undef SOMA(x,y)` acrescenta tokens que não fazem parte da forma correta.

**c)** Se `DEBUG` não estiver definida e o trecho fizer parte de uma função executada, a mensagem será `Modo normal`. A escolha acontece no pré-processamento: o ramo não escolhido é descartado antes da compilação do programa resultante. As diretivas controlam essa transformação e não são instruções executadas pelo programa; entretanto, o código do ramo selecionado pode estar presente no executável. Os `printf` mostrados precisariam estar dentro de uma função para formar um programa C válido.
