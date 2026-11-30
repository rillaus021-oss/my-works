#ifndef POKEBATTLE_H
# define POKEBATTLE_H

#include <stdio.h> 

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

void    ft_display_pokemon(t_pokemon pokemon);

#endif