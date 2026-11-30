#include <stdio.h>
#include <limits.h>
int somaDigitos(int n);
long potencia(int base, int exp);
int main(void) {
    int n, base, exp; long teste = 1;
    printf("Numero para soma dos digitos: ");
    if (scanf("%d", &n) != 1) return 1;
    printf("Base e expoente nao negativo: ");
    if (scanf("%d %d", &base, &exp) != 2 || exp < 0 || exp > 1000) { puts("Expoente invalido ou grande demais para recursao."); return 1; }
    for (int i = 0; i < exp; i++) {
        if ((base > 0 && (teste > LONG_MAX / base || teste < LONG_MIN / base)) ||
            (base < -1 && (teste > LONG_MIN / base || teste < LONG_MAX / base)) ||
            (base == -1 && teste == LONG_MIN)) { puts("Potencia excede o limite de long."); return 1; }
        teste *= base;
    }
    printf("Soma dos digitos: %d\nPotencia: %ld\n", somaDigitos(n), potencia(base, exp));
    return 0;
}
int somaDigitos(int n) { if (n == 0) return 0; int digito = n % 10; if (digito < 0) digito = -digito; return digito + somaDigitos(n / 10); }
long potencia(int base, int exp) { if (exp == 0) return 1; return base * potencia(base, exp - 1); }
