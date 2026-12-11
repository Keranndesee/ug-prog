# include <stdio.h> 
void ft_print_number_len (int number){
    int compteur = 0;
    while (number != 0 ){
        compteur ++;
        number = number / 10;
    }
if (compteur == 0)
    compteur = 1;
printf("%d\n", compteur);
}
    
