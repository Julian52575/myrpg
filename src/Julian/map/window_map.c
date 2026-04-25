/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "my_csfml.h"
#include "rpg.h"
#include "map.h"
map_t *get_current_map(rpg_t *r);
character_stats_t *get_chara_from_id(rpg_t *r, character_list chara_id);

static void check_in_unlocked(rpg_t *r, npc_t *tmp)
{
    for (int i = 0; i < 42
    && r->chara_unlocked[i] != EMPTY; i++) {
        if (r->chara_unlocked[i] == tmp->chara_id) {
            tmp->defeated = true;
            return;
        }
    }
}

static void prepare_current_map(rpg_t *r)
{
    for (npc_t *tmp = get_current_map(r)->npc_list; tmp; tmp = tmp->next) {
        check_in_unlocked(r, tmp);
        sfSprite_setTexture(tmp->sprite,
            get_chara_from_id(r, tmp->chara_id)->portrait , sfFalse);
    }
    sfMusic_play(r->map_music);
    r->last_mouv = DOWN;
}

void map_window(struct csfml_tools *ct, rpg_t *r)
{
    npc_t *id = NULL;
    prepare_current_map(r);
    for (reset_ct_time(ct);
    sfRenderWindow_isOpen(ct->window) == sfTrue; update_ct_time(ct) ) {
        if ( r->inv_frames <= 0.0 && (id = npc_colision(r)) != NULL)
            manage_fight(ct, r, id);
        if (sfKeyboard_isKeyPressed(sfKeyTab) == sfTrue) {
            do_team_menu(ct, r);
            sfRenderWindow_setView(ct->window, ct->view);
        } r->inv_frames -= ct->time_buffer;
        mouvement(ct, r);
        display_map(ct, r);
        tutorial_colision(ct, r);
        sfRenderWindow_display(ct->window);
        close_window(ct);
    }
}
