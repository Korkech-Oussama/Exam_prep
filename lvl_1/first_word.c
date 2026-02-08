#include <unistd.h>
int is_space(char c)
{
    return ((c >= 9 && c <= 13) || c == 32);
}
void ft_putchar(char c)
{
    write(1, &c, 1);
}
int main(int ac, char **av)
{
    int i = 0;
    if (ac == 2)
    {
        while (av[1][i] && is_space(av[1][i]))
            i++;
        while (av[1][i] && !is_space(av[1][i]))
        {
            ft_putchar(av[1][i]);
            i++;
        }
    }
    write(1, "\n", 1);
    return (0);
}