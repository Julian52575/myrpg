/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

static void regain_sp_back(rpg_t *r)
{
    if (r->b->turn % 10 == 0) {
        r->b->team_sp += (((rand() % 15) + 20) / 100.0d ) * r->b->team_max_sp;
        update_sp(r->b);
        set_message(r, "Your team regained some courage !", false);
    } else if ( r->b->turn % 5 == 0) {
        r->b->team_sp += (((rand() % 5) + 10) / 100.0d ) * r->b->team_max_sp;
        update_sp(r->b);
        set_message(r, "Your team regained a little courage !", false);
    }
}

static void reduce_buff(rpg_t *r)
{
    r->b->attack_buff.turn_left -= 1;
    r->b->defence_buff.turn_left -= 1;
    r->b->en_attack_buff.turn_left -= 1;
    r->b->en_defence_buff.turn_left -= 1;
}

static void reset_buff(rpg_t *r)
{
    reduce_buff(r);
    if (r->b->attack_buff.turn_left == 0) {
        r->b->attack_buff.turn_left = -1;
        r->b->attack_buff.boost = 1.0;
        set_message(r, "The team's attack power is back to normal.", false);
    } if (r->b->en_attack_buff.turn_left == 0) {
        r->b->en_attack_buff.turn_left = -1;
        r->b->en_attack_buff.boost = 1.0;
        set_message(r, "The enemy's attack power is back to normal.", false);
        sfSprite_setColor(r->b->enemy, sfWhite);
    } if (r->b->defence_buff.turn_left == 0) {
        r->b->defence_buff.turn_left = -1;
        r->b->defence_buff.boost = 1.0;
        set_message(r, "The team's defense power is back to normal.", false);
    } if (r->b->en_defence_buff.turn_left == 0) {
        r->b->en_defence_buff.turn_left = -1;
        r->b->en_defence_buff.boost = 1.0;
        set_message(r, "The enemy's defense power is back to normal.", false);
        sfSprite_setColor(r->b->enemy, sfWhite);
    }
}

void update_turn(rpg_t *r, unsigned short id)
{
    switch (id) {
        case (0) :
            r->b->turn_buffer += (rand() % 100 ) + 100; break;
        case (1) :
            r->b->turn_buffer += (rand() % 300) + 300; break;
        case (2) :
            r->b->turn_buffer += (rand() % 200) + 350; break;
        case (3) :
            r->b->turn_buffer += (rand() % 50) + 10; break;
    }
    if (r->b->turn_buffer >= 1000) {
        r->b->turn += 1;
        r->b->turn_buffer = r->b->turn < 50 ? r->b->turn * 10 : 500;
        regain_sp_back(r);
        turn_to_text(r->b);
        reset_buff(r);
    }
}
