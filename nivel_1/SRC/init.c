#include "init.h"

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

    // Definir zona de juego (Rectángulo Rojo)
    game->boundary.x = 200.0f;
    game->boundary.y = 150.0f;
    game->boundary.w = 400.0f;
    game->boundary.h = 300.0f;

    // Definir Jugador (Cuadrado Azul)
    game->player.x = 395.0f; // Centro aprox
    game->player.y = 295.0f;
    game->player.w = PLAYER_SIZE;
    game->player.h = PLAYER_SIZE;

    game->is_running = true;
    return true;
}
