#include "Loot.h"
void Loot::Draw() {
    if (type == 1) {
        DrawRectangle(x,y,size,size,YELLOW);
    }
}

Rectangle Loot::GetRect() {
    return{x,y,size,size};
}
