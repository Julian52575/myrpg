/*
** EPITECH PROJECT, 2023
** my rpg
** File description:
** all the side functions for our battles
*/
#pragma once
#include "my_csfml.h"
#include "rpg.h"
#include "get.h"

void prepare_battle(struct csfml_tools *ct, rpg_t *r,
character_list enemy);
void prepare_sprites(rpg_t *r);
void prepare_stats(rpg_t *r);

void hp_to_rect(battle_t *b);
void rdyness_to_rect(battle_t *b);
void update_sp(battle_t *b);
void turn_to_text(battle_t *b);

void update_turn(rpg_t *r, unsigned short id);
void fill_rdyness(struct csfml_tools *ct, rpg_t *r, unsigned short why);
void do_rdyness_action(struct csfml_tools *ct, rpg_t *r);

void tag_switch_to_right(rpg_t *r);
void tag_switch_to_left(rpg_t *r);

eplayer_imput menu_imputs(struct csfml_tools *ct, rpg_t *r);
unsigned short spmenu_imputs(struct csfml_tools *ct, rpg_t *r);

void set_message(rpg_t *r, char *text, bool chara);
void set_message_int(rpg_t *r, char *first, int nb, char *second);
void set_message_2(rpg_t *r, char *first, char *second, bool chara);

void rdyness_full(struct csfml_tools *ct, rpg_t *r);
void receive_damage(struct csfml_tools *ct, rpg_t *r, int damage);

void use_chara_skill(struct csfml_tools *ct, rpg_t *r, unsigned short id);
void do_normal_attack(struct csfml_tools *ct, rpg_t *r);

void deal_damage(struct csfml_tools *ct, rpg_t *r, int damage);
void heal_damage(struct csfml_tools *ct, rpg_t *r, int heal);

void apply_team_buff(struct csfml_tools *ct, rpg_t *r, unsigned short type);
void apply_enemy_debuff(struct csfml_tools *ct, rpg_t *r, unsigned short type);

void set_block_color(rpg_t *r, unsigned short id);
void display_battle_ui(struct csfml_tools *ct, rpg_t *r,
bool dis_enemy, bool dis_rdyness );
void display_battle_background(struct csfml_tools *ct, rpg_t *r,
bool dis_enemy, bool dis_rdyness);
void display_choices_arrow(struct csfml_tools *ct, rpg_t *r);
void display_choices_block(struct csfml_tools *ct, rpg_t *r);
void display_choices_text(struct csfml_tools *ct, rpg_t *r);
void display_choices(struct csfml_tools *ct, rpg_t *r);

//2 -> run    1 -> victory  0 -> lose
void victory(struct csfml_tools *ct, rpg_t *r);
void lose(struct csfml_tools *ct, rpg_t *r);
bool ran_away(struct csfml_tools *ct, rpg_t *r);

void push_to_unlocked(rpg_t *r, character_list id);
