/*
** EPITECH PROJECT, 2023
** rpg
** File description:
** team menu
*/
#include "my_csfml.h"
#include "rpg.h"
#include "get.h"
#include "chara_menu.h"

static void update_left_scolling(rpg_t *r, unsigned short actual)
{
    character_stats_t *ch = NULL;

    if (actual >= 2 && r->chara_unlocked[actual - 2] != EMPTY) {
        ch = get_unlocked_ref(r, actual - 2);
        sfSprite_setTexture(r->tmenu->unlocked_list[0],
            ch->portrait, sfFalse);
    } else {
        sfSprite_setTexture(r->tmenu->unlocked_list[0],
            r->tmenu->empty, sfFalse);
    }

    if (actual >= 1 && r->chara_unlocked[actual - 1] != EMPTY) {
        ch = get_unlocked_ref(r, actual - 1);
        sfSprite_setTexture(r->tmenu->unlocked_list[1],
            ch->portrait, sfFalse);
    } else {
        sfSprite_setTexture(r->tmenu->unlocked_list[1],
            r->tmenu->empty, sfFalse);
    }
}

static void update_right_scrolling(rpg_t *r, unsigned short actual)
{
    character_stats_t *ch = NULL;

    if (actual + 2 >= 42)
        return;
    if (r->chara_unlocked[actual + 1] != EMPTY) {
        ch = get_unlocked_ref(r, actual + 1);
        sfSprite_setTexture(r->tmenu->unlocked_list[3],
            ch->portrait, sfFalse);
    } else {
        sfSprite_setTexture(r->tmenu->unlocked_list[3],
            r->tmenu->empty, sfFalse);
    }
    if (r->chara_unlocked[actual + 2] != EMPTY) {
        ch = get_unlocked_ref(r, actual + 2);
        sfSprite_setTexture(r->tmenu->unlocked_list[4],
            ch->portrait, sfFalse);
    } else {
        sfSprite_setTexture(r->tmenu->unlocked_list[4],
            r->tmenu->empty, sfFalse);
    }
}

void update_scrolling_list(rpg_t *r, unsigned short actual)
{
    character_stats_t *ch = NULL;
    update_left_scolling(r, actual);

    if (r->chara_unlocked[actual] != EMPTY) {
        ch = get_unlocked_ref(r, actual);
        sfSprite_setTexture(r->tmenu->unlocked_list[2],
            ch->portrait, sfFalse);
    } else {
        sfSprite_setTexture(r->tmenu->unlocked_list[2],
            r->tmenu->empty, sfFalse);
    }

    update_right_scrolling(r, actual);
}
