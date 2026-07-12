#include <stdio.h>

int main() {
    int eleitores, brancos, nulos, validos;
    float pBrancos, pNulos, pValidos;

    printf("Total de eleitores: ");
    scanf("%d", &eleitores);

    printf("Votos brancos: ");
    scanf("%d", &brancos);

    printf("Votos nulos: ");
    scanf("%d", &nulos);

    printf("Votos validos: ");
    scanf("%d", &validos);

    pBrancos = (brancos * 100.0) / eleitores;
    pNulos = (nulos * 100.0) / eleitores;
    pValidos = (validos * 100.0) / eleitores;

    printf("Brancos: %.2f%%\n", pBrancos);
    printf("Nulos: %.2f%%\n", pNulos);
    printf("Validos: %.2f%%\n", pValidos);

    return 0;
}