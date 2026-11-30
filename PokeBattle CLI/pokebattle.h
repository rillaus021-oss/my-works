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

#endif