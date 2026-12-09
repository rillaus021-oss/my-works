#include "push_swap.h"

int main(int argc, char **argv)
{
    int i;

    i = 1;
    while (argc > i)
    {
        ft_printf("%s\n", argv[i]);
        i++;
    }
    return (0);
}