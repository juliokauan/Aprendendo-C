#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int altura, linhas, hashs, espaços;
    // Receber a altura da piramide.
    altura = get_int("Escolha um número entre 1 a 8\n");
    while (altura < 1 || altura > 8)
    {
        altura = get_int("Número inválido. Escolha um número entre 1 a 8\n");
    }
    // Repetição de linhas.
    for (linhas = 0; linhas < altura; linhas++)
    {
        // Repetição de espaços do lado esquerdo.
        for (espaços = 0; espaços < (altura - linhas - 1); espaços++)
        {
            printf(" ");
        }
        // Repetição de hashs do lado esquerdo.
        for (hashs = 0; hashs <= linhas; hashs++)
        {
            printf("#");
        }
        // Espaço entre as piramides.
        for (int x = 0; x < 4; x++)
        {
        printf(" ");
        }
        // Repetição de hashs do lado direito.
        for (hashs = 0; hashs <= linhas; hashs++)
        {
            printf("#");
        }
        // Próxima linha.
        printf("\n");
    }
}
