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
    t_pokemon player_pokemon;
    t_pokemon enemy_pokemon;

    player = ft_select_pokemon(pokedex);
    if (player == -1)
        return ;
    enemy = ft_select_enemy(player);
    player_pokemon = player;
    enemy_pokemon = enemy;
    ft_display_pokemon(pokedex[player_pokemon]);
    ft_display_pokemon(pokedex[enemy_pokemon]);
    printf("Le combat commence !\n");
}

int ft_player_first(t_pokemon player, t_pokemon enemy)
{
    if (player.speed >= enemy.speed)
        return (1);
    return (0);
}

void ft_battle_loop(t_pokemon *player, t_pokemon *enemy)
{
    if (!player || !enemy)
        return ;
    while (player->hp > 0 && enemy->hp > 0)
    {
        if (ft_player_first(*player, *enemy) == 1)
        {
            ft_attack(player, enemy);
            if (enemy->hp > 0)
                ft_attack(enemy, player);
        }
        else
        {
            ft_attack(enemy, player);
            if (player->hp > 0)
                ft_attack(player, enemy);
        }
    }
    if (player->hp == 0)
        printf("Defaite\n");
    else if (enemy->hp == 0)
        printf("Victoire\n");
}