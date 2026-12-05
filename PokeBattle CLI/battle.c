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
    while (choice < 1 || choice > 6)
    {
        if (choice == -1)
            return (-1);
        printf("Veuillez entrer une saisie valide\n");
        printf("Votre choix ");
        choice = ft_get_choice();
    }
    return (choice - 1);
}

int ft_select_enemy(int player);
{
    int enemy;

    enemy = rand() % 6;
    if (enemy == ft_select_pokemon(t_pokemon pokedex[6]))
    {
        while (enemy == ft_select_pokemon(t_pokemon pokedex[6]))
            enemy = rand() % 6;
    }
    return (enemy);
}