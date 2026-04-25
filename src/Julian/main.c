/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** window_battle
*/

#include "rpg.h"
#include "init.h"
void push_to_unlocked(rpg_t *r, character_list id);


static void display_evan_message(void)
{
    write(2, "::Evan installed succesfully!::", 32);
}

static bool unlock_evan(char **av, rpg_t *r)
{
    if ( my_str_compare(av[1], "sudo") != 1)
        return false;
    if ( my_str_compare(av[2], "pacman") != 1)
        return false;
    if ( my_str_compare(av[3], "-Sy") != 1)
        return false;
    if ( my_str_compare(av[4], "evan") != 1)
        return false;

    display_evan_message();
    push_to_unlocked(r, EVAN);
    return true;
}

//just a test for battle
int main(int ac, char **av)
{
    struct csfml_tools *ct = NULL;
    rpg_t *r = init_rpg();
    ct = create_ct("PokÉpitech\n");

    load_save(r);
    if (ac == 5) {
        if (unlock_evan(av, r) == true) {
            saving(r);
            return 0;
        }
    }
    map_window(ct, r);
    saving(r);
    return 0;
}
