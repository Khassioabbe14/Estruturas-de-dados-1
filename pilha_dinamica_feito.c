#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// aluno (dado)
struct aluno{
   int idade;
   char nome[30];
};

// nó: dado + ponteiro para o próximo
typedef struct no{
   struct aluno dado;
   struct no *prox;
} no;

// adiciona ao topo da pilha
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

// remove do topo da pilha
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

/* ***************************************************
** EXERCÍCIOS
** ***************************************************/

// exercício 1 libera pilha (remove todos os elementos)
void libera_pilha(no **topo){
    if (topo == NULL){
        return;
    }

    struct aluno x;
    struct aluno *p_x;
    p_x = &x;

    printf("\n excluindo pilha\n");
    while(pop(topo, &x)){
        printf("removido %s %d\n", x.nome, x.idade);
        //printf("removido %s %d", p_x->nome, p_x->idade);
        //printf("removido %s %d", (*p_x).nome, p_x->idade);
    }
    
}

// exercício 2 imprime pilha
void imprime_pilha(no **topo){

    if(topo == NULL){
        return;
    }

    printf("\n imprimindo pilha\n");
    no *temp = *topo;
    while(temp != NULL){
        printf("aluno %s %d\n", temp->dado.nome, temp->dado.idade);
        temp = temp->prox;
    }
}


// exercício 3 insere em posição arbitrária
int push_pos(no **topo, struct aluno al, int pos){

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

    if(pos == 0){
        novo->prox = *topo;
        *topo = novo;
    }
    else{
        no *temp = *topo;
        for(int i=0; i<pos-1; i++){
            temp = temp->prox;
            if (temp == NULL){
                return 0;
            }
        }

        novo->prox = temp->prox;
        temp->prox = novo;
    }
    return 1;
}

// exercício 4: remove struct com idade específica
int pop_idade(no **topo, int rem_idade){

    if(topo == NULL || *topo == NULL){
        return 0;
    }

    // remove primeiro elemento
    if ((*topo)->dado.idade == rem_idade){
        no *x = *topo;
        *topo = (*topo)->prox;
        free(x);
    }
    else{
        no *temp = *topo;
        no *ant;
        while(temp->dado.idade != rem_idade){
            ant = temp;
            temp = temp->prox;
            // idade não encontrada
            if (temp == NULL){
                return 0;
            }
        }

        // remove elemento
        ant->prox = temp->prox;
        free(temp);
    }

    return 1;
}

// outros exercícios: 
// remove o último ou o penúltimo elemento
// conta elementos com idade maior que x
// insere elemento na base da pilha
// remove o segundo elemento da pilha 

int main(){
    no *topo = NULL;
    struct aluno a0;

    int idades[5] = {12, 15, 17, 19, 25};
    char nomes[5][15] = {"pedro", "caio", "ze", "ju", "bia"};

    // adiciona 5 elementos
    for(int i=0; i<5; i++){
        a0.idade = idades[i];
        strcpy(a0.nome, nomes[i]);
        push(&topo, a0);
    }

    a0.idade = 50;
    strcpy(a0.nome, "florisbela");
    push_pos(&topo, a0, 4);

    pop_idade(&topo, 17);

    imprime_pilha(&topo);
    libera_pilha(&topo);

}