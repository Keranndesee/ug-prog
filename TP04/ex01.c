#include <unistd.h>
void ft_square_two(int x, int y){
    int i;
    int j;
    if (x <= 0 || y <= 0){
        return;
}    j = 0;
     while (j < y){
        i = 0;
        while (i < x){
            if (j == 0 && i == 0)
                write(1, "/", 1);
            if (j == 0 && i == x - 1)
                write(1, "\\", 1);
            if (j == y - 1 && i == 0)
                write(1, "\\", 1);
            if (j == y - 1 && i == x - 1)
                write(1, "/", 1);
            if (j == 0 || j == y - 1)
                write(1, "*", 1);
            if (i == 0 || i == x - 1)
                write(1, "*", 1);
            else
                write(1, " ", 1);
            i++;
        }
        write(1, "\n", 1);
        j++;
    }}
