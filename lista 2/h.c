#include <stdio.h>

int main(){
    int n1, n2, n3;
    float media;
     
    printf("informe as 3 notas o aluno:\n");
    scanf("%d %d %d", &n1, &n2, &n3);

    media = (n1 + n2 +n3)/3;
     
    if (media >= 6.0)
    {
        printf("Aluno aprovado\n");
    }else{
        printf("Aluno reprovado");
    }
    
    return 0;
}
