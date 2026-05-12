#include "bullet.h"
#include <raylib.h>

//like the physics formula(also like player) btw dx and dy js to show if movement is positive or negative and in what axis
void bullet::Update(float dt)
{
    x += dx * speed * dt;
    y += dy * speed * dt;
}

void bullet::Draw()
{
    DrawRectangle(x, y, size, size, BLUE);
}

bool bullet::IsOffScreen(int screenWidth, int screenHeight)
{
    return (x < 0 || x > screenWidth || y < 0 || y > screenHeight);
}
