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


static void prepare_unlocked_menu_sprites(rpg_t *r)
{
    sfSprite_setTexture(r->tmenu->team_list[1],
        get_team_ref(r, 0)->portrait, sfFalse);

    sfSprite_setTexture(r->tmenu->team_list[0],
        get_team_ref(r, 1)->portrait, sfFalse);

    sfSprite_setTexture(r->tmenu->team_list[2],
        get_team_ref(r, 2)->portrait, sfFalse);

    for (int i = 0; i <= 5; i++) {
        sfSprite_setPosition(r->tmenu->unlocked_list[i],
            (sfVector2f) {10000 + (450 * (i)), 10800 } );
        if (i <= 2)
            sfSprite_setPosition(r->tmenu->team_list[i],
                (sfVector2f) {10100 + 150 * (i), 10100 } );
    }
}

void prepare_unlocked_menu(struct csfml_tools *ct, rpg_t *r)
{
    prepare_unlocked_menu_sprites(r);
    update_scrolling_list(r, 0);
    update_main_info_from_unlocked(r, 0);
    sfRenderWindow_setView(ct->window, ct->team_menu_view);

    sfText_setString(r->tmenu->menu_header,
        "Replace with who ?\n(Press Enter)");
}
