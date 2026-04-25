/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** battle_init
*/

#include "rpg.h"
#include "init.h"

void init_battle_background(battle_t *b)
{
    b->background = malloc(sizeof(sfSprite *) * 3);
    b->background[0] = create_sprite("assets/background/bde.jpg", 2, 2, NULL);
    sfSprite_setPosition(b->background[0], (sfVector2f) {-4000, -4200} );
}
