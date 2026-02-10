#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c, 1);
}

int is_upp(char c)
{
    return (c >= 'A' && c <= 'Z');
}

// void snake(char *str)
// {   
//     int i;

//     i = 0;
//     if (str[i] != '\0' && is_upp(str[i]))
//     {
//         ft_putchar(str[i] + 32);
//         i++;
//     }
    
//     while (str[i])
//     {
//         if (str[i] && is_upp(str[i]))
//             ft_putchar('_');
//         if (is_upp(str[i]))
//             ft_putchar(str[i] + 32);
//         else
//             ft_putchar(str[i]);
//         i++;
//     }
// }

int main(int ac, char **av)
{
    char *str;
    int i;
    if (ac == 2)
    {
        str = av[1];
        i = 0;
        while (str[i])
        {
            if (is_upp(str[i]))
            {
                if (i > 0)
                    ft_putchar('_');
                ft_putchar(str[i] + 32);
            }
            else
                ft_putchar(str[i]);
            i++;
        }
    }
    ft_putchar('\n');
    return (0);
}