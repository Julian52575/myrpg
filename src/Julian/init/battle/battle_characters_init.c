/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** battle_init
*/

#include "rpg.h"
#include "init.h"

void init_battle_characters(battle_t *b)
{
    b->team_member = malloc(sizeof(sfSprite *) * 4);
    b->team_member[0] = create_sprite(NULL, 0.8, 0.8, NULL);
    sfSprite_setPosition(b->team_member[0], (sfVector2f) { -3790, -3100 } );

    b->team_member[1] = create_sprite(NULL, 0.8, 0.8, NULL);
    sfSprite_setPosition(b->team_member[1], (sfVector2f) { -3940, -3100 } );

    b->team_member[2] = create_sprite(NULL, 0.8, 0.8, NULL);
    sfSprite_setPosition(b->team_member[2], (sfVector2f) { -3640, -3100 } );

    b->enemy = sfSprite_create();
    sfSprite_setPosition(b->enemy, (sfVector2f) {-4000 + 820, -4000 + 300} );
    sfSprite_setScale(b->enemy, (sfVector2f) {2, 2});
}
