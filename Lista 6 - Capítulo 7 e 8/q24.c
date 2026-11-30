#include <stdio.h>
#include <string.h>
typedef struct { char alimento[80]; float peso, calorias; } Dieta;
int main(void) {
    Dieta refeicao[5]; float total = 0; int maior = 0;
    for (int i = 0; i < 5; i++) {
        printf("Alimento %d: ", i + 1);
        if (!fgets(refeicao[i].alimento, sizeof refeicao[i].alimento, stdin)) return 1;
        refeicao[i].alimento[strcspn(refeicao[i].alimento, "\n")] = '\0';
        printf("Peso em gramas e calorias: ");
        if (scanf("%f %f", &refeicao[i].peso, &refeicao[i].calorias) != 2) return 1;
        int ch; while ((ch = getchar()) != '\n' && ch != EOF) { }
        total += refeicao[i].calorias;
        if (refeicao[i].calorias > refeicao[maior].calorias) maior = i;
    }
    for (int i = 0; i < 5; i++) printf("%s: %.2f g, %.2f kcal\n", refeicao[i].alimento, refeicao[i].peso, refeicao[i].calorias);
    printf("Total: %.2f kcal\nMais calorico: %s\n", total, refeicao[maior].alimento);
    return 0;
}
