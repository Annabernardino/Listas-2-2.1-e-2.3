#include <stdio.h>

int main() {
    int cavalos, ferraduras;

    printf("Digite a quantidade de cavalos: ");
    scanf("%d", &cavalos);

    ferraduras = cavalos * 4;

    printf("Serao necessarias %d ferraduras.\n", ferraduras);

    return 0;
}