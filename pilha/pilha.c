#include "pilha.h"

// PUSH
void empilhar(No** topo, char letra) {
    No* novo_no = (No*) malloc(sizeof(No));
    if (novo_no == NULL) {
        printf("Erro de memoria!\n");
        return;
    }
    
    novo_no->letra = letra;
    novo_no->proximo = *topo;
    *topo = novo_no;
    printf("Empilhando: %c <- Endereco: %p\n", letra, (void *)novo_no);
}

// POP
char desempilhar(No** topo) {
    if (*topo == NULL) {
        printf("Pilha vazia!\n");
        return '\0';
    }
    No* aux = *topo;
    char letra = aux->letra;
    *topo = (*topo)->proximo;
    printf("Desempilhando: %c <- Endereco: %p\n", letra, (void *)aux);
    free(aux);
    return letra;
}

// PEEK
void topo_pilha(No* topo) {
    if (topo != NULL) {
        printf("\nTopo da pilha: %c <- Endereco: %p\n", topo->letra, (void *)topo);
    } else {
        printf("Pilha vazia!\n");
    }
}