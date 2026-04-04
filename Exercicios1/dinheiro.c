#include <cs50.h>
#include <math.h>
#include <stdio.h>

int main(void)
{
    int troco = 0;
    float reais = get_float("Quanto dinheiro você tem?");
    while (reais < 0)
    {
        reais = get_float("Valor inválido. Digite um valor positivo.");
    }

    int dinheiro = round(reais * 100);

    while (dinheiro > 0)
    {
        if (dinheiro >= 25)
        {
            dinheiro = dinheiro - 25;
            troco++;
        }
        else if (dinheiro >= 10)
        {
            dinheiro = dinheiro - 10;
            troco++;
        }
        else if (dinheiro >= 5)
        {
            dinheiro = dinheiro - 5;
            troco++;
        }
        else
        {
            dinheiro--;
            troco++;
        }
    }
    printf("A quantidade mínima de moedas para seu troco é: %i\n", troco);
}
