#include "render.h"
#include <raylib.h>

static RenderTexture2D canvas;

void render_init(void) {
	canvas = LoadRenderTexture(WIN_WIDTH, WIN_HEIGHT);

    SetTextureFilter(canvas.texture, TEXTURE_FILTER_POINT);
}

void render_begin(void) {
    BeginTextureMode(canvas);
	ClearBackground(BLACK);
}

void render_end(void) {
    EndTextureMode();

	BeginDrawing();

		DrawTexturePro(
			canvas.texture,
			(Rectangle) { 0, 0, WIN_WIDTH, -WIN_HEIGHT},
			(Rectangle) { 0, 0, GetScreenWidth(), GetScreenHeight()},
			(Vector2) { 0, 0},
			0.0f,
			WHITE
			);

	EndDrawing();
}

void render_close(void) {
	UnloadRenderTexture(canvas);
}

Vector2 render_get_mouse_pos(void) {
	Vector2 mousePos = GetMousePosition();
	Vector2 pos = {
		mousePos.x * ((float)WIN_WIDTH / GetScreenWidth()),
		mousePos.y * ((float)WIN_HEIGHT / GetScreenHeight())
	};
	return pos;
}
