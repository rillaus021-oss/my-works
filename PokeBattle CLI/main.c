#include "pokebattle.h"

int main(void)
{
// PIKACHU
    t_pokemon   pikachu;
    pikachu.name = "Pikachu";
    pikachu.type = "Electrik";
    pikachu.level = 5;
    pikachu.hp = 100;
    pikachu.max_hp = 100;
    pikachu.attack = 55;
    pikachu.defense = 40;
    pikachu.speed = 90;

    void ft_display_pokemon(t_pokemon pokemon);
    return (0);
}