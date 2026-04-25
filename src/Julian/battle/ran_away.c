/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

static bool exit_loop(struct csfml_tools *ct)
{
    while (sfRenderWindow_pollEvent(ct->window, &ct->event) == sfTrue ) {
        if (ct->event.type == sfEvtKeyPressed )
            return false;
    }
    return true;
}

bool ran_away(struct csfml_tools *ct, rpg_t *r)
{
    bool loop = true;

    while (sfRenderWindow_pollEvent(ct->window, &ct->event) == sfTrue)
        continue;
    if (rand() % 3 == 1) {
        set_message(r, "Failled to run away.", false);
        return false;
    }
    set_message(r, "Ran away succesfully.", false);
    set_message(r, "\0", false);
    sfSprite_setPosition(r->assets_list->red_s, (sfVector2f) {-4000, -4000});
    while (loop == true) {
        display_battle_background(ct, r, true, true);
        sfRenderWindow_display(ct->window);
        loop = exit_loop(ct);
    }
    sfMusic_stop(r->battle_music);
    sfMusic_play(r->map_music);
    return true;
}
