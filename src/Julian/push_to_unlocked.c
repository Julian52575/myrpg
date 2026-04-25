/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

void push_to_unlocked(rpg_t *r, character_list id)
{
    for (int i = 0; i < 42; i++) {
        if (r->chara_unlocked[i] == id)
            return;

        if (r->chara_unlocked[i] == EMPTY) {
            r->chara_unlocked[i] = id;
            return;
        }
    }
}
