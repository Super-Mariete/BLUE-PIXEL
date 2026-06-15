#include "update.h"

static bool is_wall(t_game *game, float x, float y) {
    int gx = (int)(x / TILE_SIZE);
    int gy = (int)(y / TILE_SIZE);

    if (gx < 0 || gx >= game->map_w || gy < 0 || gy >= game->map_h)
        return true;
    return game->map[gy][gx] == '1';
}

static bool check_collision(t_game *game, float next_x, float next_y) {
    // Comprobar las 4 esquinas del jugador para colisión AABB
    if (is_wall(game, next_x, next_y)) return true;
    if (is_wall(game, next_x + PLAYER_SIZE, next_y)) return true;
    if (is_wall(game, next_x, next_y + PLAYER_SIZE)) return true;
    if (is_wall(game, next_x + PLAYER_SIZE, next_y + PLAYER_SIZE)) return true;
    return false;
}

void update_game(t_game *game) {
    const bool *keys = SDL_GetKeyboardState(NULL);
    float dx = 0, dy = 0;

    if (keys[SDL_SCANCODE_W]) dy -= PLAYER_SPEED;
    if (keys[SDL_SCANCODE_S]) dy += PLAYER_SPEED;
    if (keys[SDL_SCANCODE_A]) dx -= PLAYER_SPEED;
    if (keys[SDL_SCANCODE_D]) dx += PLAYER_SPEED;

    // Movimiento con deslizamiento (eje X e Y por separado)
    if (!check_collision(game, game->player.x + dx, game->player.y)) {
        game->player.x += dx;
    }

    if (!check_collision(game, game->player.x, game->player.y + dy)) {
        game->player.y += dy;
    }
}
