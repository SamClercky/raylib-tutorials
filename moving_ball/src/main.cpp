#include <iostream>
#include <raylib.h>

int main(void)
{
  int screenWidth = 800;
  int screenHeight = 450;

  // Initialize the screen
  InitWindow(screenWidth, screenHeight, "Input keys");

  // Set the FPS of the game
  SetTargetFPS(60);

  // Set the initial position of the ball
  Vector2 ballPosition = {
      (float)screenWidth / 2,
      (float)screenHeight / 2,
  };

  // Main game loop
  while (!WindowShouldClose())
  {
    // Get the time between frames. This makes sure that speeds are always preserved even if the framerate changes
    float dt = GetFrameTime();
    float speed = 200.f;

    // Update the state
    if (IsKeyDown(KEY_RIGHT))
    {
      ballPosition.x += speed * dt;
    }
    if (IsKeyDown(KEY_LEFT))
    {
      ballPosition.x -= speed * dt;
    }
    if (IsKeyDown(KEY_DOWN))
    {
      ballPosition.y += speed * dt;
    }
    if (IsKeyDown(KEY_UP))
    {
      ballPosition.y -= speed * dt;
    }

    // Draw the next frame
    BeginDrawing();

    ClearBackground(RAYWHITE);

    // Draw the ball
    DrawCircle(ballPosition.x, ballPosition.y, 50, MAROON);

    EndDrawing();
  }

  // Clean nicely up
  CloseWindow();

  return 0;
}
