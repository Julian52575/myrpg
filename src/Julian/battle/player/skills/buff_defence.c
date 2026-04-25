/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "battle.h"
#include "init.h"

void skill_defense_buff(struct csfml_tools *ct, rpg_t *r)
{
    set_message(r, " increased the team's defense power !", true);
    apply_team_buff(ct, r, 0);
}
