#pragma once
#include "raylib.h"
#include <vector>
#include "bullet.h"
#include "Entity.h"
using namespace std;

class Player : public Entity {
public:
    vector<bullet> bullets;
    float fireCooldown;
    float fireRate;
    int ammo;

    Player();
    void Update(float dt) override;
    void Draw() override;
};
