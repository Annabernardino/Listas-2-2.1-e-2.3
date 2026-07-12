Algoritmo "calor de uma salario "

Var
sal_liquido, valor_funcao: real
sal_bruto, INSS: real
funcionario:caracter
n_funcao:inteiro

Inicio
escreval("nome do fucionario")
leia(funcionario)
escreval("numeros de funcoes criadas")
leia(n_funcao)
escreval("valor de cada funcao")
leia(valor_funcao)

se (n_funcao > 0) e (valor_funcao > 0) entao
    sal_bruto <- n_funcao * valor_funcao
    INSS <- sal_bruto * 0.08
    sal_liquido <- sal_bruto - INSS
    escreval(funcionario)
    escreval("o salario bruto:",sal_bruto:1:2)
    escreval("Pagamento recebido:",sal_liquido:1:2)
senao
    escreval ("false")
fimse


Fimalgoritmo