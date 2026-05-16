// Created by kh4l1 on 13/05/2026.
#pragma once
#pragma once

class Entity {
protected:
    float x;
    float y;
    float size;
    float velocity;

public:
    Entity(float x, float y, float size, float velocity);

    virtual ~Entity();

    // Getters
    float GetX() const;
    float GetY() const;
    float GetSize() const;
    float GetVelocity() const;

    // Setters
    void SetPosition(float newX, float newY);
    void SetVelocity(float newVelocity);

    virtual void Update(float dt) = 0;
    virtual void Draw() = 0;
};
