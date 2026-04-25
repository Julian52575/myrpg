/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "battle.h"
#include "init.h"

void skill_uppercut(struct csfml_tools *ct, rpg_t *r)
{
    ct->mouvement_buffer = 0.0;
    sfSprite_setPosition(r->assets_list->fist, (sfVector2f) {-3055, -3300} );
    set_message(r, " uppercuts !", true);
    while (sfSprite_getPosition(r->assets_list->fist).y > -3600 ) {
        update_ct_time(ct);
        display_battle_background(ct, r, true, true);
        sfRenderWindow_drawSprite(ct->window, r->assets_list->fist, NULL);

        sfRenderWindow_display(ct->window);
        sfSprite_move(r->assets_list->fist,
            (sfVector2f) {0, -30 * ct->mouvement_buffer});
        close_window(ct);
    }
    deal_damage(ct, r,
    get_team_attack(r) -
    get_enemy_defence(r) * 0.1);
}
