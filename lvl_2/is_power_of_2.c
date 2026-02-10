#include <stdio.h>
// int	    is_power_of_2(unsigned int n)
// {
//     while (n > 0 && (n % 2 == 0))
//     {
//         n = n / 2;
//     }
//     if (n == 1)
//         return (1);
//     return (0);
// }
int	    is_power_of_2(unsigned int n)
{
    return (n > 0 && (n & (n - 1)) == 0);
}
int main(void)
{
    if (is_power_of_2(64))
        printf("yes\n");
    else
        printf("No");
}