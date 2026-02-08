// We still need the definitions of our class, so we still need to include our header file
#include "player.hpp"

// Actual definition of the constructor
Player::Player(float startX, float startY)
{
    position = {startX,
                startY};

    size = 50;
    speed = 200.f;
}

// Here is the actual implementation of the drawing method
void Player::update(float dt)
{
    // Update the state
    if (IsKeyDown(KEY_RIGHT))
    {
        position.x += speed * dt;
    }
    if (IsKeyDown(KEY_LEFT))
    {
        position.x -= speed * dt;
    }
    if (IsKeyDown(KEY_DOWN))
    {
        position.y += speed * dt;
    }
    if (IsKeyDown(KEY_UP))
    {
        position.y -= speed * dt;
    }
}

void Player::draw()
{
    DrawCircle(position.x, position.y, size, MAROON);
}
