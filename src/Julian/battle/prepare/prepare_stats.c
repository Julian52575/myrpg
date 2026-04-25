/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

static void prepare_chara_stats(rpg_t *r)
{
    r->b->team_hp = 0;
    r->b->team_sp = 0;
    for (int i = 0; i <= 2; i++) {
        r->b->team_hp += r->chara_ref[r->chara_team[i]]->hp * 10;
        r->b->team_sp += r->chara_ref[r->chara_team[i]]->sp * 5;
    }
    r->b->team_max_hp = r->b->team_hp;
    r->b->team_max_sp = r->b->team_sp;
    r->b->enemy_hp = r->chara_ref[r->b->enemy_id]->en_hp;
    r->b->rdyness = 0.0;
}

void prepare_stats(rpg_t *r)
{
    prepare_chara_stats(r);
    r->b->current_chara = 0;
    r->b->turn_buffer = 0;
    r->b->turn = 1;
    r->b->fought_back = true;
    turn_to_text(r->b);
}
