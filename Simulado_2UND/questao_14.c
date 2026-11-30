#include <stdio.h>
int main(void) {
    char mensagem[256]; int k;
    printf("Mensagem: ");
    if (!fgets(mensagem, sizeof mensagem, stdin)) return 1;
    for (int i = 0; mensagem[i] != '\0'; i++) if (mensagem[i] == '\n') { mensagem[i] = '\0'; break; }
    printf("Deslocamento: ");
    if (scanf("%d", &k) != 1) return 1;
    k = (k % 26 + 26) % 26;
    for (int i = 0; mensagem[i] != '\0'; i++) if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') mensagem[i] = (char)('A' + (mensagem[i] - 'A' + k) % 26);
    puts(mensagem); return 0;
}
