#ifndef GAME_H
#define GAME_H

typedef enum {
    STATE_MENU,
    STATE_PLAYING,
    STATE_PAUSED
} GameState;

void game_init(void);
void game_update(float dt);
void game_draw(void);
void game_close(void);
void game_set_state(GameState state);

#endif
