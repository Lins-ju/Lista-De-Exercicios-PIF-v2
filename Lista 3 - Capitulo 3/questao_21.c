#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL)); 
    char secreto = rand() % 26 + 'a';
    char palpite;
    int tentativas = 0;

    printf("Tente adivinhar a letra secreta (a-z):\n");
    do {
        scanf(" %c", &palpite);
        tentativas++;
        
        if (palpite < secreto) {
            printf("A letra secreta vem DEPOIS de '%c' no alfabeto. Tente novamente:\n", palpite);
        } else if (palpite > secreto) {
            printf("A letra secreta vem ANTES de '%c' no alfabeto. Tente novamente:\n", palpite);
        } else {
            printf("Parabens! Voce acertou a letra '%c' com %d tentativa(s)!\n", secreto, tentativas);
        }
    } while (palpite != secreto);

    system("PAUSE");
    return 0;
}