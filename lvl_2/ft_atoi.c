#include <stdlib.h>
#include <stdio.h>

int is_digit(char c )
{
    return (c >= '0' && c <= '9');
}
int ft_atoi(const char *str)
{
    int i;
    int res;
    int sign;

    res = 0;
    sign = 1;
    i = 0;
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
        res = (str[i] - '0') + res * 10;
        i++;
    }
    return (res * sign);
}   
int main(void)
{
    int n = ft_atoi("-2147");
    printf("%d\n", n);
    return (0);
}