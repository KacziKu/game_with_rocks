#include "objects/objects.h"

Objects::Objects() {}

Objects::Objects(Vector2 position, Vector2 hitBox) 
    : _position(position), _hitBox(hitBox) {}

void Objects::setPosition(Vector2 position) {
    this->_position = position;
}

Vector2 Objects::getPosition() const{
    return this->_position;
}

void Objects::setHitBox(Vector2 hitBox) {
    this->_hitBox = hitBox;
}

Vector2 Objects::getHitBox() const{
    return this->_hitBox;
}