#include <stdio.h>
#include <stdlib.h>


#define MAX 100
struct aluno{
   int idade;
   char nome[30];
};

typedef struct no{
   struct aluno dado;
   struct no *prox;
} no;

int push(no **topo, struct aluno al){
    if(topo == NULL){
        return 0;
    }
    // cria um novo elemento
    no *novo = (no *) malloc(sizeof(no));
    if (novo == NULL){
        return 0;
    }

    // copia dados para o novo nó
    novo->dado = al;

    novo->prox = *topo;
    *topo = novo;
    return 1;
}

int pop(no **topo, struct aluno *al){
    if(topo == NULL || *topo == NULL){
        return 0;
    }

    // temporário aponta para o primeiro elemento    
    no *temp = *topo;

    // copia conteúdo
    *al = temp->dado;

    // topo aponta para o segundo elemento
    *topo = temp->prox;

    // destroi primeiro
    free(temp);
    return 1;
}

int main(){
    no *topo = NULL;
    struct aluno a0 = {25, "ze"};

    // adiciona 3 elementos
    printf("adicionando: %d\n", a0.idade);
    push(&topo, a0);
    a0.idade = 26;
    printf("adicionando: %d\n", a0.idade);
    push(&topo, a0);
    a0.idade = 27;
    printf("adicionando: %d\n", a0.idade);
    push(&topo, a0);

    // remove 3 elementos
    pop(&topo, &a0);
    printf("removido: %d\n", a0.idade);
    pop(&topo, &a0);
    printf("removido: %d\n", a0.idade);
    pop(&topo, &a0);
    printf("removido: %d\n", a0.idade);

}