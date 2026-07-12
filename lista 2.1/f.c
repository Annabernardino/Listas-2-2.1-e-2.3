#include <stdio.h>

int main() {
    float valor;
    char combustivel;
    float litros;

    printf("Digite o valor em reais: ");
    scanf("%f", &valor);

    printf("Digite G para gasolina ou A para alcool: ");
    scanf(" %c", &combustivel);

    if (combustivel == 'G') {
        litros = valor / 2.87;
        printf("Combustivel: Gasolina\n");
        printf("Litros: %.2f\n", litros);
    }
    else {
        if (combustivel == 'A') {
            litros = valor / 2.12;
            printf("Combustivel: Alcool\n");
            printf("Litros: %.2f\n", litros);
        }
        else {
            printf("Combustivel invalido.\n");
        }
    }

    return 0;
}