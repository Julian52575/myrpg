/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "battle.h"
#include "init.h"

static void prep_headbutt(rpg_t *r, sfIntRect *stuff)
{
    for (int i = 0; i <= 3; i++) {
        stuff[i].left = 19 * i;
        stuff[i].top = 0;
    }
    sfVector2f choc = {-3145, -3690};
    stuff[0].width = choc.x - 50;
    stuff[0].height = choc.y + 10;
    stuff[3].width = choc.x + 84 * 3 ;
    stuff[3].height = choc.y + 10;
    stuff[2].width = choc.x + 5;
    stuff[2].height = choc.y - 20;
    stuff[1].width = choc.x + 84 * 3 - 50;
    stuff[1].height = choc.y - 20;

    sfSprite_setPosition(r->assets_list->choc, (sfVector2f) {-3145, -3690} );
    sfSprite_setTextureRect(r->assets_list->choc,
        (sfIntRect) {.top = 26, .left = 0, .width = 84, .height = 66} );
}

static void falling_stars(sfIntRect *stuff)
{
    for (int i = 0; i <= 3; i++) {
        stuff[i].height += 1.10;
    }
}

static void animate_stars(struct csfml_tools *ct, rpg_t *r, sfIntRect *stuff)
{
    for (ct->time_buffer = 0.0; ct->time_buffer <= 2.0; update_ct_time(ct)) {
        display_battle_background(ct, r, true, true);
        for (int i = 0; i <= 3; i++) {
            sfSprite_setTextureRect(r->assets_list->choc, (sfIntRect)
            {.top = 0, .left = (stuff[i].left), .width = 19, .height = 20 });
            sfSprite_setPosition(r->assets_list->choc, (sfVector2f)
                {.x = stuff[i].width, .y = stuff[i].height } );
            sfRenderWindow_drawSprite(ct->window, r->assets_list->choc, NULL);
        }
        falling_stars(stuff);
        sfRenderWindow_display(ct->window);
        close_window(ct);
    }
}

void skill_headbutt(struct csfml_tools *ct, rpg_t *r)
{
    sfIntRect *stuff = malloc(sizeof(sfIntRect) * 4);
    prep_headbutt(r, stuff);
    set_message(r, " headbutts !", true);
    for (ct->time_buffer = 0.0; ct->time_buffer <= 0.11; update_ct_time(ct)) {
        display_battle_background(ct, r, true, true);
        sfRenderWindow_drawSprite(ct->window, r->assets_list->choc, NULL);
        sfRenderWindow_display(ct->window);
        close_window(ct);
    }
    animate_stars(ct, r, stuff);
    deal_damage(ct, r,
    get_team_attack(r) -
    get_enemy_defence(r));
    if (rand() % 100 <= 20) {
        set_message(r, " stunned the enemy !", true);
        r->b->rdyness = 0;
    }
    free(stuff);
}
