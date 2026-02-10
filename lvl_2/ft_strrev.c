int ft_len(char*str)
{
    int i = 0;
    while (str[i])
        i++;
    return (i);
}
char    *ft_strrev(char *str)
{
    int len;
    int i;
    char tmp;

    i = 0;
    len = ft_len(str);
    len--;
    while (i < len)
    {
        tmp = str[i];
        str[i] = str[len];
        str[len] = tmp;
        len--;
        i++; 
    }
    return (str);
}