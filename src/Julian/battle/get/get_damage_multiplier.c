/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

static double get_evan_passive(rpg_t *r)
{
    if (r->b->turn % 2 != 0)
        return 1.0;

    double bonus = 1.0 + ( r->chara_ref[r->b->enemy_id]->rdyness_seconds
    + r->chara_ref[r->b->enemy_id]->rdyness_hit ) / (6.0220d * 100.0d);
    return bonus;
}

double get_damage_multiplier(rpg_t *r)
{
    switch (get_current_chara(r)) {
        case (ALOIS) :
            return 1.3;
        case (LUCIEN) :
            return 1.3;
        case (EVAN) :
            return get_evan_passive(r);
        case (DORIAN) :
            return 1.0 + (0.3 * (double) r->b->attack_received);
        case (MAXENCE) :
            return r->b->fought_back == false ? 2.0 : 1.0;
        default:
            return 1.0;
    }
}
