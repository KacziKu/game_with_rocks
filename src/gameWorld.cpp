#include "gameWorld.h"
#include "objects/rock/rockView.h"

GameWorld::GameWorld() {}

void GameWorld::addRock(Vector2 position, Vector2 hitBox) {
    rocks.push_back(Rock(position, hitBox));
}

void GameWorld::removeRock() {}

void GameWorld::draw() {
    for(const Rock &rock : rocks) {
        rockView.draw(rock);
    }
}

const std::vector<Rock> &GameWorld::getRocks() const {
    return rocks;
}