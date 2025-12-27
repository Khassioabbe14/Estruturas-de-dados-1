#include <stdio.h>
#include <stdlib.h>

// nó da lista (não modificar)
struct Pessoa_tipo{
    char nome[50];
    int idade;
    struct Pessoa_tipo *prox;
    struct Pessoa_tipo *ant;
};
typedef struct Pessoa_tipo pessoa;

// lista dupla
struct deque_tipo{
    pessoa *primeiro;
    pessoa *ultimo;
    int qtd;
};
typedef struct deque_tipo deque;

// função a ser desenvolvida:
void adiciona_segundo(deque *d, pessoa *novo){
  if (d->qtd == 0 || novo == NULL) {
    return;
  }

  pessoa *segundo_original = d->primeiro->prox;

  novo->ant = d->primeiro;
  novo->prox = segundo_original;
  d->primeiro->prox = novo;

  if (segundo_original != NULL) {
    segundo_original->ant = novo;
  } else {
    d->ultimo = novo;
  }

  d->qtd++;
}