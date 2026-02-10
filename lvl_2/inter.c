#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}
int deja_vu(char c , char *str)
{
    int i = 0;
    while (str[i])
    {
        if (c == str[i])
            return (1);
        i++;
    }
    return (0);
}
int	main(int ac, char **av)
{
	int i;
    char *s1,*s2;
    unsigned char seen[256];
	if (ac == 3)
	{
		s1 = av[1];
        s2 = av[2];
        i = 0;
        while (s2[i])
        {
            seen[(unsigned char)s2[i]] = 1;
            i++;
        }
        i = 0;
        while (s1[i])
        {
            if (seen[(unsigned char)s1[i]] == 1)
            {
                ft_putchar(s1[i]);
                seen[(unsigned char)s1[i]] = 2;
            }
            i++;
        }
	}
	ft_putchar('\n');
}