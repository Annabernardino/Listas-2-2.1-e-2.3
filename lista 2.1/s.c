#include <stdio.h>

int main() {
    float salario, financiamento, salarioConjuge;

    printf("Digite o salario da pessoa: ");
    scanf("%f", &salario);

    printf("Digite o valor do financiamento: ");
    scanf("%f", &financiamento);

    if (salario >= 5 * financiamento) {
        printf("Financiamento concedido\n");
    }
    else {
        printf("Digite o salario do conjuge: ");
        scanf("%f", &salarioConjuge);

        if (financiamento <= 5 * (salario + salarioConjuge)) {
            printf("Financiamento concedido\n");
        }
        else {
            printf("Financiamento negado\n");
        }
    }

    printf("Obrigado por nos consultar!\n");

    return 0;
}