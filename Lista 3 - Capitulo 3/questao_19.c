#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    long long t1 = 1, t2 = 1, proximoTermo;

    printf("Digite o numero do termo desejado (N): ");
    scanf("%d", &n);

    printf("Sequencia ate o termo %d: ", n);
    for (i = 1; i <= n; i++) {
        if (i == 1) {
            printf("%lld ", t1);
            continue;
        }
        if (i == 2) {
            printf("%lld ", t2);
            continue;
        }
        proximoTermo = t1 + t2;
        t1 = t2;
        t2 = proximoTermo;
        printf("%lld ", proximoTermo);
    }
    
    if (n == 1 || n == 2) {
        proximoTermo = 1;
    }
    
    printf("\nO %d-esimo termo eh: %lld\n", n, proximoTermo);
    system("PAUSE");
    return 0;
}