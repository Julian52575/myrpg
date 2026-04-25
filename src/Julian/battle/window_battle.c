/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/
#include "rpg.h"
#include "battle.h"

//set sp bar
//set messages
//set buffs
//set team

//typedef enum {NOTHING, ATTACK, SPECIAL, RUN} player_imput;

static eplayer_imput player_imput(struct csfml_tools *ct, rpg_t *r)
{
    if (r->b->team_hp <= 0)
        return NOTHING;

    return menu_imputs(ct, r);
}

static unsigned short after_battle(struct csfml_tools *ct, rpg_t *r)
{
    if (sfRenderWindow_isOpen(ct->window) == sfFalse)
        return false;

    if (r->b->enemy_hp <= 0) {
        victory(ct, r);
        sfRenderWindow_setView(ct->window, ct->view);
        sfMusic_stop(r->battle_music);
        sfMusic_play(r->map_music);
        return 1;
    } else {
        lose(ct, r);
        sfRenderWindow_setView(ct->window, ct->view);
        sfMusic_stop(r->battle_music);
        sfMusic_play(r->map_music);
        return 0;
    }
}

static bool manage_imput_and_display(struct csfml_tools *ct, rpg_t *r)
{
    if (r->b->last_imput == SWITCH)
        display_choices(ct, r);

    if (ct->event_buffer > 0.2) {
        switch ( r->b->last_imput = player_imput(ct, r) ) {
            case (NOTHING) :
                display_choices(ct, r);
                break;
            case (SWITCH) :
                ct->event_buffer = 0.0;
                break;
            case (RUN) :
                return false;
            default:
                ct->event_buffer = 0.0;
                break;
        }
    }
    return true;
}

static void character_passives(struct csfml_tools *ct, rpg_t *r)
{
    for (int i = 0; i <= 2; i++) {
        r->chara_team[i] == ETIENNE ? apply_team_buff(ct, r, 1) : 0;
        r->chara_team[i] == NATHAN ? apply_enemy_debuff(ct, r, 0) : 0;
        r->chara_team[i] == BAPTISTE ? apply_enemy_debuff(ct, r, 1) : 0;
    }
}

unsigned short battle_window(struct csfml_tools *ct, rpg_t *r,
character_list enemy)
{
    prepare_battle(ct, r, enemy);
    character_passives(ct, r);
    ct->event_buffer = -0.5;
    for (reset_ct_time(ct); sfRenderWindow_isOpen(ct->window) == sfTrue
    && (r->b->team_hp > 0 && r->b->enemy_hp > 0); update_ct_time(ct) ) {
        if (sfRenderWindow_hasFocus(ct->window) == sfFalse) {
            sfClock_restart(ct->clock);
            continue;
        }
        update_ct_time(ct);
        display_battle_background(ct, r, true, true);
        if (manage_imput_and_display(ct, r) == false
        && ran_away(ct, r) == true)
                return 2;
        fill_rdyness(ct, r, 0);
        do_rdyness_action(ct, r);
        close_window(ct);
        sfRenderWindow_display(ct->window);
    }
    return after_battle(ct, r);
}
