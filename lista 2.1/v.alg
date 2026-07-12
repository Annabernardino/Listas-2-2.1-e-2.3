#include <stdio.h>
#include <math.h>

int main() {
    float peso, altura, imc;
    char sexo;

    printf("Digite o peso: ");
    scanf("%f", &peso);

    printf("Digite a altura: ");
    scanf("%f", &altura);

    printf("Digite o sexo (M ou F): ");
    scanf(" %c", &sexo);

    imc = peso / (altura * altura);

    printf("IMC = %.2f\n", imc);

    if (sexo == 'M' || sexo == 'm') {

        if (imc < 19.1)
            printf("Abaixo do peso\n");
        else if (imc < 25.8)
            printf("Peso normal\n");
        else if (imc < 27.3)
            printf("Marginalmente acima do peso\n");
        else if (imc < 32.3)
            printf("Acima do peso ideal\n");
        else
            printf("Obeso\n");

    }
    else {

        if (imc < 20.7)
            printf("Abaixo do peso\n");
        else if (imc < 26.4)
            printf("Peso normal\n");
        else if (imc < 27.8)
            printf("Marginalmente acima do peso\n");
        else if (imc < 31.1)
            printf("Acima do peso ideal\n");
        else
            printf("Obeso\n");

    }

    return 0;
}