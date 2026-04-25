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
    c->skill[0] = MELEE;
    c->skill[1] = NA;
    c->skill[2] = NA;
}

static void init_stats(character_stats_t *c)
{
    c->hp = 20;
    c->attack = 150;
    c->defence = 0;
    c->sp = 20;

    c->en_hp = 1000;
    c->en_attack = 550;
    c->en_defence = 12;
    c->rdyness_seconds = 70;
    c->rdyness_hit = 500;
    c->rdyness_switch = 100;
    c->rdyness_reset = 0;
}

character_stats_t *golbute_init(void)
{
    character_stats_t *c = malloc(sizeof(character_stats_t));
    if (!c)
        return NULL;
    c->name = "Golbute";
    c->skill = malloc(sizeof(skill) * 3);
    init_skills(c);
    if (!c->skill)
        return NULL;
    c->portrait = sfTexture_createFromFile("assets/portrait/golbute.jpg", NULL);
    init_stats(c);
    c->passive = "Increase damage dealt\nand received by 30%.";
    return c;
}
