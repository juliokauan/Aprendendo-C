#include <cs50.h>
#include <stdio.h>
#include <locale.h>

/*
Etapas:
1. Solicitar um número de cartão para o usuário.
2. Limitar a quantidade de caractéres desse cartão para 13 a 16.
3. Verificar os dois primeiros números desse cartão.
4. Fazer a validação por número de caractéres, dois primeiros números e algoritimo Luhn.
5. Retornar ao usuário se o cartão é VISA, MasterCard, American Express ou inválido.
*/

int digitoscartao(long cartaof);
int doisprimeiros(long cartaof);
int sublinhados(long cartaof);
int nsublinhados(long cartaof);
void validar(int digitos, int doisnumeros, int resultado);

int main(void)
{
	setlocale(LC_ALL, "");
    long cartao;
    int digitos, doisnumeros, soma_sublinhados, soma_n_sublinhados, resultado;
    // Receber o cartão do usuário com número de caractéres entre 13 e 16.
    do
    {
        cartao = get_long("Digite um número de cartão de crédito\n");
        digitos = digitoscartao(cartao);
        if (digitos < 13 || digitos > 16)
        {
            printf("Número de cartão inválido.\n");
        }
    }
    while (digitos < 13 || digitos > 16);

    // Conseguir os dois primeiros digitos.
    doisnumeros = doisprimeiros(cartao);

    // Soma dos números sublinhados multiplicados por 2. (Algoritimo Luhn)
    soma_sublinhados = sublinhados(cartao);

    // Soma dos não sublinhados. (Algoritimo Luhn)
    soma_n_sublinhados = nsublinhados(cartao);

    // Soma dos sublinhados com os não sublinhados. (Algoritimo Luhn)
    resultado = soma_sublinhados + soma_n_sublinhados;

    // Validação.
    validar(digitos, doisnumeros, resultado);
}

int digitoscartao(long cartaof)
{
    int z = 0;
    while (cartaof > 0)
    {
        cartaof = cartaof / 10;
        z++;
    }
    return (z);
}

int doisprimeiros(long cartaof)
{
    while (cartaof > 100)
    {
        cartaof = cartaof / 10;
    }
    return (cartaof);
}

int sublinhados(long cartaof)
{
    int sublinhadosf = 0, resto;
    while (cartaof > 0)
    {
        cartaof = cartaof / 10;
        resto = (cartaof % 10) * 2;
        if (resto >= 10)
        {
            sublinhadosf = sublinhadosf + (resto % 10);
            sublinhadosf = sublinhadosf + (resto / 10);
        }
        else
        {
            sublinhadosf = sublinhadosf + resto;
        }
        cartaof = cartaof / 10;
    }
    return (sublinhadosf);
}

int nsublinhados(long cartaof)
{
    int nsublinhadosf = 0;
    while (cartaof > 0)
    {
        nsublinhadosf = nsublinhadosf + (cartaof % 10);
        cartaof = cartaof / 100;
    }
    return (nsublinhadosf);
}

void validar(int digitos, int doisnumeros, int resultado)
{
    if (digitos == 15 && (doisnumeros == 34 || doisnumeros == 37) && resultado % 10 == 0)
    {
        printf("Seu cartão é American Express.\n");
    }
    else if (digitos == 16 && (doisnumeros >= 51 && doisnumeros <= 55) && resultado % 10 == 0)
    {
        printf("Seu cartão é Mastercard.\n");
    }
    else if ((digitos == 13 || digitos == 16) && (doisnumeros >= 40 && doisnumeros <= 49) && resultado % 10 == 0)
    {
        printf("Seu cartão é VISA.\n");
    }
    else
    {
        printf("INVÁLIDO\n");
    }
}
