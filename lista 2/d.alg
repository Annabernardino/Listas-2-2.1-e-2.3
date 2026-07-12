Algoritmo "area de um raio"

Var
raio: inteiro
area: real


Inicio
leia(raio)

se(raio >= 1)entao
    area <- pi * raio * raio
    escreval(area:1:3)
fimse
se(raio <= 0)entao
    escreval("não é possivel")
fimse



Fimalgoritmo