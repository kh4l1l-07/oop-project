#pragma once
#include "raylib.h"

class Guide {
public:
    float x;
    float y;
    float size;

    Guide();

    void Draw();
    void DrawTutorial();
};
