/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** easily get the information from our structs
*/

#pragma once
#include "my_csfml.h"
#include "rpg.h"

void prepare_unlocked_menu(struct csfml_tools *ct, rpg_t *r);

void set_main_info_to_empty(rpg_t *r);
void update_main_info_from_ref(rpg_t *r, character_stats_t *ch);
void update_main_info_from_unlocked(rpg_t *r, unsigned short actual);
void update_main_info_from_team(rpg_t *r, unsigned short id);

void update_scrolling_list(rpg_t *r, unsigned short actual);

void display_unlocked_menu(struct csfml_tools *ct, rpg_t *r,
unsigned short actual);
void display_character_stats(struct csfml_tools *ct, rpg_t *r);

bool swap_skill(rpg_t *r, character_stats_t *ch);
