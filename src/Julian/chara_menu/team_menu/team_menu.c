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

static void prepare_team_menu(struct csfml_tools *ct, rpg_t *r)
{
    r->tmenu->chara_selected = 0;
    update_main_info_from_team(r, r->tmenu->chara_selected);
    sfSprite_setTexture(r->tmenu->unlocked_list[2],
        get_team_ref(r, 0)->portrait, sfFalse);

    sfSprite_setTexture(r->tmenu->unlocked_list[1],
        get_team_ref(r, 1)->portrait, sfFalse);

    sfSprite_setTexture(r->tmenu->unlocked_list[3],
        get_team_ref(r, 2)->portrait, sfFalse);

    sfSprite_setTexture(r->tmenu->main,
        get_team_ref(r, 0)->portrait, sfFalse);
    sfRenderWindow_setView(ct->window, ct->team_menu_view);

    sfText_setString(r->tmenu->menu_header,
        "Press Enter to\nreplace a character");
}

static void display_team_menu(struct csfml_tools *ct, rpg_t *r)
{
    sfRenderWindow_drawSprite(ct->window, r->tmenu->background, NULL);
    for (int i = 1; i <= 3; i++) {
        sfRenderWindow_drawSprite(ct->window,r->tmenu->unlocked_list[i],NULL);
    }
    sfRenderWindow_drawRectangleShape(ct->window,
        r->tmenu->behind_header, NULL);
    sfRenderWindow_drawText(ct->window, r->tmenu->menu_header, NULL);
}

static bool player_imput(rpg_t *r)
{
    bool imput = false;

    if (sfKeyboard_isKeyPressed(sfKeyRight) == sfTrue) {
        switch (r->tmenu->chara_selected) {
            case (0) : r->tmenu->chara_selected = 2; break;
            case (1) : r->tmenu->chara_selected = 0; break;
            default: r->tmenu->chara_selected = 1; break;
        }
        imput = true;
    } else if (sfKeyboard_isKeyPressed(sfKeyLeft) == sfTrue) {
        switch (r->tmenu->chara_selected) {
            case (0) : r->tmenu->chara_selected = 1; break;
            case (1) : r->tmenu->chara_selected = 2; break;
            default: r->tmenu->chara_selected = 0; break;
        }
        imput = true;
    }
    if (imput == true)
        update_main_info_from_team(r, r->tmenu->chara_selected);
    return imput;
}

void do_team_menu(struct csfml_tools *ct, rpg_t *r)
{
    prepare_team_menu(ct, r);
    for (reset_ct_time(ct); sfRenderWindow_isOpen(ct->window) &&
    sfKeyboard_isKeyPressed(sfKeyEscape) == sfFalse; update_ct_time(ct)) {
        display_team_menu(ct, r);
        display_character_stats(ct, r);
        sfRenderWindow_display(ct->window);

        if (ct->event_buffer > 0.2 && (player_imput(r) == true ||
        swap_skill(r, get_team_ref(r, r->tmenu->chara_selected)) == true)) {
            ct->event_buffer = 0.0;
        }
        if (sfKeyboard_isKeyPressed(sfKeyEnter) == sfTrue) {
            do_unlocked_menu(ct, r);
            prepare_team_menu(ct, r);
        }
        close_window(ct);
    }
    sfRenderWindow_setView(ct->window, ct->view);
}
