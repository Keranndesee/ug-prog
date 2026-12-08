#include <stdio.h>

void ft_print_even_odd(int start, int end)
{
    int i;
    int has_even;
    int has_odd;

    if (start > end)
        return;

    has_even = 0;
    has_odd = 0;

    i = start;
    while (i <= end)
    {
        if (i % 2 == 0)
            has_even = 1;
        else
            has_odd = 1;
        i++;
    }

    if (has_even)
    {
        printf("Even : ");
        i = start;
        while (i <= end)
        {
            if (i % 2 == 0)
                printf("%d", i);
            i++;
        }
        printf("\n");
    }

    if (has_odd)
    {
        printf("Odd : ");
        i = start;
        while (i <= end)
        {
            if (i % 2 != 0)
                printf("%d", i);
            i++;
        }
        printf("\n");
    }
}


