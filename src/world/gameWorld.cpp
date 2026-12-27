#include "world/gameWorld.h"
#include "objects/rock/rockView.h"
#include <set>
#include <map>
#include <iostream>
#include <memory>

GameWorld::GameWorld(Player *player) {
    _player = player;
    std::cout << "create GameWorld" << "\n";
}

void GameWorld::addObject(std::unique_ptr<Entity> entity, std::unique_ptr<EntityView> view) {
    _objects.push_back({std::move(entity), std::move(view)});
}

void GameWorld::removeObject(Entity *entity) {
    std::vector<Object>::iterator it;
    for(it = _objects.begin(); it != _objects.end(); it++) {
        if(it->object->getId() == entity->getId()) {
            _objects.erase(it);
            return;
        }
    }
}

void GameWorld::draw() {
    for(auto &object : _objects) {
        object.view->draw();
    }
}

const std::vector<Object> &GameWorld::getObjects() const {
    return _objects;
}



