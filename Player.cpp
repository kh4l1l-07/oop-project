// Created by kh4l1 on 08/05/2026.
#include "Player.h"

//movement input:btw y increases as u go down(crazy tbh)
void Player::Update(float dt) {
    if(IsKeyDown(KEY_W)) y -= velocity * dt;
    if(IsKeyDown(KEY_S)) y += velocity * dt;
    if(IsKeyDown(KEY_A)) x -= velocity * dt;
    if(IsKeyDown(KEY_D)) x += velocity * dt;
}

//draw player(coord-x,coord-y,width,height,color)
void Player::Draw() {
    DrawRectangle(x, y, size, size, RED); //allows the square to be shown on screen
}
