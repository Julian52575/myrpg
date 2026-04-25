/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** battle_init
*/

#include "rpg.h"
#include "init.h"

void init_battle_interface(battle_t *b)
{
    b->behind_menu = create_rectangle(1300, 280, -3400, -3224);
    sfRectangleShape_setFillColor(b->behind_menu,
        sfColor_fromRGBA(217, 217, 217, 125) );

    b->upper_background = create_rectangle(1920 , 1080 * 0.2, -4000, -4000);
    sfRectangleShape_setFillColor(b->upper_background,
        sfColor_fromRGBA(0, 0, 0, 125) );
    sfRectangleShape_setOutlineColor(b->upper_background, sfWhite);

    b->lower_background = create_rectangle(1920, 324, -4000, -3244);
    sfRectangleShape_setFillColor(b->lower_background,
        sfColor_fromRGBA(0, 0, 0, 125) );
    sfRectangleShape_setOutlineColor(b->lower_background, sfWhite);
}

void init_battle_choices(battle_t *b, sfFont *font)
{
    b->choice_block = create_rectangle(360, 110, -2930 , -3224 + 140);
    sfRectangleShape_setFillColor(b->choice_block,
            sfColor_fromRGB(0, 150, 255) );

    b->choice_arrow = create_sprite("assets/graphics/arrow.png", 3, 3, NULL);

    b->choice_texts = malloc(sizeof(sfText **) * 3);
    for (int i = 0; i <= 1; i++) {
        b->choice_texts[i] = malloc(sizeof(sfText *) * 3);
        b->choice_texts[i][0] = create_text(font, 70, " ATTACK", sfWhite);
        sfText_setPosition(b->choice_texts[i][0], (sfVector2f) {-3300, -3214});
        b->choice_texts[i][1] = create_text(font, 70, " SPECIAL", sfWhite);
        sfText_setPosition(b->choice_texts[i][1], (sfVector2f) {-2930, -3091});
        b->choice_texts[i][2] = create_text(font, 70, " RUN", sfWhite);
        sfText_setPosition(b->choice_texts[i][2], (sfVector2f) {-2560, -3214});
    }
}

void init_battle_text(battle_t *b, sfFont *font)
{
    b->up_message = create_text(font, 60,
            "\0", sfWhite);
    sfText_setPosition(b->up_message, (sfVector2f) {-3900, -4000} );
    sfText_setStyle(b->up_message, sfTextItalic);
    b->mid_message = sfText_copy(b->up_message);
    sfText_setPosition(b->mid_message, (sfVector2f) {-3900, -3940} );
    b->down_message = sfText_copy(b->up_message);
    sfText_setPosition(b->down_message, (sfVector2f) {-3900, -3880} );
    b->max_sp_text = create_text(font, 50, "/ max", sfBlack);
    sfText_setPosition(b->max_sp_text, (sfVector2f) {-2184, -2967 - 30 } );
    b->sp_text = create_text(font, 50, "a", sfBlack);
    sfText_setPosition(b->sp_text, (sfVector2f) {-2234, -2967 - 30} );
    b->turn_text = create_text(font, 50, "Turn", sfWhite);
    sfText_setPosition(b->turn_text, (sfVector2f) {-3530, -3248} );
    b->turn_count_text = create_text(font, 50, "789", sfWhite);
    sfText_setPosition(b->turn_count_text, (sfVector2f) {-3460, -3248} );
}

void init_battle_bars(battle_t *b)
{
    b->hp_bar = create_rectangle(500, 20, -3397, -2967);
    sfRectangleShape_setFillColor(b->hp_bar, sfGreen);
    b->behind_hp = sfRectangleShape_copy(b->hp_bar);
    sfRectangleShape_setFillColor(b->behind_hp, sfBlack);
    sfRectangleShape_setOutlineColor(b->behind_hp,
        sfColor_add(sfWhite, sfBlack));
    sfRectangleShape_setOutlineThickness(b->behind_hp, 3.0f);
    b->rdyness_bar = create_rectangle(120, 30, -4000 + 800 + 120, -3760);
    sfRectangleShape_setFillColor(b->rdyness_bar, sfRed);
    b->behind_rdyness = sfRectangleShape_copy(b->rdyness_bar);
    sfRectangleShape_setFillColor(b->behind_rdyness, sfBlack);
    sfRectangleShape_setOutlineColor(b->behind_rdyness, sfWhite);
    sfRectangleShape_setOutlineThickness(b->behind_hp, 3.0f);
}
