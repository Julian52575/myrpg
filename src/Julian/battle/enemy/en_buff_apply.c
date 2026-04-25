/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

static void *prep_stars(sfIntRect *stars)
{
    for (int i = 0; i <= 8; i++) {
        (stars[i]).width = -3950 + 247 * i;
        (stars[i]).height = -2780 + ( rand() % 50);
        (stars[i]).left = ( rand() % 3) * 36;
        stars[i].top = (rand() % 2) + 1;
    }
    for (int i = 9; i <= 39; i++) {
        stars[i].width = -4000 + (rand() % 800);
        stars[i].height = -2780 + ( rand() % 500);
        stars[i].left = ( rand() % 3) * 36;
        stars[i].top = (rand() % 5) + 1;
    }
    for (int i = 40; i <= 79; i++) {
        stars[i].width = -2800 + (rand() % 400);
        stars[i].height = -2780 + ( rand() % 500);
        stars[i].left = ( rand() % 3) * 36;
        stars[i].top = ( rand() % 5) + 1;
    }
    return stars;
}

static void falling_stars(sfIntRect *stars)
{
    for (int i = 0; i < 80; i++) {
        stars[i].height -= stars[i].top;
    }
}

static sfIntRect *prepare_buff(rpg_t *r, unsigned short type)
{
    sfIntRect *stars = malloc(sizeof(sfIntRect) * 80 );

    prep_stars(stars);
    type == 0 ?
    sfSprite_setColor(r->assets_list->heal_star, sfBlue) :
    sfSprite_setColor(r->assets_list->heal_star, sfRed);
    return stars;
}

static void enemy_buff_loop(struct csfml_tools *ct, rpg_t *r,
sfIntRect *stars)
{
    sfColor colours = sfSprite_getColor(r->assets_list->heal_star);
    for (ct->time_buffer = 0.0; ct->time_buffer <= 3.5; update_ct_time(ct)) {
        display_battle_background(ct, r, true, true);
        sfSprite_setColor(r->assets_list->heal_star, colours);
        for (int i = 0; i < 80; i++) {
            sfSprite_setPosition(r->assets_list->heal_star,
                (sfVector2f) {stars[i].width, stars[i].height} );
            sfSprite_setTextureRect(r->assets_list->heal_star,
                (sfIntRect)
                {.left = stars[i].left,.top = 0,.width = 36,.height = 36 } );
            sfRenderWindow_drawSprite(ct->window,
                r->assets_list->heal_star, NULL);
        }
        sfRenderWindow_display(ct->window);
        falling_stars(stars);
    }
}

void apply_enemy_buff(struct csfml_tools *ct, rpg_t *r, unsigned short type)
{
    if (type == 0) {
        r->b->en_defence_buff.boost += 1.5;
        r->b->en_defence_buff.turn_left = 3;

    } else {
        r->b->en_attack_buff.boost += 1.5;
        r->b->en_attack_buff.turn_left = 3;
    }
    sfIntRect *stars = prepare_buff(r, type);
    enemy_buff_loop(ct, r, stars);
    free(stars);
}
