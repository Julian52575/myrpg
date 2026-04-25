/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"
#include <time.h>

void apply_enemy_buff(struct csfml_tools *ct, rpg_t *r, unsigned short type);


void fill_rdyness(struct csfml_tools *ct, rpg_t *r, unsigned short why)
{
    switch (why) {
        case (0) :
            r->b->rdyness +=
            r->chara_ref[r->b->enemy_id]->rdyness_seconds * ct->rdyness_buffer;
            return;
        case (1) :
            r->b->rdyness += r->chara_ref[r->b->enemy_id]->rdyness_hit;
            return;
        case (2) :
            r->b->rdyness += r->chara_ref[r->b->enemy_id]->rdyness_switch;
            return;
        case (3) :
            r->b->rdyness += r->chara_ref[r->b->enemy_id]->rdyness_reset;
            return;
        default:
            return;
    }
}

static void archi_attacks(struct csfml_tools *ct, rpg_t *r)
{
    for (int i = 0; i <= 2; i++) {
        srand(time(NULL) * i);
        switch (rand() % 20) {
            case (19) :
                apply_enemy_buff(ct, r, 1);
                set_message(r, "Archi increased his attack power!", false);
                break;
            case (18) :
                apply_enemy_buff(ct, r, 0);
                set_message(r, "Archi increased his defense power!", false);
                break;
            default:
                receive_damage(ct, r, get_enemy_damage(r) * 1.0 + (0.1 * i));
        }
        r->b->fought_back = false;
    }
}

void rdyness_full(struct csfml_tools *ct, rpg_t *r)
{
    r->b->rdyness -= 1000.0;
    if ( (r->b->rdyness < 1000)
    && (r->b->rdyness < r->chara_ref[r->b->enemy_id]->rdyness_reset) )
        r->b->rdyness = r->chara_ref[r->b->enemy_id]->rdyness_reset;
    if (r->b->enemy_id != ARCHI)
        receive_damage(ct, r, get_enemy_damage(r) );
    else
        archi_attacks(ct, r);
    r->b->fought_back = false;
    update_turn(r, 2);
}

void do_rdyness_action(struct csfml_tools *ct, rpg_t *r)
{
    rdyness_to_rect(r->b);
    if (r->b->rdyness >= 1000)
        rdyness_full(ct, r);
    ct->rdyness_buffer = 0.0;
}
