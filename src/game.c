#include "game.h"
#include "render.h"

static Texture2D background;

void game_init(void) {
	
}

void game_update(float dt) {
	// klatka gry
	Vector2 mouse = render_get_mouse_pos();
	TraceLog(LOG_INFO, "Mouse: x=%.1f, y=%.1f", mouse.x, mouse.y);
}

void game_draw(void) {
	render_begin();
		DrawTexture(render_get_assets()->background, 0, 0, WHITE);
	render_end();
}

void game_close(void) {
    UnloadTexture(background);
}
