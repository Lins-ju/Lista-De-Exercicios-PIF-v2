#include <stdio.h>
#include <string.h>
int main(void) {
    char nome[50], sobrenome[50], completo[103];
    printf("Nome e sobrenome: ");
    if (scanf("%49s %49s", nome, sobrenome) != 2) return 1;
    strcpy(completo, sobrenome); strcat(completo, ", "); strcat(completo, nome);
    puts(completo);
    printf("Caracteres: %zu\n", strlen(completo));
    return 0;
}
