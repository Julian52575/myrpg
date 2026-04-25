/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "init.h"
#include <unistd.h>

void skill_na(struct csfml_tools *ct, rpg_t *r)
{
    write(2, "NA\n", 3);
    sfRenderWindow_clear(ct->window, sfBlack);
    r->b->enemy_hp -= 1;
}
