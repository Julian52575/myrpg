/*
** EPITECH PROJECT, 2023
** rpg
** File description:
** team menu
*/
#include "my_csfml.h"
#include "rpg.h"
#include "get.h"

skill_stat_t *get_skills_from_ref(rpg_t *r, character_stats_t *ch,
unsigned short id)
{
    if (id > 2)
        return NULL;

    return r->skill_ref[ch->skill[id] ];
}
