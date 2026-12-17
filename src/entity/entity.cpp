#include <iostream>
#include "entity/entity.h"

int Entity::_nextId = 0;

void Entity::updateNextId() {
    _nextId++;
}

Entity::Entity() {
    _id = Entity::_nextId;
    std::cout << "Entity (default): id" << _id << "\n";
    Entity::updateNextId();
}

Entity::Entity(Vector2 position, Vector2 hitBox) {
    _id = Entity::_nextId;
    std::cout << "Entity (parameters): id" << _id << "\n";
    Entity::updateNextId();
    _position = position;
    _hitBox = hitBox;
}

void Entity::setPosition(Vector2 position) {
    _position = position;
}

Vector2 Entity::getPosition() const{
    return _position;
}

void Entity::setHitBox(Vector2 hitBox) {
    _hitBox = hitBox;
}

Vector2 Entity::getHitBox() const{
    return _hitBox;
}

int Entity::getId() const {
    return _id;
}