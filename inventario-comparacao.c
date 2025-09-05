#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_ITENS 10

// ====== Estrutura do item ======
typedef struct {
    char nome[30];
    char tipo[20];
    int quantidade;
} Item;

// ====== Estrutura da lista encadeada ======
typedef struct No {
    Item dados;
    struct No* proximo;
} No;

// ====== Variáveis globais ======
Item mochilaVetor[MAX_ITENS];
int totalItensVetor = 0;

No* inicioLista = NULL;

int comparacoesSequencial = 0;
int comparacoesBinaria = 0;

// ====== Funções do VETOR ======

// Inserir no vetor
void inserirItemVetor() {
    if (totalItensVetor >= MAX_ITENS) {
        printf("Mochila cheia (vetor).\n");
        return;
    }
    Item novo;
    printf("Nome: ");
    scanf(" %29[^\n]", novo.nome);
    printf("Tipo: ");
    scanf(" %19[^\n]", novo.tipo);
    printf("Quantidade: ");
    scanf("%d", &novo.quantidade);

    mochilaVetor[totalItensVetor] = novo;
    totalItensVetor++;
    printf("Item inserido no vetor!\n");
}

// Remover do vetor
void removerItemVetor() {
    char nome[30];
    printf("Nome do item a remover (vetor): ");
    scanf(" %29[^\n]", nome);

    for (int i = 0; i < totalItensVetor; i++) {
        if (strcmp(mochilaVetor[i].nome, nome) == 0) {
            for (int j = i; j < totalItensVetor - 1; j++) {
                mochilaVetor[j] = mochilaVetor[j + 1];
            }
            totalItensVetor--;
            printf("Item removido do vetor!\n");
            return;
        }
    }
    printf("Item não encontrado no vetor.\n");
}

// Listar vetor
void listarVetor() {
    if (totalItensVetor == 0) {
        printf("Mochila (vetor) vazia.\n");
        return;
    }
    printf("\n--- Mochila Vetor ---\n");
    for (int i = 0; i < totalItensVetor; i++) {
        printf("Nome: %s | Tipo: %s | Quantidade: %d\n",
               mochilaVetor[i].nome, mochilaVetor[i].tipo, mochilaVetor[i].quantidade);
    }
}

// Busca sequencial no vetor
void buscarSequencialVetor() {
    char nome[30];
    printf("Nome a buscar no vetor: ");
    scanf(" %29[^\n]", nome);

    comparacoesSequencial = 0;

    for (int i = 0; i < totalItensVetor; i++) {
        comparacoesSequencial++;
        if (strcmp(mochilaVetor[i].nome, nome) == 0) {
            printf("Encontrado no vetor! Nome: %s | Tipo: %s | Quantidade: %d\n",
                   mochilaVetor[i].nome, mochilaVetor[i].tipo, mochilaVetor[i].quantidade);
            printf("Comparações realizadas: %d\n", comparacoesSequencial);
            return;
        }
    }
    printf("Item não encontrado no vetor.\n");
    printf("Comparações realizadas: %d\n", comparacoesSequencial);
}

// Ordenar vetor por nome (Bubble Sort)
void ordenarVetor() {
    for (int i = 0; i < totalItensVetor - 1; i++) {
        for (int j = 0; j < totalItensVetor - i - 1; j++) {
            if (strcmp(mochilaVetor[j].nome, mochilaVetor[j + 1].nome) > 0) {
                Item temp = mochilaVetor[j];
                mochilaVetor[j] = mochilaVetor[j + 1];
                mochilaVetor[j + 1] = temp;
            }
        }
    }
    printf("Vetor ordenado por nome!\n");
}

