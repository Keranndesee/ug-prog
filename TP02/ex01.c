#include <unistd.h>
void ft_print_more(int number)
{   for (; number > 0; number--){
    write(1, "My Girlfriend is the best and the prettiest <3\n", 48);
    }
}
int main (void){
    ft_print_more(5);
}