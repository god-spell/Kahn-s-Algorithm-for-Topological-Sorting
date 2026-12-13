#include <stdio.h>
#include "Grafo.h"
#include "Fila.h"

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
    if (scanf("%d %d", &V, &E) != 2) {
    printf("entrada vazia ou invalida\n");
    return 1;
}

    Grafo* g = cria_Grafo(V);
    if (g == NULL) {
        printf("Erro: V invalido ou sem memoria\n");
        return 1;
    }

    for (int i = 0; i < E; i++) {
        int u, v;
        if (scanf("%d %d", &u, &v) != 2) {
    printf("faltam arestas na entrada\n");
    libera_Grafo(g);
    return 1;
}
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
    Fila* fila = cria_Fila(V);
if (fila == NULL) {
    printf("sem memoria para a fila\n");
    libera_Grafo(g);
    return 1;
}

for (int v = 0; v < V; v++) {
    if (grau[v] == 0) {
        insere_Fila(fila, v);
        printf("Entrou na fila: %d\n", v);
    }
}
printf("Tamanho da fila: %d\n", tamanho_Fila(fila));
printf("\n");


int ordem[MAX];
int cont = 0;

while (!Fila_vazia(fila)) {
    int u;
    consulta_Fila(fila, &u);      /* [cueca, calça]*/
    remove_Fila(fila);            /* [calça ]*/
    ordem[cont] = u;              
    cont++;

    for (int w = 0; w < V; w++) {          
        if (tem_aresta(g, u, w)) {
            grau[w]--;                      
            if (grau[w] == 0) {                  /*"se w não tem mais nenhuma dependencia"*/
                insere_Fila(fila, w);       
            }
        }
    }
}

if (cont < V) {
    printf("Existe ciclo: so %d de %d tarefas foram ordenadas.\n", cont, V);
    printf("Presas:");
    for (int v = 0; v < V; v++) {
        if (grau[v] > 0)
            printf(" %d", v);
    }
    printf("\n");
} else {
    printf("Ordem:");
    for (int i = 0; i < cont; i++)
        printf(" %d", ordem[i]);
    printf("\n");
}


    imprime_Grafo(g);
    libera_Fila(fila);
    libera_Grafo(g);
    return 0;
}