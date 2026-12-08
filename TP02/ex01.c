
#include <unistd.h>

void ft_print_more(int number);
void ft_print_more(int number)
{
   while (number > 0) 
    {    write(1, "My Girlfriend is the best and the prettiest <3\n", 48);
        number --;
    }
}

