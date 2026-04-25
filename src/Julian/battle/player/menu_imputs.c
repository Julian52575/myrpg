/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

static eplayer_imput tag_imput(rpg_t *r)
{
    if (sfKeyboard_isKeyPressed(sfKeyX) == sfTrue) {
        tag_switch_to_right(r);
        return SWITCH;
    } else if (sfKeyboard_isKeyPressed(sfKeyW) == sfTrue) {
        tag_switch_to_left(r);
        return SWITCH;
    }
    return NOTHING;
}

eplayer_imput menu_imputs(struct csfml_tools *ct, rpg_t *r)
{
    if (sfKeyboard_isKeyPressed(sfKeyRight) == true) {
        return RUN;
    }
    if (sfKeyboard_isKeyPressed(sfKeyLeft) == true) {
        do_normal_attack(ct, r);
        return ATTACK;
    }
    if (get_current_chara_skill(r, 0) != NA &&
    sfKeyboard_isKeyPressed(sfKeyDown) == true) {
        use_chara_skill(ct, r, 0);
        return SPECIAL;
    }
    return tag_imput(r);
}

unsigned short spmenu_imputs(struct csfml_tools *ct, rpg_t *r)
{
    bool imput = 0;
    if (sfKeyboard_isKeyPressed(sfKeyRight) == true
    && r->chara_ref[MAEL]->skill[2] != NA) {
        use_chara_skill(ct, r, 2);
        imput = 1;
    }
    if (imput == 0 && r->chara_ref[MAEL]->skill[0] != NA
    && sfKeyboard_isKeyPressed(sfKeyLeft) == true) {
        use_chara_skill(ct, r, 0);
        imput = 1;
    }
    if (imput == 0 && r->chara_ref[MAEL]->skill[1] != NA
    && sfKeyboard_isKeyPressed(sfKeyDown) == true) {
        use_chara_skill(ct, r, 1);
        imput = 1;
    }
    if (imput == 0 && sfKeyboard_isKeyPressed(sfKeyUp) == true) {
        r->b->current_menu = MENU;
        imput = 1;
    } return imput;
}
