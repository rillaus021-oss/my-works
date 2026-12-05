#include "pokebattle.h"

void ft_display_pokemon(t_pokemon pokemon)
{
    printf("====== POKEMON ======\n");
    printf("Nom : %s\n", pokemon.name);
    printf("Type : %s\n", pokemon.type);
    printf("Niveau : %d\n", pokemon.level);
    printf("PV : %d/%d\n", pokemon.hp, pokemon.max_hp);
    printf("Attaque : %d\n", pokemon.attack);
    printf("Defense : %d\n", pokemon.defense);
    printf("Vitesse : %d\n", pokemon.speed);
    printf("=====================\n");
}
