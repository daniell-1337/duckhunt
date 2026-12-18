#include "game.h"
#include "render.h"
#include "input.h"
#include "duck.h"

static GameState state;
static Duck duck;

void draw_crosshair(void) {
	Texture2D tex = render_get_assets()->crosshair;
	Vector2 mouse = input_mouse_pos();
	Vector2 pos = {
		mouse.x - tex.width * 0.5f,
		mouse.y - tex.width * 0.5f
	};
	DrawTextureV(tex, pos, WHITE);
}

void game_set_state(GameState state) {
	state = state;
}

void game_init(void) {
	state = STATE_PLAYING;
	duck_init(&duck, (Vector2) { WIN_WIDTH * 0.5f, WIN_HEIGHT * 0.4f});
	HideCursor();
}

void game_update(float dt) {
	duck_update(&duck, dt);
	if (input_shoot_pressed()) {
		Vector2 pos = input_mouse_pos();
		TraceLog(LOG_INFO, "X: %.1f, Y: %.1f", pos.x, pos.y);
	}
}

void game_draw(void) {
	render_begin();
		DrawTexture(render_get_assets()->background, 0, 0, WHITE);
		duck_draw(&duck);
		draw_crosshair();
	render_end();
}

void game_close(void) {
	ShowCursor();
}
