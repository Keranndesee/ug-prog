#include <stdio.h>

void ft_print_number_len(int number)
{
    int compteur;

    compteur = 0;
    if (number == 0)
        compteur = 1;
    else
    {
        if (number < 0)
            number = -number;
        while (number > 0)
        {
            compteur++;
            number = number / 10;
        }
    }
    printf("%d\n", compteur);
}

