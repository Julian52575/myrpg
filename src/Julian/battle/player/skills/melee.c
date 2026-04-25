/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "battle.h"
#include "init.h"

static void melee_damage(struct csfml_tools *ct, rpg_t *r)
{
    receive_damage(ct, r,
        get_team_attack(r) * 2 -
        get_team_defence(r) );

    deal_damage(ct, r,
        get_team_attack(r) * 2 *
        get_crit(r) * get_crit(r) * get_crit(r)
        -
        get_enemy_defence(r) );
    if (r->b->team_hp <= 0)
        r->b->team_hp = 1;
}

void skill_melee(struct csfml_tools *ct, rpg_t *r)
{
    ct->mouvement_buffer = 0.0;
    sfSprite_setPosition(r->assets_list->fist, (sfVector2f) {-3055, -3500} );
    set_message(r, " melee !", true);
    for (ct->time_buffer = 0.0; ct->time_buffer < 2.01; update_ct_time(ct)) {
        update_ct_time(ct);
        display_battle_background(ct, r, true, true);
        sfRenderWindow_drawSprite(ct->window, r->assets_list->fist, NULL);
        if (ct->mouvement_buffer > 0.03) {
            sfVector2f pos = {-3200.0 + (rand() % 300),
                -3700.0 + (rand() % 400)};
            sfSprite_setPosition(r->assets_list->fist, pos);
            sfRenderWindow_drawSprite(ct->window, r->assets_list->fist, NULL);
            ct->mouvement_buffer = 0.0;
        }

        sfRenderWindow_display(ct->window);
        close_window(ct);
    }
    melee_damage(ct, r);
}
