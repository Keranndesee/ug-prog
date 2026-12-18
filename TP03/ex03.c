#include <unistd.h>

void ft_putnbr(int number){
    char c;
    if(number >= 10)
        ft_putnbr(number / 10);
    c = number % 10 + '0';
    write(1, &c, 1);
}
void ft_triangle_v2(int number){
    int count = 0;
    if(number < 0)
        return;
    while(count <= number){
        for(int i = 0; i <= count; i++)
            ft_putnbr(i);
        if(count < number)
            write(1, "\n", 1);
        count++;}
}
