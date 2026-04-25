/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "my_csfml.h"
#include "rpg.h"
#include "map.h"

void animate_chara(struct csfml_tools *ct, rpg_t *r)
{
    sfIntRect rect = sfSprite_getTextureRect(r->assets_list->pkmn_trainer);
    if (ct->time_buffer < 0.3)
        return;

    switch (rect.left) {
        case (0) :
            rect.left = 19; break;
        default:
            rect.left = 0; break;
    }
    sfSprite_setTextureRect(r->assets_list->pkmn_trainer, rect);
    ct->time_buffer = 0.0;
}

void turn_chara(rpg_t *r)
{
    sfIntRect rect = sfSprite_getTextureRect(r->assets_list->pkmn_trainer);

    switch (r->last_mouv) {
        case (UP) :
            rect.top = 50; break;
        case (DOWN) :
            rect.top = 0; break;
        case (LEFT) :
            rect.top = 25; break;
        case (RIGHT) :
            rect.top = 75; break;
    }
    sfSprite_setTextureRect(r->assets_list->pkmn_trainer, rect);
}
