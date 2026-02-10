#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c , 1);
}

void ft_putnbr(int nbr)
{
    long n;
    char c;

    n = nbr;
    if (n < 0)
    {
        n *= -1;
        ft_putchar('-');
    }
    if (n > 9)
        ft_putnbr(n / 10);
    c = (n % 10) + '0';
    ft_putchar(c);
}


int main(int ac , char **av)
{
    (void)av;
    char *nbr = ac - '0';
    
    // ft_putnbr(ac - 1);
    // ft_putchar('\n');
    return (0);
}