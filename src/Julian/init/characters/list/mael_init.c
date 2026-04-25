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
    c->skill[0] = UPPERCUT;
    c->skill[1] = NA;
    c->skill[2] = NA;
}

static void init_stats(character_stats_t *c)
{
    c->hp = 60;
    c->attack = 60;
    c->defence = 41;
    c->sp = 21;

    c->en_hp = 560;
    c->en_attack = 60;
    c->en_defence = 41;
    c->rdyness_seconds = 168;
    c->rdyness_hit = 500;
    c->rdyness_switch = 100;
    c->rdyness_reset = 420;
}

character_stats_t *mael_init(void)
{
    character_stats_t *c = malloc(sizeof(character_stats_t));
    if (!c)
        return NULL;
    c->name = "Mael";
    init_skills(c);
    if (!c->skill)
        return NULL;
    c->portrait = sfTexture_createFromFile("assets/portrait/mael.jpg", NULL);
    init_stats(c);
    c->passive = "Je sais pas\nencore.";
    return c;
    return NULL;
}
