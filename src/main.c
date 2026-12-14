#include "game.h"
#include "render.h"

#define SCALE 2

int main(void) {
	InitWindow(WIN_WIDTH * SCALE, WIN_HEIGHT * SCALE, "duckhunt");
	SetTargetFPS(60);

	render_init();
	game_init();

	while(!WindowShouldClose()) {
		game_update();
		game_draw();
	}

	game_close();
	render_close();
	CloseWindow();

	return 0;
}
