#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}
void ulstr(char c)
{
    if ((c >= 'a' && c <= 'z'))
        ft_putchar(c - 32);
    else if ((c >= 'A' && c <= 'Z'))
        ft_putchar(c + 32);
    else
        ft_putchar(c);
}

int main(int ac, char **av)
{
    char *str;
    int  i;

    if (ac == 2)
    {
        str = av[1];
        i = 0;
        while (str[i])
        {
            ulstr(str[i]);
            i++;
        }
    }
    ft_putchar('\n');
    return (0);
}