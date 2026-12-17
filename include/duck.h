#ifndef DUCK_H
#define DUCK_H

#include <raylib.h>

typedef struct {
    Vector2 pos;
    int frame;
    float anim_timer;
} Duck;

void duck_init(Duck *d, Vector2 start_pos);
void duck_update(Duck *d, float dt);
void duck_draw(const Duck *d);

#endif