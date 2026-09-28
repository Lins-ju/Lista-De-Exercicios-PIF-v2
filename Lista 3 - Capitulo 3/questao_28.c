#include <stdio.h>
#include <stdlib.h>

int main() {
    int opcao;
    float salario, novoSalario, desconto;

    do {
        printf("\n=== SISTEMA DE FOLHA DE PAGAMENTO ===\n");
        printf("1. Reajuste Salarial\n");
        printf("2. Retencao de Imposto de Renda\n");
        printf("3. Encerrar Programa\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Informe o salario atual: R$ ");
                scanf("%f", &salario);
                if (salario <= 2000.0) {
                    novoSalario = salario + (salario * 0.15);
                } else {
                    novoSalario = salario + (salario * 0.10);
                }
                printf("Novo salario apos reajuste: R$ %.2f\n", novoSalario);
                break;
            case 2:
                printf("Informe o salario: R$ ");
                scanf("%f", &salario);
                if (salario <= 3000.0) {
                    desconto = salario * 0.08;
                } else {
                    desconto = salario * 0.15;
                }
                printf("Desconto de Imposto de Renda: R$ %.2f\n", desconto);
                break;
            case 3:
                printf("Encerrando o programa...\n");
                break;
            default:
                printf("Opcao invalida. Tente novamente.\n");
        }
    } while (opcao != 3);

    system("PAUSE");
    return 0;
}