#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_ITENS 10

// Estrutura que representa um item na mochila
typedef struct {
    char nome[30];
    char tipo[20];
    int quantidade;
} Item;

Item mochila[MAX_ITENS]; // Vetor de itens
int totalItens = 0;      // Contador de itens atuais

// Função para inserir um novo item
void inserirItem() {
    if (totalItens >= MAX_ITENS) {
        printf("A mochila está cheia!\n");
        return;
    }

    Item novo;
    printf("Digite o nome do item: ");
    scanf(" %29[^\n]", novo.nome);
    printf("Digite o tipo do item: ");
    scanf(" %19[^\n]", novo.tipo);
    printf("Digite a quantidade: ");
    scanf("%d", &novo.quantidade);

    mochila[totalItens] = novo;
    totalItens++;
    printf("Item adicionado com sucesso!\n");
}

// Função para remover item pelo nome
void removerItem() {
    char nome[30];
    printf("Digite o nome do item a remover: ");
    scanf(" %29[^\n]", nome);

    for (int i = 0; i < totalItens; i++) {
        if (strcmp(mochila[i].nome, nome) == 0) {
            for (int j = i; j < totalItens - 1; j++) {
                mochila[j] = mochila[j + 1];
            }
            totalItens--;
            printf("Item removido com sucesso!\n");
            return;
        }
    }
    printf("Item não encontrado.\n");
}

// Função para listar todos os itens
void listarItens() {
    if (totalItens == 0) {
        printf("A mochila está vazia.\n");
        return;
    }
    printf("\n--- Itens da mochila ---\n");
    for (int i = 0; i < totalItens; i++) {
        printf("Nome: %s | Tipo: %s | Quantidade: %d\n",
               mochila[i].nome, mochila[i].tipo, mochila[i].quantidade);
    }
    printf("------------------------\n");
}

// Função de busca sequencial
void buscarItem() {
    char nome[30];
    printf("Digite o nome do item a buscar: ");
    scanf(" %29[^\n]", nome);

    for (int i = 0; i < totalItens; i++) {
        if (strcmp(mochila[i].nome, nome) == 0) {
            printf("Item encontrado: Nome: %s | Tipo: %s | Quantidade: %d\n",
                   mochila[i].nome, mochila[i].tipo, mochila[i].quantidade);
            return;
        }
    }
    printf("Item não encontrado.\n");
}

int main() {
    int opcao;

    do {
        printf("\n--- MENU INVENTÁRIO (Vetor) ---\n");
        printf("1. Inserir item\n");
        printf("2. Remover item\n");
        printf("3. Listar itens\n");
        printf("4. Buscar item\n");
        printf("0. Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: inserirItem(); break;
            case 2: removerItem(); break;
            case 3: listarItens(); break;
            case 4: buscarItem(); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opção inválida!\n");
        }
    } while (opcao != 0);

    return 0;
}
