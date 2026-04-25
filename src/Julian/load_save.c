/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** main
*/
#include "my.h"
#include "my_csfml.h"
#include "rpg.h"

static void load_default(rpg_t *r)
{
    r->chara_unlocked[0] = RULIAN;
    r->chara_unlocked[1] = GOLGOTH;
    r->chara_unlocked[2] = DORIAN;
    r->chara_unlocked[21] = MAXENCE;

    r->chara_team[0] = RULIAN;
    r->chara_team[1] = GOLGOTH;
    r->chara_team[2] = DORIAN;
    for (int i = 3; i < 42; i++) {
        if (i == 21)
            continue;
        r->chara_unlocked[i] = EMPTY;
    }
    saving(r);
}

static bool read_savefile_team(rpg_t *r, FILE *fd)
{
    char *line = NULL;
    getline(&line, &(size_t){0}, fd);
    char **array = my_str_to_word_array(line, ';');

    for (int i = 0; i <= 2 && array[i][0] != '\n'; i++) {
        if ( !array[i] ) return false;
        int nbr = my_str_to_int(array[i]);
        if (nbr > 16)
            return false;
        r->chara_team[i] = nbr;
    }
    free(array);
    return true;
}

static bool read_savefile_unlocked(rpg_t *r, FILE *fd)
{
    char *line = NULL;
    getline(&line, &(size_t){0}, fd);
    char **array = my_str_to_word_array(line, ';');

    for (int i = 0; array[i] && array[i][0] != '\n'; i++) {
        int nbr = my_str_to_int(array[i]);
        if (nbr > 16) {
            return false;
        }
        r->chara_unlocked[i] = nbr;
    } free(array);
    return read_savefile_team(r, fd);
}

void load_save(rpg_t *r)
{
    FILE *fd = fopen(r->save_name, "r");

    if (!fd) {
        load_default(r);
    } else {
        if (read_savefile_unlocked(r, fd) == false)
            load_default(r);
        else
            write(2, "Loaded savefile succesfully!\n", 30);
    }
}
