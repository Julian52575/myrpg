/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** easily get the information from our structs
*/

#pragma once
#include "my_csfml.h"

typedef struct npc_s {
    sfSprite *sprite;
    sfCircleShape *hitbox;
    character_list chara_id;
    bool defeated;

    struct npc_s *next;
} npc_t;

typedef struct map_s {
    sfSprite *visible;
    sfSprite *upper_layer;
    sfImage *colision;
    sfCircleShape *tutorial;
    npc_t *npc_list;
} map_t;

void turn_chara(rpg_t *r);
void animate_chara(struct csfml_tools *ct, rpg_t *r);

void add_in_chained(npc_t **list,
character_list chara_id, sfVector2f pos);

void display_map(struct csfml_tools *ct, rpg_t *r);
void mouvement(struct csfml_tools *ct, rpg_t *r);

bool is_colision(sfVector2f pos, sfImage *colision);
npc_t *npc_colision(rpg_t *r);
void manage_fight(struct csfml_tools *ct, rpg_t *r, npc_t *id);

character_stats_t *get_chara_from_id(rpg_t *r, character_list chara_id);
map_t *get_current_map(rpg_t *r);

void tutorial_colision(struct csfml_tools *ct, rpg_t *r);
