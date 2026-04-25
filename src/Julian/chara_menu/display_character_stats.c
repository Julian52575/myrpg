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

    // sfText *swap_info;
    // sfRectangleShape *behind_swap_info;
    // sfText *s1;
    // sfText *s2;
    // sfRectangleShape *behind_s1;
    // sfRectangleShape *behind_s2;

static void display_character_skills(struct csfml_tools *ct, rpg_t *r)
{
    const char *s2 = sfText_getString(r->tmenu->s2);

    sfRenderWindow_drawRectangleShape(ct->window,
        r->tmenu->behind_s1, NULL);
    sfRenderWindow_drawText(ct->window, r->tmenu->s1, NULL);
    sfRenderWindow_drawText(ct->window, r->tmenu->s1_ex, NULL);
    if (s2[2] != '-') {
        sfRenderWindow_drawRectangleShape(ct->window,
            r->tmenu->behind_swap_info, NULL);
        sfRenderWindow_drawRectangleShape(ct->window,
            r->tmenu->behind_s2, NULL);
        sfRenderWindow_drawText(ct->window, r->tmenu->s2, NULL);
        sfRenderWindow_drawText(ct->window, r->tmenu->s2_ex, NULL);
        sfRenderWindow_drawText(ct->window, r->tmenu->swap_info, NULL);
    }
}

void display_character_stats(struct csfml_tools *ct, rpg_t *r)
{
    sfRenderWindow_drawRectangleShape(ct->window,
        r->tmenu->behind_stats,NULL);
    sfRenderWindow_drawRectangleShape(ct->window,
        r->tmenu->behind_passive,NULL);
    sfRenderWindow_drawText(ct->window, r->tmenu->name, NULL);
    sfRenderWindow_drawText(ct->window, r->tmenu->hp, NULL);
    sfRenderWindow_drawText(ct->window, r->tmenu->attack, NULL);
    sfRenderWindow_drawText(ct->window, r->tmenu->defense, NULL);
    sfRenderWindow_drawText(ct->window, r->tmenu->sp, NULL);
    sfRenderWindow_drawText(ct->window, r->tmenu->passive, NULL);
    sfRenderWindow_drawText(ct->window, r->tmenu->hp_value, NULL);
    sfRenderWindow_drawText(ct->window, r->tmenu->attack_value, NULL);
    sfRenderWindow_drawText(ct->window, r->tmenu->defense_value, NULL);
    sfRenderWindow_drawText(ct->window, r->tmenu->sp_value, NULL);
    sfRenderWindow_drawSprite(ct->window, r->tmenu->main, NULL);
    display_character_skills(ct, r);
}
