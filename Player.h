// Created by kh4l1 on 08/05/2026.
#pragma once
#include "raylib.h"
class Player {
    public:

    float x;
    float y;
    float size;
    float velocity;

    void Update(float dt); //refreshes the screen 60 times per second
    void Draw(); // draws the character onto the screen
};
//random comment to check work hello

