/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** display_battle_ui
*/
#include "rpg.h"
#include "battle.h"

void set_block_color(rpg_t *r, unsigned short id)
{
    if (r->b->current_menu && get_current_chara_skill(r, id) == NA)
        sfRectangleShape_setFillColor(r->b->choice_block, sfBlack);
    else
        sfRectangleShape_setFillColor(r->b->choice_block,
            sfColor_fromRGBA(0, 0, 0, 125));
    switch (id) {
        case (0) :
            sfRectangleShape_setPosition(r->b->choice_block,
                (sfVector2f) {-3300, -3214} );
            break;
        case (1) :
            sfRectangleShape_setPosition(r->b->choice_block,
                (sfVector2f) {-2930, -3091} );
            break;
        case (2) :
            sfRectangleShape_setPosition(r->b->choice_block,
                (sfVector2f) {-2560, -3214} );
            break;
    }
}
