#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c , 1);
}

int main(int ac, char **av)
{
    char *s1;
    char *s2;
    if (ac == 3)
    {
        int i = 0;
        int j = 0;
        s1 = av[1];
        s2 = av[2];
        while (s2[i])
        {
            if (s2[i] == s1[j])
                j++;
            i++;
        }
        if (s1[j] == '\0')
            ft_putchar('1');
        else
            ft_putchar('0');
    }
    ft_putchar('\n');
    return (0);
}