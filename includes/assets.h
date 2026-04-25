/*
** EPITECH PROJECT, 2023
** my rpg
** File description:
** all the structs and main functions of our rpg
*/
#pragma once
#include "my_csfml.h"

typedef struct assets_load {
    sfSprite *pkmn_trainer;
    sfSprite *fist;
    sfSound *punch_sound;
    sfSprite *hurt_star;
    sfSprite *red_s;
    sfSprite *volvic;
    sfSprite *heal_star;
    sfSprite *choc;
    sfSprite *tuto;
} assets_t;
