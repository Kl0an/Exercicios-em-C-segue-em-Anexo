#include <stdio.h>

int main() {
    int i;

    printf("Contagem regressiva de 10 a 0:\n");

    for (i = 10; i >= 0; i--) {
        printf("%d\n", i);
    }

    return 0;
}