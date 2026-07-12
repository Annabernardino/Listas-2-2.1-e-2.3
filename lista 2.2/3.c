#include <stdio.h>

int main() {
    float n1, n2, n3, n4, n5, n6, n7, n8, n9, n10;
    float media, soma;
    int acima = 0, igual = 0, abaixo = 0;

    printf("Digite as 10 notas:\n");
    scanf("%f %f %f %f %f %f %f %f %f %f",
          &n1, &n2, &n3, &n4, &n5,
          &n6, &n7, &n8, &n9, &n10);


    if ((n1 < 0 || n1 > 10) || (n2 < 0 || n2 > 10) ||(n3 < 0 || n3 > 10) || (n4 < 0 || n4 > 10) || (n5 < 0 || n5 > 10) || (n6 < 0 || n6 > 10) ||(n7 < 0 || n7 > 10) || (n8 < 0 || n8 > 10) ||(n9 < 0 || n9 > 10) || (n10 < 0 || n10 > 10)) {

        printf("porra bixo, nao da para negativar o aluno ou dar 10000\n");
    }
    else {
        soma = n1 + n2 + n3 + n4 + n5 + n6 + n7 + n8 + n9 + n10;
        media = soma / 10;

       
        if (n1 > media) acima++;
        else if (n1 == media) igual++;
        else abaixo++;

        if (n2 > media) acima++;
        else if (n2 == media) igual++;
        else abaixo++;

        if (n3 > media) acima++;
        else if (n3 == media) igual++;
        else abaixo++;

        if (n4 > media) acima++;
        else if (n4 == media) igual++;
        else abaixo++;

        if (n5 > media) acima++;
        else if (n5 == media) igual++;
        else abaixo++;

        if (n6 > media) acima++;
        else if (n6 == media) igual++;
        else abaixo++;

        if (n7 > media) acima++;
        else if (n7 == media) igual++;
        else abaixo++;

        if (n8 > media) acima++;
        else if (n8 == media) igual++;
        else abaixo++;

        if (n9 > media) acima++;
        else if (n9 == media) igual++;
        else abaixo++;

        if (n10 > media) acima++;
        else if (n10 == media) igual++;
        else abaixo++;

        printf("Media = %.2f\n", media);
        printf("Acima da media: %d\n", acima);
        printf("Iguais a media: %d\n", igual);
        printf("Abaixo da media: %d\n", abaixo);
    }

    return 0;
}