#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/*
  Escreva e programe uma função recursiva para calcular o valor de um número inteiro de base x elevada a um expoente inteiro y, 
  sendo os valores de x>0 e y>0 fornecidos pelo usuário.
*/

float funcao(float x, int y){
    if (y == 0){
        return 1;
    }else if(y > 0){
        return x * funcao(x,y -1);
    }else{
        return 1/funcao(x, -y);
    }
    


}

int main (){
    float x = 3;
    int y = -4;
    float valor = 0;
    valor = funcao(x,y);
    printf("resultado %.6f\n",valor);

    return 0;
}