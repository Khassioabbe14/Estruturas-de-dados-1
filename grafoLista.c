#include <stdio.h>
#include <stdlib.h>

#define MAX 100
#define INF -1  // Valor retornado quando não há arestas

typedef struct No {
    int destino;
    int peso;
    struct No* prox;
} No;

typedef struct {
    No* adj[MAX];
    int nVertices;
} Grafo;

void adicionarAresta(Grafo* g, int origem, int destino, int peso) {
    No* novo = (No*)malloc(sizeof(No));
    novo->destino = destino;
    novo->peso = peso;
    novo->prox = g->adj[origem];
    g->adj[origem] = novo;
}

int encontrarMaiorArestaLista(Grafo* g, int origem) {
    // coloque seu código aqui
    No *p = g->adj[origem];
    int maiorPeso = INF;
    int destino = -1;

    while (p != NULL) {
        if (p->peso > maiorPeso) {
            maiorPeso = p->peso;
            destino = p->destino;
        }
        p = p->prox;
    }

    return destino;
}
