#pragma once

#include "map/map.h"


typedef struct Enemy {
    Point position;

    //...

} Enemy;

int generate_enemies_arr(LevelMap *map);
