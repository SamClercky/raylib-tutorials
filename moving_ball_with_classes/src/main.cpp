#include <iostream>
#include <raylib.h>
// Nicer array in C++
#include <vector>

// Include our player and asteriod definitions
// This will make it possible to use our definitions
#include "player.hpp"
#include "asteriod.hpp"

int main(void)
{
  int screenWidth = 800;
  int screenHeight = 450;

  // Initialize the screen
  InitWindow(screenWidth, screenHeight, "Input keys");

  // Set the FPS of the game
  SetTargetFPS(60);

  // Create a vector of Asteriods
  // Similar to `Asteriod asteriods[] = {};`
  std::vector<Asteriod> asteriods{Asteriod(0, 0, 10), Asteriod(10, 10, 6), Asteriod(100, 100, 6)};
  Player player{(float)screenWidth / 2, (float)screenHeight / 2}; // This is how we call our constructor (with the {})

  // Main game loop
  while (!WindowShouldClose())
  {
    // Get the time between frames. This makes sure that speeds are always preserved even if the framerate changes
    float dt = GetFrameTime();

    // At the beginning of our game loop, we should update all our entities

    // First we update our asteriods
    // Note that because we use std::vector, we have a size() method!
    for (int i = 0; i < asteriods.size(); i++)
    {
      // Accessing an element is still the same as with arrays
      asteriods[i].update(dt);
    }
    // Update the player
    player.update(dt);

    // Draw the next frame
    BeginDrawing();

    // Clear everything that was there already
    ClearBackground(RAYWHITE);

    // Then we start drawing the asteriods
    for (int i = 0; i < asteriods.size(); i++)
    {
      // Accessing an element is still the same as with arrays
      asteriods[i].draw();
    }
    // Draw the player
    player.draw();

    EndDrawing();
  }

  // Clean nicely up
  CloseWindow();

  return 0;
}
