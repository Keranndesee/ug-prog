#include <unistd.h>
void ft_print(void);
void ft_print(void)
{
    write(1, "My Girlfriend is the best and the prettiest <3\n", 48);
}

void ft_print_more(int number);
void ft_print_more(int number)
{
   while (number > 0) 
    {    ft_print();
        number --;
    }
}
