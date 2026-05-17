#include "Loot.h"
void Loot::Draw() {
    //+hp
    if (type == 0) {
        DrawRectangle(x,y,size,size,GREEN);
    }
    //+ammo
    else if (type == 1) {
        DrawRectangle(x,y,size,size,YELLOW);
    }
    //+damage
    else if (type == 2) {
        DrawRectangle(x,y,size,size,DARKPURPLE);
    }
}

Rectangle Loot::GetRect() {
    return{x,y,size,size};
}