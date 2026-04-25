/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** rulian_init
*/

#include "rpg.h"


    // char *name;
    // //TALENT talent;
    // skill *skill;
    // int hp;
    // int attack;
    // int defence;

    // int en_hp;
    // int en_attack;
    // int en_defence;
    // double rdyness_seconds;
    // double rdyness_hit;
    // double rdyness_switch;
    // double rdyness_reset;

    // sfTexture *portrait;

static void init_skills(character_stats_t *c)
{
    c->skill = malloc(sizeof(skill) * 3);
    c->skill[0] = NA;
    c->skill[1] = NA;
    c->skill[2] = NA;
}

static void init_stats(character_stats_t *c)
{
    c->hp = 42;
    c->attack = 42;
    c->defence = 42;
    c->sp = 42;

    c->en_hp = 4200;
    c->en_attack = 420;
    c->en_defence = 429;
    c->rdyness_seconds = 420;
    c->rdyness_hit = 42;
    c->rdyness_switch = 42;
    c->rdyness_reset = 42;
}

character_stats_t *evan_init(void)
{
    character_stats_t *c = malloc(sizeof(character_stats_t));
    if (!c)
        return NULL;
    c->name = "Evan";
    c->skill = malloc(sizeof(skill) * 3);
    init_skills(c);
    if (!c->skill)
        return NULL;
    c->portrait = sfTexture_createFromFile("assets/portrait/evan.jpg",NULL);
    init_stats(c);
    c->passive = "man ./evan_man.";
    return c;
}
