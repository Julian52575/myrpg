/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** dorian.init
*/

#include "rpg.h"

static void init_skills(character_stats_t *c)
{
    c->skill = malloc(sizeof(skill) * 3);
    c->skill[0] = UPPERCUT;
    c->skill[1] = NA;
    c->skill[2] = NA;
}

static void init_stats(character_stats_t *c)
{
    c->hp = 50;
    c->attack = 70;
    c->defence = 70;
    c->sp = 20;

    c->en_hp = 10;
    c->en_attack = 250;
    c->en_defence = 999;
    c->rdyness_seconds = 900;
    c->rdyness_hit = 0;
    c->rdyness_switch = 0;
    c->rdyness_reset = 0;
}

character_stats_t *dorian_init(void)
{
    character_stats_t *c = malloc(sizeof(character_stats_t));
    if (!c)
        return NULL;
    c->name = "Dorian";
    c->skill = malloc(sizeof(skill) * 3);
    init_skills(c);
    if (!c->skill)
        return NULL;
    c->portrait = sfTexture_createFromFile("assets/portrait/dorian.jpg",NULL);
    init_stats(c);
    c->passive = "Multiply damage by 30%\nfor each attack received.";
    return c;
}
