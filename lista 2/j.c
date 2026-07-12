#include <stdio.h>

int main() {
    float h, peso;
    char sexo;

    printf("Informe a altura e o sexo (H para homem, M para mulher): ");
    scanf("%f %c", &h, &sexo);

    if (sexo == 'H') {
        peso = (72.7 * h) - 58;
        printf("Seu peso ideal eh: %.2f\n", peso);
    }
    else if (sexo == 'M') {
        peso = (62.1 * h) - 44.7;
        printf("Seu peso ideal eh: %.2f\n", peso);
    }
    else {
        printf("Sexo invalido!\n");
    }

    return 0;
}