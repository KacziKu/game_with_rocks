#include "collision.h"

Collision::Collision(GameWorld *game) {
    _game = game;
}

bool Collision::collisionDetected() {
    return _collision;
}

void Collision::isCollision() {
    bool collision = false;
    _collisionObjects.clear();

    // Entity *player = _game->getPlayer();
    
    // Vector2 positionPlayer = _player->getPosition();
    // Vector2 hitBoxPlayer = entity.getHitBox();

    // float playerBoundaryLeft = positionPlayer.x - hitBoxPlayer.x/2.0f;
    // float playerBoundaryRight = positionPlayer.x + hitBoxPlayer.x/2.0f;
    // float playerBoundaryUp = positionPlayer.y - hitBoxPlayer.y;
    // float playerBoundaryDown = positionPlayer.y;

    // std::vector<Rock> rocks = game.getRocks();
    // for(Rock r : rocks) {

    //     Vector2 positionRock = r.getPosition();
    //     Vector2 hitBoxRock = r.getHitBox();

    //     float rockBoundaryLeft = positionRock.x - hitBoxRock.x/2.0f;
    //     float rockBoundaryRight = positionRock.x + hitBoxRock.x/2.0f;
    //     float rockBoundaryUp = positionRock.y - hitBoxRock.y;
    //     float rockBoundaryDown = positionRock.y;

    //     if(playerBoundaryRight >= rockBoundaryLeft &&
    //        playerBoundaryLeft <= rockBoundaryRight &&
    //        playerBoundaryUp <= rockBoundaryDown &&
    //        playerBoundaryDown >= rockBoundaryUp) {
    //             _collisionObjects.push_back(&r);
    //             collision = true;
    //     }
    //     _collision = collision;
    // }
}