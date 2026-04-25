/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "init.h"

    // sfText *swap_info;
    // sfRectangleShape *behind_swap_info;
    // sfText *s1;
    // sfText *s2;
    // sfRectangleShape *behind_s1;
    // sfRectangleShape *behind_s2;

static void init_text(tmenu_t *t, sfFont *font)
{
    t->s1 = create_text(font, 84, "S #1", sfWhite);
    sfText_setPosition(t->s1, (sfVector2f) {10150, 10550} );

    t->s2 = create_text(font, 84, "S #2", sfWhite);
    sfText_setPosition(t->s2, (sfVector2f) {10150, 10450} );

    t->s1_ex = create_text(font, 84, "#SP1", sfWhite);
    sfText_setPosition(t->s1_ex, (sfVector2f) {10010, 10550} );

    t->s2_ex = create_text(font, 84, "#SP2", sfWhite);
    sfText_setPosition(t->s2_ex, (sfVector2f) {10010, 10450} );

    t->swap_info = create_text(font, 84,
        "Press RShift\nto swap skill 1 and 2.", sfWhite);
    sfText_setPosition(t->swap_info, (sfVector2f) {10010, 10200} );
}

static void init_rect(tmenu_t *t)
{
    t->behind_swap_info = create_rectangle(500, 200,
        10000, 10200);
    sfRectangleShape_setFillColor(t->behind_swap_info,
        sfColor_fromRGBA(0, 0, 0, 125) );
    sfRectangleShape_setOutlineColor(t->behind_swap_info, sfWhite);

    t->behind_s1 = create_rectangle(405, 100,
        10145, 10550);
    sfRectangleShape_setFillColor(t->behind_s1,
        sfColor_fromRGBA(0, 0, 0, 125) );
    sfRectangleShape_setOutlineColor(t->behind_s1, sfWhite);

    t->behind_s2 = create_rectangle(405, 100,
        10145, 10455);
    sfRectangleShape_setFillColor(t->behind_s2,
        sfColor_fromRGBA(0, 0, 0, 125) );
    sfRectangleShape_setOutlineColor(t->behind_s2, sfWhite);
}

void init_menu_skills(tmenu_t *t, sfFont *font)
{
    init_text(t, font);
    init_rect(t);
}
