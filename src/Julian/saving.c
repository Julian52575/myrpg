/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** main
*/
#include "my_csfml.h"
#include "rpg.h"

void saving(rpg_t *r)
{
    FILE *fd = fopen(r->save_name, "w+");
    if (!fd)
        return;

    for (int i = 0; r->chara_unlocked[i] != EMPTY
    || i <= 21; i++) {
        fprintf(fd, "%d;", r->chara_unlocked[i] );
    }
    fprintf(fd, "\n");

    for (int i = 0; i <= 2; i++) {
        fprintf(fd, "%d;", r->chara_team[i]);
    }

    fclose(fd);
}
