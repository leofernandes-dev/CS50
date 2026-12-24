#include <cs50.h>
#include <stdio.h>

int main(void)
{
    int tamanho;
    do
    {
        tamanho = get_int("Qual o tamanho da pirâmide (1 a 10)? ");

    } while (tamanho < 1 || tamanho > 10);

    for (int i = 1; i <= tamanho; i++)
    {
        for (int j = 0; j < tamanho - i; j++)
        {
            printf(" ");
        }
        for (int j = 0; j < i; j++)
        {
            printf("#");
        }
        printf("\n");
    }

    return 0;
}
