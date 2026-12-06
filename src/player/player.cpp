#include "raylib.h"
#include "player/player.h"
#include <cmath>

Player::Player() {}

Player::Player(Vector2 position, Vector2 hitBox, Vector2 moveDirection, float speed) 
    :_position(position),
     _hitBox(hitBox),
     _moveDirection(moveDirection),
     _speed(speed) {}

void Player::setPosition(Vector2 position) {
    this->_position = position;
}

Vector2 Player::getPosition() const{
    return this->_position;
}

void Player::setHitBox(Vector2 hitBox) {
    this->_hitBox = hitBox;
}

Vector2 Player::getHitBox() const{
    return this->_hitBox;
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