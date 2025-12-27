#include <stdlib.h>
#include <stdio.h>

typedef struct NO{
   int info;
   struct NO *esq;
   struct NO *dir;
} NO;

void preOrdem_ArvBin(NO *raiz){
   if(raiz == NULL)
       return;
   if(raiz != NULL){
       printf("%d\n", raiz->info);
       preOrdem_ArvBin(raiz->esq);
       preOrdem_ArvBin(raiz->dir);
   }
}

void emOrdem_ArvBin(NO *raiz){
   if(raiz == NULL)
       return;
   if(raiz != NULL){
       emOrdem_ArvBin(raiz->esq);
       printf("%d\n", raiz->info);
       emOrdem_ArvBin(raiz->dir);
   }
}

void posOrdem_ArvBin(NO *raiz){
   if(raiz == NULL)
       return;
   if(raiz != NULL){
       posOrdem_ArvBin(raiz->esq);
       posOrdem_ArvBin(raiz->dir);
       printf("%d\n", raiz->info);
   }
}

int conta_no(NO *raiz){
   if(raiz == NULL)
       return 0;
   else{
       int filhos_esq = conta_no(raiz->esq);
       int filhos_dir = conta_no(raiz->dir);
       printf("no: %c filhos: %d\n", raiz->info, filhos_esq + filhos_dir);
       return filhos_esq + filhos_dir + 1;
   }
}

int conta_folhas(NO *raiz){
    if(raiz == NULL){
        return 0;
    }
    if (raiz->dir == NULL && raiz->esq == NULL){
        return 1;
    }
    return conta_folhas(raiz->esq) + conta_folhas(raiz->dir);
}

// soma todos os valores menores do que x
int soma_menores(NO *raiz, int x){
   if(raiz == NULL){
       return 0;
    }
    int ret = 0;
    if(raiz->info < x){
        ret = raiz->info;
    }
    int tot_esq = soma_menores(raiz->esq, x);
    int tot_dir = soma_menores(raiz->dir, x);
    return tot_esq + tot_dir + ret;
}

/*
            15
           / \ 
          25  20  
         / \    \ 
        12  18   27
*/

int main(){
    NO x[6] = {{15, NULL, NULL},
               {25, NULL, NULL},
               {20, NULL, NULL},
               {12, NULL, NULL},
               {18, NULL, NULL},
               {27, NULL, NULL}};

    x[0].esq = &x[1];
    x[0].dir = &x[2];
    x[1].esq = &x[3];
    x[1].dir = &x[4];
    x[2].dir = &x[5];

    //posOrdem_ArvBin(&A);
    int nos = conta_no(&x[0]);
    printf("\nTotal de nos: %d\n", nos);

    printf("\nTotal de folhas: %d\n", conta_folhas(&x[0]));

    printf("soma menores 21: %d\n", soma_menores(&x[0], 21));

    printf("\nsoma menores 18: %d\n", soma_menores(&x[0], 18));

}