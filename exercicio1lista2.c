#include <stdio.h>

int main()
{
float largura, comprimento, area;

printf("programa para calcular a area de terreno \n");
printf("informe a largura do terrno: ");
scanf("%f", &largura);
printf("informe o comprimento do terreno: ");
scanf("%f",comprimento);

area = largura * comprimento;

printf("a area do terreno e %.1f m2",area);
 
}
