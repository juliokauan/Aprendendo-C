#include <stdio.h>
#include <cs50.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int validaçãof(int argc, string agrv);
string criptografia(string agrv, string textof);

int main(int argc, string agrv[])
{
    int validação = validaçãof(argc, agrv[1]);
    string texto, textocriptografado;

    // Verifica alguns erros.
    if (validação == 1)
    {
        printf("Erro: Nenhuma ou, duas ou mais linhas de comando.\n");
        return(1);
    }
    else if (validação == 2)
    {
        printf("Erro: A chave precisa ter 26 caractéres.\n");
        return(1);
    }
    else if (validação == 3)
    {
        printf("Erro: Todos os caractéres precisam fazer parte do alfabeto.\n");
        return(1);
    }
    else if (validação == 4)
    {
        printf("Erro: Caractére repetido.\n");
        return(1);
    }
    else
    {
        // Mostra o texto escrito e após a criptografia.
        texto = get_string("Digite um texto.\n");
        printf("O texto que você escreveu é: %s\n", texto);
        texto = criptografia(agrv[1], texto);
        printf("O texto criptografado é: %s\n", texto);
    }
}

int validaçãof(int argc, string agrv)
{
    int lenght = strlen(agrv);

    //Verifica se são dois argumentos.
    if (argc != 2)
    {
        return(1);
    }
    //Vefica se são 26 Caractéres.
    else if (lenght != 26)
    {
        return(2);
    }
    // Verifica se faz parte do alfabeto.
    for (int letra = 0, tamanho = strlen(agrv); letra < tamanho; letra++)
    {
        if (!isalpha(agrv[letra]))
        {
            return(3);
        }
    }
    // Verifica se possui caractére repetido.
    for (int letra = 0, n = 0, tamanho = strlen(agrv); letra < tamanho; letra++)
    {
        do
        {
            // Verifica se a letra é igual a sua sucessora.
            if (agrv[letra] == agrv[n + 1])
            {
                return(4);
            }
            else
            {
            n++;
            }
        }
        // Repete até ver todas as letras após a letra atual.
        while (n < tamanho);
        n = letra + 1;
    }
    return(0);
}

string criptografia(string agrv, string textof)
{
    // Repetição para cada letra.
    for (int letra = 0, tamanho = strlen(textof), alfabeto = 0; letra < tamanho; letra++)
    {
        // Verifica se faz parte do alfabeto e se é maiúscula.
        if (isalpha(textof[letra]) && isupper(textof[letra]))
        {
            // Substitui pela letra maiúscula na primeira posição da chave.
            textof[letra] = toupper(agrv[alfabeto]);
        }
        // Verifica se faz parte do alfabeto e se é minúscula.
        else if (isalpha(textof[letra]) && islower(textof[letra]))
        {
            // Substitui pela letra minúscula na primeira posição da chave.
            textof[letra] = tolower(agrv[alfabeto]);
        }

        //Adiciona uma posição a array da chave.
        alfabeto++;

        // Verifica se é maior que 25.
        if (alfabeto > 25)
        {
            // Se for, volta a posição da chave para a inicial.
            alfabeto = 0;
        }
    }
    return(textof);
}
