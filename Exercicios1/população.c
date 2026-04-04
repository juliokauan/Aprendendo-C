#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int iniciallhamas, finallhamas, anos;
    // Solicitar valor inicial da população de lhamas sendo no mínimo 9 para o usuário.
    do
    {
        iniciallhamas = get_int("Digite a população inicial de lhamas. (Mínimo: 9)\n");
    }
    while (iniciallhamas < 9);

    // Solicita a quantidade final da população de lhamas para o usuário.
    finallhamas = get_int("Digite a quantidade final de lhamas.\n");

    // Calculo da quantidade de anos até chegar na população final.
    for (anos = 0; iniciallhamas < finallhamas; anos++)
    {
        iniciallhamas = iniciallhamas + (iniciallhamas / 3) - (iniciallhamas / 4);
    }
    // Mostrar a quantidade de anos até a população final.
    printf("A quantidade de anos para chegar na população final é %i.\n", anos);
}
