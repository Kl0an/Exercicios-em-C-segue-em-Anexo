#include <stdio.h>

int main() {
    // Declara uma variável para armazenar o nome (array de caracteres).
    char nome[50];

    printf("Digite o seu nome: ");

    // scanf() lê a entrada do teclado e a armazena na variável 'nome'.
    // %s é o especificador de formato para strings.
    scanf("%s", nome);

    printf("Olá, %s! Seja bem-vindo.\n", nome);

    return 0;
}