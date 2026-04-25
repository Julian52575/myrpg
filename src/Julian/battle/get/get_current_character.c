/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

character_list get_current_chara(rpg_t *r)
{
    return r->chara_team[r->b->current_chara];
}

char *get_current_chara_name(rpg_t *r)
{
    return r->chara_ref[r->chara_team[r->b->current_chara]]->name;
}

skill get_current_chara_skill(rpg_t *r, unsigned short id)
{
    if (id > 2)
        return NA;
    return r->chara_ref[ r->chara_team[ r->b->current_chara] ]->skill[id];
}

character_stats_t *get_current_chara_ref(rpg_t *r)
{
    return r->chara_ref[ r->chara_team[r->b->current_chara] ];
}
