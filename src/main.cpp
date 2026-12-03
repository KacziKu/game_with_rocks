#include "raylib.h"
#include "player/playerView.h"
#include "player/playerView.h"

int main() {
    Player player = Player();
    PlayerView playerView = PlayerView();

    InitWindow(screenWidth, screenHeight, title);
    SetTargetFPS(targetFPS);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        playerView.draw(player);
        EndDrawing();
    }
    CloseWindow();

    return 0;
}