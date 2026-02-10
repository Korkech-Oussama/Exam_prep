#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}
void roton(char c)
{
    if ((c >= 'a' && c <= 'y') || (c >= 'A' && c <= 'Y'))
        ft_putchar(c + 1);
    else if ((c == 'z'))
        ft_putchar('a');
    else if (c == 'Z')
        ft_putchar('A');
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
            roton(str[i]);
            i++;
        }
    }
    ft_putchar('\n');
    return (0);
}