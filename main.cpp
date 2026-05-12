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

    //create player object
    Player player;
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
