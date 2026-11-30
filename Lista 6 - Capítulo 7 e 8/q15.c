#include <stdio.h>
int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);
int main(void) {
    char texto[100]; int pos, n;
    printf("Texto: ");
    if (!fgets(texto, sizeof texto, stdin)) return 1;
    n = meuStrlen(texto);
    if (n > 0 && texto[n - 1] == '\n') texto[n - 1] = '\0';
    printf("Tamanho: %d\n", meuStrlen(texto));
    inverte(texto);
    printf("Invertida: %s\n", texto);
    printf("Indice a remover da string invertida: ");
    if (scanf("%d", &pos) != 1) return 1;
    if (pos < 0 || pos >= meuStrlen(texto)) { printf("Indice invalido.\n"); return 1; }
    removeChar(texto, pos);
    printf("Resultado: %s\n", texto);
    return 0;
}
int meuStrlen(char s[]) { int i = 0; while (s[i] != '\0') i++; return i; }
void inverte(char s[]) { int fim = meuStrlen(s) - 1; for (int i = 0; i < fim; i++, fim--) { char aux = s[i]; s[i] = s[fim]; s[fim] = aux; } }
void removeChar(char s[], int pos) { while (s[pos] != '\0') { s[pos] = s[pos + 1]; pos++; } }
