Algoritmo "notas bimetrais"

Var
n1, n2, n3, n4: real
media:real

Inicio
leia(n1)
leia(n2)
leia(n3)
leia(n4)
media <- (n1 + n2 + n3 +n4)/4
se (media >= 6) e (media <=10) entao
    escreval ("APROVADO",  media:1:1)
senao
    escreval ("REPROVADO",  media:1:1)
fimse

Fimalgoritmo