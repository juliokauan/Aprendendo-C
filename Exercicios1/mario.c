#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int altura, linhas, espaços, hashtags;
    // Receber a altura da piramide.
    altura = get_int("Escolha a altura entre 1 e 8 blocos");
    while (altura < 1 || altura > 8)
    {
        altura = get_int("Valor invalido. Escolha a altura entre 1 e 8 blocos\n");
    }
    // Repetição de linhas.
    for (linhas = 0; linhas < altura; linhas++)
    {
        // Repetição de espaços.
        for (espaços = 0; espaços < (altura - linhas - 1); espaços++)
        {
            printf(" ");
        }
        // Repetição de hashtags.
        for (hashtags = 0; hashtags <= linhas; hashtags++)
        {
            printf("#");
        }
        // Próxima linha.
        printf("\n");
    }
}
