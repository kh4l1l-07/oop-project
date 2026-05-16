#include "Enemy.h"
#include <cmath>
using namespace std;

//enemy constructor
Enemy::Enemy() : Entity(100, 100, 40, 200.0f) {  
    alive = true;
    targetX = 0;
    targetY = 0;
}

//getter method
Rectangle Enemy::Getrect() {
    return Rectangle(x, y, size, size);
}
void Enemy::SetTarget(float px, float py) {
    targetX = px;
    targetY = py;
}

void Enemy::Update(float dt) {  
    //stops updating the dead zombies(well technically they ARE alr dead lol)
    if (alive != true) return;

    float dx = targetX - x;
    float dy = targetY - y;

    float distance = sqrt(dx * dx + dy * dy);
    if (distance!= 0) {
        dx = dx / distance;
        dy = dy / distance;
    }

    x += dx * velocity * dt;
    y += dy * velocity * dt;
}

void Enemy::Draw() {
    if (alive != true) return;
    DrawRectangle(x, y, size, size, DARKGREEN);
}
