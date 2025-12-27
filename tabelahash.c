#include <stdio.h>

#define MAX 10
struct aluno_t{
   char nome[30];
   int idade;
   struct aluno_t *prox;
};
typedef struct aluno_t aluno;

int hash(char *str, int tamanho) {
    int soma = 0;
    for (int i = 0; str[i] != '\0'; i++)
        soma += str[i];
    return soma % tamanho;
}

// Função auxiliar para criar um novo aluno
aluno* novo_aluno(char *nome, int idade) {
    aluno *a = (aluno *) malloc(sizeof(aluno));
    strcpy(a->nome, nome);
    a->idade = idade;
    a->prox = NULL;
    return a;
}

int conta_menores_18(aluno *tabela[]){
    int total = 0;
    
    for (int i = 0; i < MAX; i++) {
        aluno *aux = tabela[i];  

        while (aux != NULL) {
            if (aux->idade < 18) {
                total++;
            }
            aux = aux->prox;
        }
    }

    return total;
}