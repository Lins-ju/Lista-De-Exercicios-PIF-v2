#include <stdio.h>
#include <string.h>
typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel;
typedef struct { char nome[100]; Nivel nivel; } Usuario;
int main(void) {
    Usuario usuario; int nivel;
    printf("Nome: ");
    if (!fgets(usuario.nome, sizeof usuario.nome, stdin)) return 1;
    usuario.nome[strcspn(usuario.nome, "\n")] = '\0';
    printf("Nivel (1 visitante, 2 usuario, 3 administrador): ");
    if (scanf("%d", &nivel) != 1) return 1;
    usuario.nivel = (Nivel)nivel;
    switch (usuario.nivel) {
        case VISITANTE: puts("Apenas leitura"); break;
        case USUARIO: puts("Leitura e escrita"); break;
        case ADMIN: puts("Leitura, escrita e gerenciamento de usuarios"); break;
        default: puts("Nivel invalido.");
    }
    return 0;
}
