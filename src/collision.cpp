#include "collision.h"

Collision::Collision() {}

bool Collision::getCollision() {
    return _collision;
}

void Collision::setColliosn(bool collision) {
    _collision = collision;
}

void Collision::isCollision(Entity entity, GameWorld game) {
    bool collision = false;
    Vector2 positionPlayer = entity.getPosition();
    Vector2 hitBoxPlayer = entity.getHitBox();

    std::vector<Rock> rocks = game.getRocks();
    for(Rock r : rocks) {

        Vector2 positionRock = r.getPosition();
        Vector2 hitBoxRock = r.getHitBox();

        if(positionPlayer.x + hitBoxPlayer.x/2.0f > positionRock.x - hitBoxRock.x/2.0f &&
           positionPlayer.x - hitBoxPlayer.x/2.0f < positionRock.x + hitBoxRock.x/2.0f &&
           positionPlayer.y > positionRock.y - hitBoxRock.y &&
           positionPlayer.y - hitBoxPlayer.y < positionRock.y) {
                collision = true;
        }
        _collision = collision;
    }
}