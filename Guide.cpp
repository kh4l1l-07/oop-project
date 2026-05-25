#include "Guide.h"

Guide::Guide()
{
    x = GetScreenWidth() / 2 - 40;
    y = 80;
    size = 80;
}

void Guide::Draw()
{
    DrawRectangle(x, y, size, size, PURPLE);

    DrawText("Field Guide", x - 25, y + 90, 20, WHITE);
    DrawText("(Ms. Nusaiba)", x - 35, y + 115, 18, LIGHTGRAY);
}

void Guide::DrawIntro()
{
    DrawRectangle(GetScreenWidth() / 2 - 430, 260, 860, 250, Fade(DARKBLUE, 0.90f));

    DrawText("Tutorial Level", GetScreenWidth() / 2 - 150, 290, 36, YELLOW);
    DrawText("Hi, I am the Field Guide (Ms. Nusaiba).", GetScreenWidth() / 2 - 330, 350, 22, WHITE);
    DrawText("I will guide you before the real game starts.", GetScreenWidth() / 2 - 330, 385, 22, LIGHTGRAY);
    DrawText("Press ENTER to begin movement training.", GetScreenWidth() / 2 - 250, 455, 24, GREEN);
}

void Guide::DrawMovement(bool w, bool a, bool s, bool d)
{
    DrawRectangle(40, 40, 520, 250, Fade(DARKBLUE, 0.85f));

    DrawText("Movement Training", 70, 70, 28, YELLOW);
    DrawText("Press each movement key at least once.", 70, 115, 20, WHITE);

    DrawText(w ? "W: Done" : "W: Not yet", 90, 155, 20, w ? GREEN : LIGHTGRAY);
    DrawText(a ? "A: Done" : "A: Not yet", 90, 185, 20, a ? GREEN : LIGHTGRAY);
    DrawText(s ? "S: Done" : "S: Not yet", 260, 155, 20, s ? GREEN : LIGHTGRAY);
    DrawText(d ? "D: Done" : "D: Not yet", 260, 185, 20, d ? GREEN : LIGHTGRAY);

    DrawText("Complete all four to unlock combat practice.", 70, 240, 18, ORANGE);
}

void Guide::DrawCombat()
{
    DrawRectangle(40, 40, 620, 180, Fade(DARKBLUE, 0.85f));

    DrawText("Combat Practice", 70, 70, 28, YELLOW);
    DrawText("Aim with the mouse and left click to shoot.", 70, 115, 20, WHITE);
    DrawText("The enemy only dies if your bullet hits it.", 70, 150, 20, LIGHTGRAY);
    DrawText("Task: Kill the green practice enemy.", 70, 190, 20, ORANGE);
}

void Guide::DrawFinished()
{
    DrawRectangle(GetScreenWidth() / 2 - 360, GetScreenHeight() / 2 - 100, 720, 220, Fade(DARKBLUE, 0.90f));

    DrawText("Tutorial Complete!", GetScreenWidth() / 2 - 170, GetScreenHeight() / 2 - 60, 34, GREEN);
    DrawText("You learned movement and shooting.", GetScreenWidth() / 2 - 260, GetScreenHeight() / 2, 22, WHITE);
    DrawText("Press ENTER to start the real game.", GetScreenWidth() / 2 - 230, GetScreenHeight() / 2 + 60, 24, YELLOW);
}
