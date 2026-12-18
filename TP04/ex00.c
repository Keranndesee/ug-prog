#include <unistd.h>

void ft_square_one(int x, int y){
    int i, j;
    if (x <= 0 || y <= 0)
        return;
    i = 0;
    while (i < y)
    {
        j = 0;
        while (j < x)
        {
            if ((i == 0 || i == y - 1) && (j == 0 || j == x - 1))
                write(1, "o", 1);
            else if (i == 0 || i == y - 1)
                write(1, "-", 1);
            else if (j == 0 || j == x - 1)
                write(1, "|", 1);
            else
                write(1, " ", 1);
            j++;
        }
        write(1, "\n", 1);
        i++;}
}
