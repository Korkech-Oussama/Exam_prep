#include <stdio.h>
#include <stdlib.h>

void calculate(char *str1, char op, char *str2)
{
    if (op == '*')
        printf("%d", atoi(str1) * atoi(str2));
    else if (op == '/')
        printf("%d", atoi(str1) / atoi(str2));
    else if (op == '%')
        printf("%d", atoi(str1) % atoi(str2));
    else if (op == '+')
        printf("%d", atoi(str1) + atoi(str2));
    else if (op == '-')
        printf("%d", atoi(str1) - atoi(str2));
}

int main(int ac, char **av)
{
    if (ac == 4)
    {
        calculate(av[1], av[2][0], av[3]);
    }
    printf("\n");
    return (0);
}