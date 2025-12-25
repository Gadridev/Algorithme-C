#include <stdlib.h>

static int ft_numlen(int n)
{
    int len = 0;

    // Handle zero and negative numbers
    if (n <= 0)
        len = 1;

    // Count digits
    while (n != 0)
    {
        n /= 10;
        len++;
    }
    return len;
}


char    *ft_itoa(int nbr)
{
    int     len = ft_numlen(nbr);
    char    *str = (char *)malloc(len + 1);
    long    n = nbr;

    if (!str)
        return (NULL);
    str[len] = '\0';

    if (n == 0)
        str[0] = '0';

    if (n < 0)
    {
        str[0] = '-';
        n = -n;
    }
    
    while (n > 0)
    {
        str[--len] = (n % 10) + '0'; 
        n /= 10;
    }
    return (str);
}
