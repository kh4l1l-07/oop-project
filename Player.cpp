// Created by kh4l1 on 08/05/2026.
#include "Player.h"
#include <cmath>

Player::Player() {
    x = 700;
    y = 500;
    size = 40;
    velocity = 300.0;
    hp = 5;
    alive = true;

    fireCooldown = 0;
    fireRate = 0.3f;
    ammo = 10;
    damage = 1;
    kills = 0;
}

void Player::Update(float dt) {
    //movement input
    if (IsKeyDown(KEY_W)) { y -= velocity * dt; }
    if (IsKeyDown(KEY_S)) { y += velocity * dt; }
    if (IsKeyDown(KEY_A)) { x -= velocity * dt; }
    if (IsKeyDown(KEY_D)) { x += velocity * dt; }

    //just in case ammo somehow goes below zero
    if (ammo < 0) {
        ammo = 0;
    }

    fireCooldown -= dt;

    if (IsMouseButtonDown(MOUSE_BUTTON_LEFT) && fireCooldown <= 0 && ammo > 0)
    {
        bullet p;

        p.x = x + size / 2;
        p.y = y + size / 2;

        Vector2 mousePos = GetMousePosition();

        //shoot from the middle of the player
        float playerCenterX = x + size / 2;
        float playerCenterY = y + size / 2;

        float dx = mousePos.x - playerCenterX;
        float dy = mousePos.y - playerCenterY;

        float distance = sqrt(dx * dx + dy * dy);

        if (distance != 0)
        {
            dx = dx / distance;
            dy = dy / distance;
        }

        p.dx = dx;
        p.dy = dy;

        p.speed = 600.0;
        p.size = 8;
        p.damage = damage;

        bullets.push_back(p);
        ammo--;

        fireCooldown = fireRate;
    }

    for (int i = 0; i < bullets.size(); i++)
    {
        bullets[i].Update(dt);
    }

    if (no_ouch_timer > 0) {
        no_ouch_timer -= dt;
    }
}

void Player::Draw() {
    DrawRectangle(x, y, size, size, RED);

    for (int i = 0; i < bullets.size(); i++)
    {
        bullets[i].Draw();
    }
}

Rectangle Player::Getrect() {
    return {x, y, size, size};
}
