#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c , 1);
}
int is_space(char c)
{
    return (c == 32 || (c >= 9 && c <= 13));
}

int main(int ac, char **av)
{
    if (ac == 2)
    {
        int i = 0;
        int space = 0;
        char *s1 = av[1];
        while (is_space(s1[i]))
            i++;
        while (s1[i])
        {
            if (is_space(s1[i]))
                space = 1;
            if (!is_space(s1[i]))
            {
                if (space)
                {
                    ft_putchar(' ');
                    ft_putchar(' ');
                    ft_putchar(' ');
                }
                space = 0;
                ft_putchar(s1[i]);
            }
            i++;
        }
    }
    ft_putchar('\n');
    return (0);
}