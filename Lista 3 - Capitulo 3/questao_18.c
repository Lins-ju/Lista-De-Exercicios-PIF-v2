#include <stdio.h>

int main() {
    int numero, original, numero_invertido = 0, ultimo_digito;

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &numero);

    original = numero;

    while (numero > 0) {
        ultimo_digito = numero % 10;
        numero_invertido = (numero_invertido * 10) + ultimo_digito;
        numero = numero / 10; // Em C, a divisão entre dois números inteiros já é inteira
    }

    printf("O numero %d invertido é: %d\n", original, numero_invertido);

    return 0;
}