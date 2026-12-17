#ifndef RENDER_H
#define RENDER_H

#include <raylib.h>

#define WIN_WIDTH 320
#define WIN_HEIGHT 240

typedef struct {
    Texture2D background;
    // tu dajecie tekstury jakies np
    // Texture2D duck;
    // Texture2D dog;
} Assets;

void render_init(void);
void render_begin(void);
void render_end(void);
void render_close(void);

Vector2 render_get_mouse_pos(void);

const Assets *render_get_assets(void);


#endif //RENDER_H
