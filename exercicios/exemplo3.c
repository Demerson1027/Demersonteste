#include <stdio.h>
//faã um algoaritmo para receber um numero qualquer
//e informar na tela se é par ou impar
int main()
{
    int numero;
    int resto;

    resto = numero % 2;

    if (resto == 0)
    {
        printf("%d eh par", numero);
    }
    else{
        printf("%d eh impar",numero);
    }
    

}
