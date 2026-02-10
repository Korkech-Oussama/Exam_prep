#include <unistd.h>
#include <stdio.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}

void ft_putstr(char *str)
{
    while (*str)
        write(1, str++, 1);
}
int	main(int ac, char **av)
{
	int i;
    int j;
    char *s1;
    char *s2;
	if (ac == 3)
	{
		s1 = av[1];
        s2 = av[2];
        i = 0;
        j = 0;
        while (s2[i])
        {
            if (s2[i] == s1[j])
                j++;
            i++;
        }
        if (s1[j] == '\0')
            ft_putstr(s1);
	}
	ft_putchar('\n');
    return (0);
}