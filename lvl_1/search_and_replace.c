#include <unistd.h>
#include <stdlib.h>
void ft_putchar(char c)
{
    write(1, &c, 1);
}

int main(int ac, char **av)
{
    char *str;
    int  i;

    if (ac == 4)
    {
        str = av[1];
        i = 0;
        if (av[2][1] != '\0' || av[3][1] != '\0')
        {
            ft_putchar('\n');
            return(0);
        }
        while (str[i])
        {
            if (str[i] == av[2][0])
                ft_putchar(av[3][0]);
            else
                ft_putchar(str[i]);
            i++;
        }
    }
    ft_putchar('\n');
    return (0);
}