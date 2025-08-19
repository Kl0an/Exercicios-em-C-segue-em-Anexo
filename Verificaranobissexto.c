#include <stdio.h>

int main() {
    int ano;

    printf("Digite um ano: ");
    scanf("%d", &ano);

    // Um ano é bissexto se for divisível por 4,
    // exceto para anos terminados em 00, que devem ser divisíveis por 400.
    if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)) {
        printf("O ano %d É bissexto.\n", ano);
    } else {
        printf("O ano %d NÃO é bissexto.\n", ano);
    }

    return 0;
}