Algoritmo "aumento de salário"

Var
cod: inteiro
per: real
sal_antigo, sal_novo,  diferenca:real

Inicio
escreval("informe no nome codigo e salario do funcionario")
leia(cod)
leia(sal_antigo)

escolha(cod)
 caso(101)
  per <- sal_antigo * 0.10
  sal_novo <- sal_antigo + per
  diferenca <- sal_novo - sal_antigo
  escreval("Funcionaro e gerente")
  escreval("seu salario antido eh", sal_antigo)
   escreval("seu salario sono eh:", sal_novo)
  escreval("seu salario novo eh", diferenca)

  caso(102)
  per <- sal_antigo * 0.20
  sal_novo <- sal_antigo + per
  diferenca <- sal_novo - sal_antigo
  escreval("Funcionaro Engenheiro")
  escreval("seu salario antido eh", sal_antigo)
   escreval("seu salario sono eh:", sal_novo)
  escreval("seu salario novo eh", diferenca)
  caso(103)
  per <- sal_antigo * 0.30
  sal_novo <- sal_antigo + per
  diferenca <- sal_novo - sal_antigo
  escreval("Funcionaro e Técnico")
  escreval("seu salario antido eh", sal_antigo)
  escreval("seu salario sono eh:", sal_novo)
  escreval("seu salario novo eh", diferenca)
  outrocaso
         per <- sal_antigo * 0.40
         sal_novo <- sal_antigo + per
         diferenca <- sal_novo - sal_antigo

         escreval("Funcionario sem cargo especificado")
         escreval("Salario antigo: ", sal_antigo)
         escreval("Salario novo: ", sal_novo)
         escreval("Aumento: ", diferenca)
fimescolha

Fimalgoritmo