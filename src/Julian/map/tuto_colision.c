/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "my_csfml.h"
#include "rpg.h"
#include "map.h"

void tutorial_colision(struct csfml_tools *ct, rpg_t *r)
{
    sfFloatRect p = sfSprite_getGlobalBounds(r->assets_list->pkmn_trainer);
    sfFloatRect g = sfCircleShape_getGlobalBounds(
        get_current_map(r)->tutorial );

    if ( sfFloatRect_intersects(&p, &g, NULL) == sfTrue) {
        sfRenderWindow_setView(ct->window, ct->tuto_view);
        sfRenderWindow_drawSprite(ct->window, r->assets_list->tuto, NULL);
        sfRenderWindow_display(ct->window);
        sfRenderWindow_setView(ct->window, ct->view);
    }
}
