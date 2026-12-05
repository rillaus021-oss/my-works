#include "pokebattle.h"

t_pokemon    ft_init_pikachu(void)
{
    t_pokemon   pikachu;
    pikachu.name = "Pikachu";
    pikachu.type = "Electrik";
    pikachu.level = 5;
    pikachu.hp = 100;
    pikachu.max_hp = 100;
    pikachu.attack = 55;
    pikachu.defense = 40;
    pikachu.speed = 90;
    return (pikachu);
}

t_pokemon    ft_init_salameche(void)
{
    t_pokemon   salameche;
    salameche.name = "Salamèche";
    salameche.type = "Feu";
    salameche.level = 5;
    salameche.hp = 100;
    salameche.max_hp = 95;
    salameche.attack = 52;
    salameche.defense = 43;
    salameche.speed = 65;
    return (salameche);
}

t_pokemon    ft_init_carapuce(void)
{
    t_pokemon   carapuce;
    carapuce.name = "Carapuce";
    carapuce.type = "Eau";
    carapuce.level = 5;
    carapuce.hp = 100;
    carapuce.max_hp = 110;
    carapuce.attack = 48;
    carapuce.defense = 65;
    carapuce.speed = 43;
    return (carapuce);
}

t_pokemon    ft_init_bulbizarre(void)
{
    t_pokemon   bulbizarre;
    bulbizarre.name = "Bulbizarre";
    bulbizarre.type = "Plante";
    bulbizarre.level = 5;
    bulbizarre.hp = 100;
    bulbizarre.max_hp = 105;
    bulbizarre.attack = 49;
    bulbizarre.defense = 49;
    bulbizarre.speed = 45;
    return (bulbizarre);
}

t_pokemon    ft_init_evoli(void)
{
    t_pokemon   evoli;
    evoli.name = "Evoli";
    evoli.type = "Normal";
    evoli.level = 5;
    evoli.hp = 100;
    evoli.max_hp = 100;
    evoli.attack = 55;
    evoli.defense = 50;
    evoli.speed = 55;
    return (evoli);
}

t_pokemon    ft_init_fantominus(void)
{
    t_pokemon   fantominus;
    fantominus.name = "Fantominus";
    fantominus.type = "Spectre";
    fantominus.level = 5;
    fantominus.hp = 100;
    fantominus.max_hp = 80;
    fantominus.attack = 65;
    fantominus.defense = 30;
    fantominus.speed = 80;
    return (fantominus);
}