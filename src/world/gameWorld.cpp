#include "world/gameWorld.h"
#include "objects/rock/rockView.h"
#include <set>
#include <map>
#include <iostream>

GameWorld::GameWorld() {}

void GameWorld::addObject(Entity entity) {
    _objects.push_back(entity);
    _views.push_back(EntityView(entity));
}

void GameWorld::removeObject(Entity entity) {
    std::vector<Entity>::iterator it;
    std::vector<EntityView>::iterator itV;
    for(it = _objects.begin(), itV = _views.begin(); it != _objects.end(); it++, itV++) {
        if(it->getId() == entity.getId()) {
            _objects.erase(it);
            _views.erase(itV);
            return;
        }
    }
}

void GameWorld::draw() {
    std::vector<EntityView>::iterator itV;
    for(itV = _views.begin(); itV != _views.end(); itV++) {
        std::cout << itV->getEntity().getId() << "\n";
        itV->draw();
    }
}

const std::vector<Entity> GameWorld::getObjects() const {
    return _objects;
}

