#include "player/playerControler.h"

PlayerControler::PlayerControler(Player *player) {
    _player = player;
}

void PlayerControler::getMoveDirection() {
    Vector2 moveDirection = {0, 0};
    if (IsKeyDown(KEY_RIGHT)) moveDirection.x += 1;
    if (IsKeyDown(KEY_LEFT)) moveDirection.x -= 1;
    if (IsKeyDown(KEY_UP)) moveDirection.y -= 1;
    if (IsKeyDown(KEY_DOWN)) moveDirection.y += 1;
    _player->setMoveDirection(moveDirection);
}