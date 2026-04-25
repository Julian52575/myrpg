/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "battle.h"
#include "init.h"

void skill_volvic(struct csfml_tools *ct, rpg_t *r)
{
    set_message(r, " drinks his 'volvic citron' !", true);
    heal_damage(ct, r, r->b->team_max_hp * (0.20 + ((rand() % 20) / 100.0d) )
    );
}
