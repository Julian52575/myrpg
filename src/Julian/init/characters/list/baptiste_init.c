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
    c->skill[0] = ATTACK_DEBUFF;
    c->skill[1] = NA;
    c->skill[2] = NA;
}

static void init_stats(character_stats_t *c)
{
    c->hp = 1;
    c->attack = 2;
    c->defence = 3;
    c->sp = 200;

    c->en_hp = 1700;
    c->en_attack = 990;
    c->en_defence = 2;
    c->rdyness_seconds = 1;
    c->rdyness_hit = 100;
    c->rdyness_switch = 100;
    c->rdyness_reset = 300;
}

character_stats_t *baptiste_init(void)
{
    character_stats_t *c = malloc(sizeof(character_stats_t));
    if (!c)
        return NULL;
    c->name = "Baptiste";
    c->skill = malloc(sizeof(skill) * 3);
    init_skills(c);
    if (!c->skill)
        return NULL;
    c->portrait = sfTexture_createFromFile("assets/portrait/baptiste.jpg",
        NULL);
    init_stats(c);
    c->passive = "Decrease enemy's attack\nat the start of the fight.";
    return c;
}
