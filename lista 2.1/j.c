#include <stdio.h>

int main() {
    float y;
    int p, m, g;

    printf("Digite o valor disponivel: ");
    scanf("%f", &y);

    g = 1;

    if (y >= 19)
        y = y - 19;
    else
        g = 0;

    m = y / 17;
    y = y - (m * 17);

    p = y / 15;

    printf("Pequenas: %d\n", p);
    printf("Medias: %d\n", m);
    printf("Grandes: %d\n", g);
    printf("Total: %d camisetas\n", p + m + g);

    return 0;
}