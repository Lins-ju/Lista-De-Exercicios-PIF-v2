#include <stdio.h>
#include <string.h>
typedef struct { char nome[100]; int matricula; float nota1, nota2; } Aluno;
int main(void) {
    Aluno aluno; float media;
    printf("Nome: ");
    if (!fgets(aluno.nome, sizeof aluno.nome, stdin)) return 1;
    aluno.nome[strcspn(aluno.nome, "\n")] = '\0';
    printf("Matricula e duas notas: ");
    if (scanf("%d %f %f", &aluno.matricula, &aluno.nota1, &aluno.nota2) != 3) return 1;
    media = (aluno.nota1 + aluno.nota2) / 2;
    printf("Media: %.2f\n", media);
    if (media >= 7) printf("Aprovado\n");
    else if (media >= 4) printf("Final\n");
    else printf("Reprovado\n");
    return 0;
}
