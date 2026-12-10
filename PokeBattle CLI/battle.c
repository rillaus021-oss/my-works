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

int ft_select_enemy(int player)
{
    int enemy;

    enemy = rand() % 6;
    while (enemy == player)
        enemy = rand() % 6;
    return (enemy);
}

void ft_start_battle(t_pokemon pokedex[6])
{
    int player;
    int enemy;

    player = ft_select_pokemon(pokedex);
    if (player == -1)
        return ;
    enemy = ft_select_enemy(player); 
    ft_display_pokemon(pokedex[player]);
    ft_display_pokemon(pokedex[enemy]);
    printf("Le combat commence !\n");
}

int ft_player_first(t_pokemon player, t_pokemon enemy)
{
    if (player.speed >= enemy.speed)
        return (1);
    if (player.speed < enemy.speed)
        return (0);
}