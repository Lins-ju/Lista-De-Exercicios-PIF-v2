#include <stdio.h>

float calculaSubtotal(float preco, int quantidade);
float aplicaDesconto(float valor, int opcaoPagamento);
float calculaTroco(float total, float pago);

int main(void)
{
    float preco, pago, subtotal, total;
    int quantidade, opcao;
    printf("Preco e quantidade: ");
    if (scanf("%f %d", &preco, &quantidade) != 2 || preco < 0 || quantidade < 0) return 1;
    printf("Pagamento (1 - a vista; 2 - outro): ");
    if (scanf("%d", &opcao) != 1 || (opcao != 1 && opcao != 2)) return 1;
    subtotal = calculaSubtotal(preco, quantidade);
    total = aplicaDesconto(subtotal, opcao);
    printf("Valor pago: ");
    if (scanf("%f", &pago) != 1 || pago < 0) return 1;
    printf("Subtotal: %.2f\nTotal a pagar: %.2f\n", subtotal, total);
    if (pago < total) {
        printf("Pagamento insuficiente. Faltam: %.2f\n", total - pago);
    } else {
        printf("Troco: %.2f\n", calculaTroco(total, pago));
    }
    return 0;
}

float calculaSubtotal(float preco, int quantidade) { return preco * quantidade; }
float aplicaDesconto(float valor, int opcaoPagamento)
{
    return opcaoPagamento == 1 ? valor * 0.9f : valor;
}
float calculaTroco(float total, float pago) { return pago - total; }
