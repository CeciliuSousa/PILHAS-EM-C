#include "pilha.h"

int main() {
    No* topo = NULL;

    printf("=== CONSTRUINDO PILHA ===\n\n");

    // 
    empilhar(&topo, 'A');
    empilhar(&topo, 'B');
    empilhar(&topo, 'C');
    empilhar(&topo, 'D');
    empilhar(&topo, 'E');
    empilhar(&topo, 'F');

    printf("\n=== (a) ===\n");
    printf("\nPILHA INICIAL\n");
    printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo); 
    imprimir_pilha(topo);

    // PASSO (b)
    printf("\n=== (b) ===\n\n");
    empilhar(&topo, 'G');
    printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo); 
    imprimir_pilha(topo);

    // PASSO (c)
    printf("\n=== (c) ===\n\n");
    empilhar(&topo, 'H');
    printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo);
    imprimir_pilha(topo);

    // PASSO (d)
    printf("\n=== (d) ===\n\n");
    empilhar(&topo, 'I');
    printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo);
    imprimir_pilha(topo);

    // PASSO (e)
    printf("\n=== (e) ===\n\n");
    empilhar(&topo, 'J');
    printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo);
    imprimir_pilha(topo);

    // PASSO (f) 
    printf("\n=== (f) ===\n\n");
    desempilhar(&topo);
    if(topo) printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo);
    imprimir_pilha(topo);

    // PASSO (g):
    printf("\n=== (g) ===\n\n");
    desempilhar(&topo);
    if(topo) printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo);
    imprimir_pilha(topo);

    // PASSO (h):
    printf("\n=== (h) ===\n\n");
    desempilhar(&topo);
    if(topo) printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo);
    imprimir_pilha(topo);

    // PASSO (i):
    printf("\n=== (i) ===\n\n");
    desempilhar(&topo);
    if(topo) printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo);
    imprimir_pilha(topo);

    // PASSO (j):
    printf("\n=== (j) ===\n\n");
    desempilhar(&topo);
    if(topo) printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo);
    imprimir_pilha(topo);

    // PASSO (k):
    printf("\n=== (k) ===\n\n");
    empilhar(&topo, 'K');
    printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo);
    imprimir_pilha(topo);

    // PASSO (l):
    printf("\n=== (l) ===\n\n");
    desempilhar(&topo);
    if(topo) printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo);
    imprimir_pilha(topo);

    // PASSO (m):
    printf("\n=== (l) ===\n\n");
    desempilhar(&topo);
    if(topo) printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo);
    imprimir_pilha(topo);

    // PASSO (n):
    printf("\n=== (l) ===\n\n");
    desempilhar(&topo);
    if(topo) printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo);
    imprimir_pilha(topo);

    // PASSO (o):
    printf("\n=== (g) ===\n\n");
    empilhar(&topo, 'G');
    printf("\nTopo atual: %c | Endereco: %p\n", topo->letra, (void*)topo);
    imprimir_pilha(topo);

    liberar_pilha(&topo);

    getchar();
    return 0;
}