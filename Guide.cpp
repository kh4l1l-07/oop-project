#include "Guide.h"

Guide::Guide()
{
    //placing the guide near the middle-top of the screen
    //so the player sees her first before the actual game starts
    x = GetScreenWidth() / 2 - 40;
    y = GetScreenHeight() / 2 - 180;
    size = 80;
}

void Guide::Draw()
{
    //this draws the actual guide npc
    //I used a simple rectangle because the rest of the game also uses rectangles
    //so it matches the current style of the project
    DrawRectangle(x, y, size, size, PURPLE);

    //name shown near the npc
    //Field Guide is the game name and Ms. Nusaiba bec she guided us
    DrawText("Field Guide", x - 18, y + 90, 20, WHITE);
    DrawText("(Ms. Nusaiba)", x - 28, y + 115, 18, LIGHTGRAY);
}

void Guide::DrawTutorial()
{
    //this is the main tutorial box
    //it appears only at the start of the game before the waves begin
    //after the player presses ENTER, this screen disappears
    DrawRectangle(GetScreenWidth() / 2 - 420, GetScreenHeight() / 2 - 40, 840, 310, Fade(DARKBLUE, 0.90f));

    //tutorial title
    DrawText("Tutorial", GetScreenWidth() / 2 - 60, GetScreenHeight() / 2 - 10, 35, YELLOW);

    //short intro line from the guide npc
    DrawText("Hi, I am the Field Guide (Ms. Nusaiba).", GetScreenWidth() / 2 - 330, GetScreenHeight() / 2 + 40, 24, WHITE);

    //basic controls
    DrawText("- Use W A S D to move around.", GetScreenWidth() / 2 - 330, GetScreenHeight() / 2 + 80, 22, LIGHTGRAY);
    DrawText("- Aim with the mouse.", GetScreenWidth() / 2 - 330, GetScreenHeight() / 2 + 115, 22, LIGHTGRAY);
    DrawText("- Left click to shoot.", GetScreenWidth() / 2 - 330, GetScreenHeight() / 2 + 150, 22, LIGHTGRAY);

    //these help the player understand what enemies and loot do
    DrawText("- Green enemies will chase you.", GetScreenWidth() / 2 - 330, GetScreenHeight() / 2 + 185, 22, LIGHTGRAY);
    DrawText("- Pick up loot for hp, ammo, and damage.", GetScreenWidth() / 2 - 330, GetScreenHeight() / 2 + 220, 22, LIGHTGRAY);

    //this tells the player how to leave the tutorial screen
    DrawText("Press ENTER to start", GetScreenWidth() / 2 - 150, GetScreenHeight() / 2 + 270, 28, GREEN);
}
