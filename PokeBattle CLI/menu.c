#include "pokebattle.h"

void    ft_display_menu(void)
{
    printf("=====================\n");
    printf("      POKEBATTLE     \n");
    printf("         V.1.0       \n");
    printf("=====================\n\n");
    printf("[1] Nouveau combat\n");
    printf("[2] Pokedex\n");
    printf("[3] Historique\n");
    printf("[4] Quitter\n");
    printf("Votre choix ");
}

int     ft_get_choice(void)
{
    char     choice;
    int    int_choice;

    choice = get_next_line("main.c");
    if (!choice)
        return (NULL);
    int_choice = ft_atoi(choice);
    free(choice);
    return (int_choice);
}