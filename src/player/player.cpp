#include <iostream>
#include "raylib.h"
#include "player/player.h"
#include "collision.h"
#include <cmath>

Player::Player() : Entity::Entity() {
    std::cout << "Player: id" << _id << "\n";
    _position = {screenWidth/2, screenHeight/2};
    _hitBox = {32, 64};
}

Player::Player(
    Vector2 position, 
    Vector2 hitBox, 
    Vector2 moveDirection, 
    float speed
) : Entity::Entity(position, hitBox) {
    std::cout << "Player: id" << _id << "\n";
    _moveDirection = moveDirection;
    _speed = speed;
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
    Collision collision;

    if(_moveDirection.x != 0 && _moveDirection.y != 0) {
        speed = speed/sqrt(2);
    }
        _position.x += _moveDirection.x * GetFrameTime() * speed;
        _position.y += _moveDirection.y * GetFrameTime() * speed;  
}