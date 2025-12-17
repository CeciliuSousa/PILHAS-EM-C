#include "pilha.h"

void imprimir_pilha(No* topo) {
    No* temp = topo;
    if (temp == NULL) {
        printf("(Pilha Vazia)\n");
        return;
    }
    printf("\nTopo -> ");
    while (temp != NULL) {
        printf("|  %c  | <- Endereco: %p\n        ", temp->letra, (void *)temp);
        temp = temp->proximo;
    }
    printf("\n");
}

void liberar_pilha(No** topo) {
    No* atual = *topo;
    No* prox;
    while (atual != NULL) {
        prox = atual->proximo;
        free(atual);
        atual = prox;
    }
    *topo = NULL;
}