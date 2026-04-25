/*
** EPITECH PROJECT, 2022
** main
** File description:
** main for my rpg ;)
*/

#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Export.h>
#include <SFML/Graphics/Color.h>
#include <SFML/Graphics/Rect.h>
#include <SFML/Graphics/Types.h>
#include <SFML/Graphics/Transform.h>
#include <SFML/System/Vector2.h>
#include <stddef.h>
#include <stdio.h>
#include "my_csfml.h"

static void create_view(struct csfml_tools *ct)
{
    ct->view = sfView_createFromRect(
            (sfFloatRect) {0, 0, 1920, 1080} );
    sfView_zoom(ct->view, 0.5);
    ct->battle_view = sfView_createFromRect(
            (sfFloatRect) {-4000, -4000, 1920, 1080} );
    ct->team_menu_view = sfView_createFromRect(
            (sfFloatRect) {10000, 10000, 1920, 1080} );
    sfView_setViewport(ct->team_menu_view,
            (sfFloatRect) {0.1, 0.1, 0.8, 0.8} );
    ct->tuto_view = sfView_createFromRect(
            (sfFloatRect) {10000, 10000, 1920, 1080} );
    sfView_setViewport(ct->tuto_view,
            (sfFloatRect) {0.0, 0.0, 1.0, 0.5} );
}

struct csfml_tools *create_ct(char *name)
{
    struct csfml_tools *ct = malloc(sizeof(struct csfml_tools) );
    if (!ct)
        return NULL;
    ct->window = create_renderwindow(1920, 1080, 32, name);
    ct->clock = sfClock_create();
    ct->time = sfClock_getElapsedTime( ct->clock);
    ct->time_buffer = 0.0;
    ct->event_buffer = 0.0;
    ct->mouvement_buffer = 0.0;
    ct->player_animation_buffer = 0.0;
    ct->battle_buffer = 0.0;
    ct->rdyness_buffer = 0.0;
    ct->debug = create_rectangle(42, 42, 1920, 1080);
    sfRenderWindow_setFramerateLimit(ct->window, 600000);
    sfRectangleShape_setFillColor(ct->debug, sfBlue);
    create_view(ct);
    sfRenderWindow_setKeyRepeatEnabled(ct->window, sfFalse);
    return ct;
}
