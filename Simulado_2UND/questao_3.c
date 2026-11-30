#include <stdio.h>
int main(void) {
    int idade, dia; float preco = 40.0f;
    printf("Idade e dia da semana (1 a 7): ");
    if (scanf("%d %d", &idade, &dia) != 2 || idade < 0 || dia < 1 || dia > 7) { puts("Dados invalidos."); return 1; }
    if (idade < 12 || idade > 60 || dia == 4) preco /= 2;
    printf("Ingresso: R$ %.2f\n", preco);
    return 0;
}
