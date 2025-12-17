#ifndef PILHA_H
#define PILHA_H

#include <stdio.h>
#include <stdlib.h>

// Estrutura do Nó
typedef struct No {
    char letra;
    struct No* proximo;
} No;

// Funções Principais
void empilhar(No** topo, char letra);
char desempilhar(No** topo);
void topo_pilha(No* topo);

// Funções Auxiliares
void imprimir_pilha(No* topo);
void liberar_pilha(No** topo);

#endif