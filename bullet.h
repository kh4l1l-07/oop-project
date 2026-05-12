#pragma once

class bullet {
    public:
    float x, y;    //spawn coordinates
    float dx, dy;   // direction
    float speed;
    float size;
    int damage;

    void Update(float dt);
    void Draw();
    bool IsOffScreen(int screenWidth, int screenHeight);
};
