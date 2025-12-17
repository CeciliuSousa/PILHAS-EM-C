#include "pilha.h"

// 4 - IMPRIMIR
void imprimir_pilha(No* topo) {
    No* temp = topo;
    
    printf("\n       VISUALIZACAO DA PILHA       \n");
    printf("------------------------------------\n");
    
    if (temp == NULL) {
        printf("          ( PILHA VAZIA )          \n");
    } else {
        printf(" TOPO -> ");
        while (temp != NULL) {
            printf("|  %c  |  End: %p\n         ", temp->letra, (void *)temp);
            temp = temp->proximo;
        }
    }
    printf("\n------------------------------------\n");
}

// 5 - LIBERAR
void liberar_pilha(No** topo) {
    if (*topo == NULL) {
        printf("\n[INFO] Memoria ja esta limpa ou vazia.\n");
        return;
    }

    No* atual = *topo;
    No* prox;
    while (atual != NULL) {
        prox = atual->proximo;
        free(atual);
        atual = prox;
    }
    *topo = NULL;
    printf("\n>> MEMORIA LIBERADA COM SUCESSO!\n");
}