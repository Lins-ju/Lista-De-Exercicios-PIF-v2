#include <stdio.h>

int main()
{
    int total_de_alunos = 0;
    float maior_nota = 0, menor_nota = -1, media_geral = 0, acumulador = 0;

    for(; ;)
    {
        float nota;
        printf("Insira nota do aluno: \n");
        scanf("%f", &nota);

        if (nota < 0)
        {
            break;
        }
        else if (nota > 10.0)
        {
            printf("Nota invalida. Insira um numero entre 0.0 e 10!\n");
            continue;
        }

        total_de_alunos++;
        acumulador += nota;

        if (menor_nota == -1)
        {
            menor_nota = nota;
        }

        maior_nota = nota > maior_nota ? nota : maior_nota;
        menor_nota = nota < menor_nota ? nota : menor_nota;
        media_geral = acumulador / (float)total_de_alunos;
    }

    if (menor_nota == -1)
    {
        menor_nota = 0; // Para caso menor nota não tenha nenhum valor...
    }

    printf("Maior nota = %.2f, Menor nota = %.2f, Media geral = %.2f e Total de alunos = %d", maior_nota, menor_nota, media_geral, total_de_alunos);

    return 0;
}