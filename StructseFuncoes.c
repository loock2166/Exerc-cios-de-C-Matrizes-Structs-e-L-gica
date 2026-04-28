#include <stdio.h>
#include <stdlib.h>
#include<string.h>
struct contato{
    char nome[51];
    char telefone[15];
    char email[51];
    };


int calcularSoma(int num1, int num2);
  
    
int main(){ 
    int num1, num2, resultado;
    printf("DIGITE UM NUMERO: ");
    scanf("%d",&num1);
    printf("DIGITE OUTRO NUMERO: ");
    scanf("%d",&num2);

    resultado = calcularSoma(num1, num2);
    printf("Soma dos numeros eh: %d", resultado);
 



}

int calcularSoma(int num1, int num2){
    return (num1 + num2);

}