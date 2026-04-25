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
    c->skill[0] = HEADBUTT;
    c->skill[1] = NA;
    c->skill[2] = NA;
}

static void init_stats(character_stats_t *c)
{
    c->hp = 90;
    c->attack = 32;
    c->defence = 60;
    c->sp = 30;

    c->en_hp = 1000;
    c->en_attack = 800;
    c->en_defence = 40;
    c->rdyness_seconds = 100;
    c->rdyness_hit = 10;
    c->rdyness_switch = 80;
    c->rdyness_reset = 2;
}

character_stats_t *golgoth_init(void)
{
    character_stats_t *c = malloc(sizeof(character_stats_t));
    if (!c)
        return NULL;
    c->name = "Thomas Hurgargowitsch";
    c->skill = malloc(sizeof(skill) * 3);
    init_skills(c);
    if (!c->skill)
        return NULL;
    c->portrait = sfTexture_createFromFile("assets/portrait/golgot.jpg",NULL);
    init_stats(c);
    c->passive = "Reduce damage\nreceived by 50%.";
    return c;
}
