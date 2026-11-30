#include <stdio.h>
#include <string.h>
typedef struct { char nome[100]; int codigo; float salario; } Funcionario;
int main(void) {
    Funcionario equipe[4]; float total = 0, media; int maior = 0;
    for (int i = 0; i < 4; i++) {
        printf("Nome: ");
        if (!fgets(equipe[i].nome, sizeof equipe[i].nome, stdin)) return 1;
        equipe[i].nome[strcspn(equipe[i].nome, "\n")] = '\0';
        printf("Codigo e salario: ");
        if (scanf("%d %f", &equipe[i].codigo, &equipe[i].salario) != 2) return 1;
        int ch; while ((ch = getchar()) != '\n' && ch != EOF) { }
        total += equipe[i].salario;
        if (equipe[i].salario > equipe[maior].salario) maior = i;
    }
    media = total / 4;
    printf("Maior salario: %s (codigo %d), R$ %.2f\nMedia salarial: R$ %.2f\n", equipe[maior].nome, equipe[maior].codigo, equipe[maior].salario, media);
    for (int i = 0; i < 4; i++) if (equipe[i].salario < media) printf("%s - salario reajustado: R$ %.2f\n", equipe[i].nome, equipe[i].salario * 1.1f);
    return 0;
}
