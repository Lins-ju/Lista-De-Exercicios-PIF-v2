#include <stdio.h>
typedef enum { INTEIRO, REAL, CARACTERE } Tipo;
typedef union { int i; float f; char c; } Valor;
typedef struct { Tipo tipo; Valor valor; } Registro;
int main(void) {
    Registro registros[3]; int tipo;
    for (int j = 0; j < 3; j++) {
        printf("Tipo (0 inteiro, 1 real, 2 caractere): ");
        if (scanf("%d", &tipo) != 1 || tipo < 0 || tipo > 2) return 1;
        registros[j].tipo = (Tipo)tipo;
        printf("Valor: ");
        if (tipo == INTEIRO) { if (scanf("%d", &registros[j].valor.i) != 1) return 1; }
        else if (tipo == REAL) { if (scanf("%f", &registros[j].valor.f) != 1) return 1; }
        else { if (scanf(" %c", &registros[j].valor.c) != 1) return 1; }
    }
    for (int j = 0; j < 3; j++) {
        if (registros[j].tipo == INTEIRO) printf("Inteiro: %d\n", registros[j].valor.i);
        else if (registros[j].tipo == REAL) printf("Real: %.2f\n", registros[j].valor.f);
        else printf("Caractere: %c\n", registros[j].valor.c);
    }
    /* Os membros compartilham memoria; o tamanho acomoda o maior e o alinhamento. */
    printf("sizeof(Valor): %zu bytes\n", sizeof(Valor));
    return 0;
}
