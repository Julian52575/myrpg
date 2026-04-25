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
    c->skill[0] = DEFENSE_DEBUFF;
    c->skill[1] = ATTACK_DEBUFF;
    c->skill[2] = NA;
}

static void init_stats(character_stats_t *c)
{
    c->hp = 50;
    c->attack = 40;
    c->defence = 50;
    c->sp = 99;

    c->en_hp = 1000;
    c->en_attack = 800;
    c->en_defence = 40;
    c->rdyness_seconds = 100;
    c->rdyness_hit = 10;
    c->rdyness_switch = 80;
    c->rdyness_reset = 2;
}

character_stats_t *nathan_init(void)
{
    character_stats_t *c = malloc(sizeof(character_stats_t));
    if (!c)
        return NULL;
    c->name = "Nathan";
    c->skill = malloc(sizeof(skill) * 3);
    init_skills(c);
    if (!c->skill)
        return NULL;
    c->portrait = sfTexture_createFromFile("assets/portrait/nathan.jpg",NULL);
    init_stats(c);
    c->passive = "Decrease enemy's defense\nat the start of the fight.";
    return c;
}
