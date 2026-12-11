#pragma once

#include "map/map.h"
#include "items/items"

typedef Player {
    Point position;
    unsigned int hp;
    unsigned int max_hp;
    // Inventory inventory;
    Weapon current_weapon;
    Armor current_armor;
    unsigned int coins;
} Player;

// Возвращает реальное текущее хп игрока (с учётом брони)
int get_real_hp(Player *player);