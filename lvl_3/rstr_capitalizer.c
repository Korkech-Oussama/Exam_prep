#include <unistd.h>

void ft_putchar(char c)
{
    write(1, &c , 1);
}

int is_letter(char c)
{
    return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z'));
}
int is_upp(char c)
{
    return (c >= 'A' && c <= 'Z');
}
int is_low(char c)
{
    return (c >= 'a' && c <= 'z');
}
int is_space(char c)
{
    return ( c == 32 || (c >= 9 && c <= 13));
}
void ft_capitalize(char *str)
{
    int i = 0;

    while (str[i])
    {
        if (is_letter(str[i]))
        {
            if (is_space(str[i + 1]) || str[i + 1] == '\0')
            {
                if (is_low(str[i]))
                    ft_putchar(str[i] - 32);
                else
                    ft_putchar(str[i]);
            }
            else
            {
                if (is_upp(str[i]))
                    ft_putchar(str[i] + 32);
                else
                    ft_putchar(str[i]);
            }
        }
        else 
            ft_putchar(str[i]);
        i++;
    }
}

int main(int ac , char **av)
{
    int i;
    i = 1;
    while (i < ac)
    {
        ft_capitalize(av[i]);
        i++;
    }
    ft_putchar('\n');
    return (0);
}