/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** rulian_init
*/

#include "rpg.h"

static void init_skills(character_stats_t *c)
{
    c->skill = malloc(sizeof(skill) * 3);
    c->skill[0] = NA;
    c->skill[1] = NA;
    c->skill[2] = NA;
}

static void init_stats(character_stats_t *c)
{
    c->hp = 0;
    c->attack = 0;
    c->defence = 0;
    c->sp = 0;

    c->en_hp = 0;
    c->en_attack = 0;
    c->en_defence = 0;
    c->rdyness_seconds = 0;
    c->rdyness_hit = 0;
    c->rdyness_switch = 0;
    c->rdyness_reset = 0;
}

character_stats_t *empty_init(void)
{
    character_stats_t *c = malloc(sizeof(character_stats_t));
    if (!c)
        return NULL;
    c->name = "Maxence";
    c->skill = malloc(sizeof(skill) * 3);
    init_skills(c);
    if (!c->skill)
        return NULL;
    c->portrait = sfTexture_createFromFile("assets/portrait/empty.jpg",NULL);
    init_stats(c);
    c->passive = "--";
    return c;
}
