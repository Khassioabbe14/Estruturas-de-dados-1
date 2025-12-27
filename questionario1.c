#include <stdio.h>

#define MAX 10
// pilha
struct pilha_t{
    int qtd;                 // número de elemenotos na pilha
    char dados[MAX][50];     // array de dados
};
typedef struct pilha_t pilha;

// função a ser desenvolvida:
int conta_nomes(pilha *p){
    // coloque sua resposta aqui
    if(p == NULL) {
        return 0;
    }

    int qtd_de_nomes = 0;

    for(int i = 0; i < p->qtd; i++) {
        if(p->dados[i][0] == 'a') {
            qtd_de_nomes++;
        }
    }

    return qtd_de_nomes;
}