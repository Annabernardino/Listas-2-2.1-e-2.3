#include <stdio.h>

int main() {
    int sanduiches;
    float queijo, presunto, carne;

    printf("Quantidade de sanduiches: ");
    scanf("%d", &sanduiches);

    queijo = (sanduiches * 100) / 1000.0;
    presunto = (sanduiches * 50) / 1000.0;
    carne = (sanduiches * 100) / 1000.0;

    printf("Queijo: %.2f kg\n", queijo);
    printf("Presunto: %.2f kg\n", presunto);
    printf("Carne: %.2f kg\n", carne);

    return 0;
}