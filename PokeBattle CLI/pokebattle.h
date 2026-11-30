#ifndef POKEBATTLE_H
# define POKEBATTLE_H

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

#endif