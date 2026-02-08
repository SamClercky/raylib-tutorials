// A header file is used to define types/functions/methods/...
// This is what is included with the #include directive.

// The C/C++ programming languges are very old
// #include literally copy pastes the hpp file into the file that includes it
// To prevent multiple redefinitions of the same types and functions, we add these
// macro directives to prevent double definitions.
#ifndef PLAYER_H // PLAYER_H needs to be the same as the following line
#define PLAYER_H // The PLAYER_H name is randomly chosen, but should be unique for the entire project

#include <raylib.h>

class Player
{
    // We define here some variables for the player
    // By default they belong to the player and can only be accessed
    // within the player.
    // This makes it much easier to know that if there is a problem concerning
    // with one of these variables, it will probably originate in the Player class
    Vector2 position;
    float size;
    float speed;

public:
    // Everything from this line, is accessible outside the player.
    // This allows us to define strict external behavior

    // We define a constructor (function to create a player)
    // It will have two arguments.
    // The actual code for this function can be found in player.cpp
    Player(float startX, float startY);

    // Some methods we can later use
    void update(float dt);
    void draw();
}; // Don't forget the ; here!

#endif // To close the #ifndef directive