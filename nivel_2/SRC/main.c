#include "game.h"
#include "init.h"
#include "events.h"
#include "update.h"
#include "render.h"
#include "cleanup.h"

int main(void) {
    t_game game = {0};

    if (!init_game(&game)) {
        return 1;
    }

    while (game.is_running) {
        handle_events(&game);
        update_game(&game);
        render_game(&game);
        
        // Cap a ~60 FPS para evitar uso excesivo de CPU
        SDL_Delay(16);
    }

    cleanup_game(&game);
    return 0;
}
