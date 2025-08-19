#include <stdio.h>

int main() {
    int i;
    int soma = 0; // A variável 'soma' é inicializada com 0.

    for (i = 1; i <= 100; i++) {
        soma = soma + i; // ou soma += i;
    }

    printf("A soma de todos os números de 1 a 100 é: %d\n", soma);

    return 0;
}