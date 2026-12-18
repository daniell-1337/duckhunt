#ifndef DUCK_H
#define DUCK_H

#include <raylib.h>

typedef struct {
    Vector2 pos;
    Vector2 vel;
    int frame;
    float anim_timer;
} Duck;

void duck_init(Duck *d, Vector2 start_pos, Vector2 start_vel);
void duck_update(Duck *d, float dt);
void duck_draw(const Duck *d);
bool duck_hit(const Duck *d, Vector2 shot_pos);

#endif