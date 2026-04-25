/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

void do_normal_attack(struct csfml_tools *ct, rpg_t *r)
{
    set_message(r, " attacks !", true);
    update_turn(r, 0);
    deal_damage(ct, r, get_team_attack(r) - get_enemy_defence(r) );
    r->b->fought_back = true;
}
