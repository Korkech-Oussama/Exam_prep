# include <stdlib.h>

int ft_len(char*str)
{
    int i = 0;
    while (str[i])
        i++;
    return (i);
}
char    *ft_strdup(char *src)
{
    char *str;
    int len ;
    int i ;

    i = 0;
    len = ft_len(src);
    str = malloc(len + 1);
    if (!str)
        return (NULL);
    while (src[i])
    {
        str[i] = src[i];
        i++;
    }
    str[i] = '\0';
    return (str);
}