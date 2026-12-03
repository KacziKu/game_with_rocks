#include "raylib.h"
#include "player/player.h"

Player::Player() {
    
}

Player::Player(Vector2 position, Vector2 bodySize) {
    this->_position = position;
    this->_bodySize = bodySize;
}

void Player::setPosition(Vector2 position) {
    this->_position = position;
}

void Player::setBodySize(Vector2 body) {
    this->_bodySize = body;
}

Vector2 Player::getPosition() const{
    return this->_position;
}

Vector2 Player::getBodySize() const{
    return this->_bodySize;
}




