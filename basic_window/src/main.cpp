#include <iostream>
#include <raylib.h>

int main(void)
{
  int screenWidth = 800;
  int screenHeight = 450;

  InitWindow(screenWidth, screenHeight, "My own custom basic window");

  SetTargetFPS(60);

  while (!WindowShouldClose())
  {
    BeginDrawing();

    ClearBackground(RAYWHITE);
    DrawText("Congrats on setting up your first window", 100, 200, 20, RED);

    EndDrawing();
  }

  return 0;
}
