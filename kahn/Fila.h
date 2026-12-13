#ifndef FILA_H
#define FILA_H

typedef struct fila Fila;   

Fila* cria_Fila(int capacidade);
void  libera_Fila(Fila* fi);
int   tamanho_Fila(Fila* fi);
int   Fila_cheia(Fila* fi);
int   Fila_vazia(Fila* fi);
int   insere_Fila(Fila* fi, int x);
int   remove_Fila(Fila* fi);
int   consulta_Fila(Fila* fi, int *x);

#endif