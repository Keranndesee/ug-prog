#include <stdio.h>
#include <unistd.h>
void ft_print_more(int number){
    char message[] = "My Girlfriend is the best and the prettiest <3\n";
    for(int i = 0; i < number; i++){
        write(1, message, sizeof(message)-1);}
}
