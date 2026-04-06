#include <stdio.h>
#include <locale.h>
#include <string.h>

int isalpha(char letra[]);

int main(void)
{
    setlocale(LC_ALL, "");
    char letra[0];
    printf("Digite uma letra: \n");
    scanf("%c", &letra[0]);
    if (isalpha(letra) == 0)
    {
        printf("Faz parte do alfabeto.\n");
    }
    else
    {
        printf("Não faz parte do alfabeto.\n");
    }
}

int isalpha(char letra[])
{
    if ((letra[0] >= 'A' && letra[0 <= 'Z']) || (letra[0] >= 'a' && letra[0 <= 'z']))
    {
        return(0);
    }
    else
    {
        return(1);
    }
}