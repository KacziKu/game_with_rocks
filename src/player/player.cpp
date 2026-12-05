#include "raylib.h"
#include "player/player.h"
#include <cmath>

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

void Player::setMoveDirection(Vector2 moveDirection) {
    _moveDirection = moveDirection;
}

Vector2 Player::getMoveDirection() const {
    return _moveDirection;
}

void Player::setSpeed(int speed) {
    _speed = speed;
}

int Player::getSpeed() const {
    return _speed;
}

void Player::move() {
    float speed = _speed;
    if(_moveDirection.x != 0 && _moveDirection.y != 0) {
        speed = speed/sqrt(2);
    }
    _position.x += _moveDirection.x * GetFrameTime() * speed;
    _position.y += _moveDirection.y * GetFrameTime() * speed;
}