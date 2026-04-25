/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

static void prep_archi(rpg_t *r)
{
    r->b->enemy_id != ARCHI ?
    sfSprite_setScale(r->b->enemy, (sfVector2f) {2, 2}) :
    sfSprite_setScale(r->b->enemy, (sfVector2f) {0.8, 0.8});
}

static void prepare_portraits(rpg_t *r)
{
    prep_archi(r);
    sfSprite_setPosition(r->b->team_member[0], (sfVector2f) { -3790, -3100 } );
    sfSprite_setPosition(r->b->team_member[1], (sfVector2f) { -3940, -3100 } );
    sfSprite_setPosition(r->b->team_member[2], (sfVector2f) { -3640, -3100 } );

    sfVector2f pos = sfSprite_getPosition(r->b->team_member[0]);
    pos.y -= 50;
    sfSprite_setPosition(r->b->team_member[0], pos);
    sfSprite_setTexture(r->b->team_member[0],
        r->chara_ref[r->chara_team[0]]->portrait, sfFalse);
    if (r->chara_team[1] != EMPTY)
        sfSprite_setTexture(r->b->team_member[1],
            r->chara_ref[r->chara_team[1]]->portrait, sfFalse);
    if (r->chara_team[2] != EMPTY)
    sfSprite_setTexture(r->b->team_member[2],
        r->chara_ref[r->chara_team[2]]->portrait, sfFalse);

    sfSprite_setTexture(r->b->enemy, r->chara_ref[r->b->enemy_id]->portrait,
        sfFalse);
}

static void prepare_message(rpg_t *r)
{
    switch (rand() % 10) {
        case (0) :
            set_message_2(r,get_current_enemy_name(r), " draws near!", false);
            break;
        case (1) :
            set_message_2(r, "You engage the ",
                get_current_enemy_name(r), false);
            break;
        case (2):
            set_message_2(r, get_current_enemy_name(r),
                " blocks your way!", false);
            break;
        case (3):
            set_message_2(r, get_current_enemy_name(r),
                " is here", false);
            break;
        default:
            set_message_2(r, "This is ",
                get_current_enemy_name(r), false);
    } set_message(r, "\0", false);
}

static void prepare_text(rpg_t *r)
{
    char number[12];
    my_int_to_str(r->b->team_max_sp, number);
    char all[12 + 1];
    str_fuses(" /", number, all);
    sfText_setString(r->b->max_sp_text, all);

    my_int_to_str(r->b->team_sp, number);
    sfText_setString(r->b->sp_text, number);

    sfText_setString(r->b->choice_texts[MENU][1],
        r->skill_ref[ get_current_chara_skill(r, 0)]->name );
}

void prepare_sprites(rpg_t *r)
{
    prepare_portraits(r);
    prepare_message(r);
    prepare_text(r);
    set_message(r, "\0", false);
}
