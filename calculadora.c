/*

O programa funciona como uma calculadora com as 4 operações básicas: Soma, Subtração, Multiplicação e Divisão, as opções para as escolhas das operação são feitas através de um Switch Case que está dentro de um Do While para o programa continuar até o usuário decidir parar. Além das 4 operações também temos a opção de mostrar o histórico do resultado das operações que foram feitas, foi utilizado um vetor para guardar esses resultados para depois conseguir usar eles para mostrar no histórico utilizando um For.

*/

#include <stdio.h>
int main(){
    char opcao;
    int i = 0, c = 0;
    float his[100], res, num1, num2;

    do{
        printf("**************************************\n");
        printf("Menu de Operacoes\n");
        printf("a. Soma\n");
        printf("b. Subtracao\n");
        printf("c. Multiplicacao\n");
        printf("d. Divisao\n");
        printf("e. Mostrar historico de resultados\n");
        printf("f. Sair\n");
        printf("**************************************\n");
        printf("Digite uma opcao acima: \n");
        scanf(" %c", &opcao);

        switch(opcao){
            case 'a':
                printf("Digite um numero: ");
                scanf("%f", &num1);

                printf("Digite outro numero: ");
                scanf("%f", &num2);

                res = num1 + num2;

                printf("Resultado: %.0f\n", res);
                his[i] = res;
                i++;
                c++;

            break;

            case 'b':
                printf("Digite um numero: ");
                scanf("%f", &num1);

                printf("Digite outro numero: ");
                scanf("%f", &num2);

                res = num1 - num2;

                printf("Resultado: %.0f\n", res);
                his[i] = res;
                i++;
                c++;

            break;

            case 'c':
                printf("Digite um numero: ");
                scanf("%f", &num1);

                printf("Digite outro numero: ");
                scanf("%f", &num2);

                res = num1 * num2;

                printf("Resultado: %.0f\n", res);
                his[i] = res;
                i++;
                c++;

            break;

            case 'd':
                printf("Digite um numero: ");
                scanf("%f", &num1);

                printf("Digite outro numero: ");
                scanf("%f", &num2);

                res = num1 / num2;

                if(num2 == 0){
                    printf("Nao se divide por 0!\n");
                }else{
                    printf("Resultado: %.1f\n", res); 
                    his[i] = res;
                    i++;
                    c++;
                }
            break;

            case 'e':

                //printf("Historico das operacoes\n"); achei desnecessário
                printf("**************************************\n");
                for(i = 0 ; i < c ; i++){

                    printf("Historico: %.1f\n", his[i]);
                }
            break;

            case 'f':
                //printf("Saindooo");
            break;

            default:
                printf("Opcao indisponivel!\n");
            break;
            
        }
    }
    while (opcao != 'f');
}