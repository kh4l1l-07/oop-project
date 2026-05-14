// Created by kh4l1 on 08/05/2026.
#pragma once
#include "raylib.h"
#include <vector>
#include "bullet.h"
#include "Entity.h"
using namespace std;

class Player: public Entity {
    public:

    //list of bullets
    vector<bullet> bullets;

    float fireCooldown;
    float fireRate;
    int ammo;

    Player();
    void Update(float dt);
    void Draw();
};
