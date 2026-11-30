#include <stdio.h>
int main(void) {
    int idade; float renda, valor;
    printf("Idade, renda e valor solicitado: ");
    if (scanf("%d %f %f", &idade, &renda, &valor) != 3) return 1;
    if (idade < 18 || idade > 70 || renda < 2000 || valor <= 0) puts("Emprestimo negado.");
    else if (valor > renda * 10) puts("Valor acima do limite permitido.");
    else puts("Emprestimo aprovado!");
    return 0;
}
