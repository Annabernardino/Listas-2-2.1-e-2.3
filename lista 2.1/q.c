#include <stdio.h>

int main() {
    float salario, conta1, conta2;
    float total1, total2, resto;

    printf("Digite o salario de Joao: ");
    scanf("%f", &salario);

    printf("Digite o valor da primeira conta: ");
    scanf("%f", &conta1);

    printf("Digite o valor da segunda conta: ");
    scanf("%f", &conta2);

    total1 = conta1 + (conta1 * 0.02);
    total2 = conta2 + (conta2 * 0.02);

    if (salario >= total1 + total2) {
        resto = salario - total1 - total2;

        printf("Joao pode pagar as duas contas.\n");
        printf("Restara R$ %.2f\n", resto);
    }
    else {
        if (salario >= total1) {
            resto = salario - total1;

            printf("Joao pode pagar apenas a primeira conta.\n");
            printf("Restara R$ %.2f\n", resto);
        }
        else {
            if (salario >= total2) {
                resto = salario - total2;

                printf("Joao pode pagar apenas a segunda conta.\n");
                printf("Restara R$ %.2f\n", resto);
            }
            else {
                printf("Joao nao pode pagar nenhuma das contas.\n");
            }
        }
    }

    return 0;
}