#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct produto{
    int cod;
    float preco;
    char descr[100];
};

// Função para limpar o buffer de entrada de forma portável
void limpar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {}
}

int main() {
    struct produto lista[10];
    
    for(int i = 0; i < 10; i++){
        lista[i].cod = i ;
        
        printf("Digite o valor do produto %d: ", i);
        scanf("%f", &lista[i].preco);
        
        // Limpa o '\n' que sobrou do scanf anterior
        limpar_buffer();
        
        printf("Digite a descricao do produto %d: ", i);
        // CORREÇÃO: Removido o & e o espaço no formato
        scanf("%s", lista[i].descr); 
        
        // Limpa o '\n' que sobrou do scanf de string, caso o usuário digite mais que 99 caracteres
        limpar_buffer();
    }
    
    // Exemplo para verificar se o código funcionou
    printf("\n--- Dados Coletados ---\n");
    for(int i = 0; i < 10; i++){
        printf("COD: %d | Preco: %.2f | Descricao: %s\n", 
               lista[i].cod, lista[i].preco, lista[i].descr);
    }
    
    return 0;
}