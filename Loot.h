#pragma once
#include "raylib.h"

class Loot {
    public:
    float x,y;
    int size;
    int type;

    void Draw();
    Rectangle GetRect();
};