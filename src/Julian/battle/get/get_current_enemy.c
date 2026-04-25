/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

character_list get_current_enemy(rpg_t *r)
{
    return r->b->enemy_id;
}

char *get_current_enemy_name(rpg_t *r)
{
    return r->chara_ref[r->b->enemy_id]->name;
}

skill get_current_enemy_skill(rpg_t *r, unsigned short id)
{
    if (id > 2)
        return NA;
    return r->chara_ref[ r->b->enemy_id ]->skill[id];
}

character_stats_t *get_current_enemy_ref(rpg_t *r)
{
    return r->chara_ref[ r->b->enemy_id ];
}
