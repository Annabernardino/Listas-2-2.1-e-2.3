#include <stdio.h>

int main() {
    int dia, mes, dias = 0;

    printf("Dia e mes: ");
    scanf("%d%d", &dia, &mes);

    if (mes == 1) dias = 365 - dia;
    else if (mes == 2) dias = 334 - dia;
    else if (mes == 3) dias = 306 - dia;
    else if (mes == 4) dias = 275 - dia;
    else if (mes == 5) dias = 245 - dia;
    else if (mes == 6) dias = 214 - dia;
    else if (mes == 7) dias = 184 - dia;
    else if (mes == 8) dias = 153 - dia;
    else if (mes == 9) dias = 122 - dia;
    else if (mes == 10) dias = 92 - dia;
    else if (mes == 11) dias = 61 - dia;
    else dias = 31 - dia;

    printf("Faltam %d dias.\n", dias);

    return 0;
}