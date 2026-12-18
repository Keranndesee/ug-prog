int ft_get_average(int tab[], int size){
    int i;
    int somme;
   if (size <= 0)
        return (0);
    i = 0;
    somme = 0;
    while (i < size){
        somme = somme + tab[i];
        i++;
    }
    return (somme / size);
}
