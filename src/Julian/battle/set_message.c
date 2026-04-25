/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "battle.h"
#include "init.h"
int my_strlen(const char *str);
char *my_int_to_str(int nb, char *str);
static void push_messages_up(rpg_t *r);

void stradd_combine_3(char *frst, char *second, char *third, char *all)
{
    int i = 0;
    int j = 0;
    int k = 0;
    for (; frst[i]; i++) {
        all[i] = frst[i];
    }
    for (; second[j]; j++) {
        all[i + j] = second[j];
    }
    for (; third[k]; k++) {
        all[i + j + k] = third[k];
    }
    all[i + j + k] = '\0';
    all[i + j + k + 1] = '\0';
}

void set_message(rpg_t *r, char *text, bool chara)
{
    push_messages_up(r);

    if (chara) {
        char all[my_strlen(get_current_chara_name(r)) + my_strlen(text) + 1];
        str_fuses(get_current_chara_name(r), text, all);
        sfText_setString(r->b->down_message, all);
    } else {
        sfText_setString(r->b->down_message, text);
    }
}

void set_message_2(rpg_t *r, char *first, char *second, bool chara)
{
    push_messages_up(r);

    if (chara) {
        char all[my_strlen(first) + my_strlen(second) + 10 + 1];
        stradd_combine_3(get_current_chara_name(r), first, second, all);
        sfText_setString(r->b->down_message, all);
    } else {
        char all[my_strlen(first) + my_strlen(second) + 2];
        str_fuses(first, second, all);
        sfText_setString(r->b->down_message, all);
    }
}

void set_message_int(rpg_t *r, char *first, int damage, char *second)
{
    if (damage < 0)
        damage = 0;
    char dgt[12];
    char all[16 + damage + 1];

    my_int_to_str(damage, dgt);
    stradd_combine_3(first, dgt, second, all);
    set_message(r, all, true);
}

//mid -> up && down -> mid
static void push_messages_up(rpg_t *r)
{
    sfText_setString(r->b->up_message,
        sfText_getString(r->b->mid_message));

    sfText_setString(r->b->mid_message,
        sfText_getString(r->b->down_message));
}
