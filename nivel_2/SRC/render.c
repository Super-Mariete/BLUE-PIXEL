#include "render.h"

void render_game(t_game *game) {
    // Fondo gris oscuro
    SDL_SetRenderDrawColor(game->renderer, 30, 30, 30, 255);
    SDL_RenderClear(game->renderer);

    // Dibujar el mapa (Paredes grises)
    for (int y = 0; y < game->map_h; y++) {
        for (int x = 0; x < game->map_w; x++) {
            if (game->map[y][x] == '1') {
                SDL_FRect wall = {
                    x * TILE_SIZE, 
                    y * TILE_SIZE, 
                    TILE_SIZE, TILE_SIZE
                };
                SDL_SetRenderDrawColor(game->renderer, 255, 0, 0, 255);
                SDL_RenderFillRect(game->renderer, &wall);
            }
        }
    }

    // Dibujar al jugador (Cuadrado Azul)
    SDL_SetRenderDrawColor(game->renderer, 0, 150, 255, 255);
    SDL_RenderFillRect(game->renderer, &game->player);

    SDL_RenderPresent(game->renderer);
}
