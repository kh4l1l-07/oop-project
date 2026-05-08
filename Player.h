// Created by kh4l1 on 08/05/2026.
#pragma once
#include "raylib.h"
class Player {
    public:

    float x;
    float y;
    float size;
    float velocity;

    void Update(float dt);
    void Draw(); // draws the character onto the screen
};
