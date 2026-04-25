/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "my_csfml.h"
#include "rpg.h"
#include "map.h"

//2 -> run    1 -> victory  0 -> lose
void manage_fight(struct csfml_tools *ct, rpg_t *r, npc_t *id)
{
    switch ( battle_window(ct, r, id->chara_id) ) {
        case (2) :
            r->inv_frames = 300.0;
            break;
        case (1) :
            id->defeated = true;
            break;
        case (0) :
            sfSprite_setPosition(r->assets_list->pkmn_trainer,
            (sfVector2f) {870, 950} );
            break;
    }
    reset_ct_time(ct);
    sfClock_restart(ct->clock);
}
