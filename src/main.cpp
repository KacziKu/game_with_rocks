#include "raylib.h"
#include "player/playerView.h"
#include "player/playerView.h"
#include "player/playerControler.h"

int main() {
    Player player = Player();
    PlayerView playerView = PlayerView();
    PlayerControler playerControler = PlayerControler();

    InitWindow(screenWidth, screenHeight, title);
    SetTargetFPS(targetFPS);

    while (!WindowShouldClose()) {

        playerControler.moveDirection(player);
        player.move();

        BeginDrawing();
        ClearBackground(RAYWHITE);
        playerView.draw(player);
        EndDrawing();
    }
    CloseWindow();

    return 0;
}