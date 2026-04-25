/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "map.h"
#include "init.h"

void add_in_chained(npc_t **list,
character_list chara_id, sfVector2f pos)
{
    npc_t *element = malloc(sizeof(npc_t));

    sfCircleShape *hitb = create_circle(60, 1, 1);
    sfCircleShape_setPosition(hitb, (sfVector2f) {pos.x - 35, pos.y - 30} );
    sfCircleShape_setOutlineColor(hitb, sfWhite);
    sfCircleShape_setOutlineThickness(hitb, 0.5);
    if (chara_id != ARCHI)
        element->sprite = create_sprite(NULL, 0.3, 0.3, NULL);
    else {
        element->sprite = create_sprite(NULL, 0.2, 0.2, NULL);
        sfCircleShape_setRadius(hitb, 90);
    }
    sfSprite_setPosition(element->sprite, pos);
    element->hitbox = hitb;
    element->chara_id = chara_id;
    element->defeated = false;

    element->next = *list;
    *list = element;
}
