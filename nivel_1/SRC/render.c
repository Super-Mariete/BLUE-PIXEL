#include "render.h"

void render_game(t_game *game) {
    // Fondo gris oscuro
    SDL_SetRenderDrawColor(game->renderer, 30, 30, 30, 255);
    SDL_RenderClear(game->renderer);

    // Dibujar el límite (Rectángulo Rojo)
    SDL_SetRenderDrawColor(game->renderer, 255, 0, 0, 255);
    SDL_RenderRect(game->renderer, &game->boundary);

    // Dibujar al jugador (Cuadrado Azul)
    SDL_SetRenderDrawColor(game->renderer, 0, 150, 255, 255);
    SDL_RenderFillRect(game->renderer, &game->player);

    SDL_RenderPresent(game->renderer);
}
