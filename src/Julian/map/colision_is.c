/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** main
*/
#include "my_csfml.h"
#include "rpg.h"
#include "map.h"

bool is_colision(sfVector2f pos, sfImage *colision)
{
    pos.x = pos.x / 3;
    pos.y = pos.y / 3;

    sfUint32 u = sfColor_toInteger( sfImage_getPixel(colision,
                (unsigned int) pos.x, (unsigned int)  pos.y ) );
    sfUint32 u2 = sfColor_toInteger( sfBlack );
    if (u != u2)
        return true;
    return false;
}
