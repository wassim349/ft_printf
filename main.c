#include <stdio.h>

int main()
{
   printf("OFF: %d\n", printf("%x %x %X\n", 0, -1, 3735928559u));
    printf("FT : %d\n", ft_printf("%x %x %X\n", 0, -1, 3735928559u));
    return (0);
}
