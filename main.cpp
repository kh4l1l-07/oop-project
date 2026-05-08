#include "raylib.h"
#include <iostream>
#include "Player.h"
using namespace std;

int main()
{
    const int screenWidth = 1400;
    const int screenHeight = 1000;

    InitWindow(screenWidth, screenHeight, "My RPG Shooter");
    SetTargetFPS(60);

    //create and define the object player
    Player player;
    player.x = 700;
    player.y = 500;
    player.size = 40;
    player.velocity = 300.0;

    //screen
    while (!WindowShouldClose())
    {
        //this is the time it took (in seconds) to render(display) the last frame
        float dt = GetFrameTime();

        player.Update(dt);

        BeginDrawing();

        ClearBackground(WHITE);
        player.Draw();
        EndDrawing();
    }

    CloseWindow();

    return 0;
}