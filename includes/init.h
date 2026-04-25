/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init
*/
#pragma once
#include "my_csfml.h"
#include "rpg.h"

void init_battle_characters(battle_t *b);
void init_battle_background(battle_t *b);
void init_battle_interface(battle_t *b);
void init_battle_choices(battle_t *b, sfFont *font);
void init_battle_text(battle_t *b, sfFont *f);
void init_battle_bars(battle_t *b);

battle_t *battle_init(sfFont *font);

character_stats_t **characters_init(void);
character_stats_t *rulian_init(void);
character_stats_t *mael_init(void);
character_stats_t *jonathan_init(void);
character_stats_t *golbute_init(void);
character_stats_t *marvin_init(void);
character_stats_t *gaetan_init(void);
character_stats_t *golgoth_init(void);
character_stats_t *lucien_init(void);
character_stats_t *baptiste_init(void);
character_stats_t *evan_init(void);
character_stats_t *nathan_init(void);
character_stats_t *etienne_init(void);
character_stats_t *rulian_init(void);
character_stats_t *dorian_init(void);
character_stats_t *archi_init(void);
character_stats_t *teo_init(void);
character_stats_t *maxence_init(void);
character_stats_t *empty_init(void);

skill_stat_t **init_skills(void);

assets_t *init_assets(void);

tmenu_t *tmenu_init(sfFont *font);
void init_menu_skills(tmenu_t *t, sfFont *font);

map_t **map_init(void);

map_t *azuria_init(void);
