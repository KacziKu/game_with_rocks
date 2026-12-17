#include <iostream>
#include "objects/rock/rock.h"

Rock::Rock() : Entity::Entity() {
    std::cout << "Rock (default): id" << _id << "\n";
    _position = {250, 250};
    _hitBox = {32, 32};
}

Rock::Rock(Vector2 position, Vector2 hitBox) : Entity::Entity(position, hitBox) {
    std::cout << "Rock (parameters): id" << _id << "\n";
}