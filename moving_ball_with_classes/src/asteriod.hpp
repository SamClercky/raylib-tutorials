#ifndef ASTERIOD_H
#define ASTERIOD_H

#include <raylib.h>

class Asteriod
{
    Vector2 position;
    Vector2 velocity;
    float size;

public:
    Asteriod(float startX, float startY, float size);

    void update(float dt);
    void draw();
};

#endif