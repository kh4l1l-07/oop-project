// Created by kh4l1 on 13/05/2026.
#pragma once
#include "Entity.h"
#include "raylib.h"

class Enemy: public Entity {
    public:
    Enemy();
    bool alive;
float targetX, targetY;  

    //getter method
    Rectangle Getrect();
    void SetTarget(float px, float py); 
    void Update(float dt) override;
    void Draw() override; 
};
