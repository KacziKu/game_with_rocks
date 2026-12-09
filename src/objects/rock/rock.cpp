#include "objects/rock/rock.h"

Rock::Rock() {
    _position = {250, 250};
    _hitBox = {32, 32};
}

Rock::Rock(Vector2 position, Vector2 hitBox) {
    _position = position;
    _hitBox = hitBox;
}