#include "entity/entity.h"

void Entity::setPosition(Vector2 position) {
    this->_position = position;
}

Vector2 Entity::getPosition() const{
    return this->_position;
}

void Entity::setHitBox(Vector2 hitBox) {
    this->_hitBox = hitBox;
}

Vector2 Entity::getHitBox() const{
    return this->_hitBox;
}