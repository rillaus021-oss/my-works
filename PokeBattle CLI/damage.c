#include "pokebattle.h"

int ft_calculate_damage(t_pokemon attacker, t_pokemon defender)
{
    int damage;

    damage = attacker.attack - (defender.defense / 2);
    if (damage < 1)
        damage = 1;
    return (damage);
}

void ft_apply_damage(t_pokemon *defender, int damage)
{
    if (!defender || damage < 1)
        return ;
    defender->hp -= damage;
    if (defender->hp < 0)
        defender->hp = 0;
}

void ft_attack(t_pokemon *attacker, t_pokemon *defender)
{
    int damage;

    if (!attacker || !defender)
        return ;
    damage = ft_calculate_damage(*attacker, *defender);
    ft_apply_damage(defender, damage);
    printf("%s a infligé %d dégâts à %s\n", attacker->name, damage, defender->name);
    printf("Il reste %d PV à %s\n", defender->hp, defender->name);
}