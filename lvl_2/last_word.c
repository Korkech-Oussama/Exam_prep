#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}

int is_space(char c)
{
    return (c == 32 || (c >=9 && c <=13));
}
int	main(int ac, char **av)
{
	int i;
    char *s1;
	if (ac == 2)
	{
		s1 = av[1];
        i = 0;
        while (s1[i])
            i++;
        i--;
        while (i >= 0 && is_space(s1[i]))
            i--;
        while (i >= 0 && !is_space(s1[i]))
            i--;
        i++;
        while (s1[i] && !is_space(s1[i]))
        {
            ft_putchar(s1[i]);
            i++;
        }
	}
	ft_putchar('\n');
    return (0);
}