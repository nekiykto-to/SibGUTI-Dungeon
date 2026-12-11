#include "enemies/enemies.h"

#include "map/map.h"


int generate_enemies_arr(LevelMap *map) {
    int enemies_count = map->enemies_count;

    if (enemies_count <= 0) {
        map->enemies = NULL;
        return 1;
    }

    /*
    При использовании calloc там будут лежать нули!
    то есть изначально все враги будут находиться в позиции (0, 0), а там стены!
    -> из-за этого всё будет ок!
    */
    map->enemies = calloc(enemies_count, sizeof(Enemy));
    if (map->enemies == NULL) return 1;

    for (int i = 0; i < enemies_count; i++) {
        Point position = generate_random_point(map->width, map->height);
        while (!is_empty_point(map, &position)) {
            position = generate_random_point(map->width, map->height);
        }

        // Компилятор уже знает, что map->enemies - это указатель на Enemy
        map->enemies[i].position = position; 
    }

    return 0;
}