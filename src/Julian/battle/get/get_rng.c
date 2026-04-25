/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "battle.h"
#include <time.h>

double get_random_mult(void)
{
    int rng = rand() % 100;
    if (rng <= 10)
        return 0.90;
    if (11 <= rng && rng <= 31)
        return 0.95;
    if (32 <= rng && rng <= 52)
        return 1.10;
    if (rng >= 90)
        return 1.15;
    return 1.00;
}

double get_crit(rpg_t *r)
{
    srand(time(NULL));
    long long int rng = rand() % 100 ;
    srand(time(NULL) * rng);
    rng = rand() % 100;
    if (rng == 99) {
        set_message(r, "CRITICAL HIT !", false);
        return 3;
    } else
        return 1.0;
}
