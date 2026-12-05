#include "pokebattle.h"

int main(void)
{
    int i;
    int choice;

    i = 0;
    t_pokemon pokedex[6];
    pokedex[0] = ft_init_pikachu();
    pokedex[1] = ft_init_salameche();
    pokedex[2] = ft_init_carapuce();
    pokedex[3] = ft_init_bulbizarre();
    pokedex[4] = ft_init_evoli();
    pokedex[5] = ft_init_fantominus();
    
    while (1)
    {
        ft_display_menu();
        choice = ft_get_choice();
        if (choice == 1)
            printf("Combat bientot disponible\n");
        else if (choice == 2)
        {
            while (i < 6)
            {
                ft_display_pokemon(pokedex[i]);
                i++;
            }
            i = 0;
        }
        else if (choice == 3)
            printf("Historique bientot disponible\n");
        else if (choice == 4 || choice == -1)
            break;
        else
            printf("Choix invalide\n");
    }
    return (0);
}