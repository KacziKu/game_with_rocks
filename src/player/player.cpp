#include "raylib.h"
#include "player/player.h"

Player::Player() {
    
}

Player::Player(Vector2 position, Body body) {
    this->_position = position;
    this->_body = body;
}

void Player::setPosition(Vector2 position) {
    this->_position = position;
}

void Player::setBody(Body body) {
    this->_body = body;
}

Vector2 Player::getPosition() {
    return this->_position;
}

Player::Body Player::getBody() {
    return this->_body;
}

void Player::display() {
    Vector2 positionTranslate = {this->_position.x - this->_body.size.x/2.0f,
                                this->_position.y - this->_body.size.y};
    DrawRectangleV(positionTranslate, this->_body.size, this->_body.color);
}


