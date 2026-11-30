#include "pokebattle.h"

void ft_display_pokemon(t_pokemon pokemon)
{
    printf("====== POKEMON ======");
    printf("Nom : ", pokemon.name);
    printf("Type : ", pokemon.type);
    printf("Niveau : ", pokemon.level);
    printf("PV : ", pokemon.hp, "/", pokemon.max_hp);
    printf("Attaque : ", pokemon.attack);
    printf("Defense : ", pokemon.defense);
    printf("Vitesse : ", pokemon.speed);
    printf("=====================");
}