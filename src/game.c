#include "game.h"
#include "render.h"
#include "input.h"

static Texture2D background;

void game_init(void) {

}

void game_update(float dt) {
	if (input_shoot_pressed()) {
		Vector2 pos = input_mouse_pos();
		TraceLog(LOG_INFO, "X: %.1f, Y: %.1f", pos.x, pos.y);
	}
}

void game_draw(void) {
	render_begin();
		DrawTexture(render_get_assets()->background, 0, 0, WHITE);
	render_end();
}

void game_close(void) {
    UnloadTexture(background);
}
