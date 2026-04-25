/*
** EPITECH PROJECT, 2023
** rpg
** File description:
** team menu
*/
#include "my_csfml.h"
#include "rpg.h"

character_stats_t *get_unlocked_ref(rpg_t *r, unsigned short id)
{
    if ( r->chara_unlocked[id] == EMPTY)
        return NULL;

    return r->chara_ref[ r->chara_unlocked[id] ];
}
