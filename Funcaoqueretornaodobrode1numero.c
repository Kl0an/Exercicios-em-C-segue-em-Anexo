#include <stdio.h>

// Declaração da função 'dobro'
// Ela recebe um 'int' e retorna um 'int'.
int calcularDobro(int num) {
    return num * 2;
}

int main() {
    int numero, resultado;

    printf("Digite um número para saber o seu dobro: ");
    scanf("%d", &numero);

    // Chama a função 'calcularDobro' e armazena o valor retornado.
    resultado = calcularDobro(numero);

    printf("O dobro de %d é %d.\n", numero, resultado);

    return 0;
}