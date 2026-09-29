#include <stdio.h>

int main() {
    int senhaCorreta = 2026;
    int tentativa;
    int tentativasRestantes = 3;

    while (tentativasRestantes > 0) {
        printf("Digite a senha numerica: ");
        scanf("%d", &tentativa);

        if (tentativa == senhaCorreta) {
            printf("Acesso Concedido!\n");
            return 0; 
        } else {
            tentativasRestantes--;
            printf("Senha incorreta. Tentativas restantes: %d\n", tentativasRestantes);
        }
    }

    printf("Conta Bloqueada por Seguranca!\n");

    return 0;
}