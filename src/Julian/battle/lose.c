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

void lose(struct csfml_tools *ct, rpg_t *r)
{
    bool loop = true;

    while (sfRenderWindow_pollEvent(ct->window, &ct->event) == sfTrue)
        continue;
    set_message(r, "You lost...", false);
    set_message(r, "\0", false);
    sfSprite_setPosition(r->assets_list->red_s, (sfVector2f) {-4000, -4000});
    while (loop == true) {
        display_battle_background(ct, r, true, true);
        sfRenderWindow_drawSprite(ct->window, r->assets_list->red_s, NULL);
        sfRenderWindow_display(ct->window);
        sfSleep( sfSeconds(1.0) );
        loop = exit_loop(ct);
    }
    r->b->team_hp = 1;
}
