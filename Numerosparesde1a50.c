#include <stdio.h>

int main() {
    int i;

    printf("Números pares entre 1 e 50:\n");

    for (i = 1; i <= 50; i++) {
        if (i % 2 == 0) {
            printf("%d ", i);
        }
    }
    printf("\n"); // Para pular a linha no final.

    return 0;
}