//
// Created by kh4l1 on 13/05/2026.
//

#include "Entity.h"

Entity::~Entity() {}

float Entity::getHP() const {
    return hp;
}

void Entity::setHP(float value) {
    hp = value;
}

Entity Entity::operator+(float offset) const {
    Entity temp = *this;
    temp.x += offset;
    return temp;
}

Rectangle Entity::Getrect() {
    return {x, y, size, size};
}

void Entity::Draw() {
}
