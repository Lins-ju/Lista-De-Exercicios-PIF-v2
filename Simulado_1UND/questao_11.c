#include <stdio.h>

int main() {
    int diasTrabalhados;
    double salarioBruto, liquido;

    printf("Digite o numero de dias trabalhados: ");
    scanf("%d", &diasTrabalhados);

    salarioBruto = diasTrabalhados * 45.00;
    
    // Adiciona 5% de gratificacao e desconta 8% de imposto sobre o bruto
    liquido = salarioBruto + (salarioBruto * 0.05) - (salarioBruto * 0.08);

    printf("\n--- Holerite Detalhado ---\n");
    printf("Salario Bruto: R$ %.2lf\n", salarioBruto);
    printf("Gratificacao (5%%): R$ %.2lf\n", salarioBruto * 0.05);
    printf("Imposto de Renda (8%%): R$ %.2lf\n", salarioBruto * 0.08);
    printf("Valor Liquido a Receber: R$ %.2lf\n", liquido);

    return 0;
}