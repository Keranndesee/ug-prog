int ft_power(int number, int power)
{
    int result = 1;

    if (power < 0)
        return (0);
    while (power > 0)
    {
        result = result * number;
        power--;
    }
    return (result);
}
