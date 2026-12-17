#ifndef INPUT_H
#define INPUT_H

#include <stdbool.h>
#include <raylib.h>

Vector2 input_mouse_pos(void);
bool input_shoot_pressed(void);
bool input_enter_pressed(void);
bool input_esc_pressed(void);

#endif