// Busca binária no vetor (após ordenação)
void buscarBinariaVetor() {
    char nome[30];
    printf("Nome a buscar (binária): ");
    scanf(" %29[^\n]", nome);

    int inicio = 0, fim = totalItensVetor - 1;
    comparacoesBinaria = 0;

    while (inicio <= fim) {
        int meio = (inicio + fim) / 2;
        comparacoesBinaria++;
        int cmp = strcmp(mochilaVetor[meio].nome, nome);

        if (cmp == 0) {
            printf("Encontrado (busca binária)! Nome: %s | Tipo: %s | Quantidade: %d\n",
                   mochilaVetor[meio].nome, mochilaVetor[meio].tipo, mochilaVetor[meio].quantidade);
            printf("Comparações realizadas: %d\n", comparacoesBinaria);
            return;
        } else if (cmp < 0) {
            inicio = meio + 1;
        } else {
            fim = meio - 1;
        }
    }

    printf("Item não encontrado na busca binária.\n");
    printf("Comparações realizadas: %d\n", comparacoesBinaria);
}

// ====== Funções da LISTA ======

// Inserir na lista
void inserirItemLista() {
    No* novo = (No*)malloc(sizeof(No));
    printf("Nome: ");
    scanf(" %29[^\n]", novo->dados.nome);
    printf("Tipo: ");
    scanf(" %19[^\n]", novo->dados.tipo);
    printf("Quantidade: ");
    scanf("%d", &novo->dados.quantidade);

    novo->proximo = inicioLista;
    inicioLista = novo;

    printf("Item inserido na lista!\n");
}

// Remover da lista
void removerItemLista() {
    char nome[30];
    printf("Nome do item a remover (lista): ");
    scanf(" %29[^\n]", nome);

    No *atual = inicioLista, *anterior = NULL;

    while (atual != NULL && strcmp(atual->dados.nome, nome) != 0) {
        anterior = atual;
        atual = atual->proximo;
    }

    if (atual == NULL) {
        printf("Item não encontrado na lista.\n");
        return;
    }

    if (anterior == NULL) {
        inicioLista = atual->proximo;
    } else {
        anterior->proximo = atual->proximo;
    }

    free(atual);
    printf("Item removido da lista!\n");
}

// Listar lista
void listarLista() {
    if (inicioLista == NULL) {
        printf("Mochila (lista) vazia.\n");
        return;
    }

    printf("\n--- Mochila Lista ---\n");
    No* atual = inicioLista;
    while (atual != NULL) {
        printf("Nome: %s | Tipo: %s | Quantidade: %d\n",
               atual->dados.nome, atual->dados.tipo, atual->dados.quantidade);
        atual = atual->proximo;
    }
}

// Buscar na lista (sequencial)
void buscarSequencialLista() {
    char nome[30];
    printf("Nome a buscar na lista: ");
    scanf(" %29[^\n]", nome);

    comparacoesSequencial = 0;

    No* atual = inicioLista;
    while (atual != NULL) {
        comparacoesSequencial++;
        if (strcmp(atual->dados.nome, nome) == 0) {
            printf("Encontrado na lista! Nome: %s | Tipo: %s | Quantidade: %d\n",
                   atual->dados.nome, atual->dados.tipo, atual->dados.quantidade);
            printf("Comparações realizadas: %d\n", comparacoesSequencial);
            return;
        }
        atual = atual->proximo;
    }

    printf("Item não encontrado na lista.\n");
    printf("Comparações realizadas: %d\n", comparacoesSequencial);
}

// ====== MENU PRINCIPAL ======
int main() {
    int opcao;

    do {
        printf("\n--- MENU COMPARAÇÃO ---\n");
        printf("1. Inserir item (vetor)\n");
        printf("2. Remover item (vetor)\n");
        printf("3. Listar itens (vetor)\n");
        printf("4. Buscar sequencial (vetor)\n");
        printf("5. Ordenar vetor\n");
        printf("6. Buscar binária (vetor)\n");
        printf("7. Inserir item (lista)\n");
        printf("8. Remover item (lista)\n");
        printf("9. Listar itens (lista)\n");
        printf("10. Buscar sequencial (lista)\n");
        printf("0. Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: inserirItemVetor(); break;
            case 2: removerItemVetor(); break;
            case 3: listarVetor(); break;
            case 4: buscarSequencialVetor(); break;
            case 5: ordenarVetor(); break;
            case 6: buscarBinariaVetor(); break;
            case 7: inserirItemLista(); break;
            case 8: removerItemLista(); break;
            case 9: listarLista(); break;
            case 10: buscarSequencialLista(); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opção inválida!\n");
        }
    } while (opcao != 0);

    return 0;
}
