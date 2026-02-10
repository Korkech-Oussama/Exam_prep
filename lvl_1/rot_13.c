#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}
void rot_13(char c)
{
    if ((c >= 'a' && c <= 'm') || (c >= 'A' && c <= 'M'))
        ft_putchar(c + 13);
    else if ((c >= 'n' && c <= 'z') || (c >= 'N' && c <= 'Z'))
        ft_putchar(c - 13);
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
            rot_13(str[i]);
            i++;
        }
    }
    ft_putchar('\n');
    return (0);
}


