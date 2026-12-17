#include "game.h"
#include "render.h"

#define SCALE 2

int main(void) {
	InitWindow(WIN_WIDTH * SCALE, WIN_HEIGHT * SCALE, "duckhunt");
	SexExitKey(KEY_NULL); // bo pod esc bedzie pauza
	SetTargetFPS(60);

	render_init();
	game_init();

	while(!WindowShouldClose()) {
		float dt = GetFrameTime();
		game_update(dt);
		game_draw();
	}

	game_close();
	render_close();
	CloseWindow();

	return 0;
}
