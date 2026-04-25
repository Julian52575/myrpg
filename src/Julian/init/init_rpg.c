/*
** EPITECH PROJECT, 2023
** project_name
** File description:
** init_rpg
*/
#include "rpg.h"
#include "init.h"
#include <time.h>

static void init_player(rpg_t *r)
{
    r->chara_unlocked = malloc(sizeof(character_list) * 42);
    r->chara_team = malloc(sizeof(character_list) * 3);

    for (int i = 0; i <= 20; i++) {
        r->chara_unlocked[i] = EMPTY;
    }
    for (int i = 0; i <= 2; i++) {
        r->chara_team[i] = EMPTY;
    }
}

void init_music(rpg_t *r)
{
    r->battle_music = sfMusic_createFromFile("assets/red.ogg");
    r->map_music = sfMusic_createFromFile ("assets/map.ogg");
    sfMusic_setLoop (r->battle_music, sfTrue);
    sfMusic_setLoop (r->map_music, sfTrue);
}

rpg_t *init_rpg(void)
{
    srand(time(NULL));
    rpg_t *r = malloc(sizeof(rpg_t));
    r->save_name = "saving_log";
    r->eb_font = sfFont_createFromFile("assets/e.ttf");
    r->b = battle_init(r->eb_font);
    r->chara_ref = characters_init();
    r->chara_ref = characters_init();
    init_player(r);
    r->skill_ref = init_skills();
    r->assets_list = init_assets();
    r->tmenu = tmenu_init(r->eb_font);
    r->current_map = AZURIA;
    r->inv_frames = 0.0;
    r->map_ref = map_init();
    init_music(r);
    return r;
}
