#include <stdio.h>

int main() {
    int numero1, numero2, soma;

    printf("Digite o primeiro número inteiro: ");
    scanf("%d", &numero1);

    printf("Digite o segundo número inteiro: ");
    scanf("%d", &numero2);

    // Calcula a soma dos dois números.
    soma = numero1 + numero2;

    printf("A soma de %d e %d é: %d\n", numero1, numero2, soma);

    return 0;
}