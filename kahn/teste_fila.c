#include <stdio.h>
#include "Fila.h"

int main() {
    Fila* f = cria_Fila(3);
    int x;
    insere_Fila(f, 10);
    insere_Fila(f, 20);
    insere_Fila(f, 30);
    if (!insere_Fila(f, 40))
        printf("Fila cheia: 40 nao entrou\n");
    consulta_Fila(f, &x);
    printf("Inicio: %d\n", x);
    remove_Fila(f);
    insere_Fila(f, 40);
    printf("Saindo:");
    while (!Fila_vazia(f)) {
        consulta_Fila(f, &x);
        printf(" %d", x);
        remove_Fila(f);
    }
    printf("\n");
    libera_Fila(f);
    return 0;
}