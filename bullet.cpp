// Created by kh4l1 on 08/05/2026.
#include "bullet.h"
#include <raylib.h>

bullet::~bullet() {}

//like the physics formula
//dx and dy decide which direction the bullet moves
void bullet::Update(float dt)
{
    x += dx * speed * dt;
    y += dy * speed * dt;
}

void bullet::Draw()
{
    DrawRectangle(x, y, size, size, YELLOW);
}

Rectangle bullet::Getrect()
{
    return {x, y, size, size};
}

bullet bullet::operator++(int)
{
    bullet temp = *this;
    x++;
    return temp;
}
