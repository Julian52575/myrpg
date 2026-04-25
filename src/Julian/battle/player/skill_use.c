/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

void use_chara_skill(struct csfml_tools *ct, rpg_t *r, unsigned short id)
{
    int cost = r->skill_ref[get_current_chara_skill(r, id)]->cost;
    if (id > 2)
        return;
    if (r->b->team_sp < cost) {
        set_message(r,
            " does not have the strenght left to use his skill !", true);
        return;
    }
    r->b->team_sp -= cost;
    if (r->b->team_sp < 0)
        r->b->team_sp = 0;
    update_sp(r->b);
    r->b->current_menu = MENU;
    ( * r->skill_ref[ get_current_chara_skill(r, id) ]->attack_function )
        (ct, r);
    update_turn(r, 2);
    r->b->fought_back = true;
}
