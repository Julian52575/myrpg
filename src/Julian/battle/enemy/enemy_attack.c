/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"
    //sfView *tmp = sfView_copy(ct->battle_view);

        // sfView_move(tmp, (sfVector2f) {6, 0});//
        // sfRenderWindow_setView(ct->window, tmp);
        // display_battle_background(ct, r, true, true);
        // sfRenderWindow_display(ct->window);


        // sfView_move(tmp, (sfVector2f) {6, 6});//
        // sfRenderWindow_setView(ct->window, tmp);
        // display_battle_background(ct, r, true, true);
        // sfRenderWindow_display(ct->window);


        // sfView_move(tmp, (sfVector2f) {-12, 6});//
        // sfRenderWindow_setView(ct->window, tmp);
        // display_battle_background(ct, r, true, true);
        // sfRenderWindow_display(ct->window);

        // sfView_move(tmp, (sfVector2f) {0, -6});//
        // sfRenderWindow_setView(ct->window, tmp);
        // display_battle_background(ct, r, true, true);
        // sfRenderWindow_display(ct->window);

static void animate_damage_received(struct csfml_tools *ct)
{
    for (ct->time_buffer = 0.0; ct->time_buffer < 0.1; update_ct_time(ct)) {
        sfRenderWindow_clear(ct->window, sfRed);
        sfRenderWindow_display(ct->window);
        sfRenderWindow_clear(ct->window, sfBlack);
        sfRenderWindow_display(ct->window);
    }
    sfRenderWindow_display(ct->window);
}

void receive_damage(struct csfml_tools *ct, rpg_t *r, int damage)
{
    damage *= get_damage_reduction(r);
    if (damage < 0)
        damage = 0;
    if (damage > 0)
        animate_damage_received(ct);
    set_message_int(r, " received ", damage, " damages !");
    if (r->b->team_hp <= 0)
        return;
    r->b->team_hp -= damage;
    r->b->attack_received += 1;
    hp_to_rect(r->b);
    sfRenderWindow_setView(ct->window, ct->battle_view);
}
