#include <stdio.h>

int main () {

    int idade = 23;
    float altura = 1.69;
    char opcao = 's';
    char nome [20] = "joao melo";

    printf ("a idade do %s é: %d\n", nome, idade);
    printf ("A altura é: %.2f\n", altura);
    printf ("A opção é: %c\n", opcao);

    /* 
    printf("%formato 1 %formato2 %formato3", variavel1, variavel2, variavel3)
        \n serve para pular linhas
    %d: imprime um inteiro no formato decimal.
    %i: Equivalente a %d.
    %f: (se colocar %.2f so aparecerao 2 casas decimais) imprime um número de ponto flutuante do formato padrão.
    %e: imprime um numero de ponto flutuante na notação científica
    %c imprime um unico caractere.
    %s: imprime uma cadeia (string) de cartacteres.    
    */


}