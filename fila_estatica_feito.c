#include <stdlib.h>
#include <stdio.h>
#include <string.h>

struct aluno{
   int idade;
   char nome[30];
};

// número de elementos na fila
#define MAX 5

//Definição do tipo Fila
struct fila{
   int inicio, final, qtd;
   struct aluno dados[MAX];
};

typedef struct fila Fila;


int insere_Fila(Fila* fi, struct aluno al){
   if(fi == NULL)
       return 0;

   // fila cheia
   if(fi->qtd >= MAX)
       return 0;

   // escreve dado na primeira posição livre
   fi->dados[fi->final] = al;

   // incrementa seta, se chegar no final volta p zero
   fi->final = (fi->final+1)%MAX;
   fi->qtd++;
   return 1;
}

// Remove um elemento do início da fila:
int remove_Fila(Fila* fi){
   if(fi == NULL || fi->qtd == 0)
       return 0;
   fi->inicio = (fi->inicio+1)%MAX;
   fi->qtd--;
   return 1;
}

// Exercício 1: função para contar alunos cujo nome começa com a letra 'a' ou 'A'
int conta_nomes(Fila* fi){

    // variável pos começa do início da fila e se precisar volta p posição zero
    int pos = fi->inicio;
    int cont = 0;

    // percorre fila
    for (int i=0; i < fi->qtd; i++){
        if (fi->dados[pos].nome[0]=='a' || fi->dados[pos].nome[0]=='A'){
            cont++;
        }
        pos = (pos + 1) % MAX;
    }
    return cont;
}

// função para remover elemento em determinada posição
int remove_pos(Fila* fi, int pos){
   if(fi == NULL || fi->qtd <= pos)
       return 0;

    // duas variáveis usadas para copiar elementos
    int dest = (fi->inicio + pos) % MAX;
    int origem = (dest + 1) % MAX;
    while(origem != fi->final){
        fi->dados[dest] = fi->dados[origem];
        dest = (dest + 1) % MAX;
        origem = (origem + 1) % MAX;
    }
    fi->qtd--;
    //fi->final = (fi->final - 1 + MAX) % MAX;
    fi->final = fi->final - 1;
    if (fi->final < 0){
        fi->final = MAX -1;
    }
}

int main(){
    Fila f;
    f.inicio = 0;
    f.final = 0;
    f.qtd = 0;

    struct aluno a0 = {20, "ze"};
    char nomes[5][20] = {"Ana", "Abigail", "adalba", "lucio", "muriel"};
 
    for (int i=0; i<5; i++){
        strcpy(a0.nome, nomes[i]);
        insere_Fila(&f, a0);
    }

    printf("primeiro elemento: %s %d\n", f.dados[0].nome, f.dados[0].idade);
    //remove_pos(&f, 1);
    printf("segundo elemento: %s %d\n", f.dados[1].nome, f.dados[1].idade);

    //printf("nomes com A %d\n", conta_nomes(&f));

}
