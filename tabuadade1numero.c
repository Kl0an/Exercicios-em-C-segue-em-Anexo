#include <stdio.h>

int main() {
    int numero, i;

    printf("Digite um número para ver sua tabuada: ");
    scanf("%d", &numero);

    printf("Tabuada do %d:\n", numero);

    // O laço 'for' se repete de i=1 até i=10.
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", numero, i, numero * i);
    }

    return 0;
}