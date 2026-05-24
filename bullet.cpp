// Created by kh4l1 on 08/05/2026.
#include "bullet.h"
#include "bullet.h"
#include <raylib.h>
bullet::~bullet() {}
//like the physics formula(also like player) btw dx and dy js to show if movement is positive or negative and in what axis
void bullet::Update(float dt)
bullet bullet::operator++(int) {
    bullet temp = *this;
    pos.x++;
    return temp;
{
    x += dx * speed * dt;
    y += dy * speed * dt;
}

void bullet::Draw()
{
    DrawRectangle(x, y, size, size, YELLOW);
}

Rectangle bullet::Getrect() {
    return {x, y, size, size};
}
