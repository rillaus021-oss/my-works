#ifndef POKEBATTLE_H
# define POKEBATTLE_H

#include <stdio.h>
#include "get_next_line.h"
#include "libft.h"
#include <stdlib.h>

typedef struct s_pokemon
{
    char    *name;
    char    *type;
    int     level;
    int     hp;
    int     max_hp;
    int     attack;
    int     defense;
    int     speed;
} t_pokemon;

void            ft_display_pokemon(t_pokemon pokemon);
void            ft_display_menu(void);
int             ft_get_choice(void);
int             ft_select_pokemon(t_pokemon pokedex[6]);
t_pokemon       ft_init_pikachu(void);
t_pokemon       ft_init_salameche(void);
t_pokemon       ft_init_carapuce(void);
t_pokemon       ft_init_bulbizarre(void);
t_pokemon       ft_init_evoli(void);
t_pokemon       ft_init_fantominus(void);
int             ft_select_enemy(int player);
void            ft_start_battle(t_pokemon pokedex[6]);
int             ft_calculate_damage(t_pokemon attacker, t_pokemon defender);
void            ft_apply_damage(t_pokemon *defender, int damage);
void            ft_attack(t_pokemon *attacker, t_pokemon *defender);
int             ft_player_first(t_pokemon player, t_pokemon enemy);
void            ft_battle_loop(t_pokemon *player, t_pokemon *enemy);


#endif