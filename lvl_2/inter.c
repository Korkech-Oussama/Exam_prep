#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

int	main(int ac, char **av)
{
	int i ;
	unsigned char seen[256] = {0};
	if (ac == 3)
	{
		i = 0;
		while (av[2][i])
		{
			seen[(unsigned char) av[2][i]] = 1;
			i++;
		}
		i = 0;
		while (av[1][i])
		{
			if (seen[(unsigned char)av[1][i]] == 1)
			{
				ft_putchar(av[1][i]);
				seen[(unsigned char) av[1][i]] = 2;
			}
			i++;
		}
	}
	ft_putchar('\n');
	return (0);
}