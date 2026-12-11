#pragma once

#include "map/map.h"
#include "map/show/show.h"
#include "player/player.h"
#include "enemies/enemies.h"
//...

enum input_chars {
    UP = 'w',
    LEFT = 'a',
    RIGHT = 'd',
    DOWN = 's',
    INTERACT = 'o',
    INVENTORY = 'i',
    HELP = 'h'
};

void game_handle_input(LevelMap *map, char input_char);

int run_game();
