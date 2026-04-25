/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/

#include "rpg.h"
#include "init.h"

static void init_map_assets(assets_t *a)
{
    a->pkmn_trainer = create_sprite("assets/map/ethan.png", 2, 2, NULL);
    sfSprite_setTextureRect(a->pkmn_trainer,
        (sfIntRect) {.top = 0, .left = 0, .width = 19, .height = 25});
    sfSprite_setPosition(a->pkmn_trainer, (sfVector2f) {870, 950});
}

assets_t *init_assets(void)
{
    assets_t *a = malloc(sizeof(assets_t) );
    a->fist = create_sprite("assets/graphics/fist.png", 2, 2, NULL);
    a->hurt_star = create_sprite("assets/graphics/hurt_star.png", 4, 4, NULL);
    a->red_s = create_sprite("assets/graphics/red_screen.png",
        1920, 1080, NULL);
    a->volvic = create_sprite("assets/graphics/volvic.png", 3, 3, NULL);
    a->heal_star = create_sprite("assets/graphics/heal_star.png", 2, 2, NULL);
    a->choc = create_sprite("assets/graphics/choc.png", 3, 3, NULL);
    a->tuto = create_sprite("assets/graphics/tuto.png", 2, 4, NULL);
    sfSprite_setPosition(a->tuto, (sfVector2f) {10000, 10000});
    init_map_assets(a);
    return a;
}
