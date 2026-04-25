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
    if (r->b->turn % 2 == 0)
        return 1.0;

    double bonus = (double) r->chara_ref[ r->chara_team[0] ]->name[0]
    / 100.0d;
    return bonus;
}

double get_damage_reduction(rpg_t *r)
{
    switch (get_current_chara(r)) {
        case (ALOIS) :
            return 1.3;
        case (GOLGOTH) :
            return 0.5;
        case (LUCIEN) :
            if (rand() % 100 <= 70 ) {
                set_message(r, " dodged the opponent's attack !", true);
                return 0.0;
            } return 1.3;
        case (EVAN) :
            return get_evan_passive(r);
        case (MAXENCE) :
            return r->b->fought_back == false ? 0.3 : 1.0;
        default:
            return 1.0;
    }
}
