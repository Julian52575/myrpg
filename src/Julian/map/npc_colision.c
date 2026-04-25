/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "map.h"
map_t *get_current_map(rpg_t *r);


npc_t *npc_colision(rpg_t *r)
{
    sfFloatRect p = sfSprite_getGlobalBounds(r->assets_list->pkmn_trainer);
    for (npc_t *tmp = get_current_map(r)->npc_list;
    tmp; tmp = tmp->next) {
        if (tmp->defeated == true)
            continue;
        sfFloatRect g = sfCircleShape_getGlobalBounds(tmp->hitbox);

        if ( sfFloatRect_intersects(&p, &g, NULL) == sfTrue) {
            return tmp;
        }
    }
    return NULL;
}
