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
    c->skill[0] = DEFENSE_BUFF;
    c->skill[1] = ATTACK_BUFF;
    c->skill[2] = NA;
}

static void init_stats(character_stats_t *c)
{
    c->hp = 80;
    c->attack = 10;
    c->defence = 50;
    c->sp = 50;

    c->en_hp = 10;
    c->en_attack = 250;
    c->en_defence = 999;
    c->rdyness_seconds = 900;
    c->rdyness_hit = 0;
    c->rdyness_switch = 0;
    c->rdyness_reset = 0;
}

character_stats_t *rulian_init(void)
{
    character_stats_t *c = malloc(sizeof(character_stats_t));
    if (!c)
        return NULL;
    c->name = "Rulian";
    c->skill = malloc(sizeof(skill) * 3);
    init_skills(c);
    if (!c->skill)
        return NULL;
    c->portrait = sfTexture_createFromFile("assets/portrait/rulian.jpg",NULL);
    init_stats(c);
    c->passive = "50% increase in stats\nwith each turn.";
    return c;
}
