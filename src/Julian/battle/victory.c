/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

static bool continue_loop(struct csfml_tools *ct)
{
    if (ct->time_buffer <= 3.0)
        return true;

    while (sfRenderWindow_pollEvent(ct->window, &ct->event) == sfTrue ) {
        if (ct->event.type == sfEvtKeyPressed )
            return false;
    }
    return true;
}

void victory(struct csfml_tools *ct, rpg_t *r)
{
    set_message(r, "*                   YOU WIN !!!", false);
    if (r->b->enemy_id != ARCHI) {
        push_to_unlocked(r, r->b->enemy_id);
        set_message_2(r, get_current_enemy_name(r),
            " joined your team !", false);
        set_message(r, "(Check the character menu using tab!)", false);
    }
    while (sfRenderWindow_pollEvent(ct->window, &ct->event) == sfTrue)
        continue;
    for (ct->time_buffer = 0.0;
    continue_loop(ct) == true; update_ct_time(ct) ) {
        display_battle_background(ct, r, false, false);
        sfRenderWindow_display(ct->window);
    }
}
