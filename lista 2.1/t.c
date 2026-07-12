#include <stdio.h>

int main() {
    int animal;
    float condominio;

    condominio = 260.0;

    printf("1 - Cao\n");
    printf("2 - Papagaio\n");
    printf("3 - Gato\n");
    printf("4 - Nenhum animal\n");
    printf("Escolha uma opcao: ");
    scanf("%d", &animal);

    if (animal == 1) {
        condominio = condominio + 50;
    }
    else {
        if (animal == 2) {
            condominio = condominio + 12;
        }
        else {
            if (animal == 3) {
                condominio = condominio + 30;
            }
            else {
                if (animal == 4) {
                    condominio = condominio - 20;
                }
                else {
                    printf("Opcao invalida!\n");
                    return 0;
                }
            }
        }
    }

    printf("Valor do condominio: R$ %.2f\n", condominio);

    return 0;
}