# include <unistd.h>

int ft_atoi(char *str)
{
    int i = 0;
    int res = 0;
    int sign = 1;

    while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
        i++;
    if (str[i] == '-')
    {
        sign *= -1;
        i++;
    }
    else if (str[i] == '+')
        i++;
    while (str[i] >= '0' && str[i] <= '9')
    {
        res = res * 10 + (str[i] - '0');
        i++;
    }
    return (res * sign);
}

// void ft_puthex(int nbr)
// {
//     char c;

//     char base[] = "0123456789abcdef";
//     if (nbr >= 16)
//         ft_puthex(nbr / 16);
//     c = base[nbr % 16];
//     write(1, &c, 1);
// }

void put_nbr_base(int nbr, char *base)
{
    int len;
    char c;
    long n;

    len = 0;
    n = nbr;
    while (base[len])
        len++;
    
    if (len < 2)
        return ;
    
    if (n < 0)
    {
        n *= -1;
        write(1, "-", 1);
    }
    if (n >= len)
        put_nbr_base(n / len, base);
    c = base[n % len];
    write(1, &c, 1);
}

int main(int ac, char **av)
{
    if (ac == 2)
    {
        put_nbr_base(ft_atoi(av[1]), "0123456789abcdef");
        // ft_puthex(ft_atoi(av[1]));
    }
    write(1, "\n", 1);
    return (0);
}
