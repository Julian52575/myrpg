/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** battle_init
*/

#include "rpg.h"
#include "init.h"

battle_t *battle_init(sfFont *font)
{
    battle_t *b = malloc(sizeof(battle_t));
    if (!b)
        return NULL;
    b->current_menu = MENU;
    b->current_chara = 0;
    b->attack_buff = (buff_t) {1.0, 0};
    b->defence_buff = (buff_t) {1.0, 0};
    b->en_attack_buff = (buff_t) {1.0, 0};
    b->en_defence_buff = (buff_t) {1.0, 0};

    init_battle_bars(b);
    init_battle_choices(b, font);
    init_battle_characters(b);
    init_battle_interface(b);
    init_battle_background(b);
    init_battle_text(b, font);
    return b;
}
