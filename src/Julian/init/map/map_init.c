/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "init.h"
map_t *azuria_init(void);

map_t **map_init(void)
{
    map_t **m = malloc(sizeof(map_t *) * 5);
    m[0] = azuria_init();

    return m;
}
