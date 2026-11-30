#include <stdio.h>
#include <string.h>
int main(void) {
    char senha[100]; int tentativas = 0;
    while (tentativas < 3) {
        printf("Senha: ");
        if (!fgets(senha, sizeof senha, stdin)) return 1;
        senha[strcspn(senha, "\n")] = '\0';
        if (strlen(senha) < 6) { printf("Senha deve ter pelo menos 6 caracteres.\n"); continue; }
        tentativas++;
        if (strcmp(senha, "c@esar2026") == 0) { printf("Acesso liberado\n"); return 0; }
        printf("Senha incorreta.\n");
    }
    printf("Acesso bloqueado\n");
    return 0;
}
