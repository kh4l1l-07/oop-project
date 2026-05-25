#include "raylib.h"
#include "Player.h"
#include "Enemy.h"
#include "bullet.h"
#include <vector>
#include "Guide.h"
#include "Loot.h"

using namespace std;
enum TutorialState {
    INTRO,
    MOVEMENT_CHECK,
    COMBAT_PRACTICE,
    FINISHED
};

int main()
{
    InitWindow(GetScreenWidth(), GetScreenHeight(), "Game");
    SetTargetFPS(60);

    Player player;
    vector<Enemy> enemies;
    vector<Loot> loots;

    Guide guide;

    bool tutorial = true;
    TutorialState tutorialState = INTRO;

    bool pressedW = false;
    bool pressedA = false;
    bool pressedS = false;
    bool pressedD = false;

    Enemy practiceEnemy;
    practiceEnemy.x = GetScreenWidth() / 2 + 220;
    practiceEnemy.y = GetScreenHeight() / 2 + 80;
    practiceEnemy.size = 40;
    practiceEnemy.hp = 1;
    practiceEnemy.velocity = 0;
    practiceEnemy.damage = 0;
    practiceEnemy.alive = true;
    int current_wave = 1;
    int max_wave = 10;
    bool wave_in_progress = true;
    bool upgrading = false;
    int CurrentLootIndex = -1;

    ;
    // spawn enemies ONCE
    for (int i = 0; i < 3; i++)
    {
        Enemy e;
        e.x = 100 + i * 120;
        e.y = 100;
        enemies.push_back(e);
    }

    while (!WindowShouldClose())
    {
        float dt = GetFrameTime();

       //tutorial level runs before the actual wave game
if (tutorial)
{
    if (tutorialState == INTRO)
    {
        if (IsKeyPressed(KEY_ENTER))
        {
            tutorialState = MOVEMENT_CHECK;
        }
    }

    else if (tutorialState == MOVEMENT_CHECK)
    {
        if (IsKeyDown(KEY_W)) {
            player.y -= player.velocity * dt;
            pressedW = true;
        }
        if (IsKeyDown(KEY_S)) {
            player.y += player.velocity * dt;
            pressedS = true;
        }
        if (IsKeyDown(KEY_A)) {
            player.x -= player.velocity * dt;
            pressedA = true;
        }
        if (IsKeyDown(KEY_D)) {
            player.x += player.velocity * dt;
            pressedD = true;
        }

        if (pressedW && pressedA && pressedS && pressedD)
        {
            tutorialState = COMBAT_PRACTICE;
            player.bullets.clear();
        }
    }

    else if (tutorialState == COMBAT_PRACTICE)
    {
        player.Update(dt);

        for (int i = (int)player.bullets.size() - 1; i >= 0; i--)
        {
            bullet& b = player.bullets[i];

            if (practiceEnemy.alive && CheckCollisionRecs(b.Getrect(), practiceEnemy.Getrect()))
            {
                practiceEnemy.hp -= b.damage;
                player.bullets.erase(player.bullets.begin() + i);

                if (practiceEnemy.hp <= 0)
                {
                    practiceEnemy.alive = false;
                    tutorialState = FINISHED;
                }

                break;
            }
        }
    }

    else if (tutorialState == FINISHED)
    {
        if (IsKeyPressed(KEY_ENTER))
        {
            tutorial = false;

            player.x = 700;
            player.y = 500;
            player.hp = 5;
            player.alive = true;
            player.ammo = 10;
            player.damage = 1;
            player.bullets.clear();

            continue;
        }
    }

    BeginDrawing();
    ClearBackground(BLACK);

    guide.Draw();

    if (tutorialState == INTRO)
    {
        guide.DrawIntro();
    }
    else if (tutorialState == MOVEMENT_CHECK)
    {
        player.Draw();
        guide.DrawMovement(pressedW, pressedA, pressedS, pressedD);
    }
    else if (tutorialState == COMBAT_PRACTICE)
    {
        player.Draw();

        if (practiceEnemy.alive)
        {
            practiceEnemy.Draw();
            DrawText("Practice Enemy", practiceEnemy.x - 45, practiceEnemy.y - 30, 20, WHITE);
        }

        guide.DrawCombat();
    }
    else if (tutorialState == FINISHED)
    {
        player.Draw();
        guide.DrawFinished();
    }

    EndDrawing();
    continue;
}

        //updates player if alive only
        if (player.alive&&!upgrading) {
            player.Update(dt);
        }

        //Updates enemies if player is alive only
        if (player.alive&&!upgrading) {
            for (int i = 0; i < enemies.size(); i++)
            {
                enemies[i].Update(player.x, player.y, dt);
            }
        }

        if (upgrading) {
            if (IsKeyPressed(KEY_ONE)) {
                player.hp+=3;
                upgrading = false;
            }
            if (IsKeyPressed(KEY_TWO)) {
                player.ammo+=15;
                upgrading = false;
            }
            if (IsKeyPressed(KEY_THREE)) {
                player.damage+=0.75;
                upgrading = false;
            }
            if (!upgrading && CurrentLootIndex != -1) {
                loots.erase(loots.begin() + CurrentLootIndex);
                CurrentLootIndex = -1;
            }
        }
        //collision logic
        for (int i = 0; i < enemies.size(); i++)
        {
            //pass by reference(not a copy so u can acc change it)
            Enemy* enemy = &enemies[i];

            //skip enemy if dead
            if (!enemy->alive) continue;

            //backward loop-iteration avoids skipping bullets trst me guys i tried
            for (int j = player.bullets.size() - 1; j >= 0; j--)
            {
                //pass by reference(not a copy so u can acc change it)
                bullet& b = player.bullets[j];

                //checks if the 2 rects we "Got" which are bullet and enemy are overlapping
                if (CheckCollisionRecs(b.Getrect(), enemy->Getrect()))
                {
                    //enemy takes damage
                    enemy->hp -= b.damage;

                    //kills enemy and might spawn loot
                    if (enemy->hp <= 0) {
                        enemy->alive = false;
                        player.kills++;

                        //50% chance of spawning loot
                        if (GetRandomValue(0,1)==1) {
                            Loot l;
                            l.x = enemy->x;
                            l.y = enemy->y;
                            l.size = 20;
                            l.type= 1;
                            loots.push_back(l);
                        }
                    }

                    //erases the bullet at index j(the bullet that hit)
                    player.bullets.erase(player.bullets.begin() + j);

                    break; // stop checking bullets for this enemy
                }
            }

            //checks if zombie is damaging u
            if (CheckCollisionRecs(enemy->Getrect(), player.Getrect())) {
                if (player.no_ouch_timer<=0) {
                   player.hp -= enemy->damage;
                    player.no_ouch_timer = player.no_ouch_duration;
                }
            }
        }

        for (int i = loots.size() - 1; i >= 0; i--) {
            if (CheckCollisionRecs(player.Getrect(),loots[i].GetRect())) {
                upgrading = true;
                CurrentLootIndex = i;
                break;
            }
        }

        if (player.hp<=0) {
            player.alive = false;
        }

        bool alldead = true;
        for (int i = 0; i < enemies.size(); i++) {
            if (enemies[i].alive) {
                alldead = false;
                break;
            }
        }

        if (alldead && wave_in_progress){
            current_wave++;
            wave_in_progress = false;
            enemies.clear();
            int enemies_count = 3 + current_wave;
            for (int i = 0; i < enemies_count; i++) {
                Enemy e;
                e.x = GetRandomValue(40,GetScreenWidth()-40);
                e.y = GetRandomValue(40,GetScreenHeight()-40);
                e.hp = 2 + current_wave;
                e.damage = 0.5 + current_wave;
                enemies.push_back(e);
            }
        }

        if (!alldead) {
            wave_in_progress = true;
        }


        BeginDrawing();
        ClearBackground(BLACK);

        player.Draw();

        DrawText(TextFormat("WAVE: %i", current_wave), 20, 20, 30, RED); //wave counter display while playing

        DrawText(TextFormat("AMMO: %i", player.ammo), 20, 60, 30, WHITE); //ammo counter display while playing


        //hp bar
        DrawRectangle(20, 100, 200, 20, DARKGRAY);
        DrawRectangle(20, 100, player.hp * 40, 20, RED);
        DrawText(TextFormat("HP: %i/5", (int)player.hp), 220, 100, 20, WHITE);


        for (int i = 0; i < enemies.size(); i++)
        {
            enemies[i].Draw();
        }

        for (int i = 0; i < loots.size(); i++) {
            loots[i].Draw();
        }

        if (!player.alive) {
            DrawText("YOU DIED", GetScreenWidth()/2 - 150 , GetScreenHeight()/2 - 50, 80, RED);
            DrawText(TextFormat("Kills: %i", player.kills), GetScreenWidth()/2 - 60 , GetScreenHeight()/2 + 50 , 40, WHITE);
        }

        if (upgrading) {
            DrawRectangle(300,300,600,400,DARKGRAY);
            DrawText("CHOOSE UPGRADE",400,320,30,WHITE);
            DrawText("[1] Heal(+3 hp)", 350, 400, 25, GREEN);
            DrawText("[2] Ammo(+15 ammo)", 350, 450, 25, YELLOW);
            DrawText("[3] Damage(+0.75 damage)", 350, 500, 25, RED);

        }

        EndDrawing();
    }

    CloseWindow();
    return 0;
}
