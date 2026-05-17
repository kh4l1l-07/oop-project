// Created by kh4l1 on 13/05/2026.
#pragma once
#include "Entity.h"
#include "raylib.h"

class Enemy: public Entity {
    public:
    Enemy();
    float damage;

    //getter method
    Rectangle Getrect();

    void Update(float playerX, float playerY, float dt);
    void Draw();
};
