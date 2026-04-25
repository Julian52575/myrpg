/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** display_battle_ui
*/
#include "rpg.h"
#include "battle.h"

static void display_battle_texts(struct csfml_tools *ct, rpg_t *r)
{
    sfRenderWindow_drawText(ct->window, r->b->up_message, NULL);
    sfRenderWindow_drawText(ct->window, r->b->mid_message, NULL);
    sfRenderWindow_drawText(ct->window, r->b->down_message, NULL);

    sfRenderWindow_drawText(ct->window, r->b->max_sp_text, NULL);
    sfRenderWindow_drawText(ct->window, r->b->sp_text, NULL);
    sfRenderWindow_drawText(ct->window, r->b->turn_text, NULL);
    sfRenderWindow_drawText(ct->window, r->b->turn_count_text, NULL);
}

static void display_battle_bars(struct csfml_tools *ct,
rpg_t *r, bool dis_rdyness)
{
    sfRenderWindow_drawRectangleShape(ct->window, r->b->behind_hp, NULL);
    sfRenderWindow_drawRectangleShape(ct->window, r->b->hp_bar, NULL);
    if (dis_rdyness) {
        sfRenderWindow_drawRectangleShape(ct->window,
            r->b->behind_rdyness, NULL);
        sfRenderWindow_drawRectangleShape(ct->window, r->b->rdyness_bar,NULL);
    }
}

static void display_battle_buffs(struct csfml_tools *ct, rpg_t *r)
{
    sfSprite_setTextureRect(r->assets_list->heal_star,
    (sfIntRect) {.left = 0,.top = 0,.width = 36,.height = 36 } );
    if (r->b->attack_buff.boost >= 1.01) {
        sfSprite_setColor(r->assets_list->heal_star, sfRed);
        sfSprite_setPosition(r->assets_list->heal_star,
            (sfVector2f) {-3970, -3224} );
        sfRenderWindow_drawSprite(ct->window, r->assets_list->heal_star,NULL);
    }

    if (r->b->defence_buff.boost >= 1.01) {
        sfSprite_setColor(r->assets_list->heal_star, sfBlue);
        sfSprite_setPosition(r->assets_list->heal_star,
            (sfVector2f) {-3880, -3224} );
        sfRenderWindow_drawSprite(ct->window, r->assets_list->heal_star,NULL);
    }
}

static void display_battle_characters(struct csfml_tools *ct, rpg_t *r)
{
    if (r->b->en_defence_buff.boost == 1.000000d) {
        ;
    } else if (r->b->en_defence_buff.boost >= 1.0d) {
        sfSprite_setColor(r->b->enemy, sfBlue);
    } else {
        sfSprite_setColor(r->b->enemy, sfColor_fromRGBA(100, 100, 255, 245));
    }
    if (r->b->en_attack_buff.boost == 1.000000d) {
        ;
    } else if (r->b->en_attack_buff.boost >= 1.0d) {
        sfSprite_setColor(r->b->enemy, sfRed);
    } else {
        sfSprite_setColor(r->b->enemy, sfColor_fromRGBA(200, 100, 100, 245));
    }

    if (r->b->en_attack_buff.boost == 1.000
    && r->b->en_defence_buff.boost == 1.000) {
        sfSprite_setColor(r->b->enemy, sfWhite);
    }
    sfRenderWindow_drawSprite(ct->window, r->b->enemy, NULL);
}

void display_battle_background(struct csfml_tools *ct, rpg_t *r,
bool dis_enemy, bool dis_rdyness)
{
    sfRenderWindow_clear(ct->window, sfBlack);
    sfRenderWindow_drawSprite(ct->window, r->b->background[0], NULL);
    if (dis_enemy)
        display_battle_characters(ct, r);
    sfRenderWindow_drawRectangleShape(ct->window, r->b->upper_background, NULL);
    sfRenderWindow_drawRectangleShape(ct->window, r->b->lower_background, NULL);
    sfRenderWindow_drawRectangleShape(ct->window, r->b->behind_menu, NULL);
    for (int i = 0; i < 3; i++)
        sfRenderWindow_drawSprite(ct->window, r->b->team_member[i], NULL);
    display_battle_bars(ct, r, dis_rdyness);
    display_battle_texts(ct, r);
    display_battle_buffs(ct, r);
}
