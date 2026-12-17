#include "input.h"
#include "render.h"

Vector2 render_get_mouse_pos(void) {
	Vector2 mousePos = GetMousePosition();
	Vector2 pos = {
		mousePos.x * ((float)WIN_WIDTH / GetScreenWidth()),
		mousePos.y * ((float)WIN_HEIGHT / GetScreenHeight())
	};
	return pos;
}

bool input_shoot_pressed(void) {
    return IsMouseButtonPressed(MOUSE_BUTTON_LEFT);
}
bool input_confirm_pressed(void) {
    return IsKeyPressed(KEY_ENTER) || IsKeyPressed(KEY_SPACE);
}
bool input_pause_pressed(void) {
    return IsKeyPressed(KEY_ESCAPE) || IsKeyPressed(KEY_P);
}