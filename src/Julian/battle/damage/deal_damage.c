/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

static void blink_enemy(struct csfml_tools *ct, rpg_t *r, int damage)
{
    ct->time_buffer = 0.0;
    if (damage < 10)
        damage = 1;

    if (damage > 1000)
        damage /= 3;
    else if (damage > 200)
        damage /= 2;
    for (bool blink = true; ct->time_buffer <= 1.0d + damage / 200.0d;
    blink = !blink) {
        update_ct_time(ct);
        if (blink)
            display_battle_background(ct, r, true, false);
        else
            display_battle_background(ct, r, false, true);
        sfRenderWindow_display(ct->window);
    }
}

void deal_damage(struct csfml_tools *ct, rpg_t *r, int damage)
{
    damage *= get_damage_multiplier(r);
    blink_enemy(ct, r, damage);
    if (damage <= 0)
        damage = 1;
    set_message_int(r, " deals ", damage, " damage !");
    r->b->enemy_hp -= damage;

    fill_rdyness(ct, r, 1);
}
