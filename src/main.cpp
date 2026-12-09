#include "raylib.h"
#include "player/playerView.h"
#include "player/playerView.h"
#include "player/playerControler.h"
#include "objects/rock/rock.h"
#include "objects/rock/rockView.h"


int main() {
    Player player = Player();
    PlayerView playerView = PlayerView();
    PlayerControler playerControler = PlayerControler();

    Rock rock = Rock();
    RockView rockView = RockView();

    InitWindow(screenWidth, screenHeight, title);
    SetTargetFPS(targetFPS);

    while (!WindowShouldClose()) {

        playerControler.getMoveDirection(player);
        player.move();

        BeginDrawing();
        ClearBackground(RAYWHITE);
        playerView.draw(player);
        rockView.draw(rock);

        EndDrawing();
    }
    CloseWindow();

    return 0;
}