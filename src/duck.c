#include  "duck.h"
#include "render.h"

#define DUCK_COLS 13
#define DUCK_ROWS 3
#define DUCK_FLY_START 0
#define DUCK_FLY_FRAMES 3
#define DUCK_COLOR_ROW 0
#define DUCK_ANIM_TIME 0.12f

bool duck_hit(const Duck *d, Vector2 shot_pos) {
    Rectangle hitbox = {d->pos.x, d->pos.y, 24, 24};
    return CheckCollisionPointRec(shot_pos, hitbox);
}

void duck_init(Duck *d, Vector2 pos, Vector2 vel) {
    d->pos = pos;
    d->vel = vel;
    d->frame = 0;
    d->anim_timer = 0.0f;
}

void duck_update(Duck *d, float dt) {
    //proste latanie odbijanie sie od krawedzi
    d->pos.x += d->vel.x * dt;
    d->pos.y += d->vel.y * dt;

    if (d->pos.x < 0.0f) {
        d->pos.x = 0.0f;
        d->vel.x *= -1;
    } else if (d->pos.x + 16 > WIN_WIDTH) {
        d->pos.x = WIN_WIDTH - 16;
        d->vel.x *= -1;
    }
    if (d->pos.y < 0.0f) {
        d->pos.y = 0.0f;
        d->vel.y *= -1;
    } else if (d->pos.y + 16 > WIN_HEIGHT) {
        d->pos.y = WIN_HEIGHT - 16;
        d->vel.y *= -1;
    }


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

    float flip = (d->vel.x < 0.0f) ? -1.0f : 1.0f;

    Rectangle src = {
        (DUCK_FLY_START + d->frame) * frame_w,
        DUCK_COLOR_ROW * frame_h,
        frame_w * flip,
        frame_h
    };

    DrawTextureRec(tex, src, d->pos, WHITE);
}