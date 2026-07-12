#include <stdio.h>

int main() {
    float peso, valor;

    printf("Digite o peso da refeicao em gramas: ");
    scanf("%f", &peso);

    if (peso <= 650) {
        valor = (peso / 1000) * 18;
        printf("Tipo: Por quilo\n");
    }
    else {
        valor = 15;
        printf("Tipo: Livre\n");
    }

    printf("Valor a pagar: R$ %.2f\n", valor);

    return 0;
}