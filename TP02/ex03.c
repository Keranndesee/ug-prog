#include <stdio.h>
int ft_cumulative(int number)
{
    int i;
    int result;

    i = 1;
    result = 0;
    while (i <= number)
    {
        result = result + i;
        i++;
    }
    return (result);
}

