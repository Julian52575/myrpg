/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "init.h"

void skill_na(struct csfml_tools *ct, rpg_t *r);
void skill_uppercut(struct csfml_tools *ct, rpg_t *r);
void skill_melee(struct csfml_tools *ct, rpg_t *r);
void skill_volvic(struct csfml_tools *ct, rpg_t *r);
void skill_headbutt(struct csfml_tools *ct, rpg_t *r);
void skill_attack_buff(struct csfml_tools *ct, rpg_t *r);
void skill_defense_buff(struct csfml_tools *ct, rpg_t *r);
void skill_attack_debuff(struct csfml_tools *ct, rpg_t *r);
void skill_defense_debuff(struct csfml_tools *ct, rpg_t *r);

static void init_skills3(skill_stat_t **s)
{
    s[DEFENSE_DEBUFF] = malloc(sizeof(skill_stat_t) );
    s[DEFENSE_DEBUFF]->name = " [60] Def. debuff";
    s[DEFENSE_DEBUFF]->attack_function = &skill_defense_debuff;
    s[DEFENSE_DEBUFF]->cost = 60;
    s[ATTACK_DEBUFF] = malloc(sizeof(skill_stat_t) );
    s[ATTACK_DEBUFF]->name = " [70] Att. Debuff";
    s[ATTACK_DEBUFF]->attack_function = &skill_attack_debuff;
    s[ATTACK_DEBUFF]->cost = 70;
}

static void init_skills2(skill_stat_t **s)
{
    s[VOLVIC] = malloc(sizeof(skill_stat_t) );
    s[VOLVIC]->name = " [70] Volvic citron";
    s[VOLVIC]->attack_function = &skill_volvic;
    s[VOLVIC]->cost = 70;
    s[HEADBUTT] = malloc(sizeof(skill_stat_t) );
    s[HEADBUTT]->name = " [10] Headbutt";
    s[HEADBUTT]->attack_function = &skill_headbutt;
    s[HEADBUTT]->cost = 10;
    s[ATTACK_BUFF] = malloc(sizeof(skill_stat_t) );
    s[ATTACK_BUFF]->name = " [50] Attack buff";
    s[ATTACK_BUFF]->attack_function = &skill_attack_buff;
    s[ATTACK_BUFF]->cost = 50;
    s[DEFENSE_BUFF] = malloc(sizeof(skill_stat_t) );
    s[DEFENSE_BUFF]->name = " [50] Defense buff";
    s[DEFENSE_BUFF]->attack_function = &skill_defense_buff;
    s[DEFENSE_BUFF]->cost = 50;
}

skill_stat_t **init_skills(void)
{
    skill_stat_t **s = malloc(sizeof(skill_stat_t *) * 10);
    if (!s)
        return NULL;
    s[NA] = malloc(sizeof(skill_stat_t) );
    s[NA]->name = " ---";
    s[NA]->attack_function = &skill_na;
    s[NA]->cost = 0;
    s[UPPERCUT] = malloc(sizeof(skill_stat_t) );
    s[UPPERCUT]->name = " [10] Uppercut";
    s[UPPERCUT]->attack_function = &skill_uppercut;
    s[UPPERCUT]->cost = 10;
    s[MELEE] = malloc(sizeof(skill_stat_t) );
    s[MELEE]->name = " [70] Melee";
    s[MELEE]->attack_function = &skill_melee;
    s[MELEE]->cost = 70;
    init_skills2(s);
    init_skills3(s);
    return s;
}
