#include "raylib.h"
#include "player/player.h"

int main() {
    Player player = Player();

    InitWindow(screenWidth, screenHeight, title);
    SetTargetFPS(targetFPS);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        player.display();
        EndDrawing();
    }
    CloseWindow();

    return 0;
}