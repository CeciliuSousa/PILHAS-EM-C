#include "pilha.h"

// 1 - PUSH
void empilhar(No** topo, char letra) {
    No* novo_no = (No*) malloc(sizeof(No));
    if (novo_no == NULL) {
        printf("\n[ERRO] Sem memoria disponivel!\n");
        return;
    }
    
    novo_no->letra = letra;
    novo_no->proximo = *topo;
    *topo = novo_no;
    printf("\n>> SUCESSO: Elemento '%c' empilhado.\n", letra);
}

// 2 - POP
char desempilhar(No** topo) {
    if (*topo == NULL) {
        printf("\n[AVISO] A pilha esta vazia! Nada para remover.\n");
        return '\0';
    }
    No* aux = *topo;
    char letra = aux->letra;
    *topo = (*topo)->proximo;
    
    printf("\n>> SUCESSO: Elemento '%c' desempilhado.\n", letra);
    free(aux);
    return letra;
}

// 3 - PEEK
void topo_pilha(No* topo) {
    if (topo != NULL) {
        printf("\n====================================\n");
        printf(" TOPO ATUAL: '%c' (End: %p)", topo->letra, (void *)topo);
        printf("\n====================================\n");
    } else {
        printf("\n[AVISO] A pilha esta vazia!\n");
    }
}