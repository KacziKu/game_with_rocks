#include <iostream>
#include "objects/rock/rock.h"

Rock::Rock() : Entity::Entity() {
    _position = {250, 250};
    _hitBox = {32, 32};
    std::cout << "Rock (default)" << "\n";
}

Rock::Rock(Vector2 position, Vector2 hitBox) : Entity::Entity(position, hitBox) {
    std::cout << "Rock (parameters)" << "\n";
}