/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "map.h"
map_t *get_current_map(rpg_t *r);

static bool vertical_mouv(rpg_t *r, sfVector2f pos)
{
    if ( (is_colision( (sfVector2f) {pos.x, pos.y},
        get_current_map(r)->colision) == true)
    &&
    (is_colision( (sfVector2f) {pos.x + 19 * 2, pos.y},
        get_current_map(r)->colision) == true)
    && (sfKeyboard_isKeyPressed(sfKeyUp) == sfTrue) ) {
        r->last_mouv = UP;
        sfSprite_move(r->assets_list->pkmn_trainer, (sfVector2f) {0, -0.3});
        return true;
    }
    if ( (is_colision( (sfVector2f) {pos.x, pos.y + 25 * 2},
        get_current_map(r)->colision) == true )
    &&
    (is_colision( (sfVector2f) {pos.x + 19 * 2, pos.y + 25 * 2},
        get_current_map(r)->colision) == true)
    && (sfKeyboard_isKeyPressed(sfKeyDown) == sfTrue) ) {
        r->last_mouv = DOWN;
        sfSprite_move(r->assets_list->pkmn_trainer, (sfVector2f) {0, 0.3} );
        return true;
    } return false;
}

static bool horizontal_mouv(rpg_t *r, sfVector2f pos)
{
    if ( (is_colision( (sfVector2f) {pos.x + 19 * 2, pos.y},
        get_current_map(r)->colision) == true )
    &&
    (is_colision( (sfVector2f) {pos.x + 19 * 2, pos.y + 25 * 2},
        get_current_map(r)->colision) == true)
    && (sfKeyboard_isKeyPressed(sfKeyRight) == sfTrue) ) {
        r->last_mouv = RIGHT;
        sfSprite_move(r->assets_list->pkmn_trainer, (sfVector2f) {0.3, 0} );
        return true;
    }
    if ( (is_colision( (sfVector2f) {pos.x, pos.y},
        get_current_map(r)->colision) == true)
    &&
    (is_colision( (sfVector2f) {pos.x, pos.y + 25 * 2},
        get_current_map(r)->colision) == true)
    && (sfKeyboard_isKeyPressed(sfKeyLeft) == sfTrue) ) {
        r->last_mouv = LEFT;
        sfSprite_move(r->assets_list->pkmn_trainer, (sfVector2f) {-0.3, 0} );
        return true;
    } return false;
}

void mouvement(struct csfml_tools *ct, rpg_t *r)
{
    sfVector2f pos = sfSprite_getPosition(r->assets_list->pkmn_trainer);
    bool mouv = false;
    mouv = horizontal_mouv(r, pos);
    if (mouv == false)
        mouv = vertical_mouv(r, pos);
    if (mouv == true) {
        turn_chara(r);
        animate_chara(ct, r);
    }
}
