#include <stdio.h>
int ft_sqrt(int number){
    long long i;
    i = 0;
    if (number < 0)
        return (-1);
    while (i * i <= number){
        if (i * i == number)
            return (i);
        i++;
    }
    return (-1);
}
