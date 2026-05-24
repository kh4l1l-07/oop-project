// Created by kh4l1 on 08/05/2026.
#include "Player.h"
#include <cmath>

//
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
    //movement input:btw y increases as u go down(crazy tbh) AND setting the direction
    if(IsKeyDown(KEY_W)) {y -= velocity * dt;}
    if(IsKeyDown(KEY_S)) {y += velocity * dt;}
    if(IsKeyDown(KEY_A)) {x -= velocity * dt;}
    if(IsKeyDown(KEY_D)) {x += velocity * dt;}
if (ammo < 0)
{
    throw std::runtime_error("Ammo cannot be negative");
    //u shoot every dt
    fireCooldown -= dt;

    if (IsMouseButtonDown(MOUSE_BUTTON_LEFT) && fireCooldown <= 0 && ammo > 0)
    {
        bullet p;

        p.x = x + size / 2;
        p.y = y + size / 2;

        Vector2 mousePos = GetMousePosition();
        float dx = mousePos.x - x;
        float dy = mousePos.y - y;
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

    if (no_ouch_timer>0){no_ouch_timer-=dt;}
}

void Player::Draw() {
    //draw player(coord-x,coord-y,width,height,color)
    DrawRectangle(x, y, size, size, RED);

    //draws every bullet on screen even if they are more than one
    for (int i = 0; i < bullets.size(); i++)
    {
        bullets[i].Draw();
    }
}

Rectangle Player::Getrect() {
    return {x, y, size, size};
}
