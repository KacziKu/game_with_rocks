#include "raylib.h"
#include "player/playerView.h"
#include "player/playerView.h"
#include "player/playerControler.h"
#include "objects/objects.h"
#include "objects/objectsView.h"

int main() {
    Player player = Player();
    PlayerView playerView = PlayerView();
    PlayerControler playerControler = PlayerControler();

    Objects rock = Objects({250, 250}, {32, 32});
    ObjectsView rockView = ObjectsView();

    InitWindow(screenWidth, screenHeight, title);
    SetTargetFPS(targetFPS);

    while (!WindowShouldClose()) {

        playerControler.moveDirection(player);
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