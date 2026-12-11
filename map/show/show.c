#include "map/show/show.h"

#include <stdio.h>
#include "map/map.h"
#include "common.h"

static char *get_char_color(MapChar ch) {
    switch (ch) {
        case PLAYER:
            return COLOR_BLUE;
        case ENEMY:
            return COLOR_RED;
        case CHEST:
            return COLOR_YELLOW;
        case EXIT:
            return COLOR_MAGENTA;
        case WALL:
            return COLOR_WHITE;  
        case SPACE:
            return COLOR_WHITE;
        default:
            return COLOR_WHITE;
    }
}

void show_map(LevelMap *map) {
    MapChar matrix_to_show[map->height][map->width];

    for (int i = 0; i < map->height; i++) {
        for (int j = 0; j < map->width; j++) {
            if (map->map[i][j] == WALL_FLAG) {
                matrix_to_show[i][j] = WALL;
            } else {
                matrix_to_show[i][j] = SPACE;
            }
        }
    }
    
    matrix_to_show[map->exit.y][map->exit.x] = EXIT;
    
    if (map->chests != NULL) {
        for (int i = 0; i < map->chests_count; i++) {
            Point p = map->chests[i].position;
            matrix_to_show[p.y][p.x] = CHEST;
        }
    }
    
    if (map->enemies != NULL) {
        for (int i = 0; i < map->enemies_count; i++) {
            Point p = map->enemies[i].position;
            matrix_to_show[p.y][p.x] = ENEMY;
        }
    }

    matrix_to_show[map->player.position.y][map->player.position.x] = PLAYER;


    printf("%s", CLEAR_OUTPUT);

    printf("Этаж: %-3d | HP: %3d/%-3d | Монеты: %-4d | Осталось убить: %d\n",
       map->floor,
       map->player.hp,
       map->player.max_hp,
       map->player.coins,
       map->kills_to_go_count
    );

    for (int i = 0; i < map->height; i++) {
        for (int j = 0; j < map->width; j++) {
            MapChar ch = matrix_to_show[i][j];
            printf("%s%c%s", get_char_color(ch), ch, COLOR_RESET);
        }

        printf("\n");
    }

}
