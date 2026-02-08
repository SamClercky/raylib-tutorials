#include "asteriod.hpp"

Asteriod::Asteriod(float startX, float startY, float size)
{
    position = {startX,
                startY};
    velocity = {
        20, 20};

    this->size = size;
}

void Asteriod::update(float dt)
{
    position.x += velocity.x * dt;
    position.y += velocity.y * dt;

    // Prevent asteriod to fall off the screen
    // Hardcoding the actual values here, but should be ideally be kept somewhere central
    float screenWidth = 800;
    float screenHeight = 450;

    if (position.x > screenWidth)
    {
        position.x = 0;
    }
    if (position.x < 0)
    {
        position.x = screenWidth;
    }

    if (position.y > screenHeight)
    {
        position.y = 0;
    }
    if (position.y < 0)
    {
        position.y = screenHeight;
    }
}

void Asteriod::draw()
{
    DrawCircle(position.x, position.y, size, BLUE);
}