#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
/* ------------------------------------------------ */
//NoPilha ( informacao, ptr1)
//PilhaDinamica (topo -> NoPilha)

typedef struct NoPilha *PtrNoPilha;

typedef struct NoPilha {
int x;  //chave
PtrNoPilha proximo;
}NoPilha;

typedef struct {
    PtrNoPilha topo;
    int qtdeElementos;
}PilhaDinamica;
/* ------------------------------------------------ */

void iniciaPilhaDinamica (PilhaDinamica *p) {
    p->topo = NULL;
    p->qtdeElementos = 0;
}

/* ----------------------------------------------------- */

bool estavaziaPilhaDinamica(PilhaDinamica *p){
    return (p->topo == NULL);
//return (p->qtdeElemetos == 0);
}

int tamanhoPilhaDinamica(PilhaDinamica *p){
    return (p->qtdeElementos);
}

void insercaoPilhaDinamica(PilhaDinamica *p, int x){
    //1) primeira insercao em uma plha vazia
        //criar um no, alocar a memoria dele (malloc)
    PtrNoPilha aux;
    aux = (PtrNoPilha)malloc(sizeof(NoPilha));

        //copiar x para o novo no
    aux->x = x;

        //novo no, o proximo dele aponta pro nulo
    aux->proximo = p->topo;

        //topo aponta para um novo no (aponta para NULO),(topo -> NULO)
    p->topo = aux;

        //incrementa a qtdeElementos
    p->qtdeElementos++;

    //2) insercao em uma pilha nao vazia
        //criar um no, alocar memoria dele (malloc)
        //copiar o x para o novo no
        //proximo do novo no, aponta para qm o topo aponta
        //topo aponta para o novo no
        //incremente a qtdeElementos

}

    void imprimiPilhaDinamica(PilhaDinamica *p){
        printf("Pilha = {");
        PtrNoPilha ptr;
        for (ptr = p->topo; ptr != NULL; ptr = ptr->proximo){
            printf("%d ",ptr->x);
        }
        
        printf("}\n");
    }

    int remocaoPilhaDinamica(PilhaDinamica *p){
        int ret = -1;
        //so remove se estiver vazia
        if (!estavaziaPilhaDinamica(p)){
            //cria um ptr aux, aponta para o topo
            PtrNoPilha aux = p->topo;
            //copia info a ret(retornar usuario)
            ret = aux->x;
            //topo apontar para = proximo do topo
            p->topo = p->topo->proximo;
            //desaloca memoria do aux
            free(aux);
            //decrementa a qtdeElementos
            p->qtdeElementos--;


        }else{
            printf("Fez caca, nao da pra fazer a remocao\n");
        }
        return(ret);
    }

    void destroiPilhaDinamica(PilhaDinamica *p) {
    PtrNoPilha aux;
    while (p->topo != NULL) {
        aux = p->topo;
        p->topo = aux->proximo;
        free(aux);
    }
    p->qtdeElementos = 0;
}

/*
Inicializacao
Insercao
Destruicao
Remocao
Consulta(top)
estavazia
tamanho
*/

int main (){
    PilhaDinamica pilha;
    iniciaPilhaDinamica(&pilha);

    if (estavaziaPilhaDinamica(&pilha))
    {
        printf("esta vazia!\n");
    }else{
        printf("Nao esta vazia ! \n");
    }

    printf("Tamanho = %d\n",tamanhoPilhaDinamica(&pilha));

    insercaoPilhaDinamica(&pilha, 1);
    insercaoPilhaDinamica(&pilha, 2);
    insercaoPilhaDinamica(&pilha, 3);

    printf("Tamanho = %d\n",tamanhoPilhaDinamica(&pilha));

    imprimiPilhaDinamica(&pilha);
    int abj = 0;

    abj = remocaoPilhaDinamica(&pilha);
    printf("Elemento removido: %d\n",abj);
    imprimiPilhaDinamica(&pilha);

    destroiPilhaDinamica(&pilha);
    imprimiPilhaDinamica(&pilha);
    return 0;
}