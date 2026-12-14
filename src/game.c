#include "game.h"
#include "render.h"

static Texture2D background;

void game_init(void) {
    background = LoadTexture("assets/background.png");
	if (background.id == 0) {
		TraceLog(LOG_ERROR, "failed background load!");
	}

    SetTextureFilter(background, TEXTURE_FILTER_POINT);
}

void game_update(void) {
	// klatka gry
}

void game_draw(void) {
	render_begin();
		DrawTexture(background, 0, 0, WHITE);
	render_end();
}

void game_close(void) {
    UnloadTexture(background);
}
