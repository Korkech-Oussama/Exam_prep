int	ft_atoi_base(const char *str, int str_base)
{
    int i = 0;
    int res = 0;
    int val = 0;
    int sign = 1;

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
    while (str[i])
    {
        if (str[i] >= '0' && str[i] <= '9')
            val = str[i] - '0';
        else if (str[i] >= 'a' && str[i] <= 'f')
            val = str[i] - 'a' + 10;
        else if (str[i] >= 'A' && str[i] <= 'F')
            val = str[i] - 'A' + 10;
        else
            break ;
        if (val >= str_base)
            break ;
        res = res * str_base + val;
        i++;
    }
    return (sign * res);
}