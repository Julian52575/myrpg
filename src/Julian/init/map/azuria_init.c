/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "my_csfml.h"
#include "rpg.h"
#include "map.h"
#include "init.h"

sfRectangleShape *create_rectangle(int x_perimeter, int y_perimeter
, int x_position, int y_position);

sfCircleShape *create_circle(int radius, int x_position, int y_position);


// typedef enum {,  BAPTISTE,
//     , ,  NATHAN,
//     } character_list;

npc_t *init_npc(npc_t **list)
{
    npc_t *new = NULL;

    add_in_chained(list, TEO, (sfVector2f) {580, 335});
    add_in_chained(list, LUCIEN, (sfVector2f) {1650, 1450} );
    add_in_chained(list, ETIENNE, (sfVector2f) {685, 935} );
    add_in_chained(list, ALOIS, (sfVector2f) {1170, 720} );
    add_in_chained(list, GAETAN, (sfVector2f) {1095, 325} );
    add_in_chained(list, BAPTISTE, (sfVector2f) {255, 1450} );
    add_in_chained(list, NATHAN, (sfVector2f) {1595, 890} );
    add_in_chained(list, ARCHI, (sfVector2f) {1160, 1040});
    return new;
}

map_t *azuria_init(void)
{
    map_t *m = malloc(sizeof(map_t));

    m->visible = create_sprite("assets/map/maps/azuria.png", 3, 3, NULL);
    m->colision = sfImage_createFromFile("assets/map/maps/azuria_c.png");
    m->upper_layer = create_sprite("assets/map/maps/azuria_u.png", 3, 3,NULL);
    m->npc_list = NULL;
    m->tutorial = create_circle(80, 807, 1000);
    sfCircleShape_setOutlineColor(m->tutorial, sfWhite);
    sfCircleShape_setOutlineThickness(m->tutorial, 0.5);
    init_npc( &(m->npc_list) );
    return m;
}
