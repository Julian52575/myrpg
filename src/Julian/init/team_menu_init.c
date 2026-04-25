/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "init.h"
#include <time.h>

    // sfSprite *background;
    // sfSprite *main;
    // sfText *name;
    // sfText *hp;
    // sfText *attack;
    // sfText *defense;
    // sfText *sp;
    // sfText *passive;

static void init_menu_stats(tmenu_t *t, sfFont *font)
{
    t->hp_value = create_text(font, 84, "100", sfWhite);
    sfText_setPosition(t->hp_value, (sfVector2f) {11600, 10100} );

    t->attack_value = create_text(font, 84, "42", sfWhite);
    sfText_setPosition(t->attack_value, (sfVector2f) {11600, 10200} );

    t->defense_value = create_text(font, 84, "43", sfWhite);
    sfText_setPosition(t->defense_value, (sfVector2f) {11600, 10300} );

    t->sp_value = create_text(font, 84, "2", sfWhite);
    sfText_setPosition(t->sp_value, (sfVector2f) {11600, 10400} );
}

static void init_menu_stats_text(tmenu_t *t, sfFont *font)
{
    t->menu_header = create_text(font, 84, "HEADER", sfWhite);
    sfText_setPosition(t->menu_header, (sfVector2f) {10010, 10000} );

    t->name = create_text(font, 84, "NAME", sfWhite);
    sfText_setPosition(t->name, (sfVector2f) {11190, 10000} );

    t->hp = create_text(font, 84, "HP", sfWhite);
    sfText_setPosition(t->hp, (sfVector2f) {11200, 10100} );

    t->attack = create_text(font, 84, "ATTACK", sfWhite);
    sfText_setPosition(t->attack, (sfVector2f) {11200, 10200} );

    t->defense = create_text(font, 84, "DEFENSE", sfWhite);
    sfText_setPosition(t->defense, (sfVector2f) {11200, 10300} );

    t->sp = create_text(font, 84, "SPECIAL POINT", sfWhite);
    sfText_setPosition(t->sp, (sfVector2f) {11200, 10400} );

    t->passive = create_text(font, 84, "THIS IS OUR PASSIVE", sfWhite);
    sfText_setPosition(t->passive, (sfVector2f) {11200, 10500} );
}

static void chara_lists_init(tmenu_t *t)
{
    t->unlocked_list = malloc(sizeof(sfSprite *) * 6);
    t->team_list = malloc(sizeof(sfSprite *) * 3);
    for (int i = 0; i <= 5; i++) {
        t->unlocked_list[i] = create_sprite("assets/portrait/empty.jpg",
            1, 1, NULL);
        sfSprite_setPosition(t->unlocked_list[i],
            (sfVector2f) {10000 + (450 * (i)), 10800 } );
    }

    for (int i = 0; i <= 2; i++) {
        t->team_list[i] = create_sprite("assets/portrait/empty.jpg",
            0.5, 0.5, NULL);
        sfSprite_setPosition(t->team_list[i],
            (sfVector2f) {10100 + 150 * (i), 10100 } );
    }
}

static void unlocked_menu_behinds_init(tmenu_t *t)
{
    t->behind_stats = create_rectangle(545 , 481, 11180, 10030);
    sfRectangleShape_setFillColor(t->behind_stats,
        sfColor_fromRGBA(0, 0, 0, 125) );
    sfRectangleShape_setOutlineColor(t->behind_stats, sfWhite);
    t->behind_passive = create_rectangle(545 , 175,
        11180, 10030 + 481);
    sfRectangleShape_setFillColor(t->behind_passive,
        sfColor_fromRGBA(0, 0, 0, 125) );
    sfRectangleShape_setOutlineColor(t->behind_passive, sfWhite);
    t->behind_header = create_rectangle(500 , 200,
        10000, 10000);
    sfRectangleShape_setFillColor(t->behind_header,
        sfColor_fromRGBA(0, 0, 0, 125) );
    sfRectangleShape_setOutlineColor(t->behind_header, sfWhite);
}

tmenu_t *tmenu_init(sfFont *font)
{
    tmenu_t *t = malloc(sizeof(tmenu_t));
    if (!t)
        return NULL;
    t->background = create_sprite("assets/background/tmenu_b.jpg", 1, 1, NULL);
    sfSprite_setPosition(t->background, (sfVector2f) {10000, 10000});

    t->main = create_sprite(NULL, 3, 3, NULL);
    sfSprite_setPosition(t->main, (sfVector2f) {10600, 10090} );

    t->empty = sfTexture_createFromFile("assets/portrait/empty.jpg", NULL);

    unlocked_menu_behinds_init(t);

    chara_lists_init(t);
    init_menu_stats(t, font);
    init_menu_stats_text(t, font);
    init_menu_skills(t, font);
    return t;
}
