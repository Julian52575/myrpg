/*
** EPITECH PROJECT, 2023
** rpg
** File description:
** team menu
*/
#include "chara_menu.h"
#include "my_csfml.h"
#include "rpg.h"
#include "get.h"

static bool player_imput(rpg_t *r, unsigned short *actual)
{
    bool imput = false;

    if (sfKeyboard_isKeyPressed(sfKeyRight) == sfTrue
    && *actual < 42) {
        *actual += 1;
        imput = true;
    } else if (sfKeyboard_isKeyPressed(sfKeyLeft) == sfTrue
    && *actual > 0) {
        *actual -= 1;
        imput = true;
    }

    if (imput == true) {
        update_scrolling_list(r, *actual);
        update_main_info_from_unlocked(r, *actual);
    }
    return imput;
}

static void change_character(rpg_t *r, unsigned short actual)
{
    r->chara_team[r->tmenu->chara_selected] =
        r->chara_unlocked[actual];
}

static bool valid_change(rpg_t *r, unsigned short actual)
{
    character_list new = r->chara_unlocked[actual];

    if (r->chara_unlocked[actual] == EMPTY)
        return false;

    for (int i = 0; i <= 2; i++) {
        if (r->chara_team[i] == new)
            return false;
    }
    return true;
}

void do_unlocked_menu(struct csfml_tools *ct, rpg_t *r)
{
    unsigned short actual = 0;
    prepare_unlocked_menu(ct, r);
    sfSprite_setPosition(r->tmenu->team_list[r->tmenu->chara_selected],
        (sfVector2f) {10100 + 150 * (r->tmenu->chara_selected), 10150 } );
    for (ct->event_buffer = 0.0; sfRenderWindow_isOpen(ct->window) &&
    sfKeyboard_isKeyPressed(sfKeyEscape) == sfFalse; update_ct_time(ct)) {
        display_unlocked_menu(ct, r, actual);
        sfRenderWindow_display(ct->window);
        if (ct->event_buffer > 0.2
        && (player_imput(r, &actual) == sfTrue ||
        swap_skill(r, get_unlocked_ref(r, actual) ) == true) )
            ct->event_buffer = 0.0;
        if (ct->event_buffer > 0.2
        && sfKeyboard_isKeyPressed(sfKeyEnter) == sfTrue
        && valid_change(r, actual) == true) {
            ct->event_buffer = 0.0;
            sfSleep( sfSeconds(0.2) );
            return change_character(r, actual);
        } close_window(ct);
    } sfSleep( sfSeconds(0.2) );
}
