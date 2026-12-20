#include <iostream>
#include "objects/rock/rockView.h"
#include "entity/entityView.h"

RockView::RockView(Rock *rock) : EntityView::EntityView(rock) {
    _color = GRAY;
    std::cout << "RockView" << "\n";
}

RockView::RockView(Rock *rock, Color color) : EntityView::EntityView(rock, color) {}

void RockView::draw() {
    Vector2 position = _entity->getPosition();
    Vector2 hitBox = _entity->getHitBox();
    Vector2 positionTranslate = {position.x - hitBox.x/2.0f,
                                position.y - hitBox.y};
    DrawRectangleV(positionTranslate, hitBox, _color);
}

Color RockView::getColor() const {
    return _color;
}
        
void RockView::setColor(Color color) {
    _color = color;
}

Entity *RockView::getEntity() {
    return _entity;
}