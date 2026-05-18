// Created by kh4l1 on 08/05/2026.
#pragma once
#include "raylib.h"
#include <vector>
#include "bullet.h"
#include "Entity.h"
using namespace std;

class Player: public Entity {
    public:

    //firing stuff
    vector<bullet> bullets;
    float fireCooldown;
    float fireRate;
    int ammo;
    float damage;
    int kills; //for kill counter

    //invincibility
    float no_ouch_timer = 0.0;
    float no_ouch_duration = 0.75;

    Player();
    Rectangle Getrect();
    void Update(float dt) ;
    void Draw();
};
