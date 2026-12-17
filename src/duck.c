#include  "duck.h"
#include "render.h"

#define DUCK_COLS 13
#define DUCK_ROWS 3
#define DUCK_FLY_START 0
#define DUCK_FLY_FRAMES 3
#define DUCK_COLOR_ROW 0
#define DUCK_ANIM_TIME 0.12f

void duck_init(Duck *d, Vector2 pos) {
    d->pos = pos;
    d->frame = 0;
    d->anim_timer = 0.0f;
}

void duck_update(Duck *d, float dt) {
    d->anim_timer += dt;
    if (d->anim_timer >= DUCK_ANIM_TIME) {
        d->anim_timer = 0.0f;
        d->frame = (d->frame + 1) % DUCK_FLY_FRAMES;
    }
}

void duck_draw(const Duck *d) {
    Texture2D tex = render_get_assets()->duck;
    float frame_w = (float)tex.width / DUCK_COLS;
    float frame_h = (float)tex.height / DUCK_ROWS;

    Rectangle src = {
        (DUCK_FLY_START + d->frame) * frame_w,
        DUCK_COLOR_ROW * frame_h,
        frame_w,
        frame_h
    };

    DrawTextureRec(tex, src, d->pos, WHITE);
}