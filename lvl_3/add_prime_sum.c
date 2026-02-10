#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c , 1);
}
int ft_atoi(char *str)
{
    int res = 0;
    int i = 0;
    int sign = 1;

    while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
        i++;
    if (str[i] == '+')
        i++;
    else if (str[i] == '-')
    {
        sign *= -1;
        i++;
    }
    while (str[i] && (str[i] >= '0' && str[i] <= '9'))
    {
        res = res * 10 + (str[i] - '0');
        i++;
    }
    return (res * sign);
}


void ft_putnbr(int nbr)
{
    long n = nbr;
    char c; 
    if (n < 0)
    {
        n *= -1;
        ft_putchar('-');
    }
    if (n > 9)
        ft_putnbr( n / 10);
    c = (n % 10) + '0';
    ft_putchar(c);
}

int isPrime(int c)
{
    if (c < 0)
        return (0);
    int i = 2;
    while (i <= c / 2)
    {
        if (c % i == 0)
            return(0);
        i++;
    }
    return (1);
}

int main(int ac, char **av)
{
    if (ac == 2 && ft_atoi(av[1]) > 0)
    {
        int nbr = ft_atoi(av[1]);
        int sum = 0;
        while (nbr > 1)
        {
            if (isPrime(nbr))
                sum += nbr;
            nbr--;
        }
        ft_putnbr(sum);
        ft_putchar('\n');
    }
    else
    {
        ft_putchar('0');
        ft_putchar('\n');
    }
    return (0);
}