
#include <stdio.h>

int main(void)
{
    int number;
    int i;
    int somme;

    number = 4;
    somme = 0;
    i = 1;

    while (i <= number)
    {
        somme += i;
        i++;
    }

    printf("%d", somme);
    return (0);
}