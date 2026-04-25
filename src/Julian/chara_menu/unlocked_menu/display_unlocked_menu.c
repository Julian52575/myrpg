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

void display_characters_lists(struct csfml_tools *ct, rpg_t *r,
unsigned short actual)
{
    for (int i = -2; i <= 3; i++) {
        if (actual + i >= 0)
            sfRenderWindow_drawSprite(ct->window,
                r->tmenu->unlocked_list[i + 2], NULL);
    }

}

static void display_unlocked_header(struct csfml_tools *ct, rpg_t *r)
{
    sfRenderWindow_drawRectangleShape(ct->window,r->tmenu->behind_header,NULL);
    sfRenderWindow_drawText(ct->window, r->tmenu->menu_header, NULL);
}

void display_unlocked_menu(struct csfml_tools *ct, rpg_t *r,
unsigned short actual)
{
    sfRenderWindow_drawSprite(ct->window, r->tmenu->background, NULL);
    display_character_stats(ct, r );
    display_characters_lists(ct, r, actual);
    display_unlocked_header(ct, r);
}
