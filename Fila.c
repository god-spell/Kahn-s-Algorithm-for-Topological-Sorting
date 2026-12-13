#include <stdio.h>
#include <stdlib.h>
#include "Fila.h"

struct fila {
    int inicio, final, qtd;
    int capacidade;
    int *dados;            
};

Fila* cria_Fila(int capacidade) {
    Fila *fi;
    if (capacidade <= 0)
        return NULL;
    fi = (Fila*) malloc(sizeof(struct fila));
    if (fi == NULL)
        return NULL;
    fi->dados = (int*) malloc(capacidade * sizeof(int));
    if (fi->dados == NULL) {
        free(fi);          
        return NULL;
    }
    fi->capacidade = capacidade;
    fi->inicio = 0;
    fi->final = 0;
    fi->qtd = 0;
    return fi;
}

void libera_Fila(Fila* fi) {
    if (fi == NULL)
        return;
    free(fi->dados);       
    free(fi);              
}

int tamanho_Fila(Fila* fi) {
    if (fi == NULL)
        return -1;
    return fi->qtd;
}

int Fila_cheia(Fila* fi) {
    if (fi == NULL)
        return -1;
    return (fi->qtd == fi->capacidade);
}

int Fila_vazia(Fila* fi) {
    if (fi == NULL)
        return -1;
    return (fi->qtd == 0);
}

int insere_Fila(Fila* fi, int x) {
    if (fi == NULL)
        return 0;
    if (fi->qtd == fi->capacidade)
        return 0;
    fi->dados[fi->final] = x;                         
    fi->final = (fi->final + 1) % fi->capacidade;     
    fi->qtd++;
    return 1;
}

int remove_Fila(Fila* fi) {
    if (fi == NULL || fi->qtd == 0)
        return 0;
    fi->inicio = (fi->inicio + 1) % fi->capacidade;
    fi->qtd--;
    return 1;
}

int consulta_Fila(Fila* fi, int *x) {
    if (fi == NULL || x == NULL || fi->qtd == 0)
        return 0;
    *x = fi->dados[fi->inicio];
    return 1;
}