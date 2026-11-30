#include <stdio.h>
typedef enum { PENDENTE, PAGO, ENTREGUE } Status;
typedef struct { int codigo; float valor; Status status; } Pedido;
int main(void) {
    Pedido pedidos[6]; int estado, codigo, encontrado = 0, contagem[3] = {0}; float totais[3] = {0};
    const char *nomes[] = {"Pendente", "Pago", "Entregue"};
    for (int i = 0; i < 6; i++) {
        printf("Pedido %d - codigo, valor e status (0 pendente, 1 pago, 2 entregue): ", i + 1);
        if (scanf("%d %f %d", &pedidos[i].codigo, &pedidos[i].valor, &estado) != 3 || estado < 0 || estado > 2) return 1;
        pedidos[i].status = (Status)estado;
    }
    printf("Codigo e novo status: ");
    if (scanf("%d %d", &codigo, &estado) != 2 || estado < 0 || estado > 2) return 1;
    for (int i = 0; i < 6; i++) if (pedidos[i].codigo == codigo) { pedidos[i].status = (Status)estado; encontrado = 1; break; }
    if (!encontrado) printf("Pedido nao encontrado.\n");
    for (int i = 0; i < 6; i++) { contagem[pedidos[i].status]++; totais[pedidos[i].status] += pedidos[i].valor; }
    for (int i = 0; i < 3; i++) printf("%s: %d pedidos, total R$ %.2f\n", nomes[i], contagem[i], totais[i]);
    return 0;
}
