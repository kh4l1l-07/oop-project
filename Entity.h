// Created by kh4l1 on 13/05/2026.
#pragma once
class Entity {
    public:
    float x;
    float y;
    float size;
    float velocity;
    float hp;
    bool alive;
virtual ~Entity();
float getHP() const;
void setHP(float value);
};
