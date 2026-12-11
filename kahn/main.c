#include <stdio.h>
#include "Grafo.h"

void calcula_graus(Grafo* g, int grau[]) {
    int V = tamanho_Grafo(g);
    for (int v = 0; v < V; v++) { /* isso aqui vai percorrer todos os vértices */
        grau[v] = 0;
        for (int u = 0; u < V; u++) { /* esse aqui percorre de novo pra procurar as arestas */
            if (tem_aresta(g, u, v)) {
                grau[v]++; /* se tiver uma aresta vai somar 1 no grau do vértice v */
            }
        }
    }
}

int main() {
    int V, E;
    scanf("%d %d", &V, &E);

    Grafo* g = cria_Grafo(V);
    if (g == NULL) {
        printf("Erro: V invalido ou sem memoria\n");
        return 1;
    }

    for (int i = 0; i < E; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        if (!insere_aresta(g, u, v))
            printf("Aresta invalida ignorada: %d %d\n", u, v);
    }
    int grau[MAX];
    calcula_graus(g, grau);
    printf("Graus de entrada:\n");
    for (int i = 0; i < tamanho_Grafo(g); i++) {
        printf(" %d", grau[i]);
    }
        printf("\n");
        printf("\n");

    imprime_Grafo(g);
    libera_Grafo(g);
    return 0;
}