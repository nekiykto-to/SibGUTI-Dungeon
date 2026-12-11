#pragma once

#include "map/map.h"

typedef enum MapChar {
    PLAYER = '@',
    ENEMY = 'x',
    WALL = '#',
    SPACE = ' ',
    CHEST = 'C',
    EXIT = 'E'
} MapChar;


void show_map(LevelMap *map);
