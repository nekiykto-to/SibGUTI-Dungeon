#pragma once

#include "map/map.h"

typedef Player {
    Point position;
    int hp;
    int max_hp;
    Inventory inventory;
    Weapon current_weapon;
    Armor current_armor;
    unsigned int coins;
    char map_char;
} Player;

// Возвращает реальное текущее хп игрока (с учётом брони)
int get_real_hp(Player *player);