/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "battle.h"
#include "init.h"

void skill_defense_debuff(struct csfml_tools *ct, rpg_t *r)
{
    set_message(r, " decreased the enemy's defense power !", true);
    apply_enemy_debuff(ct, r, 0);
}
