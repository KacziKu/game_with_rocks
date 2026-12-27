#include "world/gameWorld.h"
#include "objects/rock/rockView.h"
#include "window.h"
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

void GameWorld::removeObject(Entity *entity) {
    std::vector<Object>::iterator it;
    for(it = _objects.begin(); it != _objects.end(); it++) {
        if(it->object->getId() == entity->getId()) {
            _objects.erase(it);
            return;
        }
    }
}

const std::vector<Object> &GameWorld::getObjects() const {
    return _objects;
}

Player *GameWorld::getPlayer() const {
    return _player.get();
}

void GameWorld::setPlayer() {
    _player = std::make_unique<Player>(Vector2{screenWidth/2, screenHeight/2}, Vector2{32,64});
    _playerView = std::make_unique<PlayerView>(_player.get());
}

void GameWorld::draw() {
    for(auto &object : _objects) {
        object.view->draw();
    }
    _playerView->draw();
}

void GameWorld::playerUpdate() {
    _player->move();
}


