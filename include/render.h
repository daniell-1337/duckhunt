#ifndef RENDER_H

#define RENDER_H

#include <raylib.h>

#define WIN_WIDTH 320
#define WIN_HEIGHT 240

void render_init(void);
void render_begin(void);
void render_end(void);
void render_close(void);
Vector2 render_get_mouse_pos(void);

#endif //RENDER_H
