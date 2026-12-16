 #include <stdio.h>
void ft_print_even_numbers_in_range(int start, int end){
    int i;
    if (start <= end){  
        i = start;
        while (i <= end){
            if (i % 2 == 0)
                printf("%d ", i);
            i++;
        }
    }
    else{   
        i = start;
        while (i >= end){
            if (i % 2 == 0)
                printf("%d ", i);
            i--;
        }
    }
    
}
