#include <unistd.h>
void ft_square_four(int x, int y){
    int i;
    int j;
if (x <= 0 || y <= 0)
        return;
    j = 0;
    while (j < y){
        i = 0;
        while (i < x){
            if (j == 0){
                if (i == 0)
                    write(1, "A", 1);
                if (i == x - 1)
                    write(1, "C", 1);
                else
                    write(1, "B", 1);
            }
            if (j == y - 1){
                if (i == 0)
                    write(1, "C", 1);
                if (i == x - 1)
                    write(1, "A", 1);
                else
                    write(1, "B", 1);
            }
            else{
                if (i == 0 || i == x - 1)
                    write(1, "B", 1);
                else
                    write(1, " ", 1);
                }
            i++;
        }
        write(1, "\n", 1);
        j++;
    }}
