#include <stdio.h>
//solicitar preço video game
//solicitar o total que o usuario tem em &

int main(int argc, char const *argv[])
{
 float preco,dinheiro;

    printf("preco do videogame");
    scanf("%f",&preco);
    
    printf("quantos reais voce possui? R$");
    scanf("%f",&dinheiro);

    if (dinheiro >= preco)
    {
        printf("uhuuu Voce consegue comprar o video game!!!");
    }
    else
    {
        printf("Que pena vc nao consegue comprar o videogame!!!");
    } 

}
