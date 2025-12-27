#include <stdio.h>
#include <stdlib.h>

typedef struct{
    char nome[50];
    int idade;
} dados;


// elemento usado (não modificar)
struct Pessoa_tipo{
    dados info;
    struct Pessoa_tipo *prox;
};
typedef struct Pessoa_tipo pessoa;


// função a ser desenvolvida:
pessoa *remove_val(pessoa **p, int val){
  if (p == NULL || *p == NULL) {
    return NULL;
  }

  pessoa *atual = *p;
  pessoa *anterior = NULL;

  while (atual != NULL && atual->info.idade != val) {
    anterior = atual;
    atual = atual->prox;
  }

  if (atual == NULL) {
    return NULL;
  }


  if (anterior == NULL) {
    *p = atual->prox;
  }
  else {
    anterior->prox = atual->prox;
  }

  atual->prox = NULL;

  return atual;
}