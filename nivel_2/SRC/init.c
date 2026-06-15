#include "init.h"
#include <string.h>

static bool load_map(t_game *game, const char *filename) {
    FILE *file = fopen(filename, "r");
    if (!file) {
        SDL_Log("Error: No se pudo abrir el mapa %s", filename);
        return false;
    }

    char line[1024];
    int rows = 0;
    int cols = 0;

    // Primera pasada para contar dimensiones
    while (fgets(line, sizeof(line), file)) {
        if (rows == 0) {
            cols = strlen(line);
            if (line[cols - 1] == '\n') cols--;
        }
        rows++;
    }
    game->map_h = rows;
    game->map_w = cols;

    // Reservar memoria y segunda pasada para llenar datos
    game->map = malloc(sizeof(char *) * rows);
    fseek(file, 0, SEEK_SET);
    for (int i = 0; i < rows; i++) {
        game->map[i] = malloc(cols + 1);
        if (fgets(line, sizeof(line), file)) {
            strncpy(game->map[i], line, cols);
            game->map[i][cols] = '\0';
            
            // Localizar al jugador
            for (int j = 0; j < cols; j++) {
                if (game->map[i][j] == 'P' || game->map[i][j] == 'p') {
                    game->player.x = j * TILE_SIZE + (TILE_SIZE / 2) - (PLAYER_SIZE / 2);
                    game->player.y = i * TILE_SIZE + (TILE_SIZE / 2) - (PLAYER_SIZE / 2);
                    game->map[i][j] = '0'; // Celda transitable ahora
                }
            }
        }
    }
    fclose(file);
    return true;
}

bool init_game(t_game *game) {
    if (SDL_Init(SDL_INIT_VIDEO) == false) {
        SDL_Log("Error inicializando SDL: %s", SDL_GetError());
        return false;
    }

    if (SDL_CreateWindowAndRenderer("SDL3 Project - 42 Engine", 
        WIN_WIDTH, WIN_HEIGHT, 0, &game->window, &game->renderer) == false) {
        SDL_Log("Error creando ventana/renderer: %s", SDL_GetError());
        return false;
    }

    if (!load_map(game, "map.txt")) {
        return false;
    }

    game->player.w = PLAYER_SIZE;
    game->player.h = PLAYER_SIZE;

    game->is_running = true;
    return true;
}
