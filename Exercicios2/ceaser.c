#include <cs50.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

string textocriptografado(int chave, string texto);
bool énumero(string agrv);

/*
Etapas:
1. Solicitar uma chave pro usuário.
2. Solicitar um texto pro usuário.
3. Criptografar esse texto com cifra de Ceasar.
4. Mostrar o texto criptografado.
*/

int main(int argc, string agrv[])
{
    // Verifica se são dois comandos.
    if (argc == 2)
    {
        // Verifica se os caractéres digitados são números.
        if (énumero(agrv[1]) == false)
        {
            printf("Erro: Digite apenas números.\n");
            exit(2);
        }
        else
        {
        string texto, textocripto;
        unsigned int chave = atoi(agrv[1]);

        // Recebe o texto do usuário.
        texto = get_string("Digite um texto para ser criptografado.\n");

        // Criptografa o texto.
        textocripto = textocriptografado(chave, texto);

        // Mostra o texto criptografado.
        printf("Seu texto criptografado é: %s\n", textocripto);

        return (0);
        }
    }
    // Se for diferentes de 2 comandos.
    else if (argc != 2)
    {
        printf("Erro: Nenhum comando ou dois ou mais comandos.\n");
        return (1);
    }
}

bool énumero(string agrv)
{
    bool numero;
    // Repetição para cada caractére.
    for (int i = 0, n = strlen(agrv); i < n; i++)
    {
        // Se estiver entre 0 e 9.
        if (agrv[i] >= '0' && agrv[i] <= '9')
        {
            numero = true;
        }
        // Caso não, termina o loop.
        else
        {
            numero = false;
            i = n;
        }
    }
    return (numero);
}

string textocriptografado(int chave, string texto)
{
    // Repetição para cada caractére.
    for (int letra = 0, tamanho = strlen(texto), criptografia; letra < tamanho; letra++)
    {
        // Criptografia. Pulando uma casa por vez até o número da chave.
        for (criptografia = 0; criptografia < chave; criptografia++)
        {
            // Verifica se é letra. Se for, adiciona pula uma letra.
            if ((texto[letra] >= 'A' && texto[letra] <= 'Z') || (texto[letra] >= 'a' && texto[letra] <= 'z'))
            {
                texto[letra]++;
                // Se for acima de Z, volta para A.
                if (texto[letra] > 'Z' && texto[letra] < 'a')
                {
                    texto[letra] = 'A';
                }
                // Se for acima de z, volta para a.
                else if (texto[letra] > 'z')
                {
                    texto[letra] = 'a';
                }
            }
        }
        // Redefine o loop para o próximo caractére.
        criptografia = 0;
    }
    return (texto);
}
