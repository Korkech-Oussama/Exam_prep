unsigned int    lcm(unsigned int a, unsigned int b)
{
    unsigned int number;

    number  = (a > b) ? a : b;
    while (number % a == 0 && number % b == 0)
        number++;
    return (number);
}