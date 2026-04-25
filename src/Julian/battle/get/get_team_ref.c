/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

character_stats_t *get_team_ref(rpg_t *r, unsigned short id)
{
    if (id > 2)
        return NULL;
    return r->chara_ref[ r->chara_team[id] ];
}
