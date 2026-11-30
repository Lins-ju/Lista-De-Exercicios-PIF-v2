#include <stdio.h>
#include <string.h>
int ehPalindromo(char s[]);
int main(void) {
    char palavra[100];
    printf("Palavra: ");
    if (scanf("%99s", palavra) != 1) return 1;
    printf("%s\n", ehPalindromo(palavra) ? "E palindromo." : "Nao e palindromo.");
    return 0;
}
int ehPalindromo(char s[]) {
    int tamanho = (int)strlen(s);
    for (int i = 0; i < tamanho / 2; i++) if (s[i] != s[tamanho - 1 - i]) return 0;
    return 1;
}
