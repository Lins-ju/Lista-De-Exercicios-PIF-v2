#include <stdio.h>
#define TAM 10
int main(void) {
    float temperaturas[TAM], soma = 0, media; int maior = 0, acima = 0;
    for (int i = 0; i < TAM; i++) {
        printf("Temperatura dia %d: ", i + 1);
        if (scanf("%f", &temperaturas[i]) != 1) return 1;
        soma += temperaturas[i];
        if (temperaturas[i] > temperaturas[maior]) maior = i;
    }
    media = soma / TAM;
    for (int i = 0; i < TAM; i++) if (temperaturas[i] > media) acima++;
    printf("Media: %.2f\nMaior: %.2f (indice %d, dia %d)\nDias acima da media: %d\n", media, temperaturas[maior], maior, maior + 1, acima);
    return 0;
}
