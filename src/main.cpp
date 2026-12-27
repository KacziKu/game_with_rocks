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
    world.setPlayer();
    
    PlayerControler playerControler = PlayerControler(world.getPlayer());
    

    InitWindow(screenWidth, screenHeight, title);
    SetTargetFPS(targetFPS);

    while (!WindowShouldClose()) {
        playerControler.getMoveDirection();
        world.playerUpdate();

        worldGenerator.gameUpdate();

        BeginDrawing();
        ClearBackground(RAYWHITE);
        world.draw();

        EndDrawing();
    }
    CloseWindow();

    return 0;
}