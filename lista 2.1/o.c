#include <stdio.h>

int main() {
    float peso, novoPeso;
    int opcao;

    printf("Digite o peso: ");
    scanf("%f", &peso);

    printf("1 - Engordou\n");
    printf("2 - Emagreceu\n");
    scanf("%d", &opcao);

    if (opcao == 1) {
        novoPeso = peso + (peso * 0.15);
        printf("Novo peso: %.2f kg\n", novoPeso);
    }
    else {
        if (opcao == 2) {
            novoPeso = peso - (peso * 0.20);
            printf("Novo peso: %.2f kg\n", novoPeso);
        }
        else {
            printf("Opcao invalida.\n");
        }
    }

    return 0;
}