#include "pilha.h"

int main() {
    No* topo = NULL;
    int opcao;
    char valor;

    do {
        printf("\n################ MENU ################\n");
        printf(" 1 - EMPILHAR (Push)\n");
        printf(" 2 - DESEMPILHAR (Pop)\n");
        printf(" 3 - VER TOPO (Peek)\n");
        printf(" 4 - IMPRIMIR PILHA\n");
        printf(" 5 - LIBERAR MEMORIA\n");
        printf(" 6 - SAIR\n");
        printf("######################################\n");
        printf("Escolha uma opcao: ");
        
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("\nDigite a letra para empilhar: ");
                scanf(" %c", &valor);
                empilhar(&topo, valor);
                imprimir_pilha(topo);
                break;

            case 2:
                desempilhar(&topo);
                imprimir_pilha(topo);
                break;

            case 3:
                topo_pilha(topo);
                break;

            case 4:
                imprimir_pilha(topo);
                break;

            case 5:
                liberar_pilha(&topo);
                break;

            case 6:
                printf("\nEncerrando o programa...\n");
                liberar_pilha(&topo);
                break;

            default:
                printf("\n[ERRO] Opcao invalida! Tente novamente.\n");
        }

    } while (opcao != 6);

    return 0;
}