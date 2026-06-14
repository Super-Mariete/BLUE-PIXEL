#include "cleanup.h"

void cleanup_game(t_game *game) {
    if (game->renderer)
        SDL_DestroyRenderer(game->renderer);
    if (game->window)
        SDL_DestroyWindow(game->window);
    SDL_Quit();
}
