#include <stdio.h>

int main() {
    float numero;

    printf("Digite um número: ");
    scanf("%f", &numero);

    if (numero > 0) {
        printf("O número é POSITIVO.\n");
    } else if (numero < 0) {
        printf("O número é NEGATIVO.\n");
    } else {
        printf("O número é ZERO.\n");
    }

    return 0;
}