# include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}
int is_upper(char c)
{
    return (c >= 65 && c <= 90);
}

int main(int ac, char **av)
{
    char *str;
    int index;
    int i;

    if (ac == 2)
    {
        str = av[1];
        i = 0;
        while (str[i])
        {
            if (str[i] >= 'A' && str[i] <= 'Z')
                index = str[i] - 'A' + 1;
            else if (str[i] >= 'a' && str[i] <= 'z')
                index = str[i] - 'a' + 1;
            else
                index = 1;
            while (index--)
                ft_putchar(str[i]);
            i++;
        }    
    }
    ft_putchar('\n');
    return (0);
}
