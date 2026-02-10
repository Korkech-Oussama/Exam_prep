#include <stdio.h>

int	max(int *tab, unsigned int len)
{
    unsigned int i;
    int res;
    if (len == 0)
        return (0);
    res = tab[0];
    i = 1;
    while (i < len)
    {
        if (tab[i] > res)
            res = tab[i];
        i++;
    }
    return (res);
}

int main(void)
{
    // TEST 1: The Max is at Index 0
    int tab1[] = {999, 5, 20};
    int res1 = max(tab1, 3);
    
    printf("Test 1 (Should be 999): %d\n", res1);
    
    // TEST 2: Array of size 1 (The Segfault Risk)
    int tab2[] = {42};
    int res2 = max(tab2, 1);
    
    printf("Test 2 (Should be 42): %d\n", res2);
    
    // TEST 3: All Negatives
    int tab3[] = {-50, -10, -5};
    int res3 = max(tab3, 3);
    
    printf("Test 3 (Should be -5): %d\n", res3);
    
    return (0);
}
