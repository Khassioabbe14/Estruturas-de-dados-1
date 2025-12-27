#include <stdio.h>

#define MAX 10
#define INF -1  // Valor para indicar ausência de aresta

int encontrarMaiorAresta(int mat[MAX][MAX], int nVertices, int origem) {
    int maiorPeso = INF;
    int destino = -1;

    for (int j = 0; j < nVertices; j++) {
        int peso = mat[origem][j];
        if (peso != INF && peso > maiorPeso) {
            maiorPeso = peso;
            destino = j;
        }
    }

    return destino;
}