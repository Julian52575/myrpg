/*
** EPITECH PROJECT, 2023
** my rpg
** File description:
** all the structs and main functions of our rpg
*/
#pragma once
#include "my_csfml.h"
#include "assets.h"
#include "my.h"

//Player imput
typedef enum {NOTHING, ATTACK, SPECIAL, RUN, SWITCH} eplayer_imput;

//skills
typedef enum {NA, UPPERCUT, MELEE, HEADBUTT, RU, DEFENSE_BUFF,
    ATTACK_BUFF, VOLVIC, DEFENSE_DEBUFF, ATTACK_DEBUFF } skill;

struct rpg;
typedef struct map_s map_t;

typedef struct skill_stat {
    char *name;
    int cost;
    void (*attack_function) (struct csfml_tools *ct, struct rpg *r);
} skill_stat_t;

////Talent (useless due to character_list ENUM)
//typedef enum {A, B, C, D, GOLBUTE, LUTIN_MALICIEUX} TALENT;

//Characters (used as a key to character_stat *)
typedef enum {EMPTY, MAEL, GAETAN, GOLGOTH, BAPTISTE,
    ALOIS, LUCIEN, ARCHI, MARVIN, EVAN, NATHAN,
    ETIENNE, DORIAN, RULIAN, TEO, MAXENCE} character_list;

typedef struct buff_s {
    double boost;
    int turn_left;
} buff_t;

//Characters stats for reference
typedef struct character_stat {
    char *name;
    //TALENT talent;
    skill *skill;
    int hp;
    int attack;
    int defence;
    int sp;

    int en_hp;
    int en_attack;
    int en_defence;
    double rdyness_seconds;
    double rdyness_hit;
    double rdyness_switch;
    double rdyness_reset;

    sfTexture *portrait;
    char *passive;
} character_stats_t;

//Battle

typedef enum {MENU, SPMENU} CHOICE_STATE;

typedef struct battle {
    eplayer_imput last_imput;
    //BATTLE STATS
    double rdyness;
    character_list enemy_id;
    int enemy_hp;
    int team_max_hp;
    int team_hp;

    int team_max_sp;
    int team_sp;
    sfText *max_sp_text;
    sfText *sp_text;
    int attack_received;
    bool fought_back;

    int turn;
    int turn_buffer;
    sfText *turn_text;
    sfText *turn_count_text;

    CHOICE_STATE current_menu;
    unsigned short current_chara;
    buff_t attack_buff;
    buff_t defence_buff;
    buff_t en_attack_buff;
    buff_t en_defence_buff;

    //BATTLE UI
    sfRectangleShape *upper_background;
    sfText *up_message;
    sfText *mid_message;
    sfText *down_message;
    sfRectangleShape *lower_background;
    sfRectangleShape *behind_menu;
    sfSprite *choice_arrow;
    sfRectangleShape *choice_block;
    sfText ***choice_texts;

    sfRectangleShape *behind_hp;
    sfRectangleShape *hp_bar;
    sfRectangleShape *behind_rdyness;
    sfRectangleShape *rdyness_bar;

    sfSprite **team_member;
    sfSprite *enemy;
    sfSprite **background;
} battle_t;

//team_menu
typedef struct team_menu_s {
    sfSprite **unlocked_list;
    sfSprite **team_list;
    sfTexture *empty;
    unsigned short chara_selected;

    sfText *menu_header;
    sfSprite *main;
    sfText *name;
    sfText *hp;
    sfText *hp_value;
    sfText *attack;
    sfText *attack_value;
    sfText *defense;
    sfText *defense_value;
    sfText *sp;
    sfText *sp_value;
    sfText *passive;

    sfRectangleShape *behind_stats;
    sfRectangleShape *behind_passive;
    sfRectangleShape *behind_header;

    sfText *swap_info;
    sfRectangleShape *behind_swap_info;
    sfText *s1;
    sfText *s1_ex;
    sfText *s2;
    sfText *s2_ex;
    sfRectangleShape *behind_s1;
    sfRectangleShape *behind_s2;

    sfSprite *background;
} tmenu_t;

//Maps
typedef enum {AZURIA, AZURIA_GYM} maps_list;

//mouvement
typedef enum {UP, DOWN, LEFT, RIGHT} mouv_imput;

//All
typedef struct rpg {
    char *save_name;
    character_list *chara_unlocked;
    character_list *chara_team;

    maps_list current_map;
    map_t **map_ref;
    mouv_imput last_mouv;
    double inv_frames;

    battle_t *b;
    tmenu_t *tmenu;
    sfFont *eb_font;
    character_stats_t **chara_ref;
    skill_stat_t **skill_ref;
    assets_t *assets_list;
    sfMusic *battle_music;
    sfMusic *map_music;
    //void (* attack_function[10] ) (struct csfml_tools *ct, struct rpg *r);
} rpg_t;

rpg_t *init_rpg(void);

unsigned short battle_window(struct csfml_tools *ct,
rpg_t *r, character_list enemy);
void do_team_menu(struct csfml_tools *ct, rpg_t *r);
void do_unlocked_menu(struct csfml_tools *ct, rpg_t *r);
void saving(rpg_t *r);
void load_save(rpg_t *r);

void map_window(struct csfml_tools *ct, rpg_t *r);
