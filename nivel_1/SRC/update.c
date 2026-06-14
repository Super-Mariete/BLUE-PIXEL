#include "update.h"

void update_game(t_game *game) {
    const bool *keys = SDL_GetKeyboardState(NULL);
    float next_x = game->player.x;
    float next_y = game->player.y;

    // Captura de entrada
    if (keys[SDL_SCANCODE_W]) next_y -= PLAYER_SPEED;
    if (keys[SDL_SCANCODE_S]) next_y += PLAYER_SPEED;
    if (keys[SDL_SCANCODE_A]) next_x -= PLAYER_SPEED;
    if (keys[SDL_SCANCODE_D]) next_x += PLAYER_SPEED;

    // Detección de colisiones con los límites (AABB simplificado)
    if (next_x < game->boundary.x) 
        next_x = game->boundary.x;
    if (next_x + game->player.w > game->boundary.x + game->boundary.w)
        next_x = game->boundary.x + game->boundary.w - game->player.w;
    
    if (next_y < game->boundary.y)
        next_y = game->boundary.y;
    if (next_y + game->player.h > game->boundary.y + game->boundary.h)
        next_y = game->boundary.y + game->boundary.h - game->player.h;

    game->player.x = next_x;
    game->player.y = next_y;
}
