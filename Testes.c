#include <stdio.h>

int main() {
    char mensagem[] = "Ola";
    char chave = 'K'; // Nossa "chave secreta"

    // Criptografando
    for(int i = 0; i < 3; i++) {
        mensagem[i] = mensagem[i] ^ chave; // Operação XOR bit a bit
    }
    printf("Criptografado: %s\n", mensagem);

    // Descriptografando (XOR de novo com a mesma chave volta ao original)
    for(int i = 0; i < 3; i++) {
        mensagem[i] = mensagem[i] ^ chave;
    }
    printf("Original: %s\n", mensagem);

    return 0;
}