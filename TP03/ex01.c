#include <stdio.h>
void ft_print_even_numbers_in_range(int start, int end){
    long long i = start, step = (start <= end) ? 2 : -2;
    int first = 1;
    if(i % 2 != 0) i += (start <= end) ? 1 : -1;
    while((step == 2 && i <= end) || (step == -2 && i >= end)){
        if(!first) printf(" ");
        printf("%lld", i);
        first = 0;
        i += step;
    }
}
