#include <stdio.h> 

    int main () {

        int idade;
        float altura;
        char opçao;
        char nome [20];
        char nome2 [20];
        //sintaxe scanf
        //scanf("%formato1 %formato2 %formato3",&variavel1, variavel2, variavel3)
        printf ("digite sua idade:");
        scanf("%d", &idade);
        printf ("digite seu nome: %s");
        scanf(" %[^\n]", nome);
         printf ("digite o nome de quem voce ama: %s");
          scanf(" %[^\n]", nome2);

       // scanf(" %s", nome);
        printf("sua idade é: %d Seu nome é %s! voce ama o: %s", idade, nome, nome2);
    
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