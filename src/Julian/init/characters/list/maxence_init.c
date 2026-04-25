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
    c->hp = 45;
    c->attack = 54;
    c->defence = 64;
    c->sp = 46;

    c->en_hp = 1000;
    c->en_attack = 800;
    c->en_defence = 40;
    c->rdyness_seconds = 100;
    c->rdyness_hit = 10;
    c->rdyness_switch = 80;
    c->rdyness_reset = 2;
}

character_stats_t *maxence_init(void)
{
    character_stats_t *c = malloc(sizeof(character_stats_t));
    if (!c)
        return NULL;
    c->name = "Maxence";
    c->skill = malloc(sizeof(skill) * 3);
    init_skills(c);
    if (!c->skill)
        return NULL;
    c->portrait = sfTexture_createFromFile("assets/portrait/maxence.jpg",NULL);
    init_stats(c);
    c->passive = "Gets stronger right\nafter receiving an hit.";
    return c;
}
