/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "my_csfml.h"
#include "rpg.h"
#include "map.h"
map_t *get_current_map(rpg_t *r);
character_stats_t *get_chara_from_id(rpg_t *r, character_list chara_id);

static void display_npc_map(struct csfml_tools *ct, rpg_t *r)
{
    for (npc_t *tmp = get_current_map(r)->npc_list; tmp; tmp = tmp->next) {
        if (tmp->defeated == true)
            continue;
        sfRenderWindow_drawCircleShape(ct->window, tmp->hitbox, NULL);
        sfRenderWindow_drawSprite(ct->window, tmp->sprite, NULL);
    }
}

static void display_trainer(struct csfml_tools *ct, rpg_t *r)
{
    if (r->inv_frames >= 0.0
    && ( (int) r->inv_frames) % 2 == 0) {
        return;
    }
    sfRenderWindow_drawSprite(ct->window, r->assets_list->pkmn_trainer, NULL);
}

static void display_tuto(struct csfml_tools *ct, rpg_t *r)
{
    sfRenderWindow_drawCircleShape(ct->window,
        get_current_map(r)->tutorial, NULL);
}

void display_map(struct csfml_tools *ct, rpg_t *r)
{
    sfView_setCenter(ct->view,
            sfSprite_getPosition(r->assets_list->pkmn_trainer));
    sfRenderWindow_setView(ct->window, ct->view);
    sfRenderWindow_clear(ct->window, sfBlack);
    sfRenderWindow_drawSprite(ct->window, get_current_map(r)->visible, NULL);

    display_trainer(ct, r);
    display_npc_map(ct, r);
    display_tuto(ct, r);

    sfRenderWindow_drawSprite(ct->window,
        get_current_map(r)->upper_layer, NULL);
}
