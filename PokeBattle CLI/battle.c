#include "pokebattle.h"

int ft_select_pokemon(t_pokemon pokedex[6])
{
    int i;
    int choice;

    i = 0;
    while (i < 6)
    {
        printf("====== POKEMON ======\n");
        printf("Numero : %d\n", i+1);
        printf("Nom : %s\n", pokedex[i].name);
        printf("Type : %s\n", pokedex[i].type);
        printf("=====================\n");
        i++;
    }
    printf("Votre choix ");
    choice = ft_get_choice();
    if (choice < 1 || choice > 6)
    {
        printf("Veuillez entrer une saisie valide\n");
        choice = ft_get_choice();
    }
    return (choice - 1);
}