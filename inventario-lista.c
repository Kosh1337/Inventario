#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Estrutura do item
typedef struct {
    char nome[30];
    char tipo[20];
    int quantidade;
} Item;

// Nó da lista encadeada
typedef struct No {
    Item dados;
    struct No* proximo;
} No;

No* inicio = NULL; // Ponteiro para o primeiro elemento

// Inserir novo item
void inserirItem() {
    No* novo = (No*)malloc(sizeof(No));

    printf("Digite o nome do item: ");
    scanf(" %29[^\n]", novo->dados.nome);
    printf("Digite o tipo do item: ");
    scanf(" %19[^\n]", novo->dados.tipo);
    printf("Digite a quantidade: ");
    scanf("%d", &novo->dados.quantidade);

    novo->proximo = inicio;
    inicio = novo;

    printf("Item inserido com sucesso!\n");
}

// Remover item pelo nome
void removerItem() {
    char nome[30];
    printf("Digite o nome do item a remover: ");
    scanf(" %29[^\n]", nome);

    No *atual = inicio, *anterior = NULL;

    while (atual != NULL && strcmp(atual->dados.nome, nome) != 0) {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual == NULL) {
        printf("Item não encontrado.\n");
        return;
    }

    if (anterior == NULL) {
        inicio = atual->proximo;
    } else {
        anterior->proximo = atual->proximo;
    }

    free(atual);
    printf("Item removido com sucesso!\n");
}

// Listar itens
void listarItens() {
    if (inicio == NULL) {
        printf("A mochila está vazia.\n");
        return;
    }

    printf("\n--- Itens da mochila ---\n");
    No* atual = inicio;
    while (atual != NULL) {
        printf("Nome: %s | Tipo: %s | Quantidade: %d\n",
               atual->dados.nome, atual->dados.tipo, atual->dados.quantidade);
        atual = atual->proximo;
    }
    printf("------------------------\n");
}

// Buscar item
void buscarItem() {
    char nome[30];
    printf("Digite o nome do item a buscar: ");
    scanf(" %29[^\n]", nome);

    No* atual = inicio;
    while (atual != NULL) {
        if (strcmp(atual->dados.nome, nome) == 0) {
            printf("Item encontrado: Nome: %s | Tipo: %s | Quantidade: %d\n",
                   atual->dados.nome, atual->dados.tipo, atual->dados.quantidade);
            return;
        }
        atual = atual->proximo;
    }
    printf("Item não encontrado.\n");
}

int main() {
    int opcao;

    do {
        printf("\n--- MENU INVENTÁRIO (Lista) ---\n");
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
