#include "raylib.h"
#include "Player.h"
#include "Enemy.h"
#include "bullet.h"
#include <vector>

using namespace std;

int main()
{
    InitWindow(1400, 1000, "Game");
    SetTargetFPS(60);

    Player player;
    vector<Enemy> enemies;

    // spawn enemies ONCE
    for (int i = 0; i < 5; i++)
    {
        Enemy e;
        e.x = 100 + i * 120;
        e.y = 100;
        enemies.push_back(e);
    }

    while (!WindowShouldClose())
    {
        float dt = GetFrameTime();

        player.Update(dt);

        for (int i = 0; i < enemies.size(); i++)
        {
            enemies[i].Update(player.x, player.y, dt);
        }


        //checks bullet collision
        //for every enemy
        for (int i = 0; i < enemies.size(); i++)
        {
            //pass by reference(not a copy so u can acc change it)
            Enemy& enemy = enemies[i];

            if (!enemy.alive) continue;

            //backward loop-iteration avoids skipping bullets trst me guys i tried
            for (int j = player.bullets.size() - 1; j >= 0; j--)
            {
                //pass by reference(not a copy so u can acc change it)
                bullet& b = player.bullets[j];

                //create hitboxes
                Rectangle bulletRect = { b.x, b.y, b.size, b.size };
                Rectangle enemyRect = { enemy.x, enemy.y, enemy.size, enemy.size };

                //checks if the 2 rects above are overlapping
                if (CheckCollisionRecs(bulletRect, enemyRect))
                {
                    //kills enemy(stop draw and update)
                    enemy.alive = false;

                    //erases the bullet at index j(the bullet that hit)
                    player.bullets.erase(player.bullets.begin() + j);

                    break; // stop checking bullets for this enemy
                }
            }
        }

        BeginDrawing();
        ClearBackground(BLACK);

        player.Draw();

        for (int i = 0; i < enemies.size(); i++)
        {
            enemies[i].Draw();
        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
