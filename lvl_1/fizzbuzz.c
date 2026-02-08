#include <unistd.h>

void ft_putnbr(int num)
{
    long n;
    char c;

    n = num;
    if (n < 0)
    {
        n = -n;
        write(1, "-", 1);
    }
    if (n > 9)
        ft_putnbr(n / 10);
    c = (n % 10) + '0';
    write(1, &c, 1);
}

void ft_putstr(char *str)
{
    while (*str)
        write(1, str++, 1);
}
int main(void)
{
    int i = 1;

    while (i <= 100)
    {
        if (i % 5 == 0 && (i % 3 == 0))
            ft_putstr("fizzbuzz\n");
        else if (i % 3 == 0)
            ft_putstr("fizz\n");
        else if (i % 5 == 0)
            ft_putstr("buzz\n");
        
        else
        {
            ft_putnbr(i);
            ft_putstr("\n");
        }
        i++;
    }
    return (0);
}