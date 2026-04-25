/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "battle.h"

int get_team_attack(rpg_t *r)
{
    return
    get_current_chara_ref(r)->attack * r->b->attack_buff.boost *
    get_passive_attack_buff(r) * get_random_mult();
}

int get_team_defence(rpg_t *r)
{
    return
    get_current_chara_ref(r)->defence * r->b->defence_buff.boost *
    get_passive_defence_buff(r);
}

int get_enemy_attack(rpg_t *r)
{
    return
    r->chara_ref[r->b->enemy_id]->en_attack * r->b->en_attack_buff.boost
    * get_random_mult();
}

int get_enemy_defence(rpg_t *r)
{
    return
    get_current_enemy_ref(r)->en_defence * r->b->en_defence_buff.boost;
}
