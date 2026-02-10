int     *ft_range(int start, int end)
{
    int *tab;
    int size;
    int i;

    if (start <= end)
        size = end - start + 1;
    else
        size = start - end + 1;
    tab = malloc(sizeof(int) * size);
    if (!tab)
        return (0);
    i = 0;
    while (i < size)
    {
        tab[i] = start;
        if (start < end)
            start++;
        else
            start--;
        i++;
    }
    return(tab);
}