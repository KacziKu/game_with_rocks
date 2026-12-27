#include "raylib.h"
#include <iostream>
#include "player/playerView.h"
#include "player/playerView.h"
#include "player/playerControler.h"
#include "world/worldGenerator.h"
#include "collision.h"


int main() {
    Player player = Player();
    GameWorld world = GameWorld(&player);
    WorldGenerator worldGenerator = WorldGenerator(&world);
    worldGenerator.generate();
    
    PlayerView playerView = PlayerView(&player);
    PlayerControler playerControler = PlayerControler(&player);
    

    InitWindow(screenWidth, screenHeight, title);
    SetTargetFPS(targetFPS);

    while (!WindowShouldClose()) {
        playerControler.getMoveDirection();
        player.move();

        worldGenerator.gameUpdate();

        BeginDrawing();
        ClearBackground(RAYWHITE);
        world.draw();
        playerView.draw();

        EndDrawing();
    }
    CloseWindow();

    return 0;
}