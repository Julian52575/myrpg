/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** battle_init
*/

#include "rpg.h"
#include "init.h"

character_stats_t **characters_init(void)
{
    character_stats_t **c = malloc(sizeof(character_stats_t*) * 90);
    if (!c)
        return NULL;
    c[EMPTY] = empty_init();
    c[MAEL] = mael_init();
    c[GAETAN] = gaetan_init();
    c[GOLGOTH] = golgoth_init();
    c[ALOIS] = golbute_init();
    c[LUCIEN] = lucien_init();
    c[BAPTISTE] = baptiste_init();
    c[EVAN] = evan_init();
    c[NATHAN] = nathan_init();
    c[ETIENNE] = etienne_init();
    c[DORIAN] = dorian_init();
    c[RULIAN] = rulian_init();
    c[TEO] = teo_init();
    c[MAXENCE] = maxence_init();
    c[ARCHI] = archi_init();
    c[MARVIN] = marvin_init();
    return c;
}
