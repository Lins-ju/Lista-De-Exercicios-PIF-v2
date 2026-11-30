#include <stdio.h>
void exibe(char tab[3][3]);
char resultado(char tab[3][3]);
int main(void) {
    char tab[3][3] = {{' ',' ',' '},{' ',' ',' '},{' ',' ',' '}};
    char jogador = 'X', fim;
    int linha, coluna;
    do {
        printf("Jogador %c - linha e coluna (0 a 2): ", jogador);
        if (scanf("%d %d", &linha, &coluna) != 2) return 1;
        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2 || tab[linha][coluna] != ' ') {
            printf("Posicao invalida ou ocupada.\n"); continue;
        }
        tab[linha][coluna] = jogador;
        exibe(tab);
        fim = resultado(tab);
        if (fim == 'X' || fim == 'O') { printf("Vencedor: %c\n", fim); return 0; }
        if (fim == 'E') { printf("Empate.\n"); return 0; }
        jogador = jogador == 'X' ? 'O' : 'X';
    } while (1);
}
void exibe(char tab[3][3]) {
    for (int i = 0; i < 3; i++) { printf(" %c | %c | %c\n", tab[i][0], tab[i][1], tab[i][2]); if (i < 2) printf("---+---+---\n"); }
}
char resultado(char t[3][3]) {
    for (int i = 0; i < 3; i++) {
        if (t[i][0] != ' ' && t[i][0] == t[i][1] && t[i][1] == t[i][2]) return t[i][0];
        if (t[0][i] != ' ' && t[0][i] == t[1][i] && t[1][i] == t[2][i]) return t[0][i];
    }
    if (t[1][1] != ' ' && ((t[0][0] == t[1][1] && t[1][1] == t[2][2]) || (t[0][2] == t[1][1] && t[1][1] == t[2][0]))) return t[1][1];
    for (int i = 0; i < 3; i++) for (int j = 0; j < 3; j++) if (t[i][j] == ' ') return ' ';
    return 'E';
}
