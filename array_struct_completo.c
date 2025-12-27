//https://codefile.io/f/hQrbgIR5sv
#include <stdio.h>
#include <string.h>

struct aluno_s{
    char nome[25];
    int idade;
} ;
typedef struct aluno_s aluno; 

// percorre array e conta menores de idade:
int conta_menores(aluno a[], int qtd){
    int menores = 0;
    for(int i=0; i<qtd; i++){
        if (a[i].idade < 18)
            menores++;
    }
    return menores;
}

int main()
{
    char nome[50];
    int idade;
    // cria um array com 10 alunos
    aluno a[10];
    FILE *input = fopen("../alunos.txt", "r");
    if (input == NULL){
        printf("erro abrindo arquivo\n");
        return 0;
    }

    // lê e imprime cada linha do arquivo
    int i = 0;
    while (fscanf(input, "%s %i", nome, &idade) != EOF){
        // preencher cada elemento da struct
        a[i].idade = idade;
        strcpy(a[i].nome, nome);
        printf("nome: %s, idade: %d\n", a[i].nome, a[i].idade);
        i++;
    }
    
    // imprime resultado
    int n_menores = conta_menores(a, i);
    printf("numero de menores: %d", n_menores);
    fclose(input);
    return 0;
}


/*
joao 20
bia 15
ana 22
jose 25
*/