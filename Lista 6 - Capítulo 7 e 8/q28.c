#include <stdio.h>
#include <string.h>
#define MAX_LIVROS 10
typedef struct { char titulo[100], autor[100]; int ano, disponivel; } Livro;
void cadastrar(Livro livros[], int *total);
void listar(Livro livros[], int total);
int buscar(Livro livros[], int total, char titulo[]);
void emprestar(Livro livros[], int total);
void devolver(Livro livros[], int total);
int lerLinha(char texto[], int tamanho);
int main(void) {
    Livro livros[MAX_LIVROS]; int total = 0, opcao, indice; char titulo[100], linha[30];
    do {
        printf("1 Cadastrar | 2 Listar | 3 Buscar | 4 Emprestar | 5 Devolver | 0 Sair\nOpcao: ");
        if (!lerLinha(linha, sizeof linha) || sscanf(linha, "%d", &opcao) != 1) return 1;
        switch (opcao) {
            case 1: cadastrar(livros, &total); break;
            case 2: listar(livros, total); break;
            case 3:
                printf("Titulo: "); if (!lerLinha(titulo, sizeof titulo)) return 1;
                indice = buscar(livros, total, titulo);
                if (indice < 0) puts("Livro nao encontrado.");
                else printf("%s - %s (%d) - %s\n", livros[indice].titulo, livros[indice].autor, livros[indice].ano, livros[indice].disponivel ? "Disponivel" : "Emprestado");
                break;
            case 4: emprestar(livros, total); break;
            case 5: devolver(livros, total); break;
            case 0: break;
            default: puts("Opcao invalida.");
        }
    } while (opcao != 0);
    return 0;
}
int lerLinha(char texto[], int tamanho) {
    if (!fgets(texto, tamanho, stdin)) return 0;
    size_t n = strcspn(texto, "\n");
    if (texto[n] == '\n') texto[n] = '\0';
    else { int ch; while ((ch = getchar()) != '\n' && ch != EOF) { } }
    return 1;
}
void cadastrar(Livro livros[], int *total) {
    char ano[30]; Livro l;
    if (*total == MAX_LIVROS) { puts("Biblioteca cheia."); return; }
    printf("Titulo: "); if (!lerLinha(l.titulo, sizeof l.titulo)) return;
    printf("Autor: "); if (!lerLinha(l.autor, sizeof l.autor)) return;
    printf("Ano: "); if (!lerLinha(ano, sizeof ano) || sscanf(ano, "%d", &l.ano) != 1) { puts("Ano invalido."); return; }
    l.disponivel = 1; livros[*total] = l; (*total)++;
    puts("Livro cadastrado.");
}
void listar(Livro livros[], int total) {
    if (total == 0) puts("Nenhum livro cadastrado.");
    for (int i = 0; i < total; i++) printf("%s - %s (%d) - %s\n", livros[i].titulo, livros[i].autor, livros[i].ano, livros[i].disponivel ? "Disponivel" : "Emprestado");
}
int buscar(Livro livros[], int total, char titulo[]) {
    for (int i = 0; i < total; i++) if (strcmp(livros[i].titulo, titulo) == 0) return i;
    return -1;
}
void emprestar(Livro livros[], int total) {
    char titulo[100]; int i;
    printf("Titulo: "); if (!lerLinha(titulo, sizeof titulo)) return;
    i = buscar(livros, total, titulo);
    if (i < 0) puts("Livro nao encontrado.");
    else if (!livros[i].disponivel) puts("Livro ja emprestado.");
    else { livros[i].disponivel = 0; puts("Emprestimo realizado."); }
}
void devolver(Livro livros[], int total) {
    char titulo[100]; int i;
    printf("Titulo: "); if (!lerLinha(titulo, sizeof titulo)) return;
    i = buscar(livros, total, titulo);
    if (i < 0) puts("Livro nao encontrado.");
    else if (livros[i].disponivel) puts("Livro ja esta disponivel.");
    else { livros[i].disponivel = 1; puts("Devolucao realizada."); }
}
