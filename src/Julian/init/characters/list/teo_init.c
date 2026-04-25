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
    c->hp = 84;
    c->attack = 84;
    c->defence = 84;
    c->sp = 40;

    c->en_hp = 1300;
    c->en_attack = 890;
    c->en_defence = 42;
    c->rdyness_seconds = 0;
    c->rdyness_hit = 500;
    c->rdyness_switch = 300;
    c->rdyness_reset = 10;
}

character_stats_t *teo_init(void)
{
    character_stats_t *c = malloc(sizeof(character_stats_t));
    if (!c)
        return NULL;
    c->name = "Teo";
    c->skill = malloc(sizeof(skill) * 3);
    init_skills(c);
    if (!c->skill)
        return NULL;
    c->portrait = sfTexture_createFromFile("assets/portrait/teo.jpg", NULL);
    init_stats(c);
    c->passive = "Quadruples own stats\nwhen under 30% HP.";
    return c;
}
