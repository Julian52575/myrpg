/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** close_window
*/
#include "my_csfml.h"

void close_window(struct csfml_tools *ct)
{
    while (sfRenderWindow_pollEvent(ct->window, &ct->event) == sfTrue) {
        if (ct->event.type == sfEvtClosed) {
            sfRenderWindow_close(ct->window);
        }
    }
}
