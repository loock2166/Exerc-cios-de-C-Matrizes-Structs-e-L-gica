#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int a[3][3] = {{1,2,3}, {4,5,6}, {7,8,9}};

    // Inicializar a matriz (opcional, mas recomendado)
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            printf("%d ", a[i][j]); // Adicionei um espaço para melhor visualização
        }
        printf("\n"); // Nova linha para cada linha da matriz
    }
   
    return 0;
}