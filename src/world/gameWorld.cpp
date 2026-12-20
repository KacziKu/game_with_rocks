#include "world/gameWorld.h"
#include "objects/rock/rockView.h"
#include <set>
#include <map>
#include <iostream>
#include <memory>

GameWorld::GameWorld() {
    std::cout << "create GameWorld" << "\n";
}

void GameWorld::addObject(std::unique_ptr<Entity> entity, std::unique_ptr<EntityView> view) {
    _objects.push_back({std::move(entity), std::move(view)});
}

void GameWorld::removeObject(Entity entity) {
    // std::vector<Entity>::iterator it;
    // std::vector<EntityView>::iterator itV;
    // for(it = _objects.begin(), itV = _views.begin(); it != _objects.end(); it++, itV++) {
    //     if(it->getId() == entity.getId()) {
    //         _objects.erase(it);
    //         _views.erase(itV);
    //         return;
    //     }
    // }
}

void GameWorld::draw() {
    for(auto &object : _objects) {
        object.view->draw();
    }
}

const std::vector<Entity> GameWorld::getObjects() const {

}

