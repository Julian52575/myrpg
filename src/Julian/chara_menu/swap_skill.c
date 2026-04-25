/*
** EPITECH PROJECT, 2023
** rpg
** File description:
** team menu
*/
#include "my_csfml.h"
#include "rpg.h"
#include "get.h"
#include "chara_menu.h"

bool swap_skill(rpg_t *r, character_stats_t *ch)
{
    if (ch == NULL)
        return false;

    if (r->skill_ref[ch->skill[1]]->name[1] == '-')
        return false;
    if (sfKeyboard_isKeyPressed(sfKeyRShift) == sfTrue) {
        skill tmp = ch->skill[0];
        ch->skill[0] = ch->skill[1];
        ch->skill[1] = tmp;
        update_main_info_from_ref(r, ch);
        return true;
    }
    return false;
}
