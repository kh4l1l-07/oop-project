// Created by kh4l1 on 08/05/2026.
#pragma once
#include "raylib.h"

class bullet {
    public:
    float x, y;    //spawn coordinates
    float dx, dy;   // direction
    float speed;
    float size;
    int damage;

    //getter method
    Rectangle Getrect();

    void Update(float dt);
    void Draw();
};
