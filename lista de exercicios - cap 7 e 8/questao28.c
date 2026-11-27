#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10
#define TAM 100

typedef struct {
    char titulo[TAM];
    char autor[TAM];
    int ano;
    int disponivel;
} Livro;

int buscarIndice(Livro acervo[], int qtd, char titulo[]) {
    int i;
    for (i = 0; i < qtd; i++) {
        if (strcmp(acervo[i].titulo, titulo) == 0) {
            return i;
        }
    }
    return -1;
}

void lerTitulo(char titulo[]) {
    printf("Titulo: ");
    scanf(" %99[^\n]", titulo);
}

void exibirLivro(Livro l) {
    printf("  %-30s | %-20s | %4d | %s\n",
           l.titulo, l.autor, l.ano, l.disponivel ? "Disponivel" : "Emprestado");
}

void cadastrarLivro(Livro acervo[], int *qtd) {
    if (*qtd == MAX_LIVROS) {
        printf("Biblioteca cheia! Limite de %d livros.\n", MAX_LIVROS);
        return;
    }

    lerTitulo(acervo[*qtd].titulo);

    if (buscarIndice(acervo, *qtd, acervo[*qtd].titulo) != -1) {
        printf("Ja existe um livro com esse titulo.\n");
        return;
    }

    printf("Autor: ");
    scanf(" %99[^\n]", acervo[*qtd].autor);
    printf("Ano: ");
    scanf("%d", &acervo[*qtd].ano);
    acervo[*qtd].disponivel = 1;

    (*qtd)++;
    printf("Livro cadastrado com sucesso!\n");
}

void listarLivros(Livro acervo[], int qtd) {
    int i;
    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }
    printf("\n");
    for (i = 0; i < qtd; i++) {
        exibirLivro(acervo[i]);
    }
}

void buscarLivro(Livro acervo[], int qtd) {
    char titulo[TAM];
    int pos;

    lerTitulo(titulo);
    pos = buscarIndice(acervo, qtd, titulo);

    if (pos == -1) {
        printf("Livro nao encontrado.\n");
    } else {
        exibirLivro(acervo[pos]);
    }
}

void emprestarLivro(Livro acervo[], int qtd) {
    char titulo[TAM];
    int pos;

    lerTitulo(titulo);
    pos = buscarIndice(acervo, qtd, titulo);

    if (pos == -1) {
        printf("Livro nao encontrado.\n");
    } else if (!acervo[pos].disponivel) {
        printf("Esse livro ja esta emprestado.\n");
    } else {
        acervo[pos].disponivel = 0;
        printf("Emprestimo realizado!\n");
    }
}

void devolverLivro(Livro acervo[], int qtd) {
    char titulo[TAM];
    int pos;

    lerTitulo(titulo);
    pos = buscarIndice(acervo, qtd, titulo);

    if (pos == -1) {
        printf("Livro nao encontrado.\n");
    } else if (acervo[pos].disponivel) {
        printf("Esse livro nao estava emprestado.\n");
    } else {
        acervo[pos].disponivel = 1;
        printf("Devolucao realizada!\n");
    }
}

int main(void) {
    Livro acervo[MAX_LIVROS];
    int qtd = 0;
    int opcao;

    do {
        printf("\n===== MINI BIBLIOTECA =====\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por titulo\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Opcao: ");

        if (scanf("%d", &opcao) != 1) {
            while (getchar() != '\n');
            opcao = -1;
        }

        switch (opcao) {
            case 1: cadastrarLivro(acervo, &qtd); break;
            case 2: listarLivros(acervo, qtd); break;
            case 3: buscarLivro(acervo, qtd); break;
            case 4: emprestarLivro(acervo, qtd); break;
            case 5: devolverLivro(acervo, qtd); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}