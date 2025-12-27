//https://codefile.io/f/hQrbgIR5sv
#include <stdio.h>
#include <string.h>

typedef struct aluno{
    char nome[25];
    int idade;
    struct aluno *prox;
} aluno;


// imprime todos os elementos da lista:
void imprime_lista(aluno *prim){
    // ponteiro auxiliar começa no primeiro elemento
    aluno *aux = prim;

    // enquanto não chegar no fim, imprime o elemento e pula para o próximo
    while(aux != NULL){
        printf("nome: %s, idade: %d\n", aux->nome, aux->idade);
        aux = aux->prox;
    }
}

// inverte o segundo e terceiro elementos da lista:
// terceiro vira segundo e segundo vira terceiro
void inverte_seg_ter(aluno *prim){
    aluno *seg = prim->prox;
    aluno *ter = seg->prox;
    
    // cuidado com a ordem das operações
    // primeiro aponta pro terceiro
    prim->prox = ter;

    // segundo aponta para o quarto
    seg->prox = ter->prox;

    // terceiro aponta para o segundo
    ter->prox = seg;
}

int main()
{
    // cria 5 alunos
    aluno a0 = {"jose", 15, NULL};
    aluno a1 = {"zeca", 22, NULL};
    aluno a2 = {"caio", 15, NULL};
    aluno a3 = {"ana", 18, NULL};
    aluno a4 = {"jo", 21, NULL};

    // cria as ligações da lista encadeada
    aluno *primeiro = &a0;  // ponteiro para o primeiro elemento
    a0.prox = &a3;  // jose aponta p ana
    a3.prox = &a1;  // ana aponta p zeca
    a1.prox = &a4;  // zeca aponta p jo
    a4.prox = &a2;  // jo aponta  p caio (e caio aponta para nulo)

    imprime_lista(primeiro);
    printf("\nprimeiro nome: %s\n", primeiro->nome);

    inverte_seg_ter(primeiro);
    printf("lista apos mudanca\n");
    imprime_lista(primeiro);
    return 0;
}

