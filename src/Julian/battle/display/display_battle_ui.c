/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** display_battle_ui
*/
#include "rpg.h"
#include "battle.h"

void display_choices_text(struct csfml_tools *ct, rpg_t *r)
{
    sfRenderWindow_drawText(ct->window,
        r->b->choice_texts[r->b->current_menu][0], NULL);
    sfRenderWindow_drawText(ct->window,
        r->b->choice_texts[r->b->current_menu][1], NULL);
    sfRenderWindow_drawText(ct->window,
        r->b->choice_texts[r->b->current_menu][2], NULL);
}

void display_choices_block(struct csfml_tools *ct, rpg_t *r)
{
    set_block_color(r, 0);
    sfRenderWindow_drawRectangleShape(ct->window, r->b->choice_block, NULL);

    set_block_color(r, 1);
    sfRenderWindow_drawRectangleShape(ct->window, r->b->choice_block, NULL);

    set_block_color(r, 2);
    sfRenderWindow_drawRectangleShape(ct->window, r->b->choice_block, NULL);
}

void display_choices_arrow(struct csfml_tools *ct, rpg_t *r)
{
    sfSprite_setRotation(r->b->choice_arrow, 0);
    sfSprite_setPosition(r->b->choice_arrow,
            (sfVector2f) {-2930 + 166, -3121} );
    sfRenderWindow_drawSprite(ct->window, r->b->choice_arrow, NULL);

    sfSprite_setPosition(r->b->choice_arrow,
            (sfVector2f) {-3300 + 360 + 30, -3214 + 55 - 12} );
    sfSprite_setRotation(r->b->choice_arrow, 90);
    sfRenderWindow_drawSprite(ct->window, r->b->choice_arrow, NULL);

    sfSprite_setPosition(r->b->choice_arrow,
            (sfVector2f) {-2560 - 30, -3214 + 55 + 12} );
    sfSprite_setRotation(r->b->choice_arrow, -90);
    sfRenderWindow_drawSprite(ct->window, r->b->choice_arrow, NULL);
    if (r->b->current_menu) {
        sfSprite_setRotation(r->b->choice_arrow, -180);
        sfSprite_setPosition(r->b->choice_arrow,
            (sfVector2f) {-2736, -3200} );
        sfRenderWindow_drawSprite(ct->window, r->b->choice_arrow, NULL);
    }
}

void display_battle_ui(struct csfml_tools *ct, rpg_t *r,
bool dis_enemy, bool dis_rdyness)
{
    display_battle_background(ct, r, dis_enemy, dis_rdyness);
    display_choices_block(ct, r);
    display_choices_text(ct, r);
    display_choices_arrow(ct, r);
}
