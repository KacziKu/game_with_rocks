#include "raylib.h"
#include <iostream>
#include "player/playerView.h"
#include "player/playerView.h"
#include "player/playerControler.h"
#include "world/worldGenerator.h"
#include "collision.h"


int main() {
    GameWorld world = GameWorld();
    WorldGenerator worldGenerator = WorldGenerator(&world);
    worldGenerator.generate();
    
    // Player player = Player();
    // PlayerControler playerControler = PlayerControler(player);
    // world.addObject(player);
    

    InitWindow(screenWidth, screenHeight, title);
    // SetTargetFPS(targetFPS);
    SetTargetFPS(1);

    while (!WindowShouldClose()) {
        // playerControler.getMoveDirection();
        // player.move();

        BeginDrawing();
        ClearBackground(RAYWHITE);
        world.draw();

        EndDrawing();
    }
    CloseWindow();

    return 0;
}