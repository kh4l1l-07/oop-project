#pragma once
#include "raylib.h"

class Guide {
public:
    float x;
    float y;
    float size;

    Guide();

    void Draw();
    void DrawIntro();
    void DrawMovement(bool w, bool a, bool s, bool d);
    void DrawCombat();
    void DrawFinished();
};
