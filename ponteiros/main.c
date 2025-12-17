#include <stdio.h> 
#include <stdlib.h>

int main() {
    int numero = 10;
    int novo_numero = 5;
    int *ponteiro = &numero;

    printf("=====  Manipulacao Usando Ponteiros  =====\n\n");
    printf("NUMERO = %d <- Endereco: %p\n\n", *ponteiro,  (void *)ponteiro);
    printf("Atribuindo o numero ao ponteiro...\n\n");
    printf("Ponteiro -> %p\n\n", (void *)ponteiro);
    printf("Novo_numero = %d <- Endereco: %p\n\n", novo_numero, (void *)&novo_numero);

    *ponteiro = novo_numero;

    printf("Atribuindo o novo_numero ao ponteiro...\n\n");
    printf("NUMERO = %d <- Endereco: %p\n\n", *ponteiro, (void *)ponteiro);

    int soma = numero + novo_numero;
    *ponteiro = soma;

    printf("Atribuindo a soma de numero + novo_numero ao ponteiro...\n\n");
    printf("NUMERO = %d <- Endereco: %p\n\n", *ponteiro, (void *)ponteiro);
    printf("Ponteiro -> %p\n\n", (void *)ponteiro);
    printf("===========================================\n");

    getchar();
    return 0;
}