#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void) {
    char frase[256];
    int vogais = 0, consoantes = 0, espacos = 0;
    printf("Frase: ");
    if (!fgets(frase, sizeof frase, stdin)) return 1;
    for (size_t i = 0; i < strlen(frase); i++) {
        unsigned char c = (unsigned char)frase[i];
        if (c == ' ') espacos++;
        else if (isalpha(c)) {
            c = (unsigned char)tolower(c);
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') vogais++;
            else consoantes++;
        }
    }
    printf("Vogais: %d\nConsoantes: %d\nEspacos: %d\n", vogais, consoantes, espacos);
    return 0;
}
