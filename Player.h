// Created by kh4l1 on 08/05/2026.
#pragma once
#include "raylib.h"
#include <vector>
#include "bullet.h"

class Player {
    public:

    float x;
    float y;
    float size;
    float velocity;
    //these are the last directions the player moved towards
    int last_dx;
    int last_dy;

    //list of bullets
    std::vector<bullet> bullets;

    float fireCooldown;
    float fireRate;
    int ammo;

    Player();
    void Update(float dt);
    void Draw();
};
