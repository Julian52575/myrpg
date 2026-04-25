/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** display_battle_ui
*/
#include "rpg.h"
#include "battle.h"

void display_choices(struct csfml_tools *ct, rpg_t *r)
{
    display_choices_block(ct, r);
    display_choices_text(ct, r);
    display_choices_arrow(ct, r);
    sfRenderWindow_display(ct->window);
}
