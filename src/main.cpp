#include "raylib.h"
#include <iostream>
#include "player/playerView.h"
#include "player/playerView.h"
#include "player/playerControler.h"
#include "gameWorld.h"
#include "collision.h"


int main() {
    Player player = Player();
    PlayerView playerView = PlayerView();
    PlayerControler playerControler = PlayerControler();

    GameWorld world = GameWorld();
    Collision collision = Collision();
    world.addRock({250, 250}, {32, 32});
    world.addRock({350, 350}, {32, 32});
    world.addRock({450, 450}, {32, 32});
    world.addRock({150, 150}, {32, 32});
    world.addRock({50, 50}, {32, 32});


    InitWindow(screenWidth, screenHeight, title);
    SetTargetFPS(targetFPS);

    while (!WindowShouldClose()) {

        playerControler.getMoveDirection(player);
        collision.isCollision(player, world);
        bool isCollision = collision.getCollision();
        std::cout << "kolizja:" << isCollision << std::endl;
        player.move();

        BeginDrawing();
        ClearBackground(RAYWHITE);
        playerView.draw(player);
        world.draw();

        EndDrawing();
    }
    CloseWindow();

    return 0;
}