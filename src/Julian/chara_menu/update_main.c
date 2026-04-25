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

void set_main_info_to_empty(rpg_t *r)
{
    sfSprite_setTexture(r->tmenu->main, r->tmenu->empty, sfFalse);
    sfText_setString(r->tmenu->name, "???");
    sfText_setString(r->tmenu->passive, "\0");
    sfText_setString(r->tmenu->hp_value, "-");
    sfText_setString(r->tmenu->attack_value, "-");
    sfText_setString(r->tmenu->defense_value, "-");
    sfText_setString(r->tmenu->sp_value, "-");
}

void update_main_info_from_unlocked(rpg_t *r, unsigned short actual)
{
    if (r->chara_unlocked[actual] == EMPTY)
        return set_main_info_to_empty(r);
    character_stats_t *ch = get_unlocked_ref(r, actual);
    sfSprite_setTexture(r->tmenu->main, ch->portrait, sfFalse);
    sfText_setString(r->tmenu->name, ch->name);
    sfText_setString(r->tmenu->passive, ch->passive);
    sfText_setString(r->tmenu->s1, r->skill_ref[ch->skill[0]]->name );
    sfText_setString(r->tmenu->s2, r->skill_ref[ch->skill[1]]->name );
    char number[12];
    my_int_to_str(ch->hp, number);
    sfText_setString(r->tmenu->hp_value, number);
    my_int_to_str(ch->attack, number);
    sfText_setString(r->tmenu->attack_value, number);
    my_int_to_str(ch->defence, number);
    sfText_setString(r->tmenu->defense_value, number);
    my_int_to_str(ch->sp, number);
    sfText_setString(r->tmenu->sp_value, number);
}

void update_main_info_from_ref(rpg_t *r, character_stats_t *ch)
{
    sfSprite_setTexture(r->tmenu->main, ch->portrait, sfFalse);
    sfText_setString(r->tmenu->name, ch->name);
    sfText_setString(r->tmenu->passive, ch->passive);
    sfText_setString(r->tmenu->s1, r->skill_ref[ch->skill[0]]->name );
    sfText_setString(r->tmenu->s2, r->skill_ref[ch->skill[1]]->name );
    char number[12];
    my_int_to_str(ch->hp, number);
    sfText_setString(r->tmenu->hp_value, number);
    my_int_to_str(ch->attack, number);
    sfText_setString(r->tmenu->attack_value, number);
    my_int_to_str(ch->defence, number);
    sfText_setString(r->tmenu->defense_value, number);
    my_int_to_str(ch->sp, number);
    sfText_setString(r->tmenu->sp_value, number);
}

void update_main_info_from_team(rpg_t *r, unsigned short id)
{
    character_stats_t *ch = get_team_ref(r, id);
    sfSprite_setTexture(r->tmenu->main, ch->portrait, sfFalse);
    sfText_setString(r->tmenu->name, ch->name);
    sfText_setString(r->tmenu->passive, ch->passive);
    sfText_setString(r->tmenu->s1, r->skill_ref[ch->skill[0]]->name );
    sfText_setString(r->tmenu->s2, r->skill_ref[ch->skill[1]]->name );
    char number[12];
    my_int_to_str(ch->hp, number);
    sfText_setString(r->tmenu->hp_value, number);
    my_int_to_str(ch->attack, number);
    sfText_setString(r->tmenu->attack_value, number);
    my_int_to_str(ch->defence, number);
    sfText_setString(r->tmenu->defense_value, number);
    my_int_to_str(ch->sp, number);
    sfText_setString(r->tmenu->sp_value, number);
}
