/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

static void battle_wait(struct csfml_tools *ct, rpg_t *r)
{
    for (reset_ct_time(ct); ct->time_buffer <= 2.0; update_ct_time(ct)){
        display_battle_background(ct, r, true, true);
        sfRenderWindow_display(ct->window);
        close_window(ct);
    }
}

void prepare_battle(struct csfml_tools *ct, rpg_t *r,
character_list enemy)
{
    sfRenderWindow_setView(ct->window, ct->battle_view);
    r->b->enemy_id = enemy;
    r->b->current_menu = MENU;
    r->b->last_imput = NOTHING;
    r->b->attack_buff = (buff_t) {1.0, 0};
    r->b->defence_buff = (buff_t) {1.0, 0};
    r->b->en_attack_buff = (buff_t) {1.0, 0};
    r->b->en_defence_buff = (buff_t) {1.0, 0};
    r->b->attack_received = 0;
    prepare_stats(r);
    prepare_sprites(r);
    hp_to_rect(r->b);
    rdyness_to_rect(r->b);
    update_sp(r->b);
    sfClock_restart(ct->clock);
    reset_ct_time(ct);
    ct->event_buffer = -2.0;
    sfMusic_pause(r->map_music);
    sfMusic_play(r->battle_music);
    battle_wait(ct, r);
}
