#include <stdio.h>
#include <stdlib.h>
void lerNotas(float m[][4], int alunos);
float mediaAluno(float m[][4], int aluno);
float mediaProva(float m[][4], int alunos, int prova);
int main(void) {
    float notas[5][4];
    lerNotas(notas, 5);
    for (int i = 0; i < 5; i++) printf("Media aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));
    for (int j = 0; j < 4; j++) printf("Media prova %d: %.2f\n", j + 1, mediaProva(notas, 5, j));
    return 0;
}
void lerNotas(float m[][4], int alunos) { for (int i = 0; i < alunos; i++) for (int j = 0; j < 4; j++) { printf("Aluno %d, prova %d: ", i + 1, j + 1); if (scanf("%f", &m[i][j]) != 1) { puts("Nota invalida."); exit(1); } } }
float mediaAluno(float m[][4], int aluno) { float s = 0; for (int j = 0; j < 4; j++) s += m[aluno][j]; return s / 4; }
float mediaProva(float m[][4], int alunos, int prova) { float s = 0; for (int i = 0; i < alunos; i++) s += m[i][prova]; return s / alunos; }
