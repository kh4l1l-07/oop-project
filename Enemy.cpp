#include "Enemy.h"
#include <cmath>
using namespace std;
//test
//enemy constructor
Enemy::Enemy() {
    x = 100;
    y = 100;
    size = 40;
    velocity = 150.0;
    hp = 3;
    alive = true;
    damage = 1;
}

//getter method
Rectangle Enemy::Getrect() {
    return {x, y, size, size};
}

void Enemy::Update(float playerX, float playerY, float dt) {
    //stops updating the dead zombies(well technically they ARE alr dead lol)
    if (alive != true) return;

    float dx = playerX - x;
    float dy = playerY - y;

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
