#include <stdio.h>

int main() {
    char c1, c2, c3, c4, c5;

    printf("Digite a senha de 5 caracteres: ");
    scanf(" %c%c%c%c%c", &c1, &c2, &c3, &c4, &c5);

    if (c1 == 'A' &&
        c2 == 'S' &&
        c3 == 'D' &&
        c4 == 'F' &&
        c5 == 'G') {

        printf("Senha valida!\n");

    } else {

        printf("Senha invalida!\n");

    }

    return 0;
}