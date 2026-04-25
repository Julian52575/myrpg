/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "battle.h"

static double get_evan_passive(rpg_t *r)
{
    if (r->b->turn % 2 != 0)
        return 1.0;

    const char *up = sfText_getString(r->b->up_message);
    double bonus = (double) my_strlen(up) / 6.0d;
    return bonus;
}

double get_passive_attack_buff(rpg_t *r)
{
    switch (get_current_chara(r)) {
        case (GAETAN):
            double per = ( (double) r->b->team_hp /
                (double) r->b->team_max_hp );
            return per >= 0.70 ? 2.0 : 1.0;
        case (EVAN) :
            return get_evan_passive(r);
        case (RULIAN) :
            return 1.0 + (0.5 * (double) r->b->turn);
        case (TEO):
            per = ( (double) r->b->team_hp /
                (double) r->b->team_max_hp );
            return per <= 0.30 ? 4.0 : 1.0;
        case (MAXENCE):
            return r->b->fought_back == false ? 1.5 : 1.0;
        default:
            return 1.0;
    }
}
