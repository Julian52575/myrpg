/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** easily get the information from our structs
*/

#pragma once
#include "rpg.h"
#include "battle.h"


character_stats_t *get_team_ref(rpg_t *r, unsigned short id);
character_stats_t *get_unlocked_ref(rpg_t *r, unsigned short id);

character_list get_current_chara(rpg_t *r);
skill get_current_chara_skill(rpg_t *r, unsigned short id);
character_stats_t *get_current_chara_ref(rpg_t *r);
char *get_current_chara_name(rpg_t *r);

character_list get_current_enemy(rpg_t *r);
skill get_current_enemy_skill(rpg_t *r, unsigned short id);
character_stats_t *get_current_enemy_ref(rpg_t *r);
char *get_current_enemy_name(rpg_t *r);

double get_passive_attack_buff(rpg_t *r);
double get_passive_defence_buff(rpg_t *r);

int get_enemy_damage(rpg_t *r);
int get_team_damage(rpg_t *r);

int get_team_attack(rpg_t *r);
int get_team_defence(rpg_t *r);

int get_enemy_damage(rpg_t *r);
int get_enemy_defence(rpg_t *r);

double get_random_mult(void);
double get_crit(rpg_t *r);

double get_damage_multiplier(rpg_t *r);
double get_damage_reduction(rpg_t *r);
