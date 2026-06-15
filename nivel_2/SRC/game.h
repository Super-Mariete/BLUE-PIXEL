#ifndef GAME_H
# define GAME_H

# include <SDL3/SDL.h>
# include <stdbool.h>
# include <stdio.h>
# include <stdlib.h>

# define WIN_WIDTH 800
# define WIN_HEIGHT 600
# define PLAYER_SIZE 10.0f
# define PLAYER_SPEED 5.0f
# define TILE_SIZE 40.0f

typedef struct s_game {
    SDL_Window      *window;
    SDL_Renderer    *renderer;
    SDL_FRect       player;      // Cuadrado azul
    SDL_FRect       boundary;    // Rectángulo rojo
    char            **map;
    int             map_w;
    int             map_h;
    bool            is_running;
} t_game;

#endif
