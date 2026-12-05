#include "pokebattle.h"

int main(void)
{
    int i;

    i = 0;
    t_pokemon pokedex[6];
    pokedex[0] = ft_init_pikachu();
    pokedex[1] = ft_init_salameche();
    pokedex[2] = ft_init_carapuce();
    pokedex[3] = ft_init_bulbizarre();
    pokedex[4] = ft_init_evoli();
    pokedex[5] = ft_init_fantominus();
    while (i < 6)
    {
        ft_display_pokemon(pokedex[i]);
        i++;
    }
    return (0);
}