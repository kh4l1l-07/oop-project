// Created by kh4l1 on 08/05/2026.
#include "Player.h"

Player::Player() {
    x = 700;
    y = 500;
    size = 40;
    velocity = 300.0;
    fireCooldown = 0;
    fireRate = 0.3;
    //u spawn w 10 bullets
    ammo = 10;
    //when u spawn u shoot upwards
    last_dx = 0;
    last_dy = -1;
}


void Player::Update(float dt) {
    //movement input:btw y increases as u go down(crazy tbh) AND setting the direction
    if(IsKeyDown(KEY_W)) {
        y -= velocity * dt;
        last_dy = -1;
        last_dx = 0;
    }
    if(IsKeyDown(KEY_S)) {
        y += velocity * dt;
        last_dy = 1;
        last_dx = 0;
    }
    if(IsKeyDown(KEY_A)) {
        x -= velocity * dt;
        last_dx = -1;
        last_dy = 0;
    }
    if(IsKeyDown(KEY_D)) {
        x += velocity * dt;
        last_dx = 1;
        last_dy = 0;
    }

    //u shoot every dt
    fireCooldown -= dt;

    if (IsKeyDown(KEY_SPACE) && fireCooldown <= 0 && ammo > 0)
    {
        bullet p;

        p.x = x + size / 2;
        p.y = y;

        p.dx = last_dx;
        p.dy = last_dy;

        p.speed = 600.0;
        p.size = 8;
        p.damage = 1;

        bullets.push_back(p);
        ammo--;

        fireCooldown = fireRate;
    }

    for (int i = 0; i < bullets.size(); i++)
    {
        bullets[i].Update(dt);
    }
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
