Algoritmo "nota de 6 aluno"

Var

n, i: inteiro
soma, media: real

Inicio

soma <- 0

escreval("Informe as 6 notas do aluno")

para i de 1 ate 6 faca
   leia(n)
   soma <- soma + n
fimpara

media <- soma / 6
se (media >= 7) entao
   escreval("Aluno aprovado")
senao
     escreval("Aluno reprovado")
fimse

escreval("Media = ", media:1:2)

Fimalgoritmo