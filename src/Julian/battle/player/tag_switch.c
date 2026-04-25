/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

static void update_portrait(rpg_t *r, bool before)
{
    if (before) {
        sfVector2f pos = sfSprite_getPosition(
            r->b->team_member[r->b->current_chara]);
        pos.y += 50;
        sfSprite_setPosition(r->b->team_member[r->b->current_chara], pos);

    } else {
        sfVector2f pos = sfSprite_getPosition(
            r->b->team_member[r->b->current_chara]);
        pos.y -= 50;
        sfSprite_setPosition(r->b->team_member[r->b->current_chara], pos);
    }
}

static void tag_switch(rpg_t *r, unsigned short new)
{
    update_portrait(r, true);
    r->b->current_chara = new;
    update_portrait(r, false);
    set_message_2(r, "Tag switch to ", get_current_chara_name(r), false );
    sfText_setString(r->b->choice_texts[MENU][1],
        r->skill_ref[ get_current_chara_skill(r, 0)]->name );
    r->b->rdyness += get_current_enemy_ref(r)->rdyness_switch;
    update_turn(r, 3);
}

void tag_switch_to_left(rpg_t *r)
{
    switch (r->b->current_chara) {
        case (1):
            tag_switch(r, 2);
            break;
        case (0):
            tag_switch(r, 1);
            break;
        case (2):
            tag_switch(r, 0);
            break;
    }
}

void tag_switch_to_right(rpg_t *r)
{
    switch (r->b->current_chara) {
        case (1) :
            tag_switch(r, 0);
            break;
        case (0) :
            tag_switch(r, 2);
            break;
        case (2) :
            tag_switch(r, 1);
            break;
    }
}
