
#include <stdio.h>

void ft_print_line(int start, int end, int pair)
{
    while (start <= end)
    {
        if (pair == 0 && start % 2 == 0)
            printf("%d", start);
        else if (pair == 1 && start % 2 != 0)
            printf("%d", start);
        start++;
    }
    printf("\n");
}

void ft_print_even_odd(int start, int end)
{
    int i;
    int pair;
    int impair;

    pair = 0;
    impair = 0;
    i = start;
    while (i <= end)
    {
        if (i % 2 == 0)
            pair = 1;
        else
            impair = 1;
        i++;
    }
    if (pair == 1)
    {
        printf("Even : ");
        ft_print_line(start, end, 0);
    }
    if (impair == 1)
    {
        printf("Odd : ");
        ft_print_line(start, end, 1);
    }
}
