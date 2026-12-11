#include <stdio.h>
#include <stdlib.h>
#include "Grafo.h"

struct grafo {
    int V;
    int adj[MAX][MAX];   // adj[u][v] == 1 significa: u vem antes de v
};

Grafo* cria_Grafo(int V) {
    if (V <= 0 || V > MAX)
        return NULL;
    Grafo* g = (Grafo*) malloc(sizeof(struct grafo));
    if (g == NULL)
        return NULL;
    g->V = V;
    for (int i = 0; i < V; i++)
        for (int j = 0; j < V; j++)
            g->adj[i][j] = 0;
    return g;
}

void libera_Grafo(Grafo* g) {
    free(g);
}

int insere_aresta(Grafo* g, int u, int v) {
    if (g == NULL)
        return 0;
    if (u < 0 || u >= g->V || v < 0 || v >= g->V)
        return 0;
    g->adj[u][v] = 1;
    return 1;
}

void imprime_Grafo(Grafo* g) {
    if (g == NULL)
        return;
    for (int i = 0; i < g->V; i++) {
        for (int j = 0; j < g->V; j++)
            printf("%d ", g->adj[i][j]);
        printf("\n");
    }
}

int tamanho_Grafo(Grafo* g) {
    if (g == NULL)
        return -1;
    return g->V; /* é o número de vértices */
}

int tem_aresta(Grafo* g, int u, int v) {
    if (g == NULL)
        return 0;
    if (u <0 || u >= g->V || v < 0 || v >= g->V) /* garantir que nada haja de errado :)*/ 
    /*pensei em impedir u == v, mas talvez seja útil para mencionar o ciclo né? vamos ver*/
        return 0;
    return g->adj[u][v];
}