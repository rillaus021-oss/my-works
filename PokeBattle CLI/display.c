#include "pokebattle.h"

void ft_display_pokemon(t_pokemon pokemon)
{
    printf("====== POKEMON ======");
    printf("Nom : %s", pokemon.name);
    printf("Type : %s", pokemon.type);
    printf("Niveau : %d", pokemon.level);
    printf("PV : %d", pokemon.hp, "/%d", pokemon.max_hp);
    printf("Attaque : %d", pokemon.attack);
    printf("Defense : %d", pokemon.defense);
    printf("Vitesse : %d", pokemon.speed);
    printf("=====================");
}