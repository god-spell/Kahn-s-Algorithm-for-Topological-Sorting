#ifndef GRAFO_H
#define GRAFO_H

#define MAX 100

typedef struct grafo Grafo;   // tipo opaco, igual ao Pilha e ao Fila

Grafo* cria_Grafo(int V);
void   libera_Grafo(Grafo* g);
int    insere_aresta(Grafo* g, int u, int v);
void   imprime_Grafo(Grafo* g);
int    tamanho_Grafo(Grafo* g);
int    tem_aresta(Grafo* g, int u, int v);

#endif