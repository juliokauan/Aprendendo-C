#include <cs50.h>
#include <stdio.h>
#include <string.h>

int descobrirvalor(int PONTOS[], string palavra);
void validação(int pontos1, int pontos2);

int main(void)
{
    /*
    Etapas:
    1. Solicitar duas palavras, uma para cada jogador.
    2. Calcular a quantidade de pontos que cada letra da palavra tem.
    3. Mostrar quem ganhou.
    */

    int PONTOS[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};
    int pontos1, pontos2;
    string palavra1, palavra2;

    // Solicitar as palavras para o usuário.
    palavra1 = get_string("Jogador 1 | Digite sua palavra:\n");
    palavra2 = get_string("Jogador 2 | Digite sua palavra\n");

    // Calculo dos pontos de cada palavra.
    pontos1 = descobrirvalor(PONTOS, palavra1);
    pontos2 = descobrirvalor(PONTOS, palavra2);

    // Verificar quem ganhou.
    validação(pontos1, pontos2);
}

int descobrirvalor(int PONTOS[], string palavra)
{
    int alfabeto[2] = {'A', 'a'};
    int pontos = 0;

    // Repetição para cada letra.
    for (int letra = 0, tamanho = strlen(palavra), posição = 0; letra < tamanho; letra++)
    {
        // Verificar se a letra é igual a 'A' ou 'a'. Se for, adiciona o valor PONTOS[0] a pontos.
        if (alfabeto[0] == palavra[letra] || alfabeto[1] == palavra[letra])
        {
            pontos += PONTOS[posição];
        }
        // Transforma alfabeto para a próxima letra ('B' e 'b') e verifica se são diferentes. Se
        // forem, continua o loop até uma delas serem igual.
        else
        {
            do
            {
                alfabeto[0]++;
                alfabeto[1]++;
                posição++;
            }
            while (alfabeto[0] != palavra[letra] && alfabeto[1] != palavra[letra]);

            // Adiciona PONTOS[posição] em pontos e redefine as variáveis para verificar a próxima
            // letra.
            pontos += PONTOS[posição];
            alfabeto[0] = 'A';
            alfabeto[1] = 'a';
            posição = 0;
        }
    }
    return (pontos);
}

void validação(int pontos1f, int pontos2f)
{
    if (pontos1f > pontos2f)
    {
        printf("O Jogador 1 venceu!\n");
    }
    else if (pontos1f < pontos2f)
    {
        printf("O Jogador 2 venceu!\n");
    }
    else
    {
        printf("Empate!\n");
    }
}
