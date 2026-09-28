#include <stdio.h>

// Cesar School | Programação Imperativa e Funcional | Página 2

#include <stdlib.h>
int main() {
int i;
int soma = 0;
for (i = 1; i < 10; i++) {
    soma += i * i;
}

printf("Soma final = %d\n", soma);
system("PAUSE");
return 0;
}