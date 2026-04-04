#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <math.h>

/*
Etapas:
1. Solicitar para o usuário um texto.
2. Verificar quantas letras, sentenças e palavras o texto possui.
3. Fazer o índice Coleman-Liau para saber o nível da grade.
4. Mostrar o nível da grade.
*/

int icoleman(string textof);

int main(void)
{
    int indice;
    string texto = get_string("Digite um texto.\n");
    indice = icoleman(texto);

    // Verificar o indice.
    if (indice < 1)
    {
        printf("Grade Escolar: Antes da Grade 1.\n");
    }
    else if (indice > 16)
    {
        printf("Grade Escolar: Grade 16+.\n");
    }
    else
    {
        printf("Grade Escolar: Grade %d.\n", indice);
    }
}

int icoleman(string textof)
{
    int letrasf = 0, sentençasf = 0, palavrasf = 0, indice, medialp, mediasp;

    // Repetição para cada letra do texto.
    for (int l = 0, tamanho = strlen(textof); l < tamanho; l++)
    {
        // Verificação se é uma letra.
        if ((textof[l] >= 'a' && textof[l] <= 'z') || (textof[l] >= 'A' && textof[l] <= 'Z'))
        {
            letrasf++;
        }
        // Verificação se é uma sentença.
        else if (textof[l] == '.' || textof[l] == '!' || textof[l] == '?')
        {
            sentençasf++;
        }
        // Verificação se é uma palavra.
        else if (textof[l] == ' ')
        {
            palavrasf++;
        }
    }
    // Equação do Indice de Coleman-Liau
    medialp = (letrasf / (float)palavrasf) * 100.0;
    mediasp = (sentençasf / (float)palavrasf) * 100.0;
    indice = round(0.0588 * medialp - 0.296 * mediasp - 15.8);
    return (indice);
}
