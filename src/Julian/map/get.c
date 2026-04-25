/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "my_csfml.h"
#include "rpg.h"
#include "map.h"

map_t *get_current_map(rpg_t *r)
{
    return r->map_ref[ r->current_map] ;
}

character_stats_t *get_chara_from_id(rpg_t *r, character_list chara_id)
{
    return r->chara_ref[chara_id];
}
