#include <stdio.h>

int main() {
    int num, centena, dezena, unidade;

    printf("Digite um numero de tres digitos: ");
    scanf("%d", &num);

    centena = num / 100;
    dezena = (num % 100) / 10;
    unidade = num % 10;

    printf("CENTENA = %d\n", centena);
    printf("DEZENA = %d\n", dezena);
    printf("UNIDADE = %d\n", unidade);

    if (centena >= dezena && centena >= unidade)
        printf("Maior parte: CENTENA\n");
    else
        if (dezena >= centena && dezena >= unidade)
            printf("Maior parte: DEZENA\n");
        else
            printf("Maior parte: UNIDADE\n");

    return 0;
}