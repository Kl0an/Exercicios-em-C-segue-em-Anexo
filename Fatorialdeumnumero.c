#include <stdio.h>

int main() {
    int numero, i;
    // Usamos 'long long' para acomodar fatoriais maiores.
    long long fatorial = 1;

    printf("Digite um número inteiro para calcular o fatorial: ");
    scanf("%d", &numero);

    if (numero < 0) {
        printf("Erro: Fatorial não definido para números negativos.\n");
    } else {
        // Calcula o fatorial.
        for (i = 1; i <= numero; i++) {
            fatorial = fatorial * i;
        }
        printf("O fatorial de %d é %lld\n", numero, fatorial);
    }

    return 0;
}