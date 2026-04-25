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
    c->skill[0] = ATTACK_BUFF;
    c->skill[1] = NA;
    c->skill[2] = NA;
}

static void init_stats(character_stats_t *c)
{
    c->hp = 60;
    c->attack = 30;
    c->defence = 40;
    c->sp = 50;

    c->en_hp = 400;
    c->en_attack = 300;
    c->en_defence = 20;
    c->rdyness_seconds = 133;
    c->rdyness_hit = 100;
    c->rdyness_switch = 100;
    c->rdyness_reset = 100;
}

character_stats_t *etienne_init(void)
{
    character_stats_t *c = malloc(sizeof(character_stats_t));
    if (!c)
        return NULL;
    c->name = "Etienne";
    c->skill = malloc(sizeof(skill) * 3);
    init_skills(c);
    if (!c->skill)
        return NULL;
    c->portrait = sfTexture_createFromFile("assets/portrait/etienne.jpg",NULL);
    init_stats(c);
    c->passive = "Increase team's attack\nat the start of the fight.";
    return c;
}
