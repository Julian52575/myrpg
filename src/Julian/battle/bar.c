/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** bar
*/
#include "rpg.h"

//max rdyness = 1000
void rdyness_to_rect(battle_t *b)
{
    if (b->rdyness >= 1000.0) {
        sfRectangleShape_setSize(b->rdyness_bar,
            (sfVector2f) {120, 30 });
    } else {
        sfRectangleShape_setSize(b->rdyness_bar,
            (sfVector2f) {120 * (b->rdyness / 1000.0f), 30});
    }
}

void hp_to_rect(battle_t *b)
{
    double per = (double) b->team_hp / (double) b->team_max_hp;
    if (per <= 0)
        return sfRectangleShape_setSize(b->hp_bar,
            (sfVector2f) {0, 20} );
    if (per >= 0.7) {
        sfRectangleShape_setFillColor(b->hp_bar, sfGreen);
    } else if (per >= 0.31) {
        sfRectangleShape_setFillColor(b->hp_bar, sfYellow);
    } else {
        sfRectangleShape_setFillColor(b->hp_bar, sfRed);
    }
    sfRectangleShape_setSize(b->hp_bar, (sfVector2f) {500.0f * per, 20} );
}

void update_sp(battle_t *b)
{
    char number[12];
    my_int_to_str(b->team_sp, number);
    sfText_setString(b->sp_text, number);
}

void turn_to_text(battle_t *b)
{
    if (b->turn < 10)
        sfText_setPosition(b->turn_count_text, (sfVector2f) {-3440, -3248} );
    else if (b->turn < 100)
        sfText_setPosition(b->turn_count_text, (sfVector2f) {-3450, -3248} );
    else
        sfText_setPosition(b->turn_count_text, (sfVector2f) {-3460, -3248} );

    char number[12];
    my_int_to_str(b->turn, number);
    sfText_setString(b->turn_count_text, number);
}
