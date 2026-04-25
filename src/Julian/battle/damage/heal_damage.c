/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "battle.h"
#include "init.h"
#include <time.h>

static void *prep_stars(sfIntRect *stars, int heal)
{
    for (int i = 0; i <= 8; i++) {
        (stars[i]).width = -3950 + 247 * i;
        (stars[i]).height = -4100 + ( rand() % 50);
        (stars[i]).left = ( rand() % 3) * 36;
        stars[i].top = (rand() % 2) + 1;
    }
    for (int i = 9; i <= 70 + heal / 5; i++) {
        stars[i].width = -4000 + (rand() % 1920);
        stars[i].height = -4300 + ( rand() % 500);
        stars[i].left = ( rand() % 3) * 36;
        stars[i].top = (rand() % 5) + 1;
    }
    return stars;
}

static void falling_stars(sfIntRect *stars, int heal)
{
    for (int i = 0; i <= 70 + heal / 5; i++) {
        stars[i].height += stars[i].top;
    }
}

static void animate_healing(struct csfml_tools *ct, rpg_t *r, int heal)
{
    sfIntRect *stars = malloc(sizeof(sfIntRect) * (71 + heal / 5) );
    prep_stars(stars, heal);
    for (ct->time_buffer = 0.0; ct->time_buffer <= 3.5; update_ct_time(ct)) {
        display_battle_background(ct, r, true, true);
        sfSprite_setColor(r->assets_list->heal_star, sfWhite);
        for (int i = 0; i <= 100 + heal / 5; i++) {
            sfSprite_setPosition(r->assets_list->heal_star,
                (sfVector2f) {stars[i].width, stars[i].height} );
            sfSprite_setTextureRect(r->assets_list->heal_star,
                (sfIntRect)
                {.left = stars[i].left,.top = 0,.width = 36,.height = 36 } );
            sfRenderWindow_drawSprite(ct->window,
                r->assets_list->heal_star, NULL);
        }
        sfRenderWindow_display(ct->window);
        falling_stars(stars, heal);
    }
    free(stars);
}

void heal_damage(struct csfml_tools *ct, rpg_t *r, int heal)
{
    if (heal <= 0)
        heal = 1;
    animate_healing(ct, r, heal);

    char str[12];
    my_int_to_str(heal, str);
    char all[12 + 20];
    stradd_combine_3(" healed ", str, " hp !", all);
    set_message(r, all, true);

    r->b->team_hp = r->b->team_hp + heal > r->b->team_max_hp ?
        r->b->team_max_hp :
        r->b->team_hp + heal;
    hp_to_rect(r->b);
    r->b->rdyness += get_current_enemy_ref(r)->rdyness_hit;
}
