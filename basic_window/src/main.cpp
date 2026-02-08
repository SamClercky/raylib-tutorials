#include <iostream>
#include <raylib.h>

int main(void)
{
  int screenWidth = 800;
  int screenHeight = 450;

  // Open the game window
  InitWindow(screenWidth, screenHeight, "My own custom basic window");

  // Set the FPS of the game
  SetTargetFPS(60);

  // Main game loop
  while (!WindowShouldClose())
  {
    BeginDrawing();

    ClearBackground(RAYWHITE);
    DrawText("Congrats on setting up your first window", 100, 200, 20, RED);

    EndDrawing();
  }

  // Close the window
  CloseWindow();

  return 0;
}